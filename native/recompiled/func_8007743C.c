#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007743C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007743C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80077440: jr          $ra
    // 0x80077444: addiu       $v0, $v0, 0x5B54
    ctx->r2 = ADD32(ctx->r2, 0X5B54);
    return;
    // 0x80077444: addiu       $v0, $v0, 0x5B54
    ctx->r2 = ADD32(ctx->r2, 0X5B54);
;}
