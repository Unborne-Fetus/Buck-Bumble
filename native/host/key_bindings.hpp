#pragma once
#include <algorithm>
#include <array>
#include <cstddef>
#include <istream>
#include <ostream>

namespace buck {
class KeyBindings {
public:
    static constexpr std::size_t count = 14;
    using Map = std::array<int, count>;

    constexpr KeyBindings(Map defaults, int limit, int reserved_a, int reserved_b)
        : defaults_(defaults), keys_(defaults), limit_(limit), reserved_a_(reserved_a), reserved_b_(reserved_b) {}

    const Map& keys() const { return keys_; }
    bool assign(std::size_t action, int scancode) {
        if (action >= count || !usable(scancode)) return false;
        auto existing = std::find(keys_.begin(), keys_.end(), scancode);
        if (existing != keys_.end()) std::swap(*existing, keys_[action]);
        else keys_[action] = scancode;
        return true;
    }

    void reset() { keys_ = defaults_; }

    bool read(std::istream& input) {
        Map candidate{};
        int version = 0;
        if (!(input >> version) || version != 1) return false;
        for (auto it = candidate.begin(); it != candidate.end(); ++it) {
            if (!(input >> *it) || !usable(*it) || std::find(candidate.begin(), it, *it) != it) return false;
        }
        input >> std::ws;
        if (input.bad() || !input.eof()) return false;
        keys_ = candidate;
        return true;
    }

    void write(std::ostream& output) const {
        output << 1 << '\n';
        for (int scancode : keys_) output << scancode << '\n';
    }
private:
    bool usable(int scancode) const {
        return scancode > 0 && scancode < limit_ && scancode != reserved_a_ && scancode != reserved_b_;
    }

    Map defaults_, keys_;
    int limit_, reserved_a_, reserved_b_;
};
}
