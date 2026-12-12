#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050EE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050EE8: jr          $ra
    // 0x80050EEC: addiu       $v0, $a1, 0x3
    ctx->r2 = ADD32(ctx->r5, 0X3);
    return;
    // 0x80050EEC: addiu       $v0, $a1, 0x3
    ctx->r2 = ADD32(ctx->r5, 0X3);
;}
