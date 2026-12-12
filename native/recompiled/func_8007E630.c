#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007E630(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007E630: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x8007E634: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E638: lwc1        $f0, 0x79FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X79FC);
    // 0x8007E63C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E640: lwc1        $f2, 0x7A00($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A00);
    // 0x8007E644: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x8007E648: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x8007E64C: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x8007E650: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x8007E654: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x8007E658: sdc1        $f30, 0x88($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X88, ctx->r29);
    // 0x8007E65C: sdc1        $f28, 0x80($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X80, ctx->r29);
    // 0x8007E660: sdc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X78, ctx->r29);
    // 0x8007E664: sdc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X70, ctx->r29);
    // 0x8007E668: sdc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X68, ctx->r29);
    // 0x8007E66C: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x8007E670: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8007E674: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007E678: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E67C: lwc1        $f0, 0x7A04($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A04);
    // 0x8007E680: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007E684: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8007E688: addiu       $v0, $sp, 0x2C
    ctx->r2 = ADD32(ctx->r29, 0X2C);
    // 0x8007E68C: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x8007E690: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8007E694: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007E698: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x8007E69C: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8007E6A0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007E6A4: blez        $v1, L_8007EC84
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8007E6A8: sw          $v0, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = ctx->r2;
            goto L_8007EC84;
    }
    // 0x8007E6A8: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x8007E6AC: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007E6B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E6B4: ldc1        $f0, 0x7A08($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7A08);
    // 0x8007E6B8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8007E6BC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007E6C0: lwc1        $f0, 0x9C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007E6C4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8007E6C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007E6CC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8007E6D0: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x8007E6D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007E6D8: beq         $v0, $zero, L_8007EC70
    if (ctx->r2 == 0) {
        // 0x8007E6DC: swc1        $f0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
            goto L_8007EC70;
    }
    // 0x8007E6DC: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x8007E6E0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007E6E4: addiu       $v0, $v0, 0x7A10
    ctx->r2 = ADD32(ctx->r2, 0X7A10);
    // 0x8007E6E8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007E6EC: addu        $v1, $v1, $v0
    gpr jr_addend_8007E6F4 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8007E6F0: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8007E6F4: jr          $v0
    // 0x8007E6F8: nop

    switch (jr_addend_8007E6F4 >> 2) {
        case 0: goto L_8007EC3C; break;
        case 1: goto L_8007E6FC; break;
        case 2: goto L_8007E794; break;
        case 3: goto L_8007EAF8; break;
        case 4: goto L_8007E924; break;
        case 5: goto L_8007EB44; break;
        case 6: goto L_8007EBDC; break;
        default: switch_error(__func__, 0x8007E6F4, 0x80047A10);
    }
    // 0x8007E6F8: nop

L_8007E6FC:
    // 0x8007E6FC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007E700: jal         0x80053D74
    // 0x8007E704: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_0;
    // 0x8007E704: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
    // 0x8007E708: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E70C: lwc1        $f2, 0x7A2C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A2C);
    // 0x8007E710: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007E714: nop

    // 0x8007E718: bc1f        L_8007E748
    if (!c1cs) {
        // 0x8007E71C: addiu       $v0, $zero, 0x40
        ctx->r2 = ADD32(0, 0X40);
            goto L_8007E748;
    }
    // 0x8007E71C: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x8007E720: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E724: lwc1        $f0, 0x7A30($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A30);
    // 0x8007E728: lhu         $v1, 0x82($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X82);
    // 0x8007E72C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8007E730: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8007E734: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007E738: andi        $v1, $v1, 0x7FFF
    ctx->r3 = ctx->r3 & 0X7FFF;
    // 0x8007E73C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007E740: j           L_8007EC70
    // 0x8007E744: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
        goto L_8007EC70;
    // 0x8007E744: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
L_8007E748:
    // 0x8007E748: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x8007E74C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007E750: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8007E754: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8007E758: addiu       $a1, $s1, 0x30
    ctx->r5 = ADD32(ctx->r17, 0X30);
    // 0x8007E75C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007E760: lw          $a2, 0x90($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X90);
    // 0x8007E764: jal         0x80053F50
    // 0x8007E768: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    func_80053F50(rdram, ctx);
        goto after_1;
    // 0x8007E768: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    after_1:
    // 0x8007E76C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E770: lwc1        $f0, 0x7A34($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A34);
    // 0x8007E774: lhu         $v1, 0x82($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X82);
    // 0x8007E778: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x8007E77C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007E780: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007E784: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x8007E788: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
    // 0x8007E78C: j           L_8007EC70
    // 0x8007E790: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
        goto L_8007EC70;
    // 0x8007E790: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
L_8007E794:
    // 0x8007E794: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007E798: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007E79C: lui         $a2, 0x3FD9
    ctx->r6 = S32(0X3FD9 << 16);
    // 0x8007E7A0: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x8007E7A4: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x8007E7A8: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007E7AC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007E7B0: jal         0x80053CA4
    // 0x8007E7B4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_2;
    // 0x8007E7B4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_2:
    // 0x8007E7B8: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007E7BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E7C0: lwc1        $f2, 0x7A38($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A38);
    // 0x8007E7C4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007E7C8: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x8007E7CC: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8007E7D0: nop

    // 0x8007E7D4: bc1f        L_8007E7E0
    if (!c1cs) {
        // 0x8007E7D8: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_8007E7E0;
    }
    // 0x8007E7D8: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007E7DC: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
L_8007E7E0:
    // 0x8007E7E0: lwc1        $f0, 0x9C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007E7E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E7E8: lwc1        $f2, 0x7A3C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A3C);
    // 0x8007E7EC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007E7F0: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8007E7F4: nop

    // 0x8007E7F8: bc1f        L_8007E804
    if (!c1cs) {
        // 0x8007E7FC: swc1        $f0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
            goto L_8007E804;
    }
    // 0x8007E7FC: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x8007E800: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
L_8007E804:
    // 0x8007E804: lwc1        $f0, 0x4C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X4C);
    // 0x8007E808: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x8007E80C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8007E810: nop

    // 0x8007E814: bc1fl       L_8007E81C
    if (!c1cs) {
        // 0x8007E818: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8007E81C;
    }
    goto skip_0;
    // 0x8007E818: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_0:
L_8007E81C:
    // 0x8007E81C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E820: ldc1        $f2, 0x7A40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A40);
    // 0x8007E824: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007E828: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8007E82C: nop

    // 0x8007E830: bc1f        L_8007EC70
    if (!c1cs) {
        // 0x8007E834: addiu       $a0, $s1, 0x40
        ctx->r4 = ADD32(ctx->r17, 0X40);
            goto L_8007EC70;
    }
    // 0x8007E834: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x8007E838: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8007E83C: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007E840: addiu       $v1, $v0, 0xC
    ctx->r3 = ADD32(ctx->r2, 0XC);
    // 0x8007E844: lwc1        $f0, 0xC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0XC);
    // 0x8007E848: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8007E84C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007E850: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8007E854: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8007E858: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x8007E85C: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8007E860: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x8007E864: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x8007E868: swc1        $f6, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f6.u32l;
    // 0x8007E86C: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x8007E870: lwc1        $f2, 0x30($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X30);
    // 0x8007E874: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007E878: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x8007E87C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007E880: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x8007E884: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007E888: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8007E88C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8007E890: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8007E894: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8007E898: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8007E89C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007E8A0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8007E8A4: nop

    // 0x8007E8A8: bc1f        L_8007EC70
    if (!c1cs) {
        // 0x8007E8AC: nop
    
            goto L_8007EC70;
    }
    // 0x8007E8AC: nop

    // 0x8007E8B0: jal         0x80013C20
    // 0x8007E8B4: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8007E8B4: nop

    after_3:
    // 0x8007E8B8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007E8BC: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8007E8C0: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8007E8C4: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007E8C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E8CC: ldc1        $f2, 0x7A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A48);
    // 0x8007E8D0: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007E8D4: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8007E8D8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8007E8DC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007E8E0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007E8E4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007E8E8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007E8EC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007E8F0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8007E8F4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007E8F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E8FC: ldc1        $f2, 0x7A50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A50);
    // 0x8007E900: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8007E904: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007E908: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8007E90C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8007E910: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x8007E914: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x8007E918: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007E91C: j           L_8007EC70
    // 0x8007E920: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8007EC70;
    // 0x8007E920: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8007E924:
    // 0x8007E924: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8007E928: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8007E92C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E930: lwc1        $f0, 0x7A58($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A58);
    // 0x8007E934: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x8007E938: bne         $v0, $zero, L_8007E948
    if (ctx->r2 != 0) {
        // 0x8007E93C: addiu       $a1, $v1, -0x6C40
        ctx->r5 = ADD32(ctx->r3, -0X6C40);
            goto L_8007E948;
    }
    // 0x8007E93C: addiu       $a1, $v1, -0x6C40
    ctx->r5 = ADD32(ctx->r3, -0X6C40);
    // 0x8007E940: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E944: lwc1        $f0, 0x7A5C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A5C);
L_8007E948:
    // 0x8007E948: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007E94C: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007E950: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x8007E954: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007E958: jal         0x80053CA4
    // 0x8007E95C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_4;
    // 0x8007E95C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_4:
    // 0x8007E960: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8007E964: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E968: ldc1        $f2, 0x7A60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A60);
    // 0x8007E96C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007E970: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007E974: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8007E978: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E97C: ldc1        $f2, 0x7A68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A68);
    // 0x8007E980: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007E984: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007E988: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8007E98C: andi        $v0, $v1, 0xF
    ctx->r2 = ctx->r3 & 0XF;
    // 0x8007E990: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007E994: bne         $v0, $zero, L_8007EA4C
    if (ctx->r2 != 0) {
        // 0x8007E998: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_8007EA4C;
    }
    // 0x8007E998: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007E99C: slti        $v0, $v1, 0x40
    ctx->r2 = SIGNED(ctx->r3) < 0X40 ? 1 : 0;
    // 0x8007E9A0: beq         $v0, $zero, L_8007EA4C
    if (ctx->r2 == 0) {
        // 0x8007E9A4: addiu       $a0, $zero, 0xA8
        ctx->r4 = ADD32(0, 0XA8);
            goto L_8007EA4C;
    }
    // 0x8007E9A4: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8007E9A8: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8007E9AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E9B0: lwc1        $f30, 0x7A70($at)
    ctx->f30.u32l = MEM_W(ctx->r1, 0X7A70);
    // 0x8007E9B4: sub.s       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f30.fl;
    // 0x8007E9B8: jal         0x800A1014
    // 0x8007E9BC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8007E9BC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    after_5:
    // 0x8007E9C0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007E9C4: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x8007E9C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E9CC: lwc1        $f28, 0x7A74($at)
    ctx->f28.u32l = MEM_W(ctx->r1, 0X7A74);
    // 0x8007E9D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E9D4: lwc1        $f20, 0x7A78($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X7A78);
    // 0x8007E9D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E9DC: lwc1        $f22, 0x7A7C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X7A7C);
    // 0x8007E9E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007E9E4: lwc1        $f24, 0x7A80($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X7A80);
    // 0x8007E9E8: mfc1        $a2, $f26
    ctx->r6 = (int32_t)ctx->f26.u32l;
    // 0x8007E9EC: mfc1        $a3, $f28
    ctx->r7 = (int32_t)ctx->f28.u32l;
    // 0x8007E9F0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007E9F4: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8007E9F8: swc1        $f22, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f22.u32l;
    // 0x8007E9FC: jal         0x8007ECB4
    // 0x8007EA00: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    func_8007ECB4(rdram, ctx);
        goto after_6;
    // 0x8007EA00: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    after_6:
    // 0x8007EA04: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8007EA08: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EA0C: lwc1        $f2, 0x7A84($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A84);
    // 0x8007EA10: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007EA14: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    // 0x8007EA18: jal         0x800A1014
    // 0x8007EA1C: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8007EA1C: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    after_7:
    // 0x8007EA20: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007EA24: mfc1        $a2, $f26
    ctx->r6 = (int32_t)ctx->f26.u32l;
    // 0x8007EA28: mfc1        $a3, $f28
    ctx->r7 = (int32_t)ctx->f28.u32l;
    // 0x8007EA2C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8007EA30: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8007EA34: swc1        $f22, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f22.u32l;
    // 0x8007EA38: jal         0x8007ECB4
    // 0x8007EA3C: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    func_8007ECB4(rdram, ctx);
        goto after_8;
    // 0x8007EA3C: swc1        $f24, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f24.u32l;
    after_8:
    // 0x8007EA40: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8007EA44: sub.s       $f0, $f0, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f30.fl;
    // 0x8007EA48: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_8007EA4C:
    // 0x8007EA4C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8007EA50: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007EA54: bgtz        $v0, L_8007EAAC
    if (SIGNED(ctx->r2) > 0) {
        // 0x8007EA58: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8007EAAC;
    }
    // 0x8007EA58: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8007EA5C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EA60: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007EA64: lui         $a2, 0x40A0
    ctx->r6 = S32(0X40A0 << 16);
    // 0x8007EA68: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x8007EA6C: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007EA70: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007EA74: jal         0x80053CA4
    // 0x8007EA78: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_9;
    // 0x8007EA78: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_9:
    // 0x8007EA7C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EA80: lwc1        $f0, 0x7A88($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A88);
    // 0x8007EA84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EA88: lwc1        $f2, 0x7A8C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7A8C);
    // 0x8007EA8C: lhu         $v1, 0x82($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X82);
    // 0x8007EA90: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007EA94: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8007EA98: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x8007EA9C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8007EAA0: swc1        $f2, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f2.u32l;
    // 0x8007EAA4: j           L_8007EC70
    // 0x8007EAA8: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
        goto L_8007EC70;
    // 0x8007EAA8: sh          $v1, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r3;
L_8007EAAC:
    // 0x8007EAAC: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x8007EAB0: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8007EAB4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007EAB8: jal         0x800863F4
    // 0x8007EABC: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    func_800863F4(rdram, ctx);
        goto after_10;
    // 0x8007EABC: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    after_10:
    // 0x8007EAC0: bnel        $v0, $zero, L_8007EADC
    if (ctx->r2 != 0) {
        // 0x8007EAC4: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_8007EADC;
    }
    goto skip_1;
    // 0x8007EAC4: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_1:
    // 0x8007EAC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007EACC: jal         0x800863F4
    // 0x8007EAD0: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    func_800863F4(rdram, ctx);
        goto after_11;
    // 0x8007EAD0: addiu       $a1, $sp, 0x2C
    ctx->r5 = ADD32(ctx->r29, 0X2C);
    after_11:
    // 0x8007EAD4: beql        $v0, $zero, L_8007EADC
    if (ctx->r2 == 0) {
        // 0x8007EAD8: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_8007EADC;
    }
    goto skip_2;
    // 0x8007EAD8: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_2:
L_8007EADC:
    // 0x8007EADC: beq         $s2, $zero, L_8007EC70
    if (ctx->r18 == 0) {
        // 0x8007EAE0: nop
    
            goto L_8007EC70;
    }
    // 0x8007EAE0: nop

    // 0x8007EAE4: lhu         $v0, 0x82($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X82);
    // 0x8007EAE8: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8007EAEC: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8007EAF0: j           L_8007EC70
    // 0x8007EAF4: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
        goto L_8007EC70;
    // 0x8007EAF4: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
L_8007EAF8:
    // 0x8007EAF8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EAFC: addiu       $a3, $sp, 0x48
    ctx->r7 = ADD32(ctx->r29, 0X48);
    // 0x8007EB00: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x8007EB04: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x8007EB08: lw          $a1, 0x90($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X90);
    // 0x8007EB0C: addiu       $v0, $sp, 0x4C
    ctx->r2 = ADD32(ctx->r29, 0X4C);
    // 0x8007EB10: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007EB14: jal         0x80053CA4
    // 0x8007EB18: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_12;
    // 0x8007EB18: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_12:
    // 0x8007EB1C: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007EB20: lwc1        $f0, 0x94($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X94);
    // 0x8007EB24: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007EB28: nop

    // 0x8007EB2C: bc1f        L_8007EB38
    if (!c1cs) {
        // 0x8007EB30: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007EB38;
    }
    // 0x8007EB30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007EB34: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007EB38:
    // 0x8007EB38: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8007EB3C: j           L_8007EC70
    // 0x8007EB40: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
        goto L_8007EC70;
    // 0x8007EB40: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
L_8007EB44:
    // 0x8007EB44: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EB48: addiu       $a1, $zero, 0x9
    ctx->r5 = ADD32(0, 0X9);
    // 0x8007EB4C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x8007EB50: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007EB54: addiu       $a3, $a3, 0x2DE0
    ctx->r7 = ADD32(ctx->r7, 0X2DE0);
    // 0x8007EB58: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8007EB5C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8007EB60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EB64: lwc1        $f0, 0x7A90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A90);
    // 0x8007EB68: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007EB6C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8007EB70: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8007EB74: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8007EB78: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007EB7C: jal         0x8008C480
    // 0x8007EB80: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    func_8008C480(rdram, ctx);
        goto after_13;
    // 0x8007EB80: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    after_13:
    // 0x8007EB84: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EB88: addiu       $a1, $zero, 0x11
    ctx->r5 = ADD32(0, 0X11);
    // 0x8007EB8C: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8007EB90: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8007EB94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EB98: lwc1        $f0, 0x7A94($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7A94);
    // 0x8007EB9C: addiu       $a3, $a3, 0x2DF8
    ctx->r7 = ADD32(ctx->r7, 0X2DF8);
    // 0x8007EBA0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x8007EBA4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8007EBA8: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8007EBAC: jal         0x8008C480
    // 0x8007EBB0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_14;
    // 0x8007EBB0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_14:
    // 0x8007EBB4: jal         0x800A1014
    // 0x8007EBB8: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x8007EBB8: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_15:
    // 0x8007EBBC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007EBC0: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    // 0x8007EBC4: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x8007EBC8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8007EBCC: jal         0x8008BDA8
    // 0x8007EBD0: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    func_8008BDA8(rdram, ctx);
        goto after_16;
    // 0x8007EBD0: addiu       $a3, $s1, 0x40
    ctx->r7 = ADD32(ctx->r17, 0X40);
    after_16:
    // 0x8007EBD4: j           L_8007EC6C
    // 0x8007EBD8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_8007EC6C;
    // 0x8007EBD8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_8007EBDC:
    // 0x8007EBDC: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8007EBE0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007EBE4: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8007EBE8: slti        $v0, $v0, 0x97
    ctx->r2 = SIGNED(ctx->r2) < 0X97 ? 1 : 0;
    // 0x8007EBEC: bne         $v0, $zero, L_8007EC84
    if (ctx->r2 != 0) {
        // 0x8007EBF0: nop
    
            goto L_8007EC84;
    }
    // 0x8007EBF0: nop

    // 0x8007EBF4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EBF8: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x8007EBFC: jal         0x80053B6C
    // 0x8007EC00: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_17;
    // 0x8007EC00: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_17:
    // 0x8007EC04: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007EC08: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x8007EC0C: lhu         $a1, 0x80($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X80);
    // 0x8007EC10: jal         0x80053AEC
    // 0x8007EC14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_18;
    // 0x8007EC14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_18:
    // 0x8007EC18: beq         $s1, $zero, L_8007EC84
    if (ctx->r17 == 0) {
        // 0x8007EC1C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007EC84;
    }
    // 0x8007EC1C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007EC20: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8007EC24: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007EC28: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007EC2C: jalr        $v0
    // 0x8007EC30: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_19;
    // 0x8007EC30: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_19:
    // 0x8007EC34: j           L_8007EC84
    // 0x8007EC38: nop

        goto L_8007EC84;
    // 0x8007EC38: nop

L_8007EC3C:
    // 0x8007EC3C: jal         0x80086AF8
    // 0x8007EC40: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_20;
    // 0x8007EC40: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_20:
    // 0x8007EC44: bne         $v0, $zero, L_8007EC6C
    if (ctx->r2 != 0) {
        // 0x8007EC48: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007EC6C;
    }
    // 0x8007EC48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007EC4C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8007EC50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007EC54: ldc1        $f2, 0x7A98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7A98);
    // 0x8007EC58: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007EC5C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8007EC60: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007EC64: j           L_8007EC70
    // 0x8007EC68: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_8007EC70;
    // 0x8007EC68: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8007EC6C:
    // 0x8007EC6C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007EC70:
    // 0x8007EC70: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007EC74: jal         0x80052C28
    // 0x8007EC78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_21;
    // 0x8007EC78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_21:
    // 0x8007EC7C: jal         0x800540F8
    // 0x8007EC80: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_22;
    // 0x8007EC80: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_22:
L_8007EC84:
    // 0x8007EC84: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x8007EC88: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x8007EC8C: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x8007EC90: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x8007EC94: ldc1        $f30, 0x88($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X88);
    // 0x8007EC98: ldc1        $f28, 0x80($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X80);
    // 0x8007EC9C: ldc1        $f26, 0x78($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X78);
    // 0x8007ECA0: ldc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X70);
    // 0x8007ECA4: ldc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X68);
    // 0x8007ECA8: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x8007ECAC: jr          $ra
    // 0x8007ECB0: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x8007ECB0: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
