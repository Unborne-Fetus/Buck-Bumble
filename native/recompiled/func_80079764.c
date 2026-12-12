#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80079764(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80079764: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80079768: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8007976C: addiu       $v1, $v1, 0x292C
    ctx->r3 = ADD32(ctx->r3, 0X292C);
    // 0x80079770: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80079774: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80079778: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x8007977C: jr          $ra
    // 0x80079780: nop

    return;
    // 0x80079780: nop

;}
