#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006552C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006552C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x80065530: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80065534: beq         $v1, $v0, L_80065560
    if (ctx->r3 == ctx->r2) {
        // 0x80065538: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_80065560;
    }
    // 0x80065538: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8006553C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80065540: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80065544: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80065548: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8006554C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80065550: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80065554: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80065558: addiu       $v0, $v0, 0x5DC8
    ctx->r2 = ADD32(ctx->r2, 0X5DC8);
    // 0x8006555C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80065560:
    // 0x80065560: jr          $ra
    // 0x80065564: nop

    return;
    // 0x80065564: nop

;}
