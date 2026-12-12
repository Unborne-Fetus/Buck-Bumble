#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A7608(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A7608: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x800A760C: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800A7610: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800A7614: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x800A7618: lui         $t4, 0xE700
    ctx->r12 = S32(0XE700 << 16);
    // 0x800A761C: addu        $t5, $a2, $zero
    ctx->r13 = ADD32(ctx->r6, 0);
    // 0x800A7620: addu        $t6, $a3, $zero
    ctx->r14 = ADD32(ctx->r7, 0);
    // 0x800A7624: andi        $a3, $t5, 0xFFFF
    ctx->r7 = ctx->r13 & 0XFFFF;
    // 0x800A7628: addiu       $v1, $a3, 0x3F
    ctx->r3 = ADD32(ctx->r7, 0X3F);
    // 0x800A762C: andi        $v1, $v1, 0x3FF
    ctx->r3 = ctx->r3 & 0X3FF;
    // 0x800A7630: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x800A7634: andi        $a2, $t6, 0xFFFF
    ctx->r6 = ctx->r14 & 0XFFFF;
    // 0x800A7638: lui         $a0, 0xF600
    ctx->r4 = S32(0XF600 << 16);
    // 0x800A763C: addiu       $a3, $a3, -0x1
    ctx->r7 = ADD32(ctx->r7, -0X1);
    // 0x800A7640: andi        $a3, $a3, 0x3FF
    ctx->r7 = ctx->r7 & 0X3FF;
    // 0x800A7644: lw          $t0, 0x5F30($t1)
    ctx->r8 = MEM_W(ctx->r9, 0X5F30);
    // 0x800A7648: lbu         $t7, 0x1B($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X1B);
    // 0x800A764C: lbu         $t8, 0x1F($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X1F);
    // 0x800A7650: lbu         $t9, 0x23($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X23);
    // 0x800A7654: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A7658: lwc1        $f0, -0x5C10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C10);
    // 0x800A765C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A7660: lwc1        $f2, -0x5C0C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C0C);
    // 0x800A7664: mtc1        $a1, $f4
    ctx->f4.u32l = ctx->r5;
    // 0x800A7668: sll         $a3, $a3, 14
    ctx->r7 = S32(ctx->r7 << 14);
    // 0x800A766C: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800A7670: addu        $v0, $t0, $zero
    ctx->r2 = ADD32(ctx->r8, 0);
    // 0x800A7674: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800A7678: addiu       $t2, $t0, 0x8
    ctx->r10 = ADD32(ctx->r8, 0X8);
    // 0x800A767C: sw          $t4, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r12;
    // 0x800A7680: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A7684: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A7688: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x800A768C: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800A7690: addiu       $t3, $t0, 0x10
    ctx->r11 = ADD32(ctx->r8, 0X10);
    // 0x800A7694: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A7698: addiu       $v0, $a2, 0x8
    ctx->r2 = ADD32(ctx->r6, 0X8);
    // 0x800A769C: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A76A0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A76A4: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800A76A8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A76AC: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x800A76B0: andi        $a2, $a2, 0x3FF
    ctx->r6 = ctx->r6 & 0X3FF;
    // 0x800A76B4: sll         $a2, $a2, 2
    ctx->r6 = S32(ctx->r6 << 2);
    // 0x800A76B8: or          $a3, $a3, $a2
    ctx->r7 = ctx->r7 | ctx->r6;
    // 0x800A76BC: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A76C0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800A76C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A76C8: lwc1        $f2, -0x5C08($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C08);
    // 0x800A76CC: addiu       $v0, $t0, 0x18
    ctx->r2 = ADD32(ctx->r8, 0X18);
    // 0x800A76D0: sw          $t0, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r8;
    // 0x800A76D4: sw          $t2, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r10;
    // 0x800A76D8: sw          $t3, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r11;
    // 0x800A76DC: sw          $v1, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r3;
    // 0x800A76E0: sw          $a3, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r7;
    // 0x800A76E4: sw          $v0, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r2;
    // 0x800A76E8: sw          $t4, 0x10($t0)
    MEM_W(0X10, ctx->r8) = ctx->r12;
    // 0x800A76EC: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800A76F0: nop

    // 0x800A76F4: bc1t        L_800A770C
    if (c1cs) {
        // 0x800A76F8: sw          $zero, 0x4($t3)
        MEM_W(0X4, ctx->r11) = 0;
            goto L_800A770C;
    }
    // 0x800A76F8: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x800A76FC: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A7700: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x800A7704: j           L_800A7724
    // 0x800A7708: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_800A7724;
    // 0x800A7708: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A770C:
    // 0x800A770C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A7710: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800A7714: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A7718: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x800A771C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A7720: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A7724:
    // 0x800A7724: addiu       $v0, $v0, 0x5B0C
    ctx->r2 = ADD32(ctx->r2, 0X5B0C);
    // 0x800A7728: sll         $a1, $s0, 2
    ctx->r5 = S32(ctx->r16 << 2);
    // 0x800A772C: addu        $a0, $a1, $v0
    ctx->r4 = ADD32(ctx->r5, ctx->r2);
    // 0x800A7730: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800A7734: beq         $v0, $zero, L_800A7744
    if (ctx->r2 == 0) {
        // 0x800A7738: addu        $a2, $v1, $zero
        ctx->r6 = ADD32(ctx->r3, 0);
            goto L_800A7744;
    }
    // 0x800A7738: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A773C: j           L_800A7760
    // 0x800A7740: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
        goto L_800A7760;
    // 0x800A7740: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
L_800A7744:
    // 0x800A7744: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7748: addiu       $v0, $v0, 0x5B14
    ctx->r2 = ADD32(ctx->r2, 0X5B14);
    // 0x800A774C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800A7750: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800A7754: xori        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 ^ 0X1;
    // 0x800A7758: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x800A775C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800A7760:
    // 0x800A7760: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A7764: andi        $v0, $a2, 0xFFFF
    ctx->r2 = ctx->r6 & 0XFFFF;
    // 0x800A7768: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A776C: ldc1        $f2, -0x5C00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5C00);
    // 0x800A7770: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A7774: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800A7778: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A777C: nop

    // 0x800A7780: bc1f        L_800A77C8
    if (!c1cs) {
        // 0x800A7784: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A77C8;
    }
    // 0x800A7784: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A7788: addiu       $v0, $v0, 0x5B14
    ctx->r2 = ADD32(ctx->r2, 0X5B14);
    // 0x800A778C: sll         $v1, $s0, 2
    ctx->r3 = S32(ctx->r16 << 2);
    // 0x800A7790: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A7794: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800A7798: beq         $v0, $zero, L_800A77C8
    if (ctx->r2 == 0) {
        // 0x800A779C: lui         $a1, 0xFF14
        ctx->r5 = S32(0XFF14 << 16);
            goto L_800A77C8;
    }
    // 0x800A779C: lui         $a1, 0xFF14
    ctx->r5 = S32(0XFF14 << 16);
    // 0x800A77A0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A77A4: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A77A8: ori         $a1, $a1, 0x14FF
    ctx->r5 = ctx->r5 | 0X14FF;
    // 0x800A77AC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A77B0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A77B4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A77B8: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A77BC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A77C0: j           L_800A780C
    // 0x800A77C4: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
        goto L_800A780C;
    // 0x800A77C4: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
L_800A77C8:
    // 0x800A77C8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A77CC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A77D0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A77D4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A77D8: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A77DC: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A77E0: sll         $v1, $t7, 24
    ctx->r3 = S32(ctx->r15 << 24);
    // 0x800A77E4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A77E8: andi        $v0, $t8, 0xFF
    ctx->r2 = ctx->r24 & 0XFF;
    // 0x800A77EC: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800A77F0: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A77F4: andi        $v0, $t9, 0xFF
    ctx->r2 = ctx->r25 & 0XFF;
    // 0x800A77F8: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800A77FC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A7800: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800A7804: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x800A7808: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_800A780C:
    // 0x800A780C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A7810: lui         $a0, 0xF600
    ctx->r4 = S32(0XF600 << 16);
    // 0x800A7814: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800A7818: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A781C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A7820: andi        $v1, $t5, 0xFFFF
    ctx->r3 = ctx->r13 & 0XFFFF;
    // 0x800A7824: andi        $v0, $a2, 0xFFFF
    ctx->r2 = ctx->r6 & 0XFFFF;
    // 0x800A7828: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A782C: andi        $v1, $v1, 0x3FF
    ctx->r3 = ctx->r3 & 0X3FF;
    // 0x800A7830: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x800A7834: andi        $v0, $t6, 0xFFFF
    ctx->r2 = ctx->r14 & 0XFFFF;
    // 0x800A7838: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800A783C: andi        $v0, $v0, 0x3FF
    ctx->r2 = ctx->r2 & 0X3FF;
    // 0x800A7840: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7844: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800A7848: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A784C: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800A7850: andi        $v1, $t5, 0x3FF
    ctx->r3 = ctx->r13 & 0X3FF;
    // 0x800A7854: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x800A7858: andi        $v0, $t6, 0x3FF
    ctx->r2 = ctx->r14 & 0X3FF;
    // 0x800A785C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7860: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A7864: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A7868: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800A786C: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800A7870: jr          $ra
    // 0x800A7874: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x800A7874: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
