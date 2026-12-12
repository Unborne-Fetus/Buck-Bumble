#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090CAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090CAC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090CB0: jr          $ra
    // 0x80090CB4: addiu       $v0, $v0, -0x73E0
    ctx->r2 = ADD32(ctx->r2, -0X73E0);
    return;
    // 0x80090CB4: addiu       $v0, $v0, -0x73E0
    ctx->r2 = ADD32(ctx->r2, -0X73E0);
;}
