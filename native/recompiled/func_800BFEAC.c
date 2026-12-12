#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BFEAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BFEAC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BFEB0: lw          $v0, 0x440($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X440);
    // 0x800BFEB4: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x800BFEB8: sw          $s2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r18;
    // 0x800BFEBC: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x800BFEC0: sw          $s1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r17;
    // 0x800BFEC4: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
    // 0x800BFEC8: sdc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X88, ctx->r29);
    // 0x800BFECC: sdc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X80, ctx->r29);
    // 0x800BFED0: sdc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X78, ctx->r29);
    // 0x800BFED4: sdc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X70, ctx->r29);
    // 0x800BFED8: sdc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X68, ctx->r29);
    // 0x800BFEDC: bne         $v0, $zero, L_800BFF0C
    if (ctx->r2 != 0) {
        // 0x800BFEE0: addu        $s2, $a0, $zero
        ctx->r18 = ADD32(ctx->r4, 0);
            goto L_800BFF0C;
    }
    // 0x800BFEE0: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800BFEE4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BFEE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFEEC: lwc1        $f0, -0x4B94($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4B94);
    // 0x800BFEF0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BFEF4: sw          $v0, 0x440($v1)
    MEM_W(0X440, ctx->r3) = ctx->r2;
    // 0x800BFEF8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BFEFC: swc1        $f2, 0x7ED0($v0)
    MEM_W(0X7ED0, ctx->r2) = ctx->f2.u32l;
    // 0x800BFF00: addiu       $v0, $v0, 0x7ED0
    ctx->r2 = ADD32(ctx->r2, 0X7ED0);
    // 0x800BFF04: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800BFF08: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_800BFF0C:
    // 0x800BFF0C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BFF10: lw          $v0, 0x444($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X444);
    // 0x800BFF14: bne         $v0, $zero, L_800BFF40
    if (ctx->r2 != 0) {
        // 0x800BFF18: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BFF40;
    }
    // 0x800BFF18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BFF1C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BFF20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFF24: lwc1        $f0, -0x4B90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4B90);
    // 0x800BFF28: sw          $v0, 0x444($v1)
    MEM_W(0X444, ctx->r3) = ctx->r2;
    // 0x800BFF2C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BFF30: swc1        $f2, 0x7EE0($v0)
    MEM_W(0X7EE0, ctx->r2) = ctx->f2.u32l;
    // 0x800BFF34: addiu       $v0, $v0, 0x7EE0
    ctx->r2 = ADD32(ctx->r2, 0X7EE0);
    // 0x800BFF38: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800BFF3C: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_800BFF40:
    // 0x800BFF40: lw          $v0, 0xA8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA8);
    // 0x800BFF44: beq         $v0, $zero, L_800BFF50
    if (ctx->r2 == 0) {
        // 0x800BFF48: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800BFF50;
    }
    // 0x800BFF48: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BFF4C: sw          $v0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->r2;
L_800BFF50:
    // 0x800BFF50: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800BFF54: sltiu       $v0, $v1, 0xC
    ctx->r2 = ctx->r3 < 0XC ? 1 : 0;
    // 0x800BFF58: beq         $v0, $zero, L_800C0E34
    if (ctx->r2 == 0) {
        // 0x800BFF5C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800C0E34;
    }
    // 0x800BFF5C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BFF60: addiu       $v0, $v0, -0x4B88
    ctx->r2 = ADD32(ctx->r2, -0X4B88);
    // 0x800BFF64: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BFF68: addu        $v1, $v1, $v0
    gpr jr_addend_800BFF70 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BFF6C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BFF70: jr          $v0
    // 0x800BFF74: nop

    switch (jr_addend_800BFF70 >> 2) {
        case 0: goto L_800BFFA0; break;
        case 1: goto L_800C0138; break;
        case 2: goto L_800C0190; break;
        case 3: goto L_800C023C; break;
        case 4: goto L_800C0994; break;
        case 5: goto L_800C03C4; break;
        case 6: goto L_800C08AC; break;
        case 7: goto L_800C0B3C; break;
        case 8: goto L_800C0A44; break;
        case 9: goto L_800C0D4C; break;
        case 10: goto L_800BFF78; break;
        case 11: goto L_800C0DA8; break;
        default: switch_error(__func__, 0x800BFF70, 0x8004B478);
    }
    // 0x800BFF74: nop

L_800BFF78:
    // 0x800BFF78: lw          $v0, 0xA8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA8);
    // 0x800BFF7C: beq         $v0, $zero, L_800C0E48
    if (ctx->r2 == 0) {
        // 0x800BFF80: lui         $v0, 0x2001
        ctx->r2 = S32(0X2001 << 16);
            goto L_800C0E48;
    }
    // 0x800BFF80: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800BFF84: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800BFF88: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x800BFF8C: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800BFF90: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800BFF94: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BFF98: j           L_800C0E48
    // 0x800BFF9C: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C0E48;
    // 0x800BFF9C: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800BFFA0:
    // 0x800BFFA0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800BFFA4: jal         0x80053D74
    // 0x800BFFA8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_80053D74(rdram, ctx);
        goto after_0;
    // 0x800BFFA8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
    // 0x800BFFAC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFFB0: lwc1        $f2, -0x4B58($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4B58);
    // 0x800BFFB4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BFFB8: nop

    // 0x800BFFBC: bc1f        L_800C00E4
    if (!c1cs) {
        // 0x800BFFC0: addiu       $v0, $zero, 0x168
        ctx->r2 = ADD32(0, 0X168);
            goto L_800C00E4;
    }
    // 0x800BFFC0: addiu       $v0, $zero, 0x168
    ctx->r2 = ADD32(0, 0X168);
    // 0x800BFFC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFFC8: lwc1        $f0, -0x4B54($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4B54);
    // 0x800BFFCC: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800BFFD0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BFFD4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800BFFD8: lwc1        $f6, -0x6C28($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C28);
    // 0x800BFFDC: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800BFFE0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800BFFE4: addiu       $v1, $s2, 0x40
    ctx->r3 = ADD32(ctx->r18, 0X40);
    // 0x800BFFE8: mul.s       $f8, $f6, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x800BFFEC: addiu       $v0, $v0, -0x6C28
    ctx->r2 = ADD32(ctx->r2, -0X6C28);
    // 0x800BFFF0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BFFF4: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BFFF8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800BFFFC: mul.s       $f10, $f4, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800C0000: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C0004: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800C0008: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C000C: mul.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C0010: add.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f10.fl;
    // 0x800C0014: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800C0018: add.s       $f12, $f8, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x800C001C: swc1        $f4, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f4.u32l;
    // 0x800C0020: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800C0024: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800C0028: nop

    // 0x800C002C: bc1t        L_800C003C
    if (c1cs) {
        // 0x800C0030: swc1        $f2, 0x38($sp)
        MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
            goto L_800C003C;
    }
    // 0x800C0030: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800C0034: jal         0x800295A0
    // 0x800C0038: nop

    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x800C0038: nop

    after_1:
L_800C003C:
    // 0x800C003C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0040: lwc1        $f2, -0x4B50($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4B50);
    // 0x800C0044: lwc1        $f6, 0x30($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C0048: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C004C: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800C0050: lwc1        $f4, 0x34($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800C0054: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800C0058: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C005C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C0060: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x800C0064: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
    // 0x800C0068: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800C006C: lw          $v0, 0x60($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X60);
    // 0x800C0070: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0074: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800C0078: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x800C007C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C0080: lw          $a2, 0x90($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X90);
    // 0x800C0084: jal         0x80053F50
    // 0x800C0088: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_2;
    // 0x800C0088: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_2:
    // 0x800C008C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C0090: beq         $s0, $zero, L_800C0E10
    if (ctx->r16 == 0) {
        // 0x800C0094: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800C0E10;
    }
    // 0x800C0094: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0098: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x800C009C: jal         0x80053E30
    // 0x800C00A0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_80053E30(rdram, ctx);
        goto after_3;
    // 0x800C00A0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_3:
    // 0x800C00A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C00A8: ldc1        $f2, -0x4B48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4B48);
    // 0x800C00AC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C00B0: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C00B4: nop

    // 0x800C00B8: bc1f        L_800C00D8
    if (!c1cs) {
        // 0x800C00BC: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800C00D8;
    }
    // 0x800C00BC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C00C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C00C4: lwc1        $f0, -0x4B40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4B40);
    // 0x800C00C8: sw          $s0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r16;
    // 0x800C00CC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C00D0: j           L_800C00F8
    // 0x800C00D4: swc1        $f0, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f0.u32l;
        goto L_800C00F8;
    // 0x800C00D4: swc1        $f0, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f0.u32l;
L_800C00D8:
    // 0x800C00D8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800C00DC: j           L_800C00F8
    // 0x800C00E0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C00F8;
    // 0x800C00E0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C00E4:
    // 0x800C00E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C00E8: lwc1        $f0, -0x4B3C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4B3C);
    // 0x800C00EC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C00F0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C00F4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C00F8:
    // 0x800C00F8: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C00FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0100: ldc1        $f6, -0x4B38($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4B38);
    // 0x800C0104: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0108: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C010C: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0110: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0114: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C0118: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C011C: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0120: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C0124: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0128: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C012C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C0130: j           L_800C0A38
    // 0x800C0134: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
        goto L_800C0A38;
    // 0x800C0134: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
L_800C0138:
    // 0x800C0138: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C013C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C0140: bgtz        $v0, L_800C0150
    if (SIGNED(ctx->r2) > 0) {
        // 0x800C0144: sw          $v0, 0x98($s2)
        MEM_W(0X98, ctx->r18) = ctx->r2;
            goto L_800C0150;
    }
    // 0x800C0144: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C0148: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C014C: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C0150:
    // 0x800C0150: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0154: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0158: ldc1        $f6, -0x4B30($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4B30);
    // 0x800C015C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0160: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C0164: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0168: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C016C: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C0170: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0174: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0178: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C017C: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0180: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0184: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C0188: j           L_800C0A38
    // 0x800C018C: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
        goto L_800C0A38;
    // 0x800C018C: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
L_800C0190:
    // 0x800C0190: lw          $v0, 0x60($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X60);
    // 0x800C0194: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0198: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800C019C: addiu       $a1, $s2, 0x30
    ctx->r5 = ADD32(ctx->r18, 0X30);
    // 0x800C01A0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C01A4: lw          $a2, 0x90($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X90);
    // 0x800C01A8: jal         0x80053F50
    // 0x800C01AC: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_4;
    // 0x800C01AC: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_4:
    // 0x800C01B0: beq         $v0, $zero, L_800C0E10
    if (ctx->r2 == 0) {
        // 0x800C01B4: sw          $v0, 0x90($s2)
        MEM_W(0X90, ctx->r18) = ctx->r2;
            goto L_800C0E10;
    }
    // 0x800C01B4: sw          $v0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r2;
    // 0x800C01B8: lw          $v0, 0xA8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA8);
    // 0x800C01BC: bne         $v0, $zero, L_800C01F8
    if (ctx->r2 != 0) {
        // 0x800C01C0: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800C01F8;
    }
    // 0x800C01C0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C01C4: jal         0x80085DD0
    // 0x800C01C8: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_5;
    // 0x800C01C8: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    after_5:
    // 0x800C01CC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C01D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C01D4: ldc1        $f2, -0x4B28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4B28);
    // 0x800C01D8: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C01DC: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
    // 0x800C01E0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C01E4: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x800C01E8: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C01EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C01F0: j           L_800C0E48
    // 0x800C01F4: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
        goto L_800C0E48;
    // 0x800C01F4: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_800C01F8:
    // 0x800C01F8: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C01FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0200: ldc1        $f6, -0x4B20($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4B20);
    // 0x800C0204: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0208: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C020C: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0210: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0214: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C0218: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C021C: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0220: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C0224: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0228: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C022C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0230: lwc1        $f6, -0x4B18($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4B18);
    // 0x800C0234: j           L_800C0A2C
    // 0x800C0238: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
        goto L_800C0A2C;
    // 0x800C0238: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800C023C:
    // 0x800C023C: lw          $a1, 0x90($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X90);
    // 0x800C0240: beq         $a1, $zero, L_800C0AC4
    if (ctx->r5 == 0) {
        // 0x800C0244: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800C0AC4;
    }
    // 0x800C0244: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0248: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    // 0x800C024C: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x800C0250: lui         $a2, 0x3FCC
    ctx->r6 = S32(0X3FCC << 16);
    // 0x800C0254: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800C0258: addiu       $v0, $sp, 0x54
    ctx->r2 = ADD32(ctx->r29, 0X54);
    // 0x800C025C: jal         0x80053CA4
    // 0x800C0260: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_6;
    // 0x800C0260: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_6:
    // 0x800C0264: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C0268: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C026C: ldc1        $f2, -0x4B10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4B10);
    // 0x800C0270: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0274: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C0278: lwc1        $f4, 0x5C($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C027C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0280: ldc1        $f2, -0x4B08($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4B08);
    // 0x800C0284: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C0288: c.lt.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d < ctx->f4.d;
    // 0x800C028C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0290: bc1f        L_800C02AC
    if (!c1cs) {
        // 0x800C0294: swc1        $f0, 0x58($s2)
        MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
            goto L_800C02AC;
    }
    // 0x800C0294: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    // 0x800C0298: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C029C: ldc1        $f0, -0x4B00($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4B00);
    // 0x800C02A0: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
    // 0x800C02A4: j           L_800C02BC
    // 0x800C02A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
        goto L_800C02BC;
    // 0x800C02A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
L_800C02AC:
    // 0x800C02AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C02B0: lwc1        $f0, -0x4AF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4AF8);
    // 0x800C02B4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C02B8: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C02BC:
    // 0x800C02BC: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800C02C0: lw          $v0, 0x90($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X90);
    // 0x800C02C4: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C02C8: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x800C02CC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C02D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C02D4: ldc1        $f2, -0x4AF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AF0);
    // 0x800C02D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C02DC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C02E0: lwc1        $f4, 0x54($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X54);
    // 0x800C02E4: neg.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = -ctx->f4.fl;
    // 0x800C02E8: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x800C02EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C02F0: bc1t        L_800C02FC
    if (c1cs) {
        // 0x800C02F4: swc1        $f0, 0x50($s2)
        MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
            goto L_800C02FC;
    }
    // 0x800C02F4: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    // 0x800C02F8: mov.s       $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.fl = ctx->f2.fl;
L_800C02FC:
    // 0x800C02FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0300: ldc1        $f2, -0x4AE8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AE8);
    // 0x800C0304: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800C0308: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C030C: nop

    // 0x800C0310: bc1f        L_800C0384
    if (!c1cs) {
        // 0x800C0314: nop
    
            goto L_800C0384;
    }
    // 0x800C0314: nop

    // 0x800C0318: jal         0x80013C20
    // 0x800C031C: nop

    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x800C031C: nop

    after_7:
    // 0x800C0320: lui         $a0, 0x2492
    ctx->r4 = S32(0X2492 << 16);
    // 0x800C0324: ori         $a0, $a0, 0x4925
    ctx->r4 = ctx->r4 | 0X4925;
    // 0x800C0328: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C032C: multu       $v0, $a0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C0330: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0334: ldc1        $f2, -0x4AE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AE0);
    // 0x800C0338: mfhi        $a0
    ctx->r4 = hi;
    // 0x800C033C: subu        $v1, $v0, $a0
    ctx->r3 = SUB32(ctx->r2, ctx->r4);
    // 0x800C0340: srl         $v1, $v1, 1
    ctx->r3 = S32(U32(ctx->r3) >> 1);
    // 0x800C0344: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800C0348: srl         $a0, $a0, 2
    ctx->r4 = S32(U32(ctx->r4) >> 2);
    // 0x800C034C: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x800C0350: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C0354: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C0358: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C035C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C0360: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C0364: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C0368: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C036C: ldc1        $f2, -0x4AD8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AD8);
    // 0x800C0370: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C0374: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800C0378: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C037C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0380: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C0384:
    // 0x800C0384: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0388: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C038C: ldc1        $f6, -0x4AD0($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4AD0);
    // 0x800C0390: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0394: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C0398: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C039C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C03A0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C03A4: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C03A8: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C03AC: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C03B0: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C03B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C03B8: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C03BC: j           L_800C0A38
    // 0x800C03C0: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
        goto L_800C0A38;
    // 0x800C03C0: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
L_800C03C4:
    // 0x800C03C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C03C8: lwc1        $f0, -0x4AC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4AC8);
    // 0x800C03CC: lwc1        $f2, 0x30($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X30);
    // 0x800C03D0: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C03D4: addiu       $v0, $s2, 0x30
    ctx->r2 = ADD32(ctx->r18, 0X30);
    // 0x800C03D8: lwc1        $f6, 0x4($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C03DC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800C03E0: lwc1        $f8, 0x8($v0)
    ctx->f8.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C03E4: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x800C03E8: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800C03EC: swc1        $f6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f6.u32l;
    // 0x800C03F0: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x800C03F4: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C03F8: addiu       $v0, $s2, 0x40
    ctx->r2 = ADD32(ctx->r18, 0X40);
    // 0x800C03FC: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C0400: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C0404: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x800C0408: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C040C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800C0410: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x800C0414: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x800C0418: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800C041C: jal         0x80086AF8
    // 0x800C0420: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    func_80086AF8(rdram, ctx);
        goto after_8;
    // 0x800C0420: swc1        $f2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f2.u32l;
    after_8:
    // 0x800C0424: beq         $v0, $zero, L_800C0440
    if (ctx->r2 == 0) {
        // 0x800C0428: nop
    
            goto L_800C0440;
    }
    // 0x800C0428: nop

    // 0x800C042C: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C0430: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0434: ldc1        $f2, -0x4AC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AC0);
    // 0x800C0438: j           L_800C0450
    // 0x800C043C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
        goto L_800C0450;
    // 0x800C043C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800C0440:
    // 0x800C0440: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C0444: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0448: ldc1        $f2, -0x4AB8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AB8);
    // 0x800C044C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800C0450:
    // 0x800C0450: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C0454: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0458: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800C045C: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800C0460: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x800C0464: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0468: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C046C: addiu       $v0, $sp, 0x54
    ctx->r2 = ADD32(ctx->r29, 0X54);
    // 0x800C0470: jal         0x80053CA4
    // 0x800C0474: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_9;
    // 0x800C0474: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x800C0478: lwc1        $f12, 0x50($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800C047C: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C0480: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0484: ldc1        $f2, -0x4AB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4AB0);
    // 0x800C0488: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x800C048C: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0490: lwc1        $f0, 0x54($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X54);
    // 0x800C0494: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x800C0498: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C049C: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C04A0: bc1t        L_800C04B4
    if (c1cs) {
        // 0x800C04A4: nop
    
            goto L_800C04B4;
    }
    // 0x800C04A4: nop

    // 0x800C04A8: jal         0x800295A0
    // 0x800C04AC: nop

    func_800295A0(rdram, ctx);
        goto after_10;
    // 0x800C04AC: nop

    after_10:
    // 0x800C04B0: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800C04B4:
    // 0x800C04B4: lwc1        $f2, 0x58($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C04B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C04BC: ldc1        $f0, -0x4AA8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4AA8);
    // 0x800C04C0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C04C4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C04C8: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800C04CC: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x800C04D0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C04D4: lw          $v1, 0x98($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X98);
    // 0x800C04D8: add.d       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f22.d + ctx->f0.d;
    // 0x800C04DC: slti        $v0, $v1, 0xDC
    ctx->r2 = SIGNED(ctx->r3) < 0XDC ? 1 : 0;
    // 0x800C04E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C04E4: beq         $v0, $zero, L_800C0680
    if (ctx->r2 == 0) {
        // 0x800C04E8: swc1        $f0, 0x58($s2)
        MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
            goto L_800C0680;
    }
    // 0x800C04E8: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    // 0x800C04EC: andi        $v1, $v1, 0x1F
    ctx->r3 = ctx->r3 & 0X1F;
    // 0x800C04F0: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800C04F4: bne         $v1, $v0, L_800C0680
    if (ctx->r3 != ctx->r2) {
        // 0x800C04F8: nop
    
            goto L_800C0680;
    }
    // 0x800C04F8: nop

    // 0x800C04FC: jal         0x80013C20
    // 0x800C0500: nop

    func_80013C20(rdram, ctx);
        goto after_11;
    // 0x800C0500: nop

    after_11:
    // 0x800C0504: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0508: lui         $s0, 0xCCCC
    ctx->r16 = S32(0XCCCC << 16);
    // 0x800C050C: ori         $s0, $s0, 0xCCCD
    ctx->r16 = ctx->r16 | 0XCCCD;
    // 0x800C0510: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C0514: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C0518: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x800C051C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C0520: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C0524: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C0528: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C052C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0530: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x800C0534: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800C0538: jal         0x80013C20
    // 0x800C053C: nop

    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x800C053C: nop

    after_12:
    // 0x800C0540: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0544: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C0548: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C054C: srl         $a1, $t0, 4
    ctx->r5 = S32(U32(ctx->r8) >> 4);
    // 0x800C0550: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x800C0554: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800C0558: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C055C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C0560: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0564: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x800C0568: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x800C056C: jal         0x800A1014
    // 0x800C0570: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x800C0570: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_13:
    // 0x800C0574: jal         0x80013C20
    // 0x800C0578: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_14;
    // 0x800C0578: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_14:
    // 0x800C057C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0580: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C0584: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0588: ldc1        $f24, -0x4AA0($at)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r1, -0X4AA0);
    // 0x800C058C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C0590: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x800C0594: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C0598: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C059C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C05A0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C05A4: addiu       $v0, $v0, -0x7
    ctx->r2 = ADD32(ctx->r2, -0X7);
    // 0x800C05A8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C05AC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C05B0: mul.d       $f2, $f2, $f24
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f24.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f24.d);
    // 0x800C05B4: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C05B8: neg.s       $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f22.fl = -ctx->f22.fl;
    // 0x800C05BC: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x800C05C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C05C4: lwc1        $f28, -0x4A98($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X4A98);
    // 0x800C05C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C05CC: ldc1        $f0, -0x4A90($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4A90);
    // 0x800C05D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C05D4: lwc1        $f26, -0x4A88($at)
    ctx->f26.u32l = MEM_W(ctx->r1, -0X4A88);
    // 0x800C05D8: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x800C05DC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800C05E0: add.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f20.d + ctx->f0.d;
    // 0x800C05E4: swc1        $f28, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f28.u32l;
    // 0x800C05E8: swc1        $f26, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f26.u32l;
    // 0x800C05EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C05F0: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C05F4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C05F8: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C05FC: jal         0x800BDB00
    // 0x800C0600: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_800BDB00(rdram, ctx);
        goto after_15;
    // 0x800C0600: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_15:
    // 0x800C0604: jal         0x800A1014
    // 0x800C0608: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x800C0608: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_16:
    // 0x800C060C: jal         0x80013C20
    // 0x800C0610: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_17;
    // 0x800C0610: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_17:
    // 0x800C0614: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0618: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C061C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C0620: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x800C0624: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C0628: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C062C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C0630: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0634: addiu       $v1, $zero, 0x7
    ctx->r3 = ADD32(0, 0X7);
    // 0x800C0638: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800C063C: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x800C0640: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C0644: mul.d       $f2, $f2, $f24
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f24.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f24.d);
    // 0x800C0648: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x800C064C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0650: ldc1        $f0, -0x4A80($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4A80);
    // 0x800C0654: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C0658: swc1        $f28, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f28.u32l;
    // 0x800C065C: sub.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d - ctx->f20.d;
    // 0x800C0660: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x800C0664: swc1        $f26, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f26.u32l;
    // 0x800C0668: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C066C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C0670: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C0674: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0678: jal         0x800BDB00
    // 0x800C067C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_800BDB00(rdram, ctx);
        goto after_18;
    // 0x800C067C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_18:
L_800C0680:
    // 0x800C0680: lwc1        $f0, 0x50($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800C0684: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0688: ldc1        $f2, -0x4A78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A78);
    // 0x800C068C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0690: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C0694: nop

    // 0x800C0698: bc1f        L_800C06C8
    if (!c1cs) {
        // 0x800C069C: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800C06C8;
    }
    // 0x800C069C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C06A0: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C06A4: lwc1        $f2, -0x6C3C($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6C3C);
    // 0x800C06A8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C06AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C06B0: ldc1        $f2, -0x4A70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A70);
    // 0x800C06B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C06B8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C06BC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C06C0: j           L_800C0704
    // 0x800C06C4: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
        goto L_800C0704;
    // 0x800C06C4: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
L_800C06C8:
    // 0x800C06C8: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C06CC: lwc1        $f0, -0x6C3C($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C3C);
    // 0x800C06D0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C06D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C06D8: ldc1        $f0, -0x4A68($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4A68);
    // 0x800C06DC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C06E0: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C06E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C06E8: ldc1        $f4, -0x4A60($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4A60);
    // 0x800C06EC: lwc1        $f0, 0x98($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X98);
    // 0x800C06F0: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C06F4: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800C06F8: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x800C06FC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0700: swc1        $f2, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f2.u32l;
L_800C0704:
    // 0x800C0704: lwc1        $f0, 0x50($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C0708: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C070C: ldc1        $f2, -0x4A58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A58);
    // 0x800C0710: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0714: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x800C0718: nop

    // 0x800C071C: bc1f        L_800C0730
    if (!c1cs) {
        // 0x800C0720: nop
    
            goto L_800C0730;
    }
    // 0x800C0720: nop

    // 0x800C0724: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0728: lwc1        $f0, -0x4A50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4A50);
    // 0x800C072C: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
L_800C0730:
    // 0x800C0730: lwc1        $f0, 0x50($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C0734: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0738: ldc1        $f2, -0x4A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A48);
    // 0x800C073C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0740: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C0744: nop

    // 0x800C0748: bc1f        L_800C075C
    if (!c1cs) {
        // 0x800C074C: nop
    
            goto L_800C075C;
    }
    // 0x800C074C: nop

    // 0x800C0750: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0754: lwc1        $f0, -0x4A40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4A40);
    // 0x800C0758: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
L_800C075C:
    // 0x800C075C: lwc1        $f12, 0x50($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800C0760: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800C0764: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800C0768: nop

    // 0x800C076C: bc1t        L_800C077C
    if (c1cs) {
        // 0x800C0770: nop
    
            goto L_800C077C;
    }
    // 0x800C0770: nop

    // 0x800C0774: jal         0x800295A0
    // 0x800C0778: nop

    func_800295A0(rdram, ctx);
        goto after_19;
    // 0x800C0778: nop

    after_19:
L_800C077C:
    // 0x800C077C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0780: ldc1        $f2, -0x4A38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A38);
    // 0x800C0784: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0788: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C078C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0790: ldc1        $f2, -0x4A30($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A30);
    // 0x800C0794: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C0798: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C079C: ldc1        $f2, -0x4A28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A28);
    // 0x800C07A0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C07A4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800C07A8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C07AC: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x800C07B0: nop

    // 0x800C07B4: bc1f        L_800C07C8
    if (!c1cs) {
        // 0x800C07B8: nop
    
            goto L_800C07C8;
    }
    // 0x800C07B8: nop

    // 0x800C07BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C07C0: lwc1        $f0, -0x4A20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4A20);
    // 0x800C07C4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C07C8:
    // 0x800C07C8: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C07CC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C07D0: bgtz        $v0, L_800C07E8
    if (SIGNED(ctx->r2) > 0) {
        // 0x800C07D4: sw          $v0, 0x98($s2)
        MEM_W(0X98, ctx->r18) = ctx->r2;
            goto L_800C07E8;
    }
    // 0x800C07D4: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C07D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C07DC: lwc1        $f0, -0x4A1C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4A1C);
    // 0x800C07E0: j           L_800C0804
    // 0x800C07E4: nop

        goto L_800C0804;
    // 0x800C07E4: nop

L_800C07E8:
    // 0x800C07E8: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800C07EC: jal         0x80086AF8
    // 0x800C07F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80086AF8(rdram, ctx);
        goto after_20;
    // 0x800C07F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_20:
    // 0x800C07F4: beq         $v0, $zero, L_800C0824
    if (ctx->r2 == 0) {
        // 0x800C07F8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800C0824;
    }
    // 0x800C07F8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C07FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0800: lwc1        $f0, -0x4A18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4A18);
L_800C0804:
    // 0x800C0804: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0808: lwc1        $f2, -0x4A14($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4A14);
    // 0x800C080C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C0810: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x800C0814: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C0818: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800C081C: j           L_800C086C
    // 0x800C0820: swc1        $f2, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f2.u32l;
        goto L_800C086C;
    // 0x800C0820: swc1        $f2, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f2.u32l;
L_800C0824:
    // 0x800C0824: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C0828: jal         0x80086768
    // 0x800C082C: addiu       $a1, $a1, 0x7EE0
    ctx->r5 = ADD32(ctx->r5, 0X7EE0);
    func_80086768(rdram, ctx);
        goto after_21;
    // 0x800C082C: addiu       $a1, $a1, 0x7EE0
    ctx->r5 = ADD32(ctx->r5, 0X7EE0);
    after_21:
    // 0x800C0830: beq         $v0, $zero, L_800C086C
    if (ctx->r2 == 0) {
        // 0x800C0834: addiu       $v0, $zero, 0x14
        ctx->r2 = ADD32(0, 0X14);
            goto L_800C086C;
    }
    // 0x800C0834: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800C0838: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C083C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0840: ldc1        $f2, -0x4A10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4A10);
    // 0x800C0844: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0848: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C084C: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C0850: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0854: lwc1        $f2, -0x4A08($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4A08);
    // 0x800C0858: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800C085C: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C0860: swc1        $f2, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f2.u32l;
    // 0x800C0864: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0868: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C086C:
    // 0x800C086C: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0870: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0874: ldc1        $f6, -0x4A00($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X4A00);
    // 0x800C0878: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C087C: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C0880: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0884: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0888: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C088C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0890: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0894: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C0898: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C089C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C08A0: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C08A4: j           L_800C0A38
    // 0x800C08A8: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
        goto L_800C0A38;
    // 0x800C08A8: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
L_800C08AC:
    // 0x800C08AC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C08B0: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x800C08B4: lui         $a2, 0x3FE6
    ctx->r6 = S32(0X3FE6 << 16);
    // 0x800C08B8: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x800C08BC: lw          $a1, 0x90($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X90);
    // 0x800C08C0: addiu       $v0, $sp, 0x54
    ctx->r2 = ADD32(ctx->r29, 0X54);
    // 0x800C08C4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C08C8: jal         0x80053CA4
    // 0x800C08CC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_22;
    // 0x800C08CC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_22:
    // 0x800C08D0: lwc1        $f12, 0x50($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800C08D4: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C08D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C08DC: ldc1        $f2, -0x49F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X49F8);
    // 0x800C08E0: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x800C08E4: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x800C08E8: lwc1        $f0, 0x54($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X54);
    // 0x800C08EC: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x800C08F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C08F4: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C08F8: bc1t        L_800C090C
    if (c1cs) {
        // 0x800C08FC: nop
    
            goto L_800C090C;
    }
    // 0x800C08FC: nop

    // 0x800C0900: jal         0x800295A0
    // 0x800C0904: nop

    func_800295A0(rdram, ctx);
        goto after_23;
    // 0x800C0904: nop

    after_23:
    // 0x800C0908: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800C090C:
    // 0x800C090C: lwc1        $f2, 0x58($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C0910: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0914: ldc1        $f0, -0x49F0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X49F0);
    // 0x800C0918: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C091C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C0920: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800C0924: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x800C0928: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C092C: add.d       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f22.d + ctx->f0.d;
    // 0x800C0930: lw          $v0, 0x90($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X90);
    // 0x800C0934: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0938: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
    // 0x800C093C: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0940: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x800C0944: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C0948: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C094C: ldc1        $f2, -0x49E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X49E8);
    // 0x800C0950: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0954: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C0958: lwc1        $f2, 0x50($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C095C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0960: ldc1        $f4, -0x49E0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X49E0);
    // 0x800C0964: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0968: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800C096C: lw          $v1, 0x98($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X98);
    // 0x800C0970: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800C0974: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C0978: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800C097C: sw          $v1, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r3;
    // 0x800C0980: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0984: bne         $v1, $v0, L_800C0E34
    if (ctx->r3 != ctx->r2) {
        // 0x800C0988: swc1        $f0, 0x50($s2)
        MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
            goto L_800C0E34;
    }
    // 0x800C0988: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    // 0x800C098C: j           L_800C0ABC
    // 0x800C0990: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_800C0ABC;
    // 0x800C0990: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800C0994:
    // 0x800C0994: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0998: addiu       $a3, $sp, 0x50
    ctx->r7 = ADD32(ctx->r29, 0X50);
    // 0x800C099C: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x800C09A0: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800C09A4: lw          $a1, 0x90($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X90);
    // 0x800C09A8: addiu       $v0, $sp, 0x54
    ctx->r2 = ADD32(ctx->r29, 0X54);
    // 0x800C09AC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800C09B0: jal         0x80053CA4
    // 0x800C09B4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_24;
    // 0x800C09B4: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_24:
    // 0x800C09B8: lw          $v0, 0x90($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X90);
    // 0x800C09BC: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C09C0: lwc1        $f2, 0x10($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X10);
    // 0x800C09C4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C09C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C09CC: ldc1        $f2, -0x49D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X49D8);
    // 0x800C09D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C09D4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C09D8: lwc1        $f4, 0x50($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X50);
    // 0x800C09DC: lwc1        $f2, 0x94($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X94);
    // 0x800C09E0: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x800C09E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C09E8: bc1f        L_800C09F4
    if (!c1cs) {
        // 0x800C09EC: swc1        $f0, 0x50($s2)
        MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
            goto L_800C09F4;
    }
    // 0x800C09EC: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    // 0x800C09F0: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
L_800C09F4:
    // 0x800C09F4: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C09F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C09FC: ldc1        $f6, -0x49D0($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X49D0);
    // 0x800C0A00: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0A04: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x800C0A08: lwc1        $f2, 0xAC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0A0C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0A10: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C0A14: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0A18: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0A1C: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x800C0A20: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800C0A24: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0A28: lwc1        $f6, 0x50($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X50);
L_800C0A2C:
    // 0x800C0A2C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800C0A30: swc1        $f2, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f2.u32l;
    // 0x800C0A34: swc1        $f6, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f6.u32l;
L_800C0A38:
    // 0x800C0A38: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0A3C: j           L_800C0E34
    // 0x800C0A40: swc1        $f0, 0xB0($s2)
    MEM_W(0XB0, ctx->r18) = ctx->f0.u32l;
        goto L_800C0E34;
    // 0x800C0A40: swc1        $f0, 0xB0($s2)
    MEM_W(0XB0, ctx->r18) = ctx->f0.u32l;
L_800C0A44:
    // 0x800C0A44: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0A48: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C0A4C: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C0A50: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0A54: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0A58: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C0A5C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C0A60: nop

    // 0x800C0A64: bc1t        L_800C0A90
    if (c1cs) {
        // 0x800C0A68: sw          $v0, 0x98($s2)
        MEM_W(0X98, ctx->r18) = ctx->r2;
            goto L_800C0A90;
    }
    // 0x800C0A68: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C0A6C: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x800C0A70: beq         $v0, $zero, L_800C0A90
    if (ctx->r2 == 0) {
        // 0x800C0A74: addiu       $s0, $s2, 0x40
        ctx->r16 = ADD32(ctx->r18, 0X40);
            goto L_800C0A90;
    }
    // 0x800C0A74: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800C0A78: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C0A7C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C0A80: jal         0x80086768
    // 0x800C0A84: addiu       $a1, $a1, 0x7ED0
    ctx->r5 = ADD32(ctx->r5, 0X7ED0);
    func_80086768(rdram, ctx);
        goto after_25;
    // 0x800C0A84: addiu       $a1, $a1, 0x7ED0
    ctx->r5 = ADD32(ctx->r5, 0X7ED0);
    after_25:
    // 0x800C0A88: beq         $v0, $zero, L_800C0AD0
    if (ctx->r2 == 0) {
        // 0x800C0A8C: addiu       $v0, $s2, 0x9C
        ctx->r2 = ADD32(ctx->r18, 0X9C);
            goto L_800C0AD0;
    }
    // 0x800C0A8C: addiu       $v0, $s2, 0x9C
    ctx->r2 = ADD32(ctx->r18, 0X9C);
L_800C0A90:
    // 0x800C0A90: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800C0A94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0A98: lwc1        $f0, -0x49C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X49C8);
    // 0x800C0A9C: lw          $v1, 0x90($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X90);
    // 0x800C0AA0: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800C0AA4: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x800C0AA8: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800C0AAC: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800C0AB0: beq         $v1, $zero, L_800C0AC4
    if (ctx->r3 == 0) {
        // 0x800C0AB4: swc1        $f0, 0x94($s2)
        MEM_W(0X94, ctx->r18) = ctx->f0.u32l;
            goto L_800C0AC4;
    }
    // 0x800C0AB4: swc1        $f0, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->f0.u32l;
    // 0x800C0AB8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800C0ABC:
    // 0x800C0ABC: j           L_800C0E34
    // 0x800C0AC0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C0E34;
    // 0x800C0AC0: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C0AC4:
    // 0x800C0AC4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C0AC8: j           L_800C0E34
    // 0x800C0ACC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C0E34;
    // 0x800C0ACC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C0AD0:
    // 0x800C0AD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0AD4: ldc1        $f0, -0x49C0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X49C0);
    // 0x800C0AD8: lwc1        $f2, 0x98($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X98);
    // 0x800C0ADC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C0AE0: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C0AE4: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C0AE8: lwc1        $f0, 0x9C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X9C);
    // 0x800C0AEC: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800C0AF0: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0AF4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0AF8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C0AFC: swc1        $f4, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f4.u32l;
    // 0x800C0B00: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0B04: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    // 0x800C0B08: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C0B0C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C0B10: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C0B14: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800C0B18: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C0B1C: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C0B20: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C0B24: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800C0B28: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C0B2C: lwc1        $f2, 0x94($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X94);
    // 0x800C0B30: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C0B34: j           L_800C0E34
    // 0x800C0B38: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
        goto L_800C0E34;
    // 0x800C0B38: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
L_800C0B3C:
    // 0x800C0B3C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0B40: bne         $v0, $zero, L_800C0B94
    if (ctx->r2 != 0) {
        // 0x800C0B44: nop
    
            goto L_800C0B94;
    }
    // 0x800C0B44: nop

    // 0x800C0B48: jal         0x80013C20
    // 0x800C0B4C: nop

    func_80013C20(rdram, ctx);
        goto after_26;
    // 0x800C0B4C: nop

    after_26:
    // 0x800C0B50: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0B54: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800C0B58: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800C0B5C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C0B60: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C0B64: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C0B68: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C0B6C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C0B70: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C0B74: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C0B78: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C0B7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0B80: addiu       $v0, $v0, -0x14
    ctx->r2 = ADD32(ctx->r2, -0X14);
    // 0x800C0B84: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C0B88: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C0B8C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C0B90: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
L_800C0B94:
    // 0x800C0B94: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0B98: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C0B9C: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C0BA0: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0BA4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0BA8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C0BAC: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C0BB0: nop

    // 0x800C0BB4: bc1t        L_800C0BD8
    if (c1cs) {
        // 0x800C0BB8: sw          $v0, 0x98($s2)
        MEM_W(0X98, ctx->r18) = ctx->r2;
            goto L_800C0BD8;
    }
    // 0x800C0BB8: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C0BBC: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800C0BC0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C0BC4: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C0BC8: jal         0x80086768
    // 0x800C0BCC: addiu       $a1, $a1, 0x7ED0
    ctx->r5 = ADD32(ctx->r5, 0X7ED0);
    func_80086768(rdram, ctx);
        goto after_27;
    // 0x800C0BCC: addiu       $a1, $a1, 0x7ED0
    ctx->r5 = ADD32(ctx->r5, 0X7ED0);
    after_27:
    // 0x800C0BD0: beq         $v0, $zero, L_800C0C34
    if (ctx->r2 == 0) {
        // 0x800C0BD4: nop
    
            goto L_800C0C34;
    }
    // 0x800C0BD4: nop

L_800C0BD8:
    // 0x800C0BD8: jal         0x800A1014
    // 0x800C0BDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_28;
    // 0x800C0BDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_28:
    // 0x800C0BE0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C0BE4: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x800C0BE8: lui         $a1, 0x3FB3
    ctx->r5 = S32(0X3FB3 << 16);
    // 0x800C0BEC: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800C0BF0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C0BF4: jal         0x8008810C
    // 0x800C0BF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_29;
    // 0x800C0BF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_29:
    // 0x800C0BFC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0C00: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800C0C04: jal         0x8005326C
    // 0x800C0C08: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_30;
    // 0x800C0C08: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_30:
    // 0x800C0C0C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0C10: lw          $a1, 0x70($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X70);
    // 0x800C0C14: jal         0x80053B6C
    // 0x800C0C18: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_31;
    // 0x800C0C18: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_31:
    // 0x800C0C1C: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800C0C20: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x800C0C24: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800C0C28: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
    // 0x800C0C2C: j           L_800C0D18
    // 0x800C0C30: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C0D18;
    // 0x800C0C30: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C0C34:
    // 0x800C0C34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0C38: ldc1        $f0, -0x49B8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X49B8);
    // 0x800C0C3C: lwc1        $f6, 0x98($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X98);
    // 0x800C0C40: cvt.d.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.d = CVT_D_W(ctx->f6.u32l);
    // 0x800C0C44: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800C0C48: lwc1        $f0, 0x50($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C0C4C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0C50: ldc1        $f2, -0x49B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X49B0);
    // 0x800C0C54: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0C58: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C0C5C: lwc1        $f4, 0x58($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C0C60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0C64: ldc1        $f2, -0x49A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X49A8);
    // 0x800C0C68: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C0C6C: mul.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x800C0C70: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0C74: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0C78: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0C7C: sub.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d - ctx->f6.d;
    // 0x800C0C80: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0C84: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    // 0x800C0C88: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C0C8C: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x800C0C90: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0C94: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800C0C98: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C0C9C: swc1        $f2, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f2.u32l;
    // 0x800C0CA0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0CA4: bne         $v0, $zero, L_800C0D18
    if (ctx->r2 != 0) {
        // 0x800C0CA8: swc1        $f0, 0x54($s2)
        MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
            goto L_800C0D18;
    }
    // 0x800C0CA8: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x800C0CAC: jal         0x80013C20
    // 0x800C0CB0: nop

    func_80013C20(rdram, ctx);
        goto after_32;
    // 0x800C0CB0: nop

    after_32:
    // 0x800C0CB4: lw          $v1, 0x98($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X98);
    // 0x800C0CB8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C0CBC: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x800C0CC0: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800C0CC4: bne         $v1, $zero, L_800C0CD0
    if (ctx->r3 != 0) {
        // 0x800C0CC8: nop
    
            goto L_800C0CD0;
    }
    // 0x800C0CC8: nop

    // 0x800C0CCC: break       7
    do_break(2148273356);
L_800C0CD0:
    // 0x800C0CD0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800C0CD4: bne         $v1, $at, L_800C0CE8
    if (ctx->r3 != ctx->r1) {
        // 0x800C0CD8: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800C0CE8;
    }
    // 0x800C0CD8: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800C0CDC: bne         $v0, $at, L_800C0CE8
    if (ctx->r2 != ctx->r1) {
        // 0x800C0CE0: nop
    
            goto L_800C0CE8;
    }
    // 0x800C0CE0: nop

    // 0x800C0CE4: break       6
    do_break(2148273380);
L_800C0CE8:
    // 0x800C0CE8: mfhi        $v1
    ctx->r3 = hi;
    // 0x800C0CEC: slti        $v1, $v1, 0x1C
    ctx->r3 = SIGNED(ctx->r3) < 0X1C ? 1 : 0;
    // 0x800C0CF0: beq         $v1, $zero, L_800C0D18
    if (ctx->r3 == 0) {
        // 0x800C0CF4: nop
    
            goto L_800C0D18;
    }
    // 0x800C0CF4: nop

    // 0x800C0CF8: jal         0x800A1014
    // 0x800C0CFC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_33;
    // 0x800C0CFC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_33:
    // 0x800C0D00: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C0D04: lui         $a1, 0x3E61
    ctx->r5 = S32(0X3E61 << 16);
    // 0x800C0D08: ori         $a1, $a1, 0x47AE
    ctx->r5 = ctx->r5 | 0X47AE;
    // 0x800C0D0C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C0D10: jal         0x80089408
    // 0x800C0D14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_34;
    // 0x800C0D14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_34:
L_800C0D18:
    // 0x800C0D18: lwc1        $f0, 0xAC($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800C0D1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0D20: lwc1        $f2, -0x49A0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X49A0);
    // 0x800C0D24: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C0D28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0D2C: ldc1        $f4, -0x4998($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4998);
    // 0x800C0D30: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C0D34: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800C0D38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0D3C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C0D40: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0D44: j           L_800C0E34
    // 0x800C0D48: swc1        $f0, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f0.u32l;
        goto L_800C0E34;
    // 0x800C0D48: swc1        $f0, 0xAC($s2)
    MEM_W(0XAC, ctx->r18) = ctx->f0.u32l;
L_800C0D4C:
    // 0x800C0D4C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0D50: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C0D54: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C0D58: slti        $v0, $v0, 0x1C3
    ctx->r2 = SIGNED(ctx->r2) < 0X1C3 ? 1 : 0;
    // 0x800C0D5C: bne         $v0, $zero, L_800C0E48
    if (ctx->r2 != 0) {
        // 0x800C0D60: nop
    
            goto L_800C0E48;
    }
    // 0x800C0D60: nop

    // 0x800C0D64: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C0D68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C0D6C: ldc1        $f2, -0x4990($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4990);
    // 0x800C0D70: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C0D74: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C0D78: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800C0D7C: slti        $v0, $v0, 0x1F5
    ctx->r2 = SIGNED(ctx->r2) < 0X1F5 ? 1 : 0;
    // 0x800C0D80: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C0D84: bne         $v0, $zero, L_800C0E48
    if (ctx->r2 != 0) {
        // 0x800C0D88: swc1        $f0, 0x44($s2)
        MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
            goto L_800C0E48;
    }
    // 0x800C0D88: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
    // 0x800C0D8C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0D90: lhu         $a1, 0x80($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0X80);
    // 0x800C0D94: addiu       $a2, $zero, 0xA
    ctx->r6 = ADD32(0, 0XA);
    // 0x800C0D98: jal         0x80053AEC
    // 0x800C0D9C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_35;
    // 0x800C0D9C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_35:
    // 0x800C0DA0: j           L_800C0E10
    // 0x800C0DA4: nop

        goto L_800C0E10;
    // 0x800C0DA4: nop

L_800C0DA8:
    // 0x800C0DA8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0DAC: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800C0DB0: jal         0x8005326C
    // 0x800C0DB4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_36;
    // 0x800C0DB4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_36:
    // 0x800C0DB8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C0DBC: lw          $a1, 0x70($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X70);
    // 0x800C0DC0: jal         0x80053B6C
    // 0x800C0DC4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_37;
    // 0x800C0DC4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_37:
    // 0x800C0DC8: jal         0x800A1014
    // 0x800C0DCC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x800C0DCC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_38:
    // 0x800C0DD0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C0DD4: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800C0DD8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C0DDC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C0DE0: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x800C0DE4: addiu       $v0, $zero, 0x17
    ctx->r2 = ADD32(0, 0X17);
    // 0x800C0DE8: jal         0x8008810C
    // 0x800C0DEC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_39;
    // 0x800C0DEC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_39:
    // 0x800C0DF0: jal         0x800A1014
    // 0x800C0DF4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_40;
    // 0x800C0DF4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_40:
    // 0x800C0DF8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C0DFC: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C0E00: lui         $a1, 0x3F4C
    ctx->r5 = S32(0X3F4C << 16);
    // 0x800C0E04: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C0E08: jal         0x80089408
    // 0x800C0E0C: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80089408(rdram, ctx);
        goto after_41;
    // 0x800C0E0C: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_41:
L_800C0E10:
    // 0x800C0E10: beq         $s2, $zero, L_800C0E48
    if (ctx->r18 == 0) {
        // 0x800C0E14: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C0E48;
    }
    // 0x800C0E14: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C0E18: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x800C0E1C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C0E20: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C0E24: jalr        $v0
    // 0x800C0E28: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_42;
    // 0x800C0E28: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_42:
    // 0x800C0E2C: j           L_800C0E48
    // 0x800C0E30: nop

        goto L_800C0E48;
    // 0x800C0E30: nop

L_800C0E34:
    // 0x800C0E34: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800C0E38: jal         0x80052C28
    // 0x800C0E3C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80052C28(rdram, ctx);
        goto after_43;
    // 0x800C0E3C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_43:
    // 0x800C0E40: jal         0x800540F8
    // 0x800C0E44: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800540F8(rdram, ctx);
        goto after_44;
    // 0x800C0E44: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_44:
L_800C0E48:
    // 0x800C0E48: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x800C0E4C: lw          $s2, 0x60($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X60);
    // 0x800C0E50: lw          $s1, 0x5C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X5C);
    // 0x800C0E54: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x800C0E58: ldc1        $f28, 0x88($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X88);
    // 0x800C0E5C: ldc1        $f26, 0x80($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X80);
    // 0x800C0E60: ldc1        $f24, 0x78($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X78);
    // 0x800C0E64: ldc1        $f22, 0x70($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X70);
    // 0x800C0E68: ldc1        $f20, 0x68($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X68);
    // 0x800C0E6C: jr          $ra
    // 0x800C0E70: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x800C0E70: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
