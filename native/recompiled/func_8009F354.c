#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F354(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F354: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009F358: jr          $ra
    // 0x8009F35C: addiu       $v0, $v0, -0x61CC
    ctx->r2 = ADD32(ctx->r2, -0X61CC);
    return;
    // 0x8009F35C: addiu       $v0, $v0, -0x61CC
    ctx->r2 = ADD32(ctx->r2, -0X61CC);
;}
