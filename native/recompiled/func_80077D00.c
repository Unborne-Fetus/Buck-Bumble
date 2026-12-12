#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077D00(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077D00: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80077D04: jr          $ra
    // 0x80077D08: addiu       $v0, $v0, 0x5370
    ctx->r2 = ADD32(ctx->r2, 0X5370);
    return;
    // 0x80077D08: addiu       $v0, $v0, 0x5370
    ctx->r2 = ADD32(ctx->r2, 0X5370);
;}
