#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A2160(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A2160: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800A2164: jr          $ra
    // 0x800A2168: addiu       $v0, $v0, -0x6070
    ctx->r2 = ADD32(ctx->r2, -0X6070);
    return;
    // 0x800A2168: addiu       $v0, $v0, -0x6070
    ctx->r2 = ADD32(ctx->r2, -0X6070);
;}
