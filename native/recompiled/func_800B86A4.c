#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B86A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B86A4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B86A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B86AC: addiu       $v0, $v0, -0x3C6C
    ctx->r2 = ADD32(ctx->r2, -0X3C6C);
    // 0x800B86B0: sw          $v0, -0x3BB8($v1)
    MEM_W(-0X3BB8, ctx->r3) = ctx->r2;
    // 0x800B86B4: jr          $ra
    // 0x800B86B8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    return;
    // 0x800B86B8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
;}
