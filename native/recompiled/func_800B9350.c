#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9350(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9350: lw          $v0, 0x184($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X184);
    // 0x800B9354: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B9358: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800B935C: sw          $a1, 0x188($v0)
    MEM_W(0X188, ctx->r2) = ctx->r5;
    // 0x800B9360: lw          $v0, 0x184($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X184);
    // 0x800B9364: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B9368: jr          $ra
    // 0x800B936C: sw          $v0, 0x184($a0)
    MEM_W(0X184, ctx->r4) = ctx->r2;
    return;
    // 0x800B936C: sw          $v0, 0x184($a0)
    MEM_W(0X184, ctx->r4) = ctx->r2;
;}
