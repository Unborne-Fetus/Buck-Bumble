#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065664(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065664: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80065668: jr          $ra
    // 0x8006566C: addiu       $v0, $v0, 0x47E4
    ctx->r2 = ADD32(ctx->r2, 0X47E4);
    return;
    // 0x8006566C: addiu       $v0, $v0, 0x47E4
    ctx->r2 = ADD32(ctx->r2, 0X47E4);
;}
