#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090934(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090934: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090938: jr          $ra
    // 0x8009093C: addiu       $v0, $v0, -0x7304
    ctx->r2 = ADD32(ctx->r2, -0X7304);
    return;
    // 0x8009093C: addiu       $v0, $v0, -0x7304
    ctx->r2 = ADD32(ctx->r2, -0X7304);
;}
