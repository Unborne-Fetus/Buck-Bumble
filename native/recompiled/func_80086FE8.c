#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80086FE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80086FE8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80086FEC: lw          $v1, 0x5240($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5240);
    // 0x80086FF0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80086FF4: jr          $ra
    // 0x80086FF8: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
    return;
    // 0x80086FF8: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
;}
