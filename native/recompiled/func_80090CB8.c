#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090CB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090CB8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80090CBC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80090CC0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80090CC4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80090CC8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80090CCC: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80090CD0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80090CD4: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80090CD8: addiu       $v0, $v0, 0x3770
    ctx->r2 = ADD32(ctx->r2, 0X3770);
    // 0x80090CDC: jr          $ra
    // 0x80090CE0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x80090CE0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
