#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065600(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065600: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80065604: jr          $ra
    // 0x80065608: addiu       $v0, $v0, 0x4810
    ctx->r2 = ADD32(ctx->r2, 0X4810);
    return;
    // 0x80065608: addiu       $v0, $v0, 0x4810
    ctx->r2 = ADD32(ctx->r2, 0X4810);
;}
