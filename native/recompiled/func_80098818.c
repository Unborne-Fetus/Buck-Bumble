#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098818(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098818: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009881C: jr          $ra
    // 0x80098820: addiu       $v0, $v0, -0x6B48
    ctx->r2 = ADD32(ctx->r2, -0X6B48);
    return;
    // 0x80098820: addiu       $v0, $v0, -0x6B48
    ctx->r2 = ADD32(ctx->r2, -0X6B48);
;}
