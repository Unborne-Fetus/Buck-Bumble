#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CB128(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CB128: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CB12C: jr          $ra
    // 0x800CB130: addiu       $v0, $v0, -0x3B64
    ctx->r2 = ADD32(ctx->r2, -0X3B64);
    return;
    // 0x800CB130: addiu       $v0, $v0, -0x3B64
    ctx->r2 = ADD32(ctx->r2, -0X3B64);
;}
