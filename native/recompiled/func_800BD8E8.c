#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BD8E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BD8E8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BD8EC: jr          $ra
    // 0x800BD8F0: addiu       $v0, $v0, -0x4EA8
    ctx->r2 = ADD32(ctx->r2, -0X4EA8);
    return;
    // 0x800BD8F0: addiu       $v0, $v0, -0x4EA8
    ctx->r2 = ADD32(ctx->r2, -0X4EA8);
;}
