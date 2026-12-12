#include "cartridge.h"
#include <librecomp/game.hpp>
#include <cstdio>
#include <cstdlib>

extern "C" uint32_t buck_cartridge_u32(uint32_t address) {
    const auto cartridge = recomp::get_rom();
    uint32_t value;
    if (address < 0xb0000000u || (address & 3u) ||
        !buck_asset_read_u32(cartridge.data(), cartridge.size(), address - 0xb0000000u, &value)) {
        std::fprintf(stderr, "Invalid native cartridge table read at %08x.\n", address);
        std::quick_exit(2);
    }
    return value;
}
