#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80079830(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80079830: lw          $v0, 0xA8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA8);
    // 0x80079834: bne         $v0, $zero, L_80079860
    if (ctx->r2 != 0) {
        // 0x80079838: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_80079860;
    }
    // 0x80079838: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8007983C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80079840: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80079844: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80079848: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8007984C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80079850: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80079854: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80079858: addiu       $v0, $v0, 0x4120
    ctx->r2 = ADD32(ctx->r2, 0X4120);
    // 0x8007985C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80079860:
    // 0x80079860: jr          $ra
    // 0x80079864: nop

    return;
    // 0x80079864: nop

;}
