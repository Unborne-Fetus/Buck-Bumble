#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA808(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA808: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800BA80C: mtc1        $a1, $f6
    ctx->f6.u32l = ctx->r5;
    // 0x800BA810: lw          $v0, -0x2460($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2460);
    // 0x800BA814: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x800BA818: beq         $v0, $zero, L_800BA844
    if (ctx->r2 == 0) {
        // 0x800BA81C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BA844;
    }
    // 0x800BA81C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA820: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BA824: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BA828: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA82C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BA830: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA834: addiu       $v0, $v0, 0x15C
    ctx->r2 = ADD32(ctx->r2, 0X15C);
    // 0x800BA838: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA83C: jr          $ra
    // 0x800BA840: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    return;
    // 0x800BA840: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
L_800BA844:
    // 0x800BA844: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BA848: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BA84C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA850: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800BA854: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BA858: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x800BA85C: nop

    // 0x800BA860: bc1f        L_800BA890
    if (!c1cs) {
        // 0x800BA864: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BA890;
    }
    // 0x800BA864: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA868: addiu       $v0, $v0, 0x7C68
    ctx->r2 = ADD32(ctx->r2, 0X7C68);
    // 0x800BA86C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA870: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BA874: bne         $v0, $zero, L_800BA894
    if (ctx->r2 != 0) {
        // 0x800BA878: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BA894;
    }
    // 0x800BA878: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA87C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA880: addiu       $v0, $v0, 0x7C60
    ctx->r2 = ADD32(ctx->r2, 0X7C60);
    // 0x800BA884: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA888: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BA88C: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
L_800BA890:
    // 0x800BA890: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800BA894:
    // 0x800BA894: addiu       $v0, $v0, 0x7C68
    ctx->r2 = ADD32(ctx->r2, 0X7C68);
    // 0x800BA898: sll         $a2, $a0, 2
    ctx->r6 = S32(ctx->r4 << 2);
    // 0x800BA89C: addu        $a1, $a2, $v0
    ctx->r5 = ADD32(ctx->r6, ctx->r2);
    // 0x800BA8A0: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800BA8A4: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
    // 0x800BA8A8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800BA8AC: bne         $v0, $v1, L_800BA8B8
    if (ctx->r2 != ctx->r3) {
        // 0x800BA8B0: sw          $v0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r2;
            goto L_800BA8B8;
    }
    // 0x800BA8B0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800BA8B4: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
L_800BA8B8:
    // 0x800BA8B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA8BC: lw          $v1, -0x80($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X80);
    // 0x800BA8C0: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x800BA8C4: beq         $v1, $v0, L_800BA8E8
    if (ctx->r3 == ctx->r2) {
        // 0x800BA8C8: addiu       $v0, $zero, 0x21
        ctx->r2 = ADD32(0, 0X21);
            goto L_800BA8E8;
    }
    // 0x800BA8C8: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
    // 0x800BA8CC: beq         $v1, $v0, L_800BA8E8
    if (ctx->r3 == ctx->r2) {
        // 0x800BA8D0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BA8E8;
    }
    // 0x800BA8D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA8D4: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BA8D8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x800BA8DC: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800BA8E0: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BA8E4: swc1        $f0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f0.u32l;
L_800BA8E8:
    // 0x800BA8E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA8EC: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BA8F0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BA8F4: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA8F8: lwc1        $f0, 0x0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800BA8FC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BA900: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BA904: nop

    // 0x800BA908: bc1tl       L_800BA910
    if (c1cs) {
        // 0x800BA90C: swc1        $f2, 0x0($v0)
        MEM_W(0X0, ctx->r2) = ctx->f2.u32l;
            goto L_800BA910;
    }
    goto skip_0;
    // 0x800BA90C: swc1        $f2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f2.u32l;
    skip_0:
L_800BA910:
    // 0x800BA910: c.eq.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl == ctx->f2.fl;
    // 0x800BA914: nop

    // 0x800BA918: bc1t        L_800BA92C
    if (c1cs) {
        // 0x800BA91C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BA92C;
    }
    // 0x800BA91C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA920: addiu       $v0, $v0, 0x15C
    ctx->r2 = ADD32(ctx->r2, 0X15C);
    // 0x800BA924: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x800BA928: swc1        $f4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->f4.u32l;
L_800BA92C:
    // 0x800BA92C: jr          $ra
    // 0x800BA930: nop

    return;
    // 0x800BA930: nop

;}
