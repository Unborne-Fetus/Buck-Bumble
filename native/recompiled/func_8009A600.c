#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009A600(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009A600: addiu       $sp, $sp, -0xB0
    ctx->r29 = ADD32(ctx->r29, -0XB0);
    // 0x8009A604: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A608: lwc1        $f0, -0x6654($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6654);
    // 0x8009A60C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A610: lwc1        $f2, -0x6650($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6650);
    // 0x8009A614: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x8009A618: sw          $ra, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r31;
    // 0x8009A61C: sw          $s4, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r20;
    // 0x8009A620: sw          $s3, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r19;
    // 0x8009A624: sw          $s2, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r18;
    // 0x8009A628: sw          $s1, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r17;
    // 0x8009A62C: sw          $s0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r16;
    // 0x8009A630: sdc1        $f20, 0xA8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XA8, ctx->r29);
    // 0x8009A634: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8009A638: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009A63C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009A640: addiu       $v0, $sp, 0x30
    ctx->r2 = ADD32(ctx->r29, 0X30);
    // 0x8009A644: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x8009A648: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8009A64C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A650: lwc1        $f0, -0x664C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X664C);
    // 0x8009A654: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x8009A658: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8009A65C: addiu       $v0, $sp, 0x3C
    ctx->r2 = ADD32(ctx->r29, 0X3C);
    // 0x8009A660: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x8009A664: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x8009A668: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8009A66C: lh          $v0, 0xA0($s4)
    ctx->r2 = MEM_H(ctx->r20, 0XA0);
    // 0x8009A670: lhu         $v1, 0xA0($s4)
    ctx->r3 = MEM_HU(ctx->r20, 0XA0);
    // 0x8009A674: beq         $v0, $zero, L_8009B14C
    if (ctx->r2 == 0) {
        // 0x8009A678: addiu       $v0, $v1, -0x1
        ctx->r2 = ADD32(ctx->r3, -0X1);
            goto L_8009B14C;
    }
    // 0x8009A678: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8009A67C: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8009A680: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A684: ldc1        $f0, -0x6648($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6648);
    // 0x8009A688: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8009A68C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8009A690: lwc1        $f0, 0x9C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X9C);
    // 0x8009A694: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A698: ldc1        $f4, -0x6640($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6640);
    // 0x8009A69C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009A6A0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009A6A4: sh          $v0, 0xA0($s4)
    MEM_H(0XA0, ctx->r20) = ctx->r2;
    // 0x8009A6A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009A6AC: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x8009A6B0: c.le.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d <= ctx->f4.d;
    // 0x8009A6B4: nop

    // 0x8009A6B8: bc1f        L_8009A6CC
    if (!c1cs) {
        // 0x8009A6BC: swc1        $f0, 0x9C($s4)
        MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
            goto L_8009A6CC;
    }
    // 0x8009A6BC: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
    // 0x8009A6C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A6C4: lwc1        $f0, -0x6638($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6638);
    // 0x8009A6C8: swc1        $f0, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->f0.u32l;
L_8009A6CC:
    // 0x8009A6CC: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x8009A6D0: sltiu       $v0, $v1, 0xE
    ctx->r2 = ctx->r3 < 0XE ? 1 : 0;
    // 0x8009A6D4: beq         $v0, $zero, L_8009B138
    if (ctx->r2 == 0) {
        // 0x8009A6D8: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8009B138;
    }
    // 0x8009A6D8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009A6DC: addiu       $v0, $v0, -0x6630
    ctx->r2 = ADD32(ctx->r2, -0X6630);
    // 0x8009A6E0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009A6E4: addu        $v1, $v1, $v0
    gpr jr_addend_8009A6EC = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009A6E8: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8009A6EC: jr          $v0
    // 0x8009A6F0: nop

    switch (jr_addend_8009A6EC >> 2) {
        case 0: goto L_8009A6F4; break;
        case 1: goto L_8009A700; break;
        case 2: goto L_8009A740; break;
        case 3: goto L_8009A8D4; break;
        case 4: goto L_8009ADF0; break;
        case 5: goto L_8009A9BC; break;
        case 6: goto L_8009AB24; break;
        case 7: goto L_8009AB80; break;
        case 8: goto L_8009AD78; break;
        case 9: goto L_8009AE98; break;
        case 10: goto L_8009B0E0; break;
        case 11: goto L_8009AA98; break;
        case 12: goto L_8009B138; break;
        case 13: goto L_8009A85C; break;
        default: switch_error(__func__, 0x8009A6EC, 0x800499D0);
    }
    // 0x8009A6F0: nop

L_8009A6F4:
    // 0x8009A6F4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009A6F8: j           L_8009B138
    // 0x8009A6FC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009A6FC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009A700:
    // 0x8009A700: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009A704: jal         0x80053D74
    // 0x8009A708: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_0;
    // 0x8009A708: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
    // 0x8009A70C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A710: lwc1        $f2, -0x65F8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X65F8);
    // 0x8009A714: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009A718: nop

    // 0x8009A71C: bc1f        L_8009A738
    if (!c1cs) {
        // 0x8009A720: addiu       $v0, $zero, 0xB4
        ctx->r2 = ADD32(0, 0XB4);
            goto L_8009A738;
    }
    // 0x8009A720: addiu       $v0, $zero, 0xB4
    ctx->r2 = ADD32(0, 0XB4);
    // 0x8009A724: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A728: lwc1        $f0, -0x65F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X65F4);
    // 0x8009A72C: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009A730: j           L_8009AA04
    // 0x8009A734: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8009AA04;
    // 0x8009A734: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8009A738:
    // 0x8009A738: j           L_8009ADC8
    // 0x8009A73C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8009ADC8;
    // 0x8009A73C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8009A740:
    // 0x8009A740: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009A744: lw          $v0, 0x60($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X60);
    // 0x8009A748: lw          $s0, 0x90($s4)
    ctx->r16 = MEM_W(ctx->r20, 0X90);
    // 0x8009A74C: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x8009A750: addiu       $a1, $s4, 0x30
    ctx->r5 = ADD32(ctx->r20, 0X30);
    // 0x8009A754: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009A758: lw          $a2, 0x90($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X90);
    // 0x8009A75C: jal         0x80053F50
    // 0x8009A760: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_1;
    // 0x8009A760: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_1:
    // 0x8009A764: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009A768: bne         $a0, $zero, L_8009A784
    if (ctx->r4 != 0) {
        // 0x8009A76C: sw          $a0, 0x90($s4)
        MEM_W(0X90, ctx->r20) = ctx->r4;
            goto L_8009A784;
    }
    // 0x8009A76C: sw          $a0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r4;
    // 0x8009A770: bnel        $s0, $zero, L_8009A820
    if (ctx->r16 != 0) {
        // 0x8009A774: sw          $s0, 0x90($s4)
        MEM_W(0X90, ctx->r20) = ctx->r16;
            goto L_8009A820;
    }
    goto skip_0;
    // 0x8009A774: sw          $s0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r16;
    skip_0:
    // 0x8009A778: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8009A77C: j           L_8009B138
    // 0x8009A780: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009A780: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009A784:
    // 0x8009A784: addiu       $v0, $a0, 0xC
    ctx->r2 = ADD32(ctx->r4, 0XC);
    // 0x8009A788: addiu       $v1, $s4, 0x40
    ctx->r3 = ADD32(ctx->r20, 0X40);
    // 0x8009A78C: lwc1        $f6, 0xC($a0)
    ctx->f6.u32l = MEM_W(ctx->r4, 0XC);
    // 0x8009A790: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x8009A794: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009A798: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8009A79C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8009A7A0: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009A7A4: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8009A7A8: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8009A7AC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009A7B0: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x8009A7B4: swc1        $f4, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f4.u32l;
    // 0x8009A7B8: swc1        $f2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f2.u32l;
    // 0x8009A7BC: lw          $t0, 0x48($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X48);
    // 0x8009A7C0: lw          $t1, 0x4C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X4C);
    // 0x8009A7C4: lw          $t2, 0x50($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X50);
    // 0x8009A7C8: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x8009A7CC: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8009A7D0: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x8009A7D4: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8009A7D8: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8009A7DC: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8009A7E0: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8009A7E4: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009A7E8: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x8009A7EC: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x8009A7F0: nop

    // 0x8009A7F4: bc1t        L_8009A804
    if (c1cs) {
        // 0x8009A7F8: nop
    
            goto L_8009A804;
    }
    // 0x8009A7F8: nop

    // 0x8009A7FC: jal         0x800295A0
    // 0x8009A800: nop

    func_800295A0(rdram, ctx);
        goto after_2;
    // 0x8009A800: nop

    after_2:
L_8009A804:
    // 0x8009A804: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A808: ldc1        $f2, -0x65F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65F0);
    // 0x8009A80C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009A810: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8009A814: nop

    // 0x8009A818: bc1t        L_8009ADC8
    if (c1cs) {
        // 0x8009A81C: addiu       $v0, $zero, 0xD
        ctx->r2 = ADD32(0, 0XD);
            goto L_8009ADC8;
    }
    // 0x8009A81C: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
L_8009A820:
    // 0x8009A820: lw          $v1, 0x90($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X90);
    // 0x8009A824: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A828: lwc1        $f0, -0x65E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X65E8);
    // 0x8009A82C: lbu         $v0, 0x6($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X6);
    // 0x8009A830: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A834: lwc1        $f2, -0x65E4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X65E4);
    // 0x8009A838: ori         $v0, $v0, 0x80
    ctx->r2 = ctx->r2 | 0X80;
    // 0x8009A83C: sb          $v0, 0x6($v1)
    MEM_B(0X6, ctx->r3) = ctx->r2;
    // 0x8009A840: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009A844: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009A848: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009A84C: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
    // 0x8009A850: swc1        $f2, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f2.u32l;
    // 0x8009A854: j           L_8009B138
    // 0x8009A858: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009A858: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009A85C:
    // 0x8009A85C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009A860: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009A864: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x8009A868: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009A86C: lui         $a2, 0x3FC0
    ctx->r6 = S32(0X3FC0 << 16);
    // 0x8009A870: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009A874: jal         0x80053CA4
    // 0x8009A878: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_3;
    // 0x8009A878: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_3:
    // 0x8009A87C: lwc1        $f0, 0x8C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x8009A880: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x8009A884: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009A888: nop

    // 0x8009A88C: bc1fl       L_8009A894
    if (!c1cs) {
        // 0x8009A890: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8009A894;
    }
    goto skip_1;
    // 0x8009A890: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_1:
L_8009A894:
    // 0x8009A894: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A898: ldc1        $f2, -0x65E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65E0);
    // 0x8009A89C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009A8A0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009A8A4: nop

    // 0x8009A8A8: bc1f        L_8009B138
    if (!c1cs) {
        // 0x8009A8AC: nop
    
            goto L_8009B138;
    }
    // 0x8009A8AC: nop

    // 0x8009A8B0: lwc1        $f2, 0x88($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X88);
    // 0x8009A8B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A8B8: lwc1        $f0, -0x65D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X65D8);
    // 0x8009A8BC: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009A8C0: nop

    // 0x8009A8C4: bc1f        L_8009B138
    if (!c1cs) {
        // 0x8009A8C8: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_8009B138;
    }
    // 0x8009A8C8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8009A8CC: j           L_8009ADE8
    // 0x8009A8D0: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
        goto L_8009ADE8;
    // 0x8009A8D0: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
L_8009A8D4:
    // 0x8009A8D4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009A8D8: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009A8DC: lui         $a2, 0x3FA6
    ctx->r6 = S32(0X3FA6 << 16);
    // 0x8009A8E0: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8009A8E4: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x8009A8E8: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009A8EC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009A8F0: jal         0x80053CA4
    // 0x8009A8F4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_4;
    // 0x8009A8F4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_4:
    // 0x8009A8F8: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009A8FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A900: lwc1        $f0, -0x65D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X65D4);
    // 0x8009A904: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8009A908: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009A90C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
    // 0x8009A910: bgez        $v1, L_8009B138
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8009A914: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_8009B138;
    }
    // 0x8009A914: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009A918: lwc1        $f0, 0x8C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x8009A91C: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x8009A920: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009A924: nop

    // 0x8009A928: bc1fl       L_8009A930
    if (!c1cs) {
        // 0x8009A92C: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8009A930;
    }
    goto skip_2;
    // 0x8009A92C: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_2:
L_8009A930:
    // 0x8009A930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A934: ldc1        $f2, -0x65D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65D0);
    // 0x8009A938: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009A93C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009A940: nop

    // 0x8009A944: bc1f        L_8009B138
    if (!c1cs) {
        // 0x8009A948: nop
    
            goto L_8009B138;
    }
    // 0x8009A948: nop

    // 0x8009A94C: jal         0x80013C20
    // 0x8009A950: nop

    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x8009A950: nop

    after_5:
    // 0x8009A954: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009A958: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8009A95C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8009A960: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009A964: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A968: ldc1        $f2, -0x65C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65C8);
    // 0x8009A96C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009A970: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x8009A974: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8009A978: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8009A97C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009A980: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009A984: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009A988: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8009A98C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8009A990: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8009A994: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A998: ldc1        $f2, -0x65C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65C0);
    // 0x8009A99C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009A9A0: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009A9A4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009A9A8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8009A9AC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
    // 0x8009A9B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009A9B4: j           L_8009B138
    // 0x8009A9B8: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
        goto L_8009B138;
    // 0x8009A9B8: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_8009A9BC:
    // 0x8009A9BC: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8009A9C0: addiu       $s0, $s4, 0x10
    ctx->r16 = ADD32(ctx->r20, 0X10);
    // 0x8009A9C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009A9C8: jal         0x800863F4
    // 0x8009A9CC: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    func_800863F4(rdram, ctx);
        goto after_6;
    // 0x8009A9CC: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    after_6:
    // 0x8009A9D0: bnel        $v0, $zero, L_8009A9EC
    if (ctx->r2 != 0) {
        // 0x8009A9D4: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_8009A9EC;
    }
    goto skip_3;
    // 0x8009A9D4: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_3:
    // 0x8009A9D8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009A9DC: jal         0x800863F4
    // 0x8009A9E0: addiu       $a1, $sp, 0x3C
    ctx->r5 = ADD32(ctx->r29, 0X3C);
    func_800863F4(rdram, ctx);
        goto after_7;
    // 0x8009A9E0: addiu       $a1, $sp, 0x3C
    ctx->r5 = ADD32(ctx->r29, 0X3C);
    after_7:
    // 0x8009A9E4: beql        $v0, $zero, L_8009A9EC
    if (ctx->r2 == 0) {
        // 0x8009A9E8: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_8009A9EC;
    }
    goto skip_4;
    // 0x8009A9E8: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_4:
L_8009A9EC:
    // 0x8009A9EC: beq         $s1, $zero, L_8009AA10
    if (ctx->r17 == 0) {
        // 0x8009A9F0: addiu       $v0, $zero, 0x64
        ctx->r2 = ADD32(0, 0X64);
            goto L_8009AA10;
    }
    // 0x8009A9F0: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8009A9F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009A9F8: lwc1        $f0, -0x65B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X65B8);
    // 0x8009A9FC: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AA00: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8009AA04:
    // 0x8009AA04: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
    // 0x8009AA08: j           L_8009B138
    // 0x8009AA0C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
        goto L_8009B138;
    // 0x8009AA0C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_8009AA10:
    // 0x8009AA10: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AA14: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009AA18: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x8009AA1C: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009AA20: lui         $a2, 0x3FC0
    ctx->r6 = S32(0X3FC0 << 16);
    // 0x8009AA24: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009AA28: jal         0x80053CA4
    // 0x8009AA2C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_8;
    // 0x8009AA2C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_8:
    // 0x8009AA30: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8009AA34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AA38: ldc1        $f2, -0x65B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65B0);
    // 0x8009AA3C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009AA40: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8009AA44: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AA48: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009AA4C: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AA50: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009AA54: blez        $v0, L_8009AA90
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009AA58: swc1        $f0, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
            goto L_8009AA90;
    }
    // 0x8009AA58: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
    // 0x8009AA5C: lwc1        $f0, 0x8C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x8009AA60: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x8009AA64: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009AA68: nop

    // 0x8009AA6C: bc1fl       L_8009AA74
    if (!c1cs) {
        // 0x8009AA70: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8009AA74;
    }
    goto skip_5;
    // 0x8009AA70: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_5:
L_8009AA74:
    // 0x8009AA74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AA78: ldc1        $f2, -0x65A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65A8);
    // 0x8009AA7C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009AA80: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009AA84: nop

    // 0x8009AA88: bc1f        L_8009B138
    if (!c1cs) {
        // 0x8009AA8C: nop
    
            goto L_8009B138;
    }
    // 0x8009AA8C: nop

L_8009AA90:
    // 0x8009AA90: j           L_8009ADE4
    // 0x8009AA94: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_8009ADE4;
    // 0x8009AA94: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_8009AA98:
    // 0x8009AA98: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AA9C: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009AAA0: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x8009AAA4: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009AAA8: lui         $a2, 0x3FF3
    ctx->r6 = S32(0X3FF3 << 16);
    // 0x8009AAAC: ori         $a2, $a2, 0x3333
    ctx->r6 = ctx->r6 | 0X3333;
    // 0x8009AAB0: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009AAB4: jal         0x80053CA4
    // 0x8009AAB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_9;
    // 0x8009AAB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x8009AABC: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x8009AAC0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AAC4: ldc1        $f2, -0x65A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X65A0);
    // 0x8009AAC8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009AACC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8009AAD0: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AAD4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009AAD8: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AADC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009AAE0: blez        $v0, L_8009AB1C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009AAE4: swc1        $f0, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
            goto L_8009AB1C;
    }
    // 0x8009AAE4: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
    // 0x8009AAE8: lwc1        $f0, 0x8C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X8C);
    // 0x8009AAEC: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x8009AAF0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009AAF4: nop

    // 0x8009AAF8: bc1fl       L_8009AB00
    if (!c1cs) {
        // 0x8009AAFC: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8009AB00;
    }
    goto skip_6;
    // 0x8009AAFC: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_6:
L_8009AB00:
    // 0x8009AB00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AB04: ldc1        $f2, -0x6598($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6598);
    // 0x8009AB08: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009AB0C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009AB10: nop

    // 0x8009AB14: bc1f        L_8009B138
    if (!c1cs) {
        // 0x8009AB18: nop
    
            goto L_8009B138;
    }
    // 0x8009AB18: nop

L_8009AB1C:
    // 0x8009AB1C: j           L_8009ADE4
    // 0x8009AB20: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_8009ADE4;
    // 0x8009AB20: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_8009AB24:
    // 0x8009AB24: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AB28: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009AB2C: addiu       $a1, $a1, -0x6C34
    ctx->r5 = ADD32(ctx->r5, -0X6C34);
    // 0x8009AB30: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009AB34: lui         $a2, 0x3E99
    ctx->r6 = S32(0X3E99 << 16);
    // 0x8009AB38: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x8009AB3C: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009AB40: jal         0x80053CA4
    // 0x8009AB44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_10;
    // 0x8009AB44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
    // 0x8009AB48: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009AB4C: lw          $v1, 0x98($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X98);
    // 0x8009AB50: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AB54: lwc1        $f0, -0x6590($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6590);
    // 0x8009AB58: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8009AB5C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
    // 0x8009AB60: sw          $v1, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r3;
    // 0x8009AB64: lw          $v0, 0x51B8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X51B8);
    // 0x8009AB68: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x8009AB6C: slt         $v1, $v1, $v0
    ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8009AB70: bne         $v1, $zero, L_8009B138
    if (ctx->r3 != 0) {
        // 0x8009AB74: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_8009B138;
    }
    // 0x8009AB74: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8009AB78: j           L_8009ADE8
    // 0x8009AB7C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
        goto L_8009ADE8;
    // 0x8009AB7C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
L_8009AB80:
    // 0x8009AB80: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AB84: lui         $s3, 0x800F
    ctx->r19 = S32(0X800F << 16);
    // 0x8009AB88: addiu       $s0, $s3, -0x6C34
    ctx->r16 = ADD32(ctx->r19, -0X6C34);
    // 0x8009AB8C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8009AB90: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009AB94: lui         $a2, 0x3E05
    ctx->r6 = S32(0X3E05 << 16);
    // 0x8009AB98: ori         $a2, $a2, 0x1EB8
    ctx->r6 = ctx->r6 | 0X1EB8;
    // 0x8009AB9C: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009ABA0: jal         0x80053CA4
    // 0x8009ABA4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_11;
    // 0x8009ABA4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_11:
    // 0x8009ABA8: lw          $v1, 0x98($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X98);
    // 0x8009ABAC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009ABB0: bne         $v1, $v0, L_8009AD24
    if (ctx->r3 != ctx->r2) {
        // 0x8009ABB4: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_8009AD24;
    }
    // 0x8009ABB4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009ABB8: addiu       $s1, $sp, 0x48
    ctx->r17 = ADD32(ctx->r29, 0X48);
    // 0x8009ABBC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8009ABC0: addiu       $s2, $sp, 0x58
    ctx->r18 = ADD32(ctx->r29, 0X58);
    // 0x8009ABC4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8009ABC8: addiu       $a3, $sp, 0x68
    ctx->r7 = ADD32(ctx->r29, 0X68);
    // 0x8009ABCC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009ABD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ABD4: lwc1        $f0, -0x658C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X658C);
    // 0x8009ABD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ABDC: lwc1        $f2, -0x6588($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6588);
    // 0x8009ABE0: addiu       $v0, $v0, 0x51D0
    ctx->r2 = ADD32(ctx->r2, 0X51D0);
    // 0x8009ABE4: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x8009ABE8: sw          $zero, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = 0;
    // 0x8009ABEC: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x8009ABF0: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x8009ABF4: sw          $zero, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = 0;
    // 0x8009ABF8: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x8009ABFC: sw          $zero, 0x68($sp)
    MEM_W(0X68, ctx->r29) = 0;
    // 0x8009AC00: swc1        $f0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->f0.u32l;
    // 0x8009AC04: swc1        $f2, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->f2.u32l;
    // 0x8009AC08: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009AC0C: lw          $v1, 0x98($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X98);
    // 0x8009AC10: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AC14: lwc1        $f0, -0x6584($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6584);
    // 0x8009AC18: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8009AC1C: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x8009AC20: sra         $v1, $v1, 1
    ctx->r3 = S32(SIGNED(ctx->r3) >> 1);
    // 0x8009AC24: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x8009AC28: jal         0x800534B0
    // 0x8009AC2C: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    func_800534B0(rdram, ctx);
        goto after_12;
    // 0x8009AC2C: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    after_12:
    // 0x8009AC30: jal         0x800A1014
    // 0x8009AC34: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x8009AC34: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_13:
    // 0x8009AC38: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009AC3C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8009AC40: lui         $a1, 0x3F66
    ctx->r5 = S32(0X3F66 << 16);
    // 0x8009AC44: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8009AC48: jal         0x80089408
    // 0x8009AC4C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    func_80089408(rdram, ctx);
        goto after_14;
    // 0x8009AC4C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    after_14:
    // 0x8009AC50: lwc1        $f6, -0x6C34($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, -0X6C34);
    // 0x8009AC54: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x8009AC58: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8009AC5C: mul.s       $f8, $f6, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x8009AC60: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x8009AC64: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8009AC68: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009AC6C: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8009AC70: mul.s       $f10, $f4, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8009AC74: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8009AC78: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009AC7C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009AC80: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8009AC84: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x8009AC88: swc1        $f6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f6.u32l;
    // 0x8009AC8C: add.s       $f12, $f8, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x8009AC90: swc1        $f4, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->f4.u32l;
    // 0x8009AC94: sqrt.s      $f20, $f12
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f20.fl = sqrtf(ctx->f12.fl);
    // 0x8009AC98: c.eq.s      $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f20.fl == ctx->f20.fl;
    // 0x8009AC9C: nop

    // 0x8009ACA0: bc1t        L_8009ACB4
    if (c1cs) {
        // 0x8009ACA4: swc1        $f2, 0x80($sp)
        MEM_W(0X80, ctx->r29) = ctx->f2.u32l;
            goto L_8009ACB4;
    }
    // 0x8009ACA4: swc1        $f2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->f2.u32l;
    // 0x8009ACA8: jal         0x800295A0
    // 0x8009ACAC: nop

    func_800295A0(rdram, ctx);
        goto after_15;
    // 0x8009ACAC: nop

    after_15:
    // 0x8009ACB0: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
L_8009ACB4:
    // 0x8009ACB4: jal         0x800A1014
    // 0x8009ACB8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8009ACB8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_16:
    // 0x8009ACBC: jal         0x80013C20
    // 0x8009ACC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_17;
    // 0x8009ACC0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_17:
    // 0x8009ACC4: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8009ACC8: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8009ACCC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009ACD0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009ACD4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009ACD8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009ACDC: srl         $a2, $t0, 4
    ctx->r6 = S32(U32(ctx->r8) >> 4);
    // 0x8009ACE0: sll         $v1, $a2, 1
    ctx->r3 = S32(ctx->r6 << 1);
    // 0x8009ACE4: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8009ACE8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8009ACEC: addu        $v1, $v1, $a2
    ctx->r3 = ADD32(ctx->r3, ctx->r6);
    // 0x8009ACF0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8009ACF4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009ACF8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009ACFC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8009AD00: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8009AD04: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x8009AD08: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AD0C: lwc1        $f2, -0x6580($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6580);
    // 0x8009AD10: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8009AD14: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8009AD18: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x8009AD1C: jal         0x8009B404
    // 0x8009AD20: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_8009B404(rdram, ctx);
        goto after_18;
    // 0x8009AD20: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_18:
L_8009AD24:
    // 0x8009AD24: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AD28: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8009AD2C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009AD30: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AD34: lw          $v1, 0x51D8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X51D8);
    // 0x8009AD38: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8009AD3C: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8009AD40: bne         $v0, $zero, L_8009B138
    if (ctx->r2 != 0) {
        // 0x8009AD44: nop
    
            goto L_8009B138;
    }
    // 0x8009AD44: nop

    // 0x8009AD48: jal         0x80013C20
    // 0x8009AD4C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
    func_80013C20(rdram, ctx);
        goto after_19;
    // 0x8009AD4C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
    after_19:
    // 0x8009AD50: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x8009AD54: sltiu       $v0, $v0, 0x5
    ctx->r2 = ctx->r2 < 0X5 ? 1 : 0;
    // 0x8009AD58: bne         $v0, $zero, L_8009B138
    if (ctx->r2 != 0) {
        // 0x8009AD5C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8009B138;
    }
    // 0x8009AD5C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009AD60: lw          $v0, 0x51B8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X51B8);
    // 0x8009AD64: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x8009AD68: sw          $v1, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r3;
    // 0x8009AD6C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009AD70: j           L_8009B138
    // 0x8009AD74: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009AD74: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
L_8009AD78:
    // 0x8009AD78: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AD7C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009AD80: bgez        $v0, L_8009B138
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8009AD84: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_8009B138;
    }
    // 0x8009AD84: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AD88: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AD8C: jal         0x80053D74
    // 0x8009AD90: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_20;
    // 0x8009AD90: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_20:
    // 0x8009AD94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AD98: lwc1        $f2, -0x657C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X657C);
    // 0x8009AD9C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009ADA0: nop

    // 0x8009ADA4: bc1f        L_8009ADE0
    if (!c1cs) {
        // 0x8009ADA8: addiu       $v0, $zero, 0x78
        ctx->r2 = ADD32(0, 0X78);
            goto L_8009ADE0;
    }
    // 0x8009ADA8: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x8009ADAC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ADB0: lwc1        $f0, -0x6578($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6578);
    // 0x8009ADB4: lw          $v1, 0x90($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X90);
    // 0x8009ADB8: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009ADBC: bne         $v1, $zero, L_8009ADD4
    if (ctx->r3 != 0) {
        // 0x8009ADC0: swc1        $f0, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
            goto L_8009ADD4;
    }
    // 0x8009ADC0: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
    // 0x8009ADC4: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
L_8009ADC8:
    // 0x8009ADC8: sw          $zero, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = 0;
    // 0x8009ADCC: j           L_8009B138
    // 0x8009ADD0: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009ADD0: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009ADD4:
    // 0x8009ADD4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009ADD8: j           L_8009B138
    // 0x8009ADDC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009ADDC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009ADE0:
    // 0x8009ADE0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8009ADE4:
    // 0x8009ADE4: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
L_8009ADE8:
    // 0x8009ADE8: j           L_8009B138
    // 0x8009ADEC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_8009B138;
    // 0x8009ADEC: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009ADF0:
    // 0x8009ADF0: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009ADF4: addiu       $a3, $sp, 0x88
    ctx->r7 = ADD32(ctx->r29, 0X88);
    // 0x8009ADF8: lui         $a2, 0x3E4C
    ctx->r6 = S32(0X3E4C << 16);
    // 0x8009ADFC: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x8009AE00: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x8009AE04: addiu       $v0, $sp, 0x8C
    ctx->r2 = ADD32(ctx->r29, 0X8C);
    // 0x8009AE08: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009AE0C: jal         0x80053CA4
    // 0x8009AE10: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_21;
    // 0x8009AE10: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_21:
    // 0x8009AE14: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AE18: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8009AE1C: andi        $v1, $v0, 0x7F
    ctx->r3 = ctx->r2 & 0X7F;
    // 0x8009AE20: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009AE24: bne         $v1, $zero, L_8009AE50
    if (ctx->r3 != 0) {
        // 0x8009AE28: sw          $v0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->r2;
            goto L_8009AE50;
    }
    // 0x8009AE28: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AE2C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AE30: jal         0x80053D74
    // 0x8009AE34: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_22;
    // 0x8009AE34: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_22:
    // 0x8009AE38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AE3C: lwc1        $f2, -0x6574($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6574);
    // 0x8009AE40: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009AE44: nop

    // 0x8009AE48: bc1tl       L_8009AE50
    if (c1cs) {
        // 0x8009AE4C: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8009AE50;
    }
    goto skip_7;
    // 0x8009AE4C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_7:
L_8009AE50:
    // 0x8009AE50: beq         $s0, $zero, L_8009AE70
    if (ctx->r16 == 0) {
        // 0x8009AE54: addiu       $v0, $zero, 0x78
        ctx->r2 = ADD32(0, 0X78);
            goto L_8009AE70;
    }
    // 0x8009AE54: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x8009AE58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AE5C: lwc1        $f0, -0x6570($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6570);
    // 0x8009AE60: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009AE64: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8009AE68: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
    // 0x8009AE6C: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_8009AE70:
    // 0x8009AE70: lwc1        $f2, 0x88($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X88);
    // 0x8009AE74: lwc1        $f0, 0x94($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X94);
    // 0x8009AE78: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009AE7C: nop

    // 0x8009AE80: bc1f        L_8009AE8C
    if (!c1cs) {
        // 0x8009AE84: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009AE8C;
    }
    // 0x8009AE84: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009AE88: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_8009AE8C:
    // 0x8009AE8C: lwc1        $f0, 0x88($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X88);
    // 0x8009AE90: j           L_8009B138
    // 0x8009AE94: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
        goto L_8009B138;
    // 0x8009AE94: swc1        $f0, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->f0.u32l;
L_8009AE98:
    // 0x8009AE98: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AE9C: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x8009AEA0: bne         $v0, $zero, L_8009AEC8
    if (ctx->r2 != 0) {
        // 0x8009AEA4: sw          $zero, 0x5C($s4)
        MEM_W(0X5C, ctx->r20) = 0;
            goto L_8009AEC8;
    }
    // 0x8009AEA4: sw          $zero, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = 0;
    // 0x8009AEA8: jal         0x800A1014
    // 0x8009AEAC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_23;
    // 0x8009AEAC: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_23:
    // 0x8009AEB0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009AEB4: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x8009AEB8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8009AEBC: addiu       $a2, $zero, 0x64
    ctx->r6 = ADD32(0, 0X64);
    // 0x8009AEC0: jal         0x8008BDA8
    // 0x8009AEC4: addiu       $a3, $s4, 0x40
    ctx->r7 = ADD32(ctx->r20, 0X40);
    func_8008BDA8(rdram, ctx);
        goto after_24;
    // 0x8009AEC4: addiu       $a3, $s4, 0x40
    ctx->r7 = ADD32(ctx->r20, 0X40);
    after_24:
L_8009AEC8:
    // 0x8009AEC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AECC: lwc1        $f0, -0x656C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X656C);
    // 0x8009AED0: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009AED4: bne         $v0, $zero, L_8009B010
    if (ctx->r2 != 0) {
        // 0x8009AED8: swc1        $f0, 0x6C($s4)
        MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
            goto L_8009B010;
    }
    // 0x8009AED8: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    // 0x8009AEDC: jal         0x800A1014
    // 0x8009AEE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_25;
    // 0x8009AEE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_25:
    // 0x8009AEE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009AEE8: addiu       $s2, $s4, 0x40
    ctx->r18 = ADD32(ctx->r20, 0X40);
    // 0x8009AEEC: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8009AEF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009AEF4: lwc1        $f20, -0x6568($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6568);
    // 0x8009AEF8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8009AEFC: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009AF00: addiu       $s3, $zero, 0x10
    ctx->r19 = ADD32(0, 0X10);
    // 0x8009AF04: jal         0x80088B88
    // 0x8009AF08: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80088B88(rdram, ctx);
        goto after_26;
    // 0x8009AF08: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_26:
    // 0x8009AF0C: jal         0x800A1014
    // 0x8009AF10: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x8009AF10: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_27:
    // 0x8009AF14: jal         0x80013C20
    // 0x8009AF18: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_28;
    // 0x8009AF18: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_28:
    // 0x8009AF1C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009AF20: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009AF24: lui         $s1, 0x8888
    ctx->r17 = S32(0X8888 << 16);
    // 0x8009AF28: ori         $s1, $s1, 0x8889
    ctx->r17 = ctx->r17 | 0X8889;
    // 0x8009AF2C: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009AF30: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8009AF34: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009AF38: addiu       $v1, $zero, 0x17
    ctx->r3 = ADD32(0, 0X17);
    // 0x8009AF3C: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8009AF40: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009AF44: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x8009AF48: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8009AF4C: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8009AF50: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009AF54: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009AF58: jal         0x80088B88
    // 0x8009AF5C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_29;
    // 0x8009AF5C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_29:
    // 0x8009AF60: jal         0x800A1014
    // 0x8009AF64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_30;
    // 0x8009AF64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_30:
    // 0x8009AF68: jal         0x80013C20
    // 0x8009AF6C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_31;
    // 0x8009AF6C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_31:
    // 0x8009AF70: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009AF74: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009AF78: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009AF7C: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009AF80: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8009AF84: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x8009AF88: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009AF8C: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x8009AF90: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8009AF94: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8009AF98: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009AF9C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009AFA0: jal         0x80088B88
    // 0x8009AFA4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_32;
    // 0x8009AFA4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_32:
    // 0x8009AFA8: jal         0x800A1014
    // 0x8009AFAC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_33;
    // 0x8009AFAC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_33:
    // 0x8009AFB0: jal         0x80013C20
    // 0x8009AFB4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_34;
    // 0x8009AFB4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_34:
    // 0x8009AFB8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009AFBC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009AFC0: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009AFC4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8009AFC8: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009AFCC: addiu       $v1, $zero, 0x13
    ctx->r3 = ADD32(0, 0X13);
    // 0x8009AFD0: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8009AFD4: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009AFD8: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x8009AFDC: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8009AFE0: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8009AFE4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009AFE8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009AFEC: jal         0x80088B88
    // 0x8009AFF0: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_35;
    // 0x8009AFF0: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_35:
    // 0x8009AFF4: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009AFF8: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x8009AFFC: jal         0x8005326C
    // 0x8009B000: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_36;
    // 0x8009B000: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_36:
    // 0x8009B004: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B008: lwc1        $f0, -0x6564($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6564);
    // 0x8009B00C: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
L_8009B010:
    // 0x8009B010: lw          $v0, 0x98($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X98);
    // 0x8009B014: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8009B018: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009B01C: sw          $v0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r2;
    // 0x8009B020: lw          $v1, 0x5178($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X5178);
    // 0x8009B024: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8009B028: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8009B02C: bne         $v0, $zero, L_8009B138
    if (ctx->r2 != 0) {
        // 0x8009B030: nop
    
            goto L_8009B138;
    }
    // 0x8009B030: nop

    // 0x8009B034: jal         0x800A1014
    // 0x8009B038: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_37;
    // 0x8009B038: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_37:
    // 0x8009B03C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B040: addiu       $s1, $s4, 0x40
    ctx->r17 = ADD32(ctx->r20, 0X40);
    // 0x8009B044: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8009B048: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B04C: lwc1        $f20, -0x6560($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6560);
    // 0x8009B050: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8009B054: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009B058: addiu       $v0, $zero, 0x13
    ctx->r2 = ADD32(0, 0X13);
    // 0x8009B05C: jal         0x80088B88
    // 0x8009B060: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80088B88(rdram, ctx);
        goto after_38;
    // 0x8009B060: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_38:
    // 0x8009B064: jal         0x800A1014
    // 0x8009B068: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_39;
    // 0x8009B068: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_39:
    // 0x8009B06C: jal         0x80013C20
    // 0x8009B070: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_40;
    // 0x8009B070: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_40:
    // 0x8009B074: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009B078: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009B07C: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8009B080: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8009B084: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8009B088: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8009B08C: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8009B090: addiu       $v1, $zero, 0x17
    ctx->r3 = ADD32(0, 0X17);
    // 0x8009B094: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8009B098: mfhi        $t0
    ctx->r8 = hi;
    // 0x8009B09C: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x8009B0A0: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x8009B0A4: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8009B0A8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8009B0AC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009B0B0: jal         0x80088B88
    // 0x8009B0B4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_41;
    // 0x8009B0B4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_41:
    // 0x8009B0B8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x8009B0BC: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8009B0C0: jal         0x8005326C
    // 0x8009B0C4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_42;
    // 0x8009B0C4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_42:
    // 0x8009B0C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B0CC: lwc1        $f0, -0x655C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X655C);
    // 0x8009B0D0: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8009B0D4: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
    // 0x8009B0D8: j           L_8009B138
    // 0x8009B0DC: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
        goto L_8009B138;
    // 0x8009B0DC: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
L_8009B0E0:
    // 0x8009B0E0: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x8009B0E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B0E8: ldc1        $f2, -0x6558($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6558);
    // 0x8009B0EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009B0F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009B0F4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8009B0F8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009B0FC: jal         0x800A1014
    // 0x8009B100: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_43;
    // 0x8009B100: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
    after_43:
    // 0x8009B104: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B108: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x8009B10C: jal         0x8008DAC4
    // 0x8009B110: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    func_8008DAC4(rdram, ctx);
        goto after_44;
    // 0x8009B110: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    after_44:
    // 0x8009B114: beq         $s4, $zero, L_8009B14C
    if (ctx->r20 == 0) {
        // 0x8009B118: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009B14C;
    }
    // 0x8009B118: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009B11C: lw          $v0, 0x88($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X88);
    // 0x8009B120: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009B124: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009B128: jalr        $v0
    // 0x8009B12C: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_45;
    // 0x8009B12C: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    after_45:
    // 0x8009B130: j           L_8009B14C
    // 0x8009B134: nop

        goto L_8009B14C;
    // 0x8009B134: nop

L_8009B138:
    // 0x8009B138: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8009B13C: jal         0x80052C28
    // 0x8009B140: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_46;
    // 0x8009B140: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_46:
    // 0x8009B144: jal         0x800540F8
    // 0x8009B148: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_800540F8(rdram, ctx);
        goto after_47;
    // 0x8009B148: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_47:
L_8009B14C:
    // 0x8009B14C: lw          $ra, 0xA4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XA4);
    // 0x8009B150: lw          $s4, 0xA0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XA0);
    // 0x8009B154: lw          $s3, 0x9C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X9C);
    // 0x8009B158: lw          $s2, 0x98($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X98);
    // 0x8009B15C: lw          $s1, 0x94($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X94);
    // 0x8009B160: lw          $s0, 0x90($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X90);
    // 0x8009B164: ldc1        $f20, 0xA8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XA8);
    // 0x8009B168: jr          $ra
    // 0x8009B16C: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
    return;
    // 0x8009B16C: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
;}
