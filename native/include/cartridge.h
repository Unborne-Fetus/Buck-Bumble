#ifndef BUCK_CARTRIDGE_H
#define BUCK_CARTRIDGE_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

/* Canonical cartridge files store words in big-endian order. */
int buck_asset_read_u32(const uint8_t* bytes, size_t length, size_t offset, uint32_t* value);

/* Native adapter for the audio bank tables at cartridge address 0xB0222BA0. */
uint32_t buck_cartridge_u32(uint32_t cartridge_address);

#ifdef __cplusplus
}
#endif
#endif
