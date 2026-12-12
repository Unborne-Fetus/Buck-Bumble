#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006597C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006597C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80065980: jr          $ra
    // 0x80065984: addiu       $v0, $v0, 0x4770
    ctx->r2 = ADD32(ctx->r2, 0X4770);
    return;
    // 0x80065984: addiu       $v0, $v0, 0x4770
    ctx->r2 = ADD32(ctx->r2, 0X4770);
;}
