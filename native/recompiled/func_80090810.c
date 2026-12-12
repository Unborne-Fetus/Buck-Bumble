#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090810(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090810: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090814: jr          $ra
    // 0x80090818: addiu       $v0, $v0, -0x7214
    ctx->r2 = ADD32(ctx->r2, -0X7214);
    return;
    // 0x80090818: addiu       $v0, $v0, -0x7214
    ctx->r2 = ADD32(ctx->r2, -0X7214);
;}
