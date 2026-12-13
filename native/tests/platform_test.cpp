#include <ultramodern/input.hpp>
#include <ultramodern/ultra64.h>
#include "recomp.h"
#include "../host/keyboard_controller.hpp"
#include "../host/key_bindings.hpp"
#include <sstream>
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

extern "C" void osContReset_recomp(uint8_t*, recomp_context*);
extern "C" void osContGetReadData_recomp(uint8_t*, recomp_context*);
extern "C" void osDpSetNextBuffer_recomp(uint8_t*, recomp_context*);

namespace {
bool connected = true;
buck::KeyboardController keyboard;
void check(bool condition, const char* message) {
    if (!condition) { std::fprintf(stderr, "%s\n", message); std::exit(1); }
}
}

int main(int argc, char** argv) {
    if (argc == 2 && std::strcmp(argv[1], "--unsupported-rdp") == 0) {
        recomp_context context{};
        osDpSetNextBuffer_recomp(nullptr, &context);
        return 0; // CTest must reject an unsupported entry returning normally.
    }
    constexpr buck::KeyBindings::Map defaults{4,5,6,7,8,9,10,11,12,13,14,15,16,17};
    buck::KeyBindings options(defaults, 512, 41, 58);
    check(options.assign(0, 5) && options.keys()[0] == 5 && options.keys()[1] == 4,
        "Reusing a bound key did not swap actions");
    check(options.assign(3, 80) && !options.assign(3, 41) && !options.assign(3, 58) &&
          !options.assign(3, 512) && !options.assign(99, 84),
        "Keyboard options accepted an invalid or reserved key");
    std::stringstream saved;
    options.write(saved);
    buck::KeyBindings reloaded(defaults, 512, 41, 58);
    check(reloaded.read(saved) && reloaded.keys() == options.keys(), "Custom bindings did not reload");
    std::stringstream broken("1 4 4 6 7 8 9 10 11 12 13 14 15 16 17");
    check(!reloaded.read(broken) && reloaded.keys() == options.keys(), "Corrupt bindings partially changed the layout");
    reloaded.reset();
    check(reloaded.keys() == defaults, "Reset did not restore the default key bindings");
    ultramodern::input::callbacks_t callbacks{};
    callbacks.get_connected_device_info = [](int port) {
        using namespace ultramodern::input;
        return connected_device_info_t{keyboard.connected(port) && connected ? Device::Controller : Device::None, Pak::None};
    };
    callbacks.get_input = [](int port, uint16_t* buttons, float* x, float* y) {
        if (port || !connected) return false;
        return keyboard.read(port, buttons, x, y);
    };
    ultramodern::input::set_callbacks(callbacks);
    std::vector<uint8_t> ram(0x800000, 0xCD);
    recomp_context context{};
    constexpr int32_t status_address = int32_t(0x80001000u);
    constexpr int32_t pad_address = int32_t(0x80001100u);
    auto* status = reinterpret_cast<OSContStatus*>(ram.data() + 0x1000);
    context.r4 = int32_t(0x80001200u);
    context.r5 = status_address;
    osContReset_recomp(ram.data(), &context);
    check(context.r2 == 0 && status[0].type == 5 && status[0].status == 0 && status[0].err_no == 0,
        "Controller reset did not return the connected host device");
    for (int port = 1; port < 4; ++port) check(status[port].err_no == 8, "Absent controller reset status was lost");
    context.r4 = pad_address;
    using Key = buck::KeyboardController;
    // Tap A and Start between two game reads. Neither is currently held.
    keyboard.submit(0, Key::A | Key::Start, {}, true);
    keyboard.submit(Key::Up | Key::Right, 0, {}, true);
    osContGetReadData_recomp(ram.data(), &context);
    uint8_t* rdram = ram.data();
    check(uint16_t(MEM_H(0, pad_address)) == 0x9000 && MEM_B(4, pad_address) == 0,
        "Connected controller buttons were not written through the game ABI");
    for (int port = 1; port < 4; ++port) {
        check(MEM_B(port * 6 + 4, pad_address) == 8, "Absent controller read error was not written");
        check(uint16_t(MEM_H(port * 6, pad_address)) == 0xCDCD, "Absent controller button data was overwritten");
    }
    check(int8_t(MEM_B(2, pad_address)) > 0 && int8_t(MEM_B(3, pad_address)) > 0,
        "Keyboard did not move both analog-stick axes through the game ABI");
    osContGetReadData_recomp(ram.data(), &context);
    check(uint16_t(MEM_H(0, pad_address)) == 0, "A completed keyboard tap repeated");
    keyboard.submit(Key::B, Key::Start, {}, true);
    keyboard.submit(0, 0, {}, false);
    osContGetReadData_recomp(ram.data(), &context);
    check(uint16_t(MEM_H(0, pad_address)) == 0 && MEM_B(2, pad_address) == 0 && MEM_B(3, pad_address) == 0,
        "Unfocused keyboard left a stuck button or stick");
    keyboard.submit(Key::A, 0, {0x4000, -0.5f, 0}, true);
    osContGetReadData_recomp(ram.data(), &context);
    check(uint16_t(MEM_H(0, pad_address)) == 0xC000 && int8_t(MEM_B(2, pad_address)) < 0,
        "Physical gamepad input did not coexist with the virtual keyboard pad");
    connected = false;
    osContGetReadData_recomp(ram.data(), &context);
    check(MEM_B(4, pad_address) == 8, "Disconnected controller retained a successful read status");
    osContSetCh(ram.data(), 0);
    std::fill(ram.begin() + 0x1100, ram.begin() + 0x1118, 0xAB);
    osContGetReadData_recomp(ram.data(), &context);
    check(std::all_of(ram.begin() + 0x1100, ram.begin() + 0x1118, [](uint8_t value) { return value == 0xAB; }),
        "Disabled controller channels changed their previous output");
    check(ram[0x10FC] == 0xCD && ram[0x1118] == 0xCD, "Controller reads wrote outside their output array");
    std::puts("Native reset, connected/absent reads, disconnect and ABI bounds verified.");
}
