#include "../host/keyboard_options.hpp"
#include "../host/sdl_gamepad.hpp"
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <string>

namespace {
void check(bool value, const char* what) {
    if (!value) { std::fprintf(stderr, "%s: %s\n", what, SDL_GetError()); std::exit(1); }
}
SDL_Event key(uint32_t id, SDL_Scancode scan) {
    SDL_Event event{}; event.type = SDL_KEYDOWN; event.key.windowID = id; event.key.keysym.scancode = scan; return event;
}
SDL_Event click(uint32_t id, int x, int y) {
    SDL_Event event{}; event.type = SDL_MOUSEBUTTONDOWN; event.button.windowID = id;
    event.button.button = SDL_BUTTON_LEFT; event.button.x = x; event.button.y = y; return event;
}
SDL_Window* get_menu(uint32_t after) {
    constexpr char title[] = "Buck Bumble | Options | Keyboard";
    for (uint32_t id = after + 1; id <= after + 8; ++id) {
        SDL_Window* window = SDL_GetWindowFromID(id);
        if (window && std::string(SDL_GetWindowTitle(window)) == title) return window;
    }
    return nullptr;
}
void handle_devices(buck::SdlGamepad& pad) {
    SDL_Event event{};
    while (SDL_PollEvent(&event)) {
        if (event.type == SDL_CONTROLLERDEVICEADDED || event.type == SDL_CONTROLLERDEVICEREMOVED)
            pad.device_changed();
    }
}
void options_test(const std::filesystem::path& settings) {
    auto* game = SDL_CreateWindow("test", 0, 0, 320, 240, 0);
    check(game, "Create dummy game window");
    const auto gid = SDL_GetWindowID(game);
    buck::KeyboardOptions options;
    options.load_from(settings);
    check(options.event(key(gid, SDL_SCANCODE_F1), game) && options.open(), "Open F1 keyboard options");
    auto* menu = get_menu(gid);
    check(menu && SDL_GetWindowSurface(menu), "Options drew a surface");
    const auto mid = SDL_GetWindowID(menu);
    options.event(click(mid, 30, 75), game);
    options.event(key(mid, SDL_SCANCODE_K), game);
    check(options.action(SDL_SCANCODE_K) == buck::KeyboardController::A &&
          options.action(SDL_SCANCODE_J) == buck::KeyboardController::B, "Rebinding swaps occupied key");
    options.event(key(mid, SDL_SCANCODE_ESCAPE), game);
    check(!options.open(), "Escape closes Options");
    buck::KeyboardOptions saved;
    saved.load_from(settings);
    check(saved.action(SDL_SCANCODE_K) == buck::KeyboardController::A, "Binding survives reload");
    saved.event(key(gid, SDL_SCANCODE_F1), game);
    menu = get_menu(mid);
    check(menu, "Reopen F1 options");
    const auto next = SDL_GetWindowID(menu);
    saved.event(click(next, 30, 480), game);
    saved.event(click(next, 390, 480), game);
    check(!saved.open(), "Back closes Options");
    buck::KeyboardOptions reset;
    reset.load_from(settings);
    check(reset.action(SDL_SCANCODE_J) == buck::KeyboardController::A &&
          reset.action(SDL_SCANCODE_KP_ENTER) == buck::KeyboardController::Start, "Reset persists original defaults");
    SDL_DestroyWindow(game);
}
void hotplug_test() {
    buck::SdlGamepad pad;
    for (int i = 0; i < SDL_NumJoysticks(); ++i) {
        if (SDL_IsGameController(i)) { std::puts("Hotplug test skipped: unplug physical controllers for isolated test"); return; }
    }
    check(!pad.read(false).buttons && pad.instance() == -1, "Starts without a physical pad");
    const auto connect = [&]() {
        int device = SDL_JoystickAttachVirtual(SDL_JOYSTICK_TYPE_GAMECONTROLLER,
            SDL_CONTROLLER_AXIS_MAX, SDL_CONTROLLER_BUTTON_MAX, 0);
        check(device >= 0 && SDL_IsGameController(device), "Attach mapped controller after startup");
        handle_devices(pad);
        pad.read(false);
        check(pad.instance() == SDL_JoystickGetDeviceInstanceID(device), "Open newly connected controller");
        return device;
    };

    const int first = connect();
    auto* joystick = SDL_JoystickFromInstanceID(pad.instance());
    check(joystick && SDL_JoystickSetVirtualButton(joystick, SDL_CONTROLLER_BUTTON_A, SDL_PRESSED) == 0 &&
          SDL_JoystickSetVirtualAxis(joystick, SDL_CONTROLLER_AXIS_LEFTX, 18000) == 0, "Set live controller state");
    SDL_JoystickUpdate();
    auto state = pad.read(false);
    check((state.buttons & 0x8000) && state.x > 0.5f, "Mapped controller A and left stick reach player");
    check(SDL_JoystickDetachVirtual(first) == 0, "Disconnect controller");
    handle_devices(pad);
    state = pad.read(false);
    check(pad.instance() == -1 && !state.buttons && state.x == 0, "No stuck controls on disconnect");
    const int second = connect();
    state = pad.read(false);
    check(!state.buttons && state.x == 0, "Replacement controller starts neutral");
    check(SDL_JoystickDetachVirtual(second) == 0, "Disconnect replacement controller");
}
}
int main() {
    SDL_SetMainReady();
    SDL_setenv("SDL_VIDEODRIVER", "dummy", 1);
    SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "1");
    check(SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMECONTROLLER) == 0, "Initialize real SDL in test");
    const auto scratch = std::filesystem::current_path() /
        ("buck-sdl-test-" + std::to_string(SDL_GetPerformanceCounter()));
    check(std::filesystem::create_directory(scratch), "Create isolated controls test profile");
    options_test(scratch / "keyboard.txt");
    hotplug_test();
    SDL_Quit();
    std::filesystem::remove_all(scratch);
    std::puts("SDL controls: keyboard options and live controller replacement passed");
}
