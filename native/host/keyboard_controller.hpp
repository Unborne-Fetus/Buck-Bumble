#pragma once
#include <cmath>
#include <cstdint>

namespace buck {
struct ControllerState {
    uint16_t buttons = 0;
    float x = 0, y = 0;
};

// One virtual N64 pad, regardless of whether a physical controller is attached.
class KeyboardController {
public:
    using Keys = uint16_t;
    enum Key : Keys {
        A = 1 << 0, B = 1 << 1, Z = 1 << 2, Start = 1 << 3,
        L = 1 << 4, R = 1 << 5, CUp = 1 << 6, CDown = 1 << 7,
        CLeft = 1 << 8, CRight = 1 << 9, Left = 1 << 10, Right = 1 << 11,
        Up = 1 << 12, Down = 1 << 13,
    };
    static constexpr bool connected(int port) { return port == 0; }

    void submit(Keys held, Keys pressed, ControllerState gamepad, bool keyboard_focused) {
        held_ = keyboard_focused ? held : 0;
        pending_ = keyboard_focused ? Keys(pending_ | pressed) : 0;
        gamepad_ = gamepad;
    }

    bool read(int port, uint16_t* buttons, float* x, float* y) {
        if (!connected(port)) return false;
        const Keys keys = held_ | pending_;
        pending_ = 0;
        auto down = [keys](Key key) { return bool(keys & key); };
        auto next = gamepad_;
        constexpr uint16_t masks[] = {
            0x8000, 0x4000, 0x2000, 0x1000, 0x0020, 0x0010, 8, 4, 2, 1
        };
        for (unsigned i = 0; i < sizeof(masks) / sizeof(*masks); ++i) {
            if (keys & (1u << i)) next.buttons |= masks[i];
        }
        if (next.x == 0 && next.y == 0) {
            next.x = float(down(Right)) - float(down(Left));
            next.y = float(down(Up)) - float(down(Down));
        }
        const float magnitude = std::hypot(next.x, next.y);
        if (magnitude > 1) { next.x /= magnitude; next.y /= magnitude; }
        *buttons = next.buttons;
        *x = next.x;
        *y = next.y;
        return true;
    }

private:
    Keys held_ = 0, pending_ = 0;
    ControllerState gamepad_{};
};
}
