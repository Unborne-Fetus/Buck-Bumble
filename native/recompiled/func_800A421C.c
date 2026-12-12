#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A421C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A421C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800A4220: jr          $ra
    // 0x800A4224: addiu       $v0, $v0, -0x5D04
    ctx->r2 = ADD32(ctx->r2, -0X5D04);
    return;
    // 0x800A4224: addiu       $v0, $v0, -0x5D04
    ctx->r2 = ADD32(ctx->r2, -0X5D04);
;}
