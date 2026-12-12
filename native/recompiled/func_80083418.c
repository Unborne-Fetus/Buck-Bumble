#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80083418(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80083418: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8008341C: lw          $v1, 0xA4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XA4);
    // 0x80083420: addiu       $v0, $zero, 0x320
    ctx->r2 = ADD32(0, 0X320);
    // 0x80083424: bne         $v1, $zero, L_800834D8
    if (ctx->r3 != 0) {
        // 0x80083428: sw          $v0, 0x94($a1)
        MEM_W(0X94, ctx->r5) = ctx->r2;
            goto L_800834D8;
    }
    // 0x80083428: sw          $v0, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r2;
    // 0x8008342C: lw          $v1, 0x98($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X98);
    // 0x80083430: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80083434: bne         $v1, $v0, L_80083460
    if (ctx->r3 != ctx->r2) {
        // 0x80083438: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_80083460;
    }
    // 0x80083438: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8008343C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80083440: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80083444: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80083448: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8008344C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80083450: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80083454: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80083458: j           L_80083480
    // 0x8008345C: addiu       $v0, $v0, 0x698
    ctx->r2 = ADD32(ctx->r2, 0X698);
        goto L_80083480;
    // 0x8008345C: addiu       $v0, $v0, 0x698
    ctx->r2 = ADD32(ctx->r2, 0X698);
L_80083460:
    // 0x80083460: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80083464: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80083468: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8008346C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80083470: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80083474: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80083478: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x8008347C: addiu       $v0, $v0, -0x3B0
    ctx->r2 = ADD32(ctx->r2, -0X3B0);
L_80083480:
    // 0x80083480: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80083484: lw          $v1, 0x8C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8C);
    // 0x80083488: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008348C: bne         $v1, $v0, L_800834D0
    if (ctx->r3 != ctx->r2) {
        // 0x80083490: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800834D0;
    }
    // 0x80083490: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80083494: lw          $v1, 0x98($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X98);
    // 0x80083498: beq         $v1, $v0, L_800834B8
    if (ctx->r3 == ctx->r2) {
        // 0x8008349C: addu        $a0, $a1, $zero
        ctx->r4 = ADD32(ctx->r5, 0);
            goto L_800834B8;
    }
    // 0x8008349C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x800834A0: lw          $v0, 0x90($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X90);
    // 0x800834A4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800834A8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800834AC: bgtz        $v1, L_800834D0
    if (SIGNED(ctx->r3) > 0) {
        // 0x800834B0: sw          $v0, 0x90($a1)
        MEM_W(0X90, ctx->r5) = ctx->r2;
            goto L_800834D0;
    }
    // 0x800834B0: sw          $v0, 0x90($a1)
    MEM_W(0X90, ctx->r5) = ctx->r2;
    // 0x800834B4: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
L_800834B8:
    // 0x800834B8: beq         $a0, $zero, L_80083500
    if (ctx->r4 == 0) {
        // 0x800834BC: nop
    
            goto L_80083500;
    }
    // 0x800834BC: nop

    // 0x800834C0: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
L_800834C4:
    // 0x800834C4: lw          $a0, 0xA8($a0)
    ctx->r4 = MEM_W(ctx->r4, 0XA8);
    // 0x800834C8: bnel        $a0, $zero, L_800834C4
    if (ctx->r4 != 0) {
        // 0x800834CC: sw          $zero, 0x8C($a0)
        MEM_W(0X8C, ctx->r4) = 0;
            goto L_800834C4;
    }
    goto skip_0;
    // 0x800834CC: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
    skip_0:
L_800834D0:
    // 0x800834D0: jr          $ra
    // 0x800834D4: nop

    return;
    // 0x800834D4: nop

L_800834D8:
    // 0x800834D8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800834DC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800834E0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800834E4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800834E8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800834EC: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800834F0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800834F4: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800834F8: addiu       $v0, $v0, 0xE30
    ctx->r2 = ADD32(ctx->r2, 0XE30);
    // 0x800834FC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80083500:
    // 0x80083500: jr          $ra
    // 0x80083504: nop

    return;
    // 0x80083504: nop

;}
