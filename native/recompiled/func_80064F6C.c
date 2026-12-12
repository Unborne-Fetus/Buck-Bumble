#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80064F6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80064F6C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80064F70: jr          $ra
    // 0x80064F74: addiu       $v0, $v0, 0x4C14
    ctx->r2 = ADD32(ctx->r2, 0X4C14);
    return;
    // 0x80064F74: addiu       $v0, $v0, 0x4C14
    ctx->r2 = ADD32(ctx->r2, 0X4C14);
;}
