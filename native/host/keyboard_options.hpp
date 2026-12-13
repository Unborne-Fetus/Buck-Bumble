#pragma once
#include "build_version.hpp"
#include "key_bindings.hpp"
#include "keyboard_controller.hpp"
#include <SDL.h>
#include <cctype>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>

namespace buck {
class KeyboardOptions {
public:
    KeyboardOptions() : bindings_(defaults, SDL_NUM_SCANCODES, SDL_SCANCODE_ESCAPE, SDL_SCANCODE_F1) {}
    void load() {
        if (char* path = SDL_GetPrefPath("BuckBumble", "Native")) {
            const auto file = std::filesystem::path(reinterpret_cast<const char8_t*>(path)) / "keyboard-v1.txt";
            SDL_free(path);
            load_from(file);
        }
    }
    void load_from(const std::filesystem::path& file_path) {
        path_ = file_path;
        std::ifstream file(path_);
        if (file) bindings_.read(file);
    }
    bool open() const { return menu_ != nullptr; }
    KeyboardController::Keys action(SDL_Scancode scan) const {
        if (scan == SDL_SCANCODE_UNKNOWN) return 0;
        const auto& keys = bindings_.keys();
        for (std::size_t i = 0; i < keys.size(); i++)
            if (keys[i] == scan) return KeyboardController::Keys(1u << i);
        // Preserve the original alternate Start key unless rebound or assigned elsewhere.
        return scan == SDL_SCANCODE_KP_ENTER && keys[3] == SDL_SCANCODE_RETURN ? KeyboardController::Start : 0;
    }
    KeyboardController::Keys held(const uint8_t* state) const {
        KeyboardController::Keys result = 0;
        const auto& keys = bindings_.keys();
        for (int scancode : keys) if (state[scancode]) result |= action(SDL_Scancode(scancode));
        if (state[SDL_SCANCODE_KP_ENTER]) result |= action(SDL_SCANCODE_KP_ENTER);
        return result;
    }

    // True means this event was consumed by Options, not by the virtual controller.
    bool event(const SDL_Event& event, SDL_Window* game) {
        if (!open()) {
            if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.windowID == SDL_GetWindowID(game) &&
                event.key.keysym.scancode == SDL_SCANCODE_F1) {
                show(game);
                return true;
            }
            return false;
        }
        const uint32_t id = SDL_GetWindowID(menu_);
        if (event.type == SDL_WINDOWEVENT && event.window.windowID == id) {
            if (event.window.event == SDL_WINDOWEVENT_CLOSE) close(game);
            else if (event.window.event == SDL_WINDOWEVENT_EXPOSED) draw();
            return true;
        }
        if (event.type == SDL_KEYDOWN && event.key.windowID == id && !event.key.repeat) {
            const auto scan = event.key.keysym.scancode;
            if (scan == SDL_SCANCODE_ESCAPE || scan == SDL_SCANCODE_F1) {
                if (capturing_) { capturing_ = false; status_.clear(); }
                else { close(game); return true; }
            } else if (capturing_) {
                KeyBindings next = bindings_;
                if (next.assign(std::size_t(selected_), scan)) {
                    apply(next);
                    capturing_ = false;
                }
            } else if (scan == SDL_SCANCODE_UP) selected_ = (selected_ + int(action_count) + 2) % (int(action_count) + 3);
            else if (scan == SDL_SCANCODE_DOWN) selected_ = (selected_ + 1) % (int(action_count) + 3);
            else if (scan == SDL_SCANCODE_RETURN || scan == SDL_SCANCODE_KP_ENTER || scan == SDL_SCANCODE_SPACE) {
                select(game);
                return true;
            }
            draw();
            return true;
        }
        if (event.type == SDL_MOUSEBUTTONDOWN && event.button.windowID == id && event.button.button == SDL_BUTTON_LEFT) {
            if (event.button.x >= 16 && event.button.x < 520) {
                const int y = event.button.y;
                if (y >= row_start && y < row_start + int(action_count) * row_height) {
                    selected_ = (y - row_start) / row_height;
                    select(game);
                } else if (y >= 468 && y < 500) {
                    selected_ = int(action_count) + std::min(2, (event.button.x - 16) / 168);
                    select(game);
                }
            }
            return true;
        }
        return event.type == SDL_KEYDOWN || event.type == SDL_KEYUP;
    }

private:
    static constexpr std::size_t action_count = KeyBindings::count;
    static constexpr int row_start = 71, row_height = 25;
    static constexpr KeyBindings::Map defaults = {
        SDL_SCANCODE_J, SDL_SCANCODE_K, SDL_SCANCODE_SPACE, SDL_SCANCODE_RETURN,
        SDL_SCANCODE_Q, SDL_SCANCODE_E, SDL_SCANCODE_UP, SDL_SCANCODE_DOWN,
        SDL_SCANCODE_LEFT, SDL_SCANCODE_RIGHT, SDL_SCANCODE_A, SDL_SCANCODE_D,
        SDL_SCANCODE_W, SDL_SCANCODE_S
    };
    static constexpr std::string_view labels[action_count] = {
        "A BUTTON","B BUTTON","Z TRIGGER","START","L SHOULDER","R SHOULDER",
        "C UP","C DOWN","C LEFT","C RIGHT","STICK LEFT","STICK RIGHT","STICK UP","STICK DOWN"
    };
    KeyBindings bindings_;
    std::filesystem::path path_;
    SDL_Window* menu_ = nullptr;
    int selected_ = 0;
    bool capturing_ = false;
    std::string status_;

    void show(SDL_Window* game) {
        int x, y;
        SDL_GetWindowPosition(game, &x, &y);
        menu_ = SDL_CreateWindow("Buck Bumble | Options | Keyboard", x + 24, y + 32, 536, 518, SDL_WINDOW_SHOWN);
        if (menu_) {
            selected_ = 0;
            status_.clear();
            SDL_RaiseWindow(menu_);
            draw();
        } else SDL_Log("Opening keyboard options: %s", SDL_GetError());
    }
    void close(SDL_Window* game) {
        SDL_DestroyWindow(menu_);
        menu_ = nullptr;
        capturing_ = false;
        SDL_RaiseWindow(game);
    }
    void select(SDL_Window* game) {
        status_.clear();
        capturing_ = selected_ < int(action_count);
        if (selected_ == int(action_count)) {
            auto next = bindings_;
            next.reset();
            apply(next);
        } else if (selected_ == int(action_count) + 1) {
            status_ = SDL_OpenURL(releases_url) == 0 ? "RELEASES OPENED IN YOUR BROWSER" : "COULD NOT OPEN RELEASES";
        } else if (selected_ == int(action_count) + 2) {
            close(game);
            return;
        }
        draw();
    }
    void apply(const KeyBindings& next) {
        if (!path_.empty()) {
            auto temp = path_;
            temp += ".tmp";
            std::ofstream file(temp, std::ios::trunc);
            next.write(file);
            file.close();
            std::error_code ec;
            if (file) std::filesystem::rename(temp, path_, ec);
            if (file && !ec) { bindings_ = next; status_ = "SAVED"; return; }
        }
        bindings_ = next;
        status_ = "APPLIED FOR THIS SESSION ONLY";
    }

    // A small built-in bitmap font keeps the standalone player free of font dependencies.
    static uint32_t glyph(char letter) {
        static constexpr const char* rows[] = {
            "0E111F1111","1E111E111E","0F1010100F","1E1111111E","1F101E101F","1F101E1010",
            "0F1017110F","11111F1111","1F0404041F","070101110E","11121C1211","101010101F",
            "111B151111","1119151311","0E1111110E","1E111E1010","0E1111150B","1E111E1211",
            "0F100E011E","1F04040404","111111110E","1111110A04","1111151B11","110A040A11",
            "110A040404","1F0204081F",
            "0E1315110E","0C0404040E","0E1102081F","1E0106011E","12121F0202","1F101E011E",
            "0E101E110E","1F01020404","0E110E110E","0E110F010E",
        };
        const auto c = std::toupper(static_cast<unsigned char>(letter));
        const char* bits = c >= 'A' && c <= 'Z' ? rows[c - 'A'] :
                           c >= '0' && c <= '9' ? rows[26 + c - '0'] :
                           c == '/' ? "0102040810" : c == '-' ? "00001F0000" :
                           c == ':' ? "0004000400" : c == '.' ? "0000000004" :
                           c == ' ' ? "0000000000" : "0E11020404";
        uint32_t result = 0;
        for (int i = 0; i < 5; i++) {
            auto hex = [](char ch) { return ch <= '9' ? ch - '0' : ch - 'A' + 10; };
            result = (result << 5) | uint32_t(hex(bits[i*2]) * 16 + hex(bits[i*2+1]));
        }
        return result;
    }
    void draw() {
        SDL_Surface* surface = SDL_GetWindowSurface(menu_);
        if (!surface) return;
        auto fill = [&](int x, int y, int w, int h, uint32_t rgb) {
            SDL_Rect rect{x,y,w,h};
            SDL_FillRect(surface, &rect, SDL_MapRGB(surface->format, uint8_t(rgb >> 16), uint8_t(rgb >> 8), uint8_t(rgb)));
        };
        auto text = [&](int x, int y, std::string_view str, int scale, uint32_t color) {
            for (char letter : str) {
                if (x + scale * 5 > 526) break;
                const auto bits = glyph(letter);
                for (int j=0; j<5; j++) for (int k=0; k<5; k++)
                    if (bits & (1u << (24-j*5-k))) fill(x+k*scale,y+j*scale,scale,scale,color);
                x += 6*scale;
            }
        };
        fill(0,0,536,518,0x151621);
        text(20,16,"KEYBOARD OPTIONS",3,0xffcb68);
        text(349,20,std::string("V") + build_version,2,0xb8c5e5);
        text(20,46,"CLICK A BINDING OR USE ARROWS AND ENTER",2,0xe4e7f5);
        for (std::size_t i=0; i<action_count; i++) {
            const int y = row_start + int(i) * row_height;
            const bool selected = int(i) == selected_;
            fill(16,y,504,row_height-2,selected ? 0x41465d : 0x232639);
            text(27,y+7,labels[i],2,0xe4e7f5);
            const auto key = SDL_Scancode(bindings_.keys()[i]);
            text(210,y+7,selected && capturing_ ? "PRESS A KEY" :
                 key == SDL_SCANCODE_RETURN && i == 3 && action(SDL_SCANCODE_KP_ENTER) == KeyboardController::Start
                     ? "ENTER / KEYPAD ENTER" : SDL_GetScancodeName(key),2,0xffcb68);
        }
        text(20,435,capturing_ ? "ESC CANCELS. USED KEYS SWAP." :
             status_.empty() ? "F1 / ESC TO CLOSE. USED KEYS SWAP." : std::string_view(status_),2,0xb8c5e5);
        static constexpr std::string_view buttons[] = {"RESET DEFAULTS","CHECK UPDATES","BACK TO GAME"};
        for (int i=0; i<3; i++) {
            fill(16+i*168,468,164,32,selected_ == int(action_count)+i ? 0x41465d : 0x232639);
            text(20+i*168,480,buttons[i],2,0xffcb68);
        }
        SDL_UpdateWindowSurface(menu_);
    }
};
}
