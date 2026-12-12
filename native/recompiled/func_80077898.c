#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077898(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077898: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007789C: jr          $ra
    // 0x800778A0: addiu       $v0, $v0, 0x5700
    ctx->r2 = ADD32(ctx->r2, 0X5700);
    return;
    // 0x800778A0: addiu       $v0, $v0, 0x5700
    ctx->r2 = ADD32(ctx->r2, 0X5700);
;}
