#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009081C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009081C: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x80090820: bne         $v0, $zero, L_80090834
    if (ctx->r2 != 0) {
        // 0x80090824: lui         $v0, 0x1
        ctx->r2 = S32(0X1 << 16);
            goto L_80090834;
    }
    // 0x80090824: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80090828: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8009082C: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    // 0x80090830: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
L_80090834:
    // 0x80090834: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x80090838: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x8009083C: lui         $a2, 0xDE00
    ctx->r6 = S32(0XDE00 << 16);
    // 0x80090840: sw          $v0, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r2;
    // 0x80090844: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x80090848: lw          $a1, 0x5F30($a3)
    ctx->r5 = MEM_W(ctx->r7, 0X5F30);
    // 0x8009084C: addiu       $v0, $v0, 0x11C0
    ctx->r2 = ADD32(ctx->r2, 0X11C0);
    // 0x80090850: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x80090854: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80090858: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x8009085C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80090860: lw          $a0, 0x90($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X90);
    // 0x80090864: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80090868: bne         $a0, $v0, L_80090884
    if (ctx->r4 != ctx->r2) {
        // 0x8009086C: sw          $a1, 0x5F30($a3)
        MEM_W(0X5F30, ctx->r7) = ctx->r5;
            goto L_80090884;
    }
    // 0x8009086C: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x80090870: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x80090874: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x80090878: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x8009087C: j           L_8009089C
    // 0x80090880: addiu       $v0, $v0, 0xFE0
    ctx->r2 = ADD32(ctx->r2, 0XFE0);
        goto L_8009089C;
    // 0x80090880: addiu       $v0, $v0, 0xFE0
    ctx->r2 = ADD32(ctx->r2, 0XFE0);
L_80090884:
    // 0x80090884: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80090888: bne         $a0, $v0, L_800908A4
    if (ctx->r4 != ctx->r2) {
        // 0x8009088C: addiu       $v0, $a1, 0x8
        ctx->r2 = ADD32(ctx->r5, 0X8);
            goto L_800908A4;
    }
    // 0x8009088C: addiu       $v0, $a1, 0x8
    ctx->r2 = ADD32(ctx->r5, 0X8);
    // 0x80090890: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x80090894: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x80090898: addiu       $v0, $v0, 0xDF0
    ctx->r2 = ADD32(ctx->r2, 0XDF0);
L_8009089C:
    // 0x8009089C: sw          $a2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r6;
    // 0x800908A0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_800908A4:
    // 0x800908A4: jr          $ra
    // 0x800908A8: nop

    return;
    // 0x800908A8: nop

;}
