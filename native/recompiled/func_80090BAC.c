#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090BAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090BAC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090BB0: jr          $ra
    // 0x80090BB4: addiu       $v0, $v0, -0x7310
    ctx->r2 = ADD32(ctx->r2, -0X7310);
    return;
    // 0x80090BB4: addiu       $v0, $v0, -0x7310
    ctx->r2 = ADD32(ctx->r2, -0X7310);
;}
