#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BF74C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BF74C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800BF750: addiu       $v0, $zero, 0x3E8
    ctx->r2 = ADD32(0, 0X3E8);
    // 0x800BF754: sw          $v0, 0xA8($a0)
    MEM_W(0XA8, ctx->r4) = ctx->r2;
    // 0x800BF758: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800BF75C: beq         $v1, $v0, L_800BF794
    if (ctx->r3 == ctx->r2) {
        // 0x800BF760: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800BF794;
    }
    // 0x800BF760: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800BF764: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800BF768: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800BF76C: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800BF770: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800BF774: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800BF778: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BF77C: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800BF780: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BF784: lw          $v0, 0xB20($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XB20);
    // 0x800BF788: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800BF78C: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800BF790: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_800BF794:
    // 0x800BF794: jr          $ra
    // 0x800BF798: nop

    return;
    // 0x800BF798: nop

;}
