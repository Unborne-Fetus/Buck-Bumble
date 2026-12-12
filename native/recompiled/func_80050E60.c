#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050E60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050E60: sw          $zero, 0x30($a0)
    MEM_W(0X30, ctx->r4) = 0;
    // 0x80050E64: jr          $ra
    // 0x80050E68: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80050E68: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
