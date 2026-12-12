#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065DD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065DD0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80065DD4: jr          $ra
    // 0x80065DD8: addiu       $v0, $v0, 0x46F0
    ctx->r2 = ADD32(ctx->r2, 0X46F0);
    return;
    // 0x80065DD8: addiu       $v0, $v0, 0x46F0
    ctx->r2 = ADD32(ctx->r2, 0X46F0);
;}
