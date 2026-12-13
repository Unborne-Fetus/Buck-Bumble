#include "player.hpp"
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
#include <vector>

namespace {
SDL_Window* window = nullptr;
SDL_GameController* controller = nullptr;
SDL_AudioDeviceID audio_device = 0;
SDL_AudioStream* audio_stream = nullptr;
std::mutex audio_mutex, input_mutex;
uint32_t input_frequency = 48000;
struct Input { uint16_t buttons = 0; float x = 0, y = 0; } input;
std::atomic_bool rumble_available{false}, rumble_requested{false};

[[noreturn]] void fail_sdl(const char* operation) {
    std::fprintf(stderr, "%s: %s\n", operation, SDL_GetError());
    std::quick_exit(2);
}

void update_input() {
    const uint8_t* key = SDL_GetKeyboardState(nullptr);
    Input next;
    next.x = float(key[SDL_SCANCODE_D]) - float(key[SDL_SCANCODE_A]);
    next.y = float(key[SDL_SCANCODE_W]) - float(key[SDL_SCANCODE_S]);
    auto button = [&](bool down, uint16_t mask) { if (down) next.buttons |= mask; };
    button(key[SDL_SCANCODE_J], 0x8000); button(key[SDL_SCANCODE_K], 0x4000);
    button(key[SDL_SCANCODE_SPACE], 0x2000); button(key[SDL_SCANCODE_RETURN], 0x1000);
    button(key[SDL_SCANCODE_Q], 0x20); button(key[SDL_SCANCODE_E], 0x10);
    button(key[SDL_SCANCODE_UP], 8); button(key[SDL_SCANCODE_DOWN], 4);
    button(key[SDL_SCANCODE_LEFT], 2); button(key[SDL_SCANCODE_RIGHT], 1);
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
    float magnitude = std::hypot(next.x, next.y);
    if (magnitude > 1) { next.x /= magnitude; next.y /= magnitude; }
    std::lock_guard lock(input_mutex);
    input = next;
}

void audio_frequency(uint32_t frequency) {
    std::lock_guard lock(audio_mutex);
    if (audio_stream) SDL_FreeAudioStream(audio_stream);
    input_frequency = frequency;
    audio_stream = SDL_NewAudioStream(AUDIO_S16SYS, 2, frequency, AUDIO_S16SYS, 2, 48000);
    if (!audio_stream) fail_sdl("Creating native audio stream");
}
void audio_samples(int16_t* data, size_t count) {
    std::lock_guard lock(audio_mutex);
    if (count & 1) throw std::runtime_error("Native audio buffer has an incomplete stereo frame");
    std::vector<int16_t> swapped(count);
    // Game RAM stores pairs of halfwords in reverse order on little-endian hosts.
    for (size_t i = 0; i < count; i += 2) { swapped[i] = data[i + 1]; swapped[i + 1] = data[i]; }
    if (SDL_AudioStreamPut(audio_stream, swapped.data(), int(count * sizeof(int16_t))) < 0) fail_sdl("Converting native audio");
    int available = SDL_AudioStreamAvailable(audio_stream);
    if (available < 0) fail_sdl("Checking native audio stream");
    if (available) {
        std::vector<uint8_t> output(available);
        int received = SDL_AudioStreamGet(audio_stream, output.data(), available);
        if (received < 0 || SDL_QueueAudio(audio_device, output.data(), received) < 0) fail_sdl("Queuing native audio");
    }
}
size_t audio_remaining() {
    std::lock_guard lock(audio_mutex);
    return size_t(SDL_GetQueuedAudioSize(audio_device) / 4) * input_frequency / 48000;
}
}

void buck_configure_player(recomp::Configuration& config) {
    SDL_SetMainReady();
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMECONTROLLER) < 0) fail_sdl("Starting SDL");
    std::atexit(SDL_Quit);
    SDL_AudioSpec wanted{};
    wanted.freq = 48000; wanted.format = AUDIO_S16SYS; wanted.channels = 2; wanted.samples = 1024;
    audio_device = SDL_OpenAudioDevice(nullptr, 0, &wanted, nullptr, 0);
    if (!audio_device) fail_sdl("Opening audio output");
    SDL_PauseAudioDevice(audio_device, 0);
    for (int i = 0; i < SDL_NumJoysticks(); i++) {
        if (SDL_IsGameController(i)) { controller = SDL_GameControllerOpen(i); if (controller) break; }
    }
    rumble_available = controller && SDL_GameControllerHasRumble(controller);
    config.renderer_callbacks.create_render_context = buck_create_renderer;
    config.audio_callbacks = { audio_samples, audio_remaining, audio_frequency };
    config.input_callbacks.get_input = [](int port, uint16_t* buttons, float* x, float* y) {
        if (port != 0) return false;
        std::lock_guard lock(input_mutex);
        *buttons = input.buttons; *x = input.x; *y = input.y; return true;
    };
    config.input_callbacks.get_connected_device_info = [](int port) {
        using namespace ultramodern::input;
        return connected_device_info_t{port == 0 ? Device::Controller : Device::None,
            port == 0 && buck::pak_available() ? Pak::ControllerPak : Pak::None};
    };
    config.input_callbacks.set_rumble = [](int port, bool on) { if (port == 0) rumble_requested = on; };
    config.gfx_callbacks.create_window = [](void*) -> ultramodern::renderer::WindowHandle {
        uint32_t flags = SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI;
#ifndef _WIN32
        flags |= SDL_WINDOW_VULKAN;
#endif
        window = SDL_CreateWindow("Buck Bumble · Native reconstruction", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720, flags);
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
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT || (event.type == SDL_KEYDOWN && event.key.keysym.sym == SDLK_ESCAPE)) ultramodern::quit();
        }
        update_input();
        static bool launched = false;
        if (!launched) { launched = true; recomp::start_game(u8"buck-bumble-usa", ""); }
    };
    std::puts("Native controls: WASD stick; J A; K B; Space Z; Enter Start; Q/E shoulders; arrows C; Esc close.");
}
