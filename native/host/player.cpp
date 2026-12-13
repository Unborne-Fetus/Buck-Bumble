#include "player.hpp"
#include "keyboard_controller.hpp"
#include "keyboard_options.hpp"
#include "renderer.hpp"
#include "pak_storage.hpp"
#include <SDL.h>
#ifdef _WIN32
#include <SDL_syswm.h>
#endif
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <stdexcept>
#include <string>
#include <vector>

namespace {
SDL_Window* window = nullptr;
SDL_GameController* controller = nullptr;
SDL_AudioDeviceID audio_device = 0;
SDL_AudioStream* audio_stream = nullptr;
std::mutex audio_mutex, input_mutex;
uint32_t input_frequency = 48000;
uint32_t audio_preroll_frames = 0;
bool audio_playing = false;
constexpr int audio_output_rate = 48000;
constexpr uint32_t stereo_frame_bytes = 2 * sizeof(int16_t);
std::vector<int16_t> audio_swapped;
std::vector<uint8_t> audio_output;
using Keyboard = buck::KeyboardController;
Keyboard input;
buck::KeyboardOptions keyboard_options;
std::atomic_bool rumble_available{false}, rumble_requested{false};

[[noreturn]] void fail_sdl(const char* operation) {
    std::fprintf(stderr, "%s: %s\n", operation, SDL_GetError());
    std::quick_exit(2);
}

void update_input(Keyboard::Keys presses, bool focus_lost) {
    const auto held = keyboard_options.held(SDL_GetKeyboardState(nullptr));
    buck::ControllerState next;
    auto button = [&](bool down, uint16_t mask) { if (down) next.buttons |= mask; };
    if (controller && SDL_GameControllerGetAttached(controller)) {
        auto axis = [&](SDL_GameControllerAxis a) {
            float value = SDL_GameControllerGetAxis(controller, a) / 32767.0f;
            return std::abs(value) < 0.15f ? 0.0f : std::clamp(value, -1.0f, 1.0f);
        };
        float x = axis(SDL_CONTROLLER_AXIS_LEFTX), y = -axis(SDL_CONTROLLER_AXIS_LEFTY);
        if (x || y) { next.x = x; next.y = y; }
        auto pad = [&](SDL_GameControllerButton b, uint16_t mask) { button(SDL_GameControllerGetButton(controller, b), mask); };
        pad(SDL_CONTROLLER_BUTTON_A, 0x8000); pad(SDL_CONTROLLER_BUTTON_B, 0x4000);
        pad(SDL_CONTROLLER_BUTTON_START, 0x1000);
        pad(SDL_CONTROLLER_BUTTON_DPAD_UP, 0x800); pad(SDL_CONTROLLER_BUTTON_DPAD_DOWN, 0x400);
        pad(SDL_CONTROLLER_BUTTON_DPAD_LEFT, 0x200); pad(SDL_CONTROLLER_BUTTON_DPAD_RIGHT, 0x100);
        pad(SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 0x20); pad(SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 0x10);
        button(axis(SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 0.4f, 0x2000);
        float cx = axis(SDL_CONTROLLER_AXIS_RIGHTX), cy = axis(SDL_CONTROLLER_AXIS_RIGHTY);
        button(cy < -0.4f, 8); button(cy > 0.4f, 4); button(cx < -0.4f, 2); button(cx > 0.4f, 1);
        if (rumble_available) {
            uint16_t strength = rumble_requested ? 0x8000 : 0;
            SDL_GameControllerRumble(controller, strength, strength, 100);
        }
    }
    const bool focused = !keyboard_options.open() && window && SDL_GetKeyboardFocus() == window;
    std::lock_guard lock(input_mutex);
    if (focus_lost) input.submit(0, 0, next, false);
    input.submit(held, presses, next, focused);
}

void drain_audio_stream() {
    const int available = SDL_AudioStreamAvailable(audio_stream);
    if (available < 0) fail_sdl("Checking native audio stream");
    if (!available) return;
    audio_output.resize(available);
    const int received = SDL_AudioStreamGet(audio_stream, audio_output.data(), available);
    if (received < 0 || (received && SDL_QueueAudio(audio_device, audio_output.data(), received) < 0))
        fail_sdl("Queuing native audio");
}

void audio_frequency(uint32_t frequency) {
    std::lock_guard lock(audio_mutex);
    // A repeated DAC rate is not a discontinuity: preserve the resampler's tail.
    if (audio_stream && frequency == input_frequency) return;
    if (audio_stream) {
        if (SDL_AudioStreamFlush(audio_stream) < 0) fail_sdl("Flushing native audio stream");
        drain_audio_stream();
        SDL_FreeAudioStream(audio_stream);
    }
    input_frequency = frequency;
    audio_stream = SDL_NewAudioStream(AUDIO_S16SYS, 2, frequency, AUDIO_S16SYS, 2, audio_output_rate);
    if (!audio_stream) fail_sdl("Creating native audio stream");
}

void audio_samples(int16_t* data, size_t count) {
    std::lock_guard lock(audio_mutex);
    if (count & 1) throw std::runtime_error("Native audio buffer has an incomplete stereo frame");
    if (!count) return;
    // The OS consumes samples in bursts. After a genuine underrun, refill the
    // reserve before playing again rather than alternating tiny bursts and silence.
    if (audio_playing && SDL_GetQueuedAudioSize(audio_device) == 0) {
        SDL_PauseAudioDevice(audio_device, 1);
        audio_playing = false;
    }
    audio_swapped.resize(count);
    // Game RAM stores pairs of halfwords in reverse order on little-endian hosts.
    for (size_t i = 0; i < count; i += 2) {
        audio_swapped[i] = data[i + 1];
        audio_swapped[i + 1] = data[i];
    }
    if (SDL_AudioStreamPut(audio_stream, audio_swapped.data(), int(count * sizeof(int16_t))) < 0)
        fail_sdl("Converting native audio");
    drain_audio_stream();
    if (!audio_playing && SDL_GetQueuedAudioSize(audio_device) / stereo_frame_bytes >= audio_preroll_frames) {
        SDL_PauseAudioDevice(audio_device, 0);
        audio_playing = true;
    }
}

size_t audio_remaining() {
    std::lock_guard lock(audio_mutex);
    const uint32_t queued = SDL_GetQueuedAudioSize(audio_device) / stereo_frame_bytes;
    // The SDL reserve covers host scheduling jitter; it is not pending N64 DMA.
    // Counting it would tell the game's audio engine to generate fewer samples.
    return size_t(queued - std::min(queued, audio_preroll_frames)) * input_frequency / audio_output_rate;
}
}

void buck_configure_player(recomp::Configuration& config) {
    SDL_SetMainReady();
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMECONTROLLER) < 0) fail_sdl("Starting SDL");
    std::atexit(SDL_Quit);
    keyboard_options.load();
    SDL_AudioSpec wanted{};
    wanted.freq = audio_output_rate; wanted.format = AUDIO_S16SYS; wanted.channels = 2; wanted.samples = 512;
    SDL_AudioSpec obtained{};
    audio_device = SDL_OpenAudioDevice(nullptr, 0, &wanted, &obtained, 0);
    if (!audio_device) fail_sdl("Opening audio output");
    // SDL opens paused. Prime at least ~43 ms, or two device periods for a
    // backend with a larger buffer, before unpausing.
    audio_preroll_frames = std::max(2048u, 2u * obtained.samples);
    for (int i = 0; i < SDL_NumJoysticks(); i++) {
        if (SDL_IsGameController(i)) { controller = SDL_GameControllerOpen(i); if (controller) break; }
    }
    rumble_available = controller && SDL_GameControllerHasRumble(controller);
    config.renderer_callbacks.create_render_context = buck_create_renderer;
    config.audio_callbacks = { audio_samples, audio_remaining, audio_frequency };
    config.input_callbacks.get_input = [](int port, uint16_t* buttons, float* x, float* y) {
        std::lock_guard lock(input_mutex);
        return input.read(port, buttons, x, y);
    };
    config.input_callbacks.get_connected_device_info = [](int port) {
        using namespace ultramodern::input;
        return connected_device_info_t{Keyboard::connected(port) ? Device::Controller : Device::None,
            Keyboard::connected(port) && buck::pak_available() ? Pak::ControllerPak : Pak::None};
    };
    config.input_callbacks.set_rumble = [](int port, bool on) { if (port == 0) rumble_requested = on; };
    config.gfx_callbacks.create_window = [](void*) -> ultramodern::renderer::WindowHandle {
        uint32_t flags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI;
#ifndef _WIN32
        flags |= SDL_WINDOW_VULKAN;
#endif
        const auto title = std::string("Buck Bumble  v") + buck::build_version + "  |  F1 Options";
        window = SDL_CreateWindow(title.c_str(), SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720, flags);
        if (!window) fail_sdl("Creating native game window");
#ifdef _WIN32
        SDL_SysWMinfo info{}; SDL_VERSION(&info.version);
        if (!SDL_GetWindowWMInfo(window, &info)) fail_sdl("Reading native window handle");
        return {info.info.win.window, GetCurrentThreadId()};
#else
        return window;
#endif
    };
    config.gfx_callbacks.update_gfx = [](void*) {
        SDL_Event event;
        Keyboard::Keys presses = 0;
        bool focus_lost = false;
        const auto window_id = SDL_GetWindowID(window);
        while (SDL_PollEvent(&event)) {
            if (keyboard_options.event(event, window)) {
                presses = 0;
                focus_lost = true;
                continue;
            }
            if (event.type == SDL_QUIT || (event.type == SDL_KEYDOWN && event.key.keysym.sym == SDLK_ESCAPE)) ultramodern::quit();
            if (event.type == SDL_WINDOWEVENT && event.window.windowID == window_id &&
                event.window.event == SDL_WINDOWEVENT_FOCUS_LOST) {
                presses = 0;
                focus_lost = true;
            }
            // SDL's final held-key snapshot misses a tap that starts and ends
            // between polls. Latch key-down edges until the virtual pad is read.
            if (event.type == SDL_KEYDOWN && event.key.windowID == window_id && !event.key.repeat) {
                presses |= keyboard_options.action(event.key.keysym.scancode);
            }
        }
        update_input(presses, focus_lost);
        static bool launched = false;
        if (!launched) { launched = true; recomp::start_game(u8"buck-bumble-usa", ""); }
    };
    std::puts("Native controls: WASD stick; J A; K B; Space Z; Enter Start; Q/E shoulders; arrows C; F1 keyboard options; Esc close.");
}
