#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050E94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050E94: jr          $ra
    // 0x80050E98: addiu       $v0, $a1, 0x2
    ctx->r2 = ADD32(ctx->r5, 0X2);
    return;
    // 0x80050E98: addiu       $v0, $a1, 0x2
    ctx->r2 = ADD32(ctx->r5, 0X2);
;}
