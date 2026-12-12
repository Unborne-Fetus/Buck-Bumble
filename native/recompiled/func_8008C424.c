#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008C424(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008C424: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008C428: jr          $ra
    // 0x8008C42C: addiu       $v0, $v0, -0x7A88
    ctx->r2 = ADD32(ctx->r2, -0X7A88);
    return;
    // 0x8008C42C: addiu       $v0, $v0, -0x7A88
    ctx->r2 = ADD32(ctx->r2, -0X7A88);
;}
