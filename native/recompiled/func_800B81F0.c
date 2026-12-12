#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B81F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B81F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B81F4: jr          $ra
    // 0x800B81F8: swc1        $f12, 0x7C04($v0)
    MEM_W(0X7C04, ctx->r2) = ctx->f12.u32l;
    return;
    // 0x800B81F8: swc1        $f12, 0x7C04($v0)
    MEM_W(0X7C04, ctx->r2) = ctx->f12.u32l;
;}
