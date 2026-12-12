#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800650D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800650D0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800650D4: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800650D8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800650DC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800650E0: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800650E4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800650E8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800650EC: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x800650F0: addiu       $v0, $v0, 0x2D18
    ctx->r2 = ADD32(ctx->r2, 0X2D18);
    // 0x800650F4: jr          $ra
    // 0x800650F8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x800650F8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
