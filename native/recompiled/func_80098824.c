#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098824(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098824: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80098828: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8009882C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80098830: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80098834: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80098838: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8009883C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80098840: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80098844: addiu       $v0, $v0, 0x4E28
    ctx->r2 = ADD32(ctx->r2, 0X4E28);
    // 0x80098848: jr          $ra
    // 0x8009884C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x8009884C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
