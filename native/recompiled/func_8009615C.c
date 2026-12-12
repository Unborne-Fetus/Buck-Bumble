#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009615C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009615C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80096160: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80096164: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80096168: addiu       $v0, $v0, -0x6DAC
    ctx->r2 = ADD32(ctx->r2, -0X6DAC);
    // 0x8009616C: lw          $a0, 0x88($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X88);
    // 0x80096170: lw          $a1, 0x8C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X8C);
    // 0x80096174: lw          $a2, 0x90($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X90);
    // 0x80096178: sw          $a0, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r4;
    // 0x8009617C: sw          $a1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r5;
    // 0x80096180: sw          $a2, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r6;
    // 0x80096184: jr          $ra
    // 0x80096188: nop

    return;
    // 0x80096188: nop

;}
