#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076864(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076864: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80076868: jr          $ra
    // 0x8007686C: addiu       $v0, $v0, 0x5E58
    ctx->r2 = ADD32(ctx->r2, 0X5E58);
    return;
    // 0x8007686C: addiu       $v0, $v0, 0x5E58
    ctx->r2 = ADD32(ctx->r2, 0X5E58);
;}
