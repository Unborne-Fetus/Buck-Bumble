#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009618C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009618C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096190: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80096194: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80096198: addiu       $a3, $v0, -0x6DAC
    ctx->r7 = ADD32(ctx->r2, -0X6DAC);
    // 0x8009619C: lw          $a0, 0x88($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X88);
    // 0x800961A0: lw          $a1, 0x8C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X8C);
    // 0x800961A4: lw          $a2, 0x90($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X90);
    // 0x800961A8: sw          $a0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r4;
    // 0x800961AC: sw          $a1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r5;
    // 0x800961B0: sw          $a2, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r6;
    // 0x800961B4: jr          $ra
    // 0x800961B8: nop

    return;
    // 0x800961B8: nop

;}
