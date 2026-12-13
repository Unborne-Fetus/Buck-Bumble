#pragma once
#include "keyboard_controller.hpp"
#include <SDL.h>
#include <algorithm>
#include <cmath>

namespace buck {
// Player one's keyboard remains a virtual controller even when no SDL pad is attached.
class SdlGamepad {
public:
    SdlGamepad() = default;
    SdlGamepad(const SdlGamepad&) = delete;
    SdlGamepad& operator=(const SdlGamepad&) = delete;
    ~SdlGamepad() { close(); }

    void close() {
        if (pad_) SDL_GameControllerClose(pad_);
        pad_ = nullptr;
        rumble_ = false;
    }

    void device_changed() { rescan_ = true; }

    SDL_JoystickID instance() const {
        return pad_ ? SDL_JoystickInstanceID(SDL_GameControllerGetJoystick(pad_)) : -1;
    }

    ControllerState read(bool rumble_requested) {
        if (pad_ && !SDL_GameControllerGetAttached(pad_)) {
            close();
            device_changed();
        }
        if (rescan_) {
            rescan_ = false;
            if (!pad_) {
                // Device indices shift on removal; enumerate current devices rather than
                // reusing an index from an earlier device event.
                for (int i = 0, count = SDL_NumJoysticks(); i < count; ++i) {
                    if (SDL_IsGameController(i) && (pad_ = SDL_GameControllerOpen(i))) {
                        rumble_ = SDL_GameControllerHasRumble(pad_) == SDL_TRUE;
                        break;
                    }
                }
            }
        }

        ControllerState next;
        if (!pad_) return next;
        auto button = [&](bool down, uint16_t mask) { if (down) next.buttons |= mask; };
        auto digital = [&](SDL_GameControllerButton b, uint16_t mask) {
            button(SDL_GameControllerGetButton(pad_, b), mask);
        };
        auto axis = [&](SDL_GameControllerAxis a) {
            const float value = SDL_GameControllerGetAxis(pad_, a) / 32767.0f;
            return std::abs(value) < 0.15f ? 0.0f : std::clamp(value, -1.0f, 1.0f);
        };
        next.x = axis(SDL_CONTROLLER_AXIS_LEFTX);
        next.y = -axis(SDL_CONTROLLER_AXIS_LEFTY);
        digital(SDL_CONTROLLER_BUTTON_A, 0x8000);
        digital(SDL_CONTROLLER_BUTTON_B, 0x4000);
        digital(SDL_CONTROLLER_BUTTON_START, 0x1000);
        digital(SDL_CONTROLLER_BUTTON_DPAD_UP, 0x800);
        digital(SDL_CONTROLLER_BUTTON_DPAD_DOWN, 0x400);
        digital(SDL_CONTROLLER_BUTTON_DPAD_LEFT, 0x200);
        digital(SDL_CONTROLLER_BUTTON_DPAD_RIGHT, 0x100);
        digital(SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 0x20);
        digital(SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 0x10);
        button(axis(SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 0.4f, 0x2000);
        const float cx = axis(SDL_CONTROLLER_AXIS_RIGHTX), cy = axis(SDL_CONTROLLER_AXIS_RIGHTY);
        button(cy < -0.4f, 8); button(cy > 0.4f, 4); button(cx < -0.4f, 2); button(cx > 0.4f, 1);
        if (rumble_) {
            const uint16_t strength = rumble_requested ? 0x8000 : 0;
            SDL_GameControllerRumble(pad_, strength, strength, 100);
        }
        return next;
    }

private:
    SDL_GameController* pad_ = nullptr;
    bool rescan_ = true, rumble_ = false;
};
}
