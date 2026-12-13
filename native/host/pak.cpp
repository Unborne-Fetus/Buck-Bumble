#include "recomp.h"
#include "pak_storage.hpp"
#include <cstdio>

namespace {
bool valid_buffer(gpr pointer) {
    uint32_t address = uint32_t(pointer);
    return (address & 0xE0000000u) == 0x80000000u && (address & 0x1FFFFFFFu) <= 0x800000u - 32;
}
}

// __osContRamRead(OSMesgQueue*, int channel, u16 block, u8* buffer).
extern "C" void func_8001D050(uint8_t* rdram, recomp_context* context) {
    if (!valid_buffer(context->r7)) { context->r2 = 5; return; }
    buck::PakBlock block;
    int result = buck::read_pak(int(context->r5), uint16_t(context->r6), block);
    if (!result) for (size_t i = 0; i < block.size(); ++i) MEM_B(i, context->r7) = block[i];
    context->r2 = result;
}

// __osContRamWrite(..., int force), the fifth o32 argument is on the stack.
extern "C" void func_8001D3B0(uint8_t* rdram, recomp_context* context) {
    if (!valid_buffer(context->r7)) { context->r2 = 5; return; }
    buck::PakBlock block;
    for (size_t i = 0; i < block.size(); ++i) block[i] = MEM_BU(i, context->r7);
    context->r2 = buck::write_pak(int(context->r5), uint16_t(context->r6), block, MEM_W(0x10, context->r29) == 1);
}

// __osPfsGetStatus: the native file backend does not issue serial DMA.
extern "C" void func_80020000(uint8_t*, recomp_context* context) {
    context->r2 = context->r5 == 0 && buck::pak_available() ? 0 : 1;
}
