#include "cartridge.h"

int buck_asset_read_u32(const uint8_t* bytes, size_t length, size_t offset, uint32_t* value) {
    if (!bytes || !value || offset > length || length - offset < 4) return 0;
    *value = ((uint32_t)bytes[offset] << 24) | ((uint32_t)bytes[offset + 1] << 16)
           | ((uint32_t)bytes[offset + 2] << 8) | bytes[offset + 3];
    return 1;
}
