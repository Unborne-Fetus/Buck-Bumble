#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098410(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098410: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80098414: jr          $ra
    // 0x80098418: addiu       $v0, $v0, -0x6A1C
    ctx->r2 = ADD32(ctx->r2, -0X6A1C);
    return;
    // 0x80098418: addiu       $v0, $v0, -0x6A1C
    ctx->r2 = ADD32(ctx->r2, -0X6A1C);
;}
