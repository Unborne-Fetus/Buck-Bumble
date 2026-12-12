#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090384(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090384: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090388: jr          $ra
    // 0x8009038C: addiu       $v0, $v0, -0x719C
    ctx->r2 = ADD32(ctx->r2, -0X719C);
    return;
    // 0x8009038C: addiu       $v0, $v0, -0x719C
    ctx->r2 = ADD32(ctx->r2, -0X719C);
;}
