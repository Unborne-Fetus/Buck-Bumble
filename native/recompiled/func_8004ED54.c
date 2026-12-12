#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004ED54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004ED54: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004ED58: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004ED5C: lw          $v0, 0x800($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X800);
    // 0x8004ED60: lw          $v1, 0x118($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X118);
    // 0x8004ED64: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x8004ED68: sw          $ra, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r31;
    // 0x8004ED6C: sw          $fp, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r30;
    // 0x8004ED70: sw          $s7, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r23;
    // 0x8004ED74: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x8004ED78: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x8004ED7C: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x8004ED80: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x8004ED84: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x8004ED88: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x8004ED8C: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x8004ED90: sdc1        $f24, 0x88($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X88, ctx->r29);
    // 0x8004ED94: sdc1        $f22, 0x80($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X80, ctx->r29);
    // 0x8004ED98: sdc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X78, ctx->r29);
    // 0x8004ED9C: beq         $v0, $v1, L_8004EEB8
    if (ctx->r2 == ctx->r3) {
        // 0x8004EDA0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8004EEB8;
    }
    // 0x8004EDA0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8004EDA4: beq         $v1, $v0, L_8004EE80
    if (ctx->r3 == ctx->r2) {
        // 0x8004EDA8: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8004EE80;
    }
    // 0x8004EDA8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8004EDAC: bne         $v1, $v0, L_8004EEA8
    if (ctx->r3 != ctx->r2) {
        // 0x8004EDB0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004EEA8;
    }
    // 0x8004EDB0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EDB4: addiu       $a3, $zero, 0xB4
    ctx->r7 = ADD32(0, 0XB4);
    // 0x8004EDB8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    // 0x8004EDBC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EDC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EDC4: lw          $v0, 0x7DC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004EDC8: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x8004EDCC: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EDD0:
    // 0x8004EDD0: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EDD4: bne         $v0, $a2, L_8004EDE4
    if (ctx->r2 != ctx->r6) {
        // 0x8004EDD8: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EDE4;
    }
    // 0x8004EDD8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EDDC: sw          $a3, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r7;
    // 0x8004EDE0: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
L_8004EDE4:
    // 0x8004EDE4: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x8004EDE8: bne         $v0, $zero, L_8004EDD0
    if (ctx->r2 != 0) {
        // 0x8004EDEC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EDD0;
    }
    // 0x8004EDEC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EDF0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EDF4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EDF8: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EDFC: addiu       $t0, $zero, 0x2
    ctx->r8 = ADD32(0, 0X2);
    // 0x8004EE00: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x8004EE04: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EE08:
    // 0x8004EE08: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004EE0C: bne         $v0, $t0, L_8004EE28
    if (ctx->r2 != ctx->r8) {
        // 0x8004EE10: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EE28;
    }
    // 0x8004EE10: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EE14: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EE18: bne         $v0, $a2, L_8004EE28
    if (ctx->r2 != ctx->r6) {
        // 0x8004EE1C: nop
    
            goto L_8004EE28;
    }
    // 0x8004EE1C: nop

    // 0x8004EE20: sw          $a3, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r7;
    // 0x8004EE24: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
L_8004EE28:
    // 0x8004EE28: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EE2C: bne         $v0, $zero, L_8004EE08
    if (ctx->r2 != 0) {
        // 0x8004EE30: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EE08;
    }
    // 0x8004EE30: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EE34: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EE38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EE3C: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EE40: addiu       $t0, $zero, 0x4
    ctx->r8 = ADD32(0, 0X4);
    // 0x8004EE44: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
    // 0x8004EE48: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004EE4C:
    // 0x8004EE4C: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004EE50: bne         $v0, $t0, L_8004EE6C
    if (ctx->r2 != ctx->r8) {
        // 0x8004EE54: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EE6C;
    }
    // 0x8004EE54: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EE58: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004EE5C: bne         $v0, $a2, L_8004EE6C
    if (ctx->r2 != ctx->r6) {
        // 0x8004EE60: nop
    
            goto L_8004EE6C;
    }
    // 0x8004EE60: nop

    // 0x8004EE64: sw          $a3, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r7;
    // 0x8004EE68: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
L_8004EE6C:
    // 0x8004EE6C: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EE70: bne         $v0, $zero, L_8004EE4C
    if (ctx->r2 != 0) {
        // 0x8004EE74: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EE4C;
    }
    // 0x8004EE74: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EE78: j           L_8004EEA8
    // 0x8004EE7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
        goto L_8004EEA8;
    // 0x8004EE7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004EE80:
    // 0x8004EE80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EE84: addiu       $a0, $v0, -0x80
    ctx->r4 = ADD32(ctx->r2, -0X80);
    // 0x8004EE88: lw          $v1, -0x80($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X80);
    // 0x8004EE8C: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8004EE90: beq         $v1, $v0, L_8004EEA8
    if (ctx->r3 == ctx->r2) {
        // 0x8004EE94: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004EEA8;
    }
    // 0x8004EE94: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EE98: lw          $a0, 0x10($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X10);
    // 0x8004EE9C: jal         0x8004EC50
    // 0x8004EEA0: nop

    func_8004EC50(rdram, ctx);
        goto after_0;
    // 0x8004EEA0: nop

    after_0:
    // 0x8004EEA4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004EEA8:
    // 0x8004EEA8: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8004EEAC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EEB0: j           L_8004F7C0
    // 0x8004EEB4: sw          $v1, 0x800($v0)
    MEM_W(0X800, ctx->r2) = ctx->r3;
        goto L_8004F7C0;
    // 0x8004EEB4: sw          $v1, 0x800($v0)
    MEM_W(0X800, ctx->r2) = ctx->r3;
L_8004EEB8:
    // 0x8004EEB8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8004EEBC: lw          $v0, -0x69C8($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69C8);
    // 0x8004EEC0: bne         $v0, $zero, L_8004F7C0
    if (ctx->r2 != 0) {
        // 0x8004EEC4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004F7C0;
    }
    // 0x8004EEC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EEC8: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8004EECC: bne         $v0, $zero, L_8004F7C0
    if (ctx->r2 != 0) {
        // 0x8004EED0: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_8004F7C0;
    }
    // 0x8004EED0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004EED4: lw          $v0, 0x808($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X808);
    // 0x8004EED8: beq         $v0, $zero, L_8004EF18
    if (ctx->r2 == 0) {
        // 0x8004EEDC: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8004EF18;
    }
    // 0x8004EEDC: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004EEE0: bne         $v0, $zero, L_8004F0A0
    if (ctx->r2 != 0) {
        // 0x8004EEE4: sw          $v0, 0x808($v1)
        MEM_W(0X808, ctx->r3) = ctx->r2;
            goto L_8004F0A0;
    }
    // 0x8004EEE4: sw          $v0, 0x808($v1)
    MEM_W(0X808, ctx->r3) = ctx->r2;
    // 0x8004EEE8: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x8004EEEC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004EEF0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EEF4: lw          $a2, 0x80C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X80C);
    // 0x8004EEF8: addiu       $v1, $v1, 0x810
    ctx->r3 = ADD32(ctx->r3, 0X810);
    // 0x8004EEFC: sllv        $v0, $a2, $a1
    ctx->r2 = S32(ctx->r6 << (ctx->r5 & 31));
    // 0x8004EF00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004EF04: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8004EF08: jal         0x8004DEFC
    // 0x8004EF0C: nop

    func_8004DEFC(rdram, ctx);
        goto after_1;
    // 0x8004EF0C: nop

    after_1:
    // 0x8004EF10: j           L_8004F0A4
    // 0x8004EF14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_8004F0A4;
    // 0x8004EF14: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8004EF18:
    // 0x8004EF18: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EF1C: lw          $a0, -0x38B8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X38B8);
    // 0x8004EF20: beq         $a0, $zero, L_8004F0A0
    if (ctx->r4 == 0) {
        // 0x8004EF24: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004F0A0;
    }
    // 0x8004EF24: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EF28: lw          $v1, -0x38B4($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X38B4);
    // 0x8004EF2C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8004EF30: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004EF34: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x8004EF38: bne         $a0, $v0, L_8004EF8C
    if (ctx->r4 != ctx->r2) {
        // 0x8004EF3C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004EF8C;
    }
    // 0x8004EF3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EF40: addiu       $a1, $zero, 0xA5
    ctx->r5 = ADD32(0, 0XA5);
    // 0x8004EF44: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EF48: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EF4C: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EF50: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x8004EF54: addiu       $v1, $v0, 0xAA
    ctx->r3 = ADD32(ctx->r2, 0XAA);
L_8004EF58:
    // 0x8004EF58: lbu         $v0, 0x24($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X24);
    // 0x8004EF5C: bne         $v0, $a2, L_8004EF7C
    if (ctx->r2 != ctx->r6) {
        // 0x8004EF60: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EF7C;
    }
    // 0x8004EF60: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EF64: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8004EF68: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004EF6C: sh          $a1, 0x12($v1)
    MEM_H(0X12, ctx->r3) = ctx->r5;
    // 0x8004EF70: mflo        $t1
    ctx->r9 = lo;
    // 0x8004EF74: sra         $v0, $t1, 7
    ctx->r2 = S32(SIGNED(ctx->r9) >> 7);
    // 0x8004EF78: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
L_8004EF7C:
    // 0x8004EF7C: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EF80: bne         $v0, $zero, L_8004EF58
    if (ctx->r2 != 0) {
        // 0x8004EF84: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EF58;
    }
    // 0x8004EF84: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EF88: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8004EF8C:
    // 0x8004EF8C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004EF90: lw          $a0, -0x38B4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X38B4);
    // 0x8004EF94: lw          $v1, -0x38B8($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X38B8);
    // 0x8004EF98: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8004EF9C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8004EFA0: bne         $v1, $v0, L_8004EFF4
    if (ctx->r3 != ctx->r2) {
        // 0x8004EFA4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004EFF4;
    }
    // 0x8004EFA4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004EFA8: addiu       $a1, $zero, 0xAA
    ctx->r5 = ADD32(0, 0XAA);
    // 0x8004EFAC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004EFB0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EFB4: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004EFB8: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x8004EFBC: addu        $v1, $v0, $a1
    ctx->r3 = ADD32(ctx->r2, ctx->r5);
L_8004EFC0:
    // 0x8004EFC0: lbu         $v0, 0x24($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X24);
    // 0x8004EFC4: bne         $v0, $a2, L_8004EFE4
    if (ctx->r2 != ctx->r6) {
        // 0x8004EFC8: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004EFE4;
    }
    // 0x8004EFC8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004EFCC: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8004EFD0: mult        $v0, $a1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r5)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004EFD4: sh          $a1, 0x12($v1)
    MEM_H(0X12, ctx->r3) = ctx->r5;
    // 0x8004EFD8: mflo        $t1
    ctx->r9 = lo;
    // 0x8004EFDC: sra         $v0, $t1, 7
    ctx->r2 = S32(SIGNED(ctx->r9) >> 7);
    // 0x8004EFE0: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
L_8004EFE4:
    // 0x8004EFE4: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004EFE8: bne         $v0, $zero, L_8004EFC0
    if (ctx->r2 != 0) {
        // 0x8004EFEC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004EFC0;
    }
    // 0x8004EFEC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004EFF0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8004EFF4:
    // 0x8004EFF4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004EFF8: lw          $a0, -0x38B8($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X38B8);
    // 0x8004EFFC: lw          $v0, -0x38B4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X38B4);
    // 0x8004F000: bne         $a0, $v0, L_8004F094
    if (ctx->r4 != ctx->r2) {
        // 0x8004F004: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_8004F094;
    }
    // 0x8004F004: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004F008: addiu       $t0, $zero, 0x1E
    ctx->r8 = ADD32(0, 0X1E);
    // 0x8004F00C: addu        $a3, $t0, $zero
    ctx->r7 = ADD32(ctx->r8, 0);
    // 0x8004F010: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004F014: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x8004F018: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F01C: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004F020: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    // 0x8004F024: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004F028:
    // 0x8004F028: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004F02C: bne         $v0, $a2, L_8004F048
    if (ctx->r2 != ctx->r6) {
        // 0x8004F030: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004F048;
    }
    // 0x8004F030: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004F034: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004F038: bne         $v0, $a1, L_8004F048
    if (ctx->r2 != ctx->r5) {
        // 0x8004F03C: nop
    
            goto L_8004F048;
    }
    // 0x8004F03C: nop

    // 0x8004F040: sw          $t0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r8;
    // 0x8004F044: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
L_8004F048:
    // 0x8004F048: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004F04C: bne         $v0, $zero, L_8004F028
    if (ctx->r2 != 0) {
        // 0x8004F050: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004F028;
    }
    // 0x8004F050: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004F054: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F058: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8004F05C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8004F060: bne         $v1, $v0, L_8004F094
    if (ctx->r3 != ctx->r2) {
        // 0x8004F064: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_8004F094;
    }
    // 0x8004F064: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004F068: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F06C: lw          $v1, -0x70($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X70);
    // 0x8004F070: addiu       $v0, $zero, 0x11
    ctx->r2 = ADD32(0, 0X11);
    // 0x8004F074: beq         $v1, $v0, L_8004F090
    if (ctx->r3 == ctx->r2) {
        // 0x8004F078: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F090;
    }
    // 0x8004F078: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004F07C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8004F080: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8004F084: addiu       $a2, $zero, 0x17
    ctx->r6 = ADD32(0, 0X17);
    // 0x8004F088: jal         0x800503E8
    // 0x8004F08C: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x8004F08C: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_2:
L_8004F090:
    // 0x8004F090: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
L_8004F094:
    // 0x8004F094: lw          $v0, -0x38B8($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X38B8);
    // 0x8004F098: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004F09C: sw          $v0, -0x38B8($v1)
    MEM_W(-0X38B8, ctx->r3) = ctx->r2;
L_8004F0A0:
    // 0x8004F0A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8004F0A4:
    // 0x8004F0A4: addiu       $s0, $v0, -0x4308
    ctx->r16 = ADD32(ctx->r2, -0X4308);
    // 0x8004F0A8: lui         $s3, 0x8010
    ctx->r19 = S32(0X8010 << 16);
    // 0x8004F0AC: addiu       $s2, $zero, 0x3
    ctx->r18 = ADD32(0, 0X3);
    // 0x8004F0B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F0B4: addiu       $s1, $v0, -0x80
    ctx->r17 = ADD32(ctx->r2, -0X80);
L_8004F0B8:
    // 0x8004F0B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_8004F0BC:
    // 0x8004F0BC: jal         0x80050500
    // 0x8004F0C0: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_80050500(rdram, ctx);
        goto after_3;
    // 0x8004F0C0: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_3:
    // 0x8004F0C4: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8004F0C8: beq         $v0, $zero, L_8004F0F8
    if (ctx->r2 == 0) {
        // 0x8004F0CC: addiu       $s6, $zero, 0x2
        ctx->r22 = ADD32(0, 0X2);
            goto L_8004F0F8;
    }
    // 0x8004F0CC: addiu       $s6, $zero, 0x2
    ctx->r22 = ADD32(0, 0X2);
    // 0x8004F0D0: lw          $v0, 0x118($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X118);
    // 0x8004F0D4: bne         $v0, $s2, L_8004F0E8
    if (ctx->r2 != ctx->r18) {
        // 0x8004F0D8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8004F0E8;
    }
    // 0x8004F0D8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004F0DC: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x8004F0E0: bne         $v0, $zero, L_8004F0B8
    if (ctx->r2 != 0) {
        // 0x8004F0E4: nop
    
            goto L_8004F0B8;
    }
    // 0x8004F0E4: nop

L_8004F0E8:
    // 0x8004F0E8: jal         0x80050310
    // 0x8004F0EC: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_80050310(rdram, ctx);
        goto after_4;
    // 0x8004F0EC: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_4:
    // 0x8004F0F0: j           L_8004F0BC
    // 0x8004F0F4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
        goto L_8004F0BC;
    // 0x8004F0F4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_8004F0F8:
    // 0x8004F0F8: lui         $fp, 0x800F
    ctx->r30 = S32(0X800F << 16);
    // 0x8004F0FC: addiu       $s7, $fp, -0x6DAC
    ctx->r23 = ADD32(ctx->r30, -0X6DAC);
    // 0x8004F100: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_8004F104:
    // 0x8004F104: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
L_8004F108:
    // 0x8004F108: jal         0x80050584
    // 0x8004F10C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    func_80050584(rdram, ctx);
        goto after_5;
    // 0x8004F10C: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    after_5:
    // 0x8004F110: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8004F114: beq         $v0, $zero, L_8004F7C0
    if (ctx->r2 == 0) {
        // 0x8004F118: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004F7C0;
    }
    // 0x8004F118: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004F11C: lbu         $v1, 0x10($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X10);
    // 0x8004F120: beq         $v1, $v0, L_8004F144
    if (ctx->r3 == ctx->r2) {
        // 0x8004F124: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_8004F144;
    }
    // 0x8004F124: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x8004F128: beq         $v1, $s6, L_8004F2E0
    if (ctx->r3 == ctx->r22) {
        // 0x8004F12C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F2E0;
    }
    // 0x8004F12C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004F130: j           L_8004F108
    // 0x8004F134: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
        goto L_8004F108;
    // 0x8004F134: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
L_8004F138:
    // 0x8004F138: sw          $s6, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = ctx->r22;
    // 0x8004F13C: j           L_8004F23C
    // 0x8004F140: sw          $s6, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r22;
        goto L_8004F23C;
    // 0x8004F140: sw          $s6, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r22;
L_8004F144:
    // 0x8004F144: addu        $s4, $s3, $zero
    ctx->r20 = ADD32(ctx->r19, 0);
    // 0x8004F148: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F14C: lw          $s2, 0x7DC($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004F150: addu        $s5, $s3, $zero
    ctx->r21 = ADD32(ctx->r19, 0);
    // 0x8004F154: addiu       $s1, $s2, 0xA0
    ctx->r17 = ADD32(ctx->r18, 0XA0);
L_8004F158:
    // 0x8004F158: slti        $v0, $s5, 0xE
    ctx->r2 = SIGNED(ctx->r21) < 0XE ? 1 : 0;
    // 0x8004F15C: beq         $v0, $zero, L_8004F23C
    if (ctx->r2 == 0) {
        // 0x8004F160: nop
    
            goto L_8004F23C;
    }
    // 0x8004F160: nop

    // 0x8004F164: lw          $v0, -0x68($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X68);
    // 0x8004F168: bne         $v0, $zero, L_8004F178
    if (ctx->r2 != 0) {
        // 0x8004F16C: nop
    
            goto L_8004F178;
    }
    // 0x8004F16C: nop

    // 0x8004F170: j           L_8004F22C
    // 0x8004F174: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
        goto L_8004F22C;
    // 0x8004F174: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
L_8004F178:
    // 0x8004F178: lhu         $v1, -0x90($s1)
    ctx->r3 = MEM_HU(ctx->r17, -0X90);
    // 0x8004F17C: beql        $v1, $zero, L_8004F230
    if (ctx->r3 == 0) {
        // 0x8004F180: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F230;
    }
    goto skip_0;
    // 0x8004F180: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_0:
    // 0x8004F184: lhu         $v0, 0x12($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X12);
    // 0x8004F188: bnel        $v1, $v0, L_8004F230
    if (ctx->r3 != ctx->r2) {
        // 0x8004F18C: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F230;
    }
    goto skip_1;
    // 0x8004F18C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_1:
    // 0x8004F190: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8004F194: lui         $t2, 0x800E
    ctx->r10 = S32(0X800E << 16);
    // 0x8004F198: jal         0x8009F9EC
    // 0x8004F19C: addiu       $a0, $t2, 0x2408
    ctx->r4 = ADD32(ctx->r10, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_6;
    // 0x8004F19C: addiu       $a0, $t2, 0x2408
    ctx->r4 = ADD32(ctx->r10, 0X2408);
    after_6:
    // 0x8004F1A0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8004F1A4: beq         $s0, $zero, L_8004F210
    if (ctx->r16 == 0) {
        // 0x8004F1A8: nop
    
            goto L_8004F210;
    }
    // 0x8004F1A8: nop

    // 0x8004F1AC: lhu         $a0, 0x82($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X82);
    // 0x8004F1B0: lhu         $v1, 0x14($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X14);
    // 0x8004F1B4: andi        $v0, $a0, 0xFF
    ctx->r2 = ctx->r4 & 0XFF;
    // 0x8004F1B8: bnel        $v0, $v1, L_8004F230
    if (ctx->r2 != ctx->r3) {
        // 0x8004F1BC: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F230;
    }
    goto skip_2;
    // 0x8004F1BC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_2:
    // 0x8004F1C0: andi        $v0, $a0, 0x8000
    ctx->r2 = ctx->r4 & 0X8000;
    // 0x8004F1C4: bne         $v0, $zero, L_8004F138
    if (ctx->r2 != 0) {
        // 0x8004F1C8: addiu       $s3, $zero, 0x1
        ctx->r19 = ADD32(0, 0X1);
            goto L_8004F138;
    }
    // 0x8004F1C8: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x8004F1CC: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x8004F1D0: bgtz        $v0, L_8004F23C
    if (SIGNED(ctx->r2) > 0) {
        // 0x8004F1D4: nop
    
            goto L_8004F23C;
    }
    // 0x8004F1D4: nop

    // 0x8004F1D8: lwc1        $f0, -0x4C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, -0X4C);
    // 0x8004F1DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F1E0: ldc1        $f2, 0x3A60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A60);
    // 0x8004F1E4: lwc1        $f4, -0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, -0X58);
    // 0x8004F1E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004F1EC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8004F1F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F1F4: lwc1        $f2, 0x3A68($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3A68);
    // 0x8004F1F8: c.le.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl <= ctx->f2.fl;
    // 0x8004F1FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8004F200: bc1f        L_8004F23C
    if (!c1cs) {
        // 0x8004F204: swc1        $f0, -0x4C($s1)
        MEM_W(-0X4C, ctx->r17) = ctx->f0.u32l;
            goto L_8004F23C;
    }
    // 0x8004F204: swc1        $f0, -0x4C($s1)
    MEM_W(-0X4C, ctx->r17) = ctx->f0.u32l;
    // 0x8004F208: j           L_8004F224
    // 0x8004F20C: sw          $s6, -0x4($s1)
    MEM_W(-0X4, ctx->r17) = ctx->r22;
        goto L_8004F224;
    // 0x8004F20C: sw          $s6, -0x4($s1)
    MEM_W(-0X4, ctx->r17) = ctx->r22;
L_8004F210:
    // 0x8004F210: lhu         $v0, 0x8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X8);
    // 0x8004F214: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x8004F218: bne         $v0, $zero, L_8004F23C
    if (ctx->r2 != 0) {
        // 0x8004F21C: addiu       $s3, $zero, 0x1
        ctx->r19 = ADD32(0, 0X1);
            goto L_8004F23C;
    }
    // 0x8004F21C: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x8004F220: sw          $s6, -0x4($s1)
    MEM_W(-0X4, ctx->r17) = ctx->r22;
L_8004F224:
    // 0x8004F224: j           L_8004F23C
    // 0x8004F228: sw          $s6, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r22;
        goto L_8004F23C;
    // 0x8004F228: sw          $s6, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r22;
L_8004F22C:
    // 0x8004F22C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8004F230:
    // 0x8004F230: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
    // 0x8004F234: j           L_8004F158
    // 0x8004F238: addiu       $s2, $s2, 0x100
    ctx->r18 = ADD32(ctx->r18, 0X100);
        goto L_8004F158;
    // 0x8004F238: addiu       $s2, $s2, 0x100
    ctx->r18 = ADD32(ctx->r18, 0X100);
L_8004F23C:
    // 0x8004F23C: bne         $s3, $zero, L_8004F104
    if (ctx->r19 != 0) {
        // 0x8004F240: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    // 0x8004F240: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004F244: beq         $s4, $zero, L_8004F108
    if (ctx->r20 == 0) {
        // 0x8004F248: addiu       $a0, $a0, -0x4308
        ctx->r4 = ADD32(ctx->r4, -0X4308);
            goto L_8004F108;
    }
    // 0x8004F248: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8004F24C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F250: lw          $v0, -0x40($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X40);
    // 0x8004F254: bne         $v0, $zero, L_8004F104
    if (ctx->r2 != 0) {
        // 0x8004F258: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    // 0x8004F258: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004F25C: lhu         $a1, 0x12($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X12);
    // 0x8004F260: lui         $t3, 0x800E
    ctx->r11 = S32(0X800E << 16);
    // 0x8004F264: jal         0x8009F9EC
    // 0x8004F268: addiu       $a0, $t3, 0x2408
    ctx->r4 = ADD32(ctx->r11, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_7;
    // 0x8004F268: addiu       $a0, $t3, 0x2408
    ctx->r4 = ADD32(ctx->r11, 0X2408);
    after_7:
    // 0x8004F26C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8004F270: beql        $s0, $zero, L_8004F104
    if (ctx->r16 == 0) {
        // 0x8004F274: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    goto skip_3;
    // 0x8004F274: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_3:
    // 0x8004F278: lhu         $a2, 0x82($s0)
    ctx->r6 = MEM_HU(ctx->r16, 0X82);
    // 0x8004F27C: andi        $v0, $a2, 0x8000
    ctx->r2 = ctx->r6 & 0X8000;
    // 0x8004F280: bnel        $v0, $zero, L_8004F104
    if (ctx->r2 != 0) {
        // 0x8004F284: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    goto skip_4;
    // 0x8004F284: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_4:
    // 0x8004F288: beq         $a2, $zero, L_8004F104
    if (ctx->r6 == 0) {
        // 0x8004F28C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    // 0x8004F28C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004F290: lw          $v0, 0x78($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X78);
    // 0x8004F294: beq         $v0, $zero, L_8004F104
    if (ctx->r2 == 0) {
        // 0x8004F298: nop
    
            goto L_8004F104;
    }
    // 0x8004F298: nop

    // 0x8004F29C: lh          $v0, 0x7C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X7C);
    // 0x8004F2A0: blez        $v0, L_8004F104
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8004F2A4: andi        $v0, $a2, 0x400
        ctx->r2 = ctx->r6 & 0X400;
            goto L_8004F104;
    }
    // 0x8004F2A4: andi        $v0, $a2, 0x400
    ctx->r2 = ctx->r6 & 0X400;
    // 0x8004F2A8: beq         $v0, $zero, L_8004F2BC
    if (ctx->r2 == 0) {
        // 0x8004F2AC: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8004F2BC;
    }
    // 0x8004F2AC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004F2B0: lbu         $a1, 0x83($a0)
    ctx->r5 = MEM_BU(ctx->r4, 0X83);
    // 0x8004F2B4: j           L_8004F2C8
    // 0x8004F2B8: addiu       $a2, $zero, 0xC02
    ctx->r6 = ADD32(0, 0XC02);
        goto L_8004F2C8;
    // 0x8004F2B8: addiu       $a2, $zero, 0xC02
    ctx->r6 = ADD32(0, 0XC02);
L_8004F2BC:
    // 0x8004F2BC: lbu         $a1, 0x83($a0)
    ctx->r5 = MEM_BU(ctx->r4, 0X83);
    // 0x8004F2C0: andi        $a2, $a2, 0x7F00
    ctx->r6 = ctx->r6 & 0X7F00;
    // 0x8004F2C4: ori         $a2, $a2, 0x802
    ctx->r6 = ctx->r6 | 0X802;
L_8004F2C8:
    // 0x8004F2C8: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    // 0x8004F2CC: sll         $a1, $a1, 24
    ctx->r5 = S32(ctx->r5 << 24);
    // 0x8004F2D0: jal         0x8005326C
    // 0x8004F2D4: sra         $a1, $a1, 24
    ctx->r5 = S32(SIGNED(ctx->r5) >> 24);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8004F2D4: sra         $a1, $a1, 24
    ctx->r5 = S32(SIGNED(ctx->r5) >> 24);
    after_8:
    // 0x8004F2D8: j           L_8004F104
    // 0x8004F2DC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_8004F104;
    // 0x8004F2DC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_8004F2E0:
    // 0x8004F2E0: jal         0x80086E58
    // 0x8004F2E4: addiu       $a0, $fp, -0x6DAC
    ctx->r4 = ADD32(ctx->r30, -0X6DAC);
    func_80086E58(rdram, ctx);
        goto after_9;
    // 0x8004F2E4: addiu       $a0, $fp, -0x6DAC
    ctx->r4 = ADD32(ctx->r30, -0X6DAC);
    after_9:
    // 0x8004F2E8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004F2EC: lbu         $v1, 0x7F0($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X7F0);
    // 0x8004F2F0: lui         $t4, 0x8010
    ctx->r12 = S32(0X8010 << 16);
    // 0x8004F2F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004F2F8: sb          $v1, 0x7EF($t4)
    MEM_B(0X7EF, ctx->r12) = ctx->r3;
    // 0x8004F2FC: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x8004F300: bgez        $v1, L_8004F310
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8004F304: addu        $s5, $zero, $zero
        ctx->r21 = ADD32(0, 0);
            goto L_8004F310;
    }
    // 0x8004F304: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x8004F308: addiu       $v0, $zero, 0x7F
    ctx->r2 = ADD32(0, 0X7F);
    // 0x8004F30C: sb          $v0, 0x7EF($t4)
    MEM_B(0X7EF, ctx->r12) = ctx->r2;
L_8004F310:
    // 0x8004F310: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8004F314: addiu       $s4, $v0, 0x7460
    ctx->r20 = ADD32(ctx->r2, 0X7460);
    // 0x8004F318: lui         $s3, 0xB60B
    ctx->r19 = S32(0XB60B << 16);
    // 0x8004F31C: ori         $s3, $s3, 0x60B7
    ctx->r19 = ctx->r19 | 0X60B7;
    // 0x8004F320: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F324: lw          $s2, 0x7DC($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004F328: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F32C: lwc1        $f22, 0x3A6C($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X3A6C);
    // 0x8004F330: addiu       $s1, $s2, 0xDA
    ctx->r17 = ADD32(ctx->r18, 0XDA);
L_8004F334:
    // 0x8004F334: slti        $v0, $s5, 0xE
    ctx->r2 = SIGNED(ctx->r21) < 0XE ? 1 : 0;
    // 0x8004F338: beql        $v0, $zero, L_8004F104
    if (ctx->r2 == 0) {
        // 0x8004F33C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8004F104;
    }
    goto skip_5;
    // 0x8004F33C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_5:
    // 0x8004F340: lw          $v0, -0xA2($s1)
    ctx->r2 = MEM_W(ctx->r17, -0XA2);
    // 0x8004F344: beql        $v0, $zero, L_8004F7B8
    if (ctx->r2 == 0) {
        // 0x8004F348: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F7B8;
    }
    goto skip_6;
    // 0x8004F348: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_6:
    // 0x8004F34C: lhu         $v0, -0xCA($s1)
    ctx->r2 = MEM_HU(ctx->r17, -0XCA);
    // 0x8004F350: beql        $v0, $zero, L_8004F7B8
    if (ctx->r2 == 0) {
        // 0x8004F354: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F7B8;
    }
    goto skip_7;
    // 0x8004F354: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_7:
    // 0x8004F358: lhu         $v0, -0x32($s1)
    ctx->r2 = MEM_HU(ctx->r17, -0X32);
    // 0x8004F35C: andi        $v0, $v0, 0x40
    ctx->r2 = ctx->r2 & 0X40;
    // 0x8004F360: bnel        $v0, $zero, L_8004F7B8
    if (ctx->r2 != 0) {
        // 0x8004F364: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_8004F7B8;
    }
    goto skip_8;
    // 0x8004F364: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_8:
    // 0x8004F368: lhu         $a1, -0xCA($s1)
    ctx->r5 = MEM_HU(ctx->r17, -0XCA);
    // 0x8004F36C: lui         $t1, 0x800E
    ctx->r9 = S32(0X800E << 16);
    // 0x8004F370: jal         0x8009F9EC
    // 0x8004F374: addiu       $a0, $t1, 0x2408
    ctx->r4 = ADD32(ctx->r9, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_10;
    // 0x8004F374: addiu       $a0, $t1, 0x2408
    ctx->r4 = ADD32(ctx->r9, 0X2408);
    after_10:
    // 0x8004F378: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8004F37C: beq         $s0, $zero, L_8004F3B0
    if (ctx->r16 == 0) {
        // 0x8004F380: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8004F3B0;
    }
    // 0x8004F380: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004F384: addiu       $a1, $sp, 0x48
    ctx->r5 = ADD32(ctx->r29, 0X48);
    // 0x8004F388: jal         0x80052EEC
    // 0x8004F38C: addiu       $a2, $sp, 0x4C
    ctx->r6 = ADD32(ctx->r29, 0X4C);
    func_80052EEC(rdram, ctx);
        goto after_11;
    // 0x8004F38C: addiu       $a2, $sp, 0x4C
    ctx->r6 = ADD32(ctx->r29, 0X4C);
    after_11:
    // 0x8004F390: lw          $t2, 0x40($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X40);
    // 0x8004F394: lw          $t3, 0x44($s0)
    ctx->r11 = MEM_W(ctx->r16, 0X44);
    // 0x8004F398: lw          $t4, 0x48($s0)
    ctx->r12 = MEM_W(ctx->r16, 0X48);
    // 0x8004F39C: sw          $t2, -0xC6($s1)
    MEM_W(-0XC6, ctx->r17) = ctx->r10;
    // 0x8004F3A0: sw          $t3, -0xC2($s1)
    MEM_W(-0XC2, ctx->r17) = ctx->r11;
    // 0x8004F3A4: sw          $t4, -0xBE($s1)
    MEM_W(-0XBE, ctx->r17) = ctx->r12;
    // 0x8004F3A8: j           L_8004F598
    // 0x8004F3AC: nop

        goto L_8004F598;
    // 0x8004F3AC: nop

L_8004F3B0:
    // 0x8004F3B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F3B4: lw          $v0, -0x74($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X74);
    // 0x8004F3B8: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x8004F3BC: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x8004F3C0: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x8004F3C4: bne         $v0, $zero, L_8004F4D4
    if (ctx->r2 != 0) {
        // 0x8004F3C8: sw          $zero, 0x30($sp)
        MEM_W(0X30, ctx->r29) = 0;
            goto L_8004F4D4;
    }
    // 0x8004F3C8: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x8004F3CC: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x8004F3D0: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x8004F3D4: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x8004F3D8: lwc1        $f2, -0xC6($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XC6);
    // 0x8004F3DC: lwc1        $f0, -0x6DAC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, -0X6DAC);
    // 0x8004F3E0: sub.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F3E4: mul.s       $f6, $f20, $f20
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f6.fl = MUL_S(ctx->f20.fl, ctx->f20.fl);
    // 0x8004F3E8: swc1        $f20, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f20.u32l;
    // 0x8004F3EC: lwc1        $f0, -0xC2($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, -0XC2);
    // 0x8004F3F0: lwc1        $f2, 0x4($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X4);
    // 0x8004F3F4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8004F3F8: mul.s       $f12, $f0, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8004F3FC: swc1        $f0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f0.u32l;
    // 0x8004F400: lwc1        $f2, -0xBE($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XBE);
    // 0x8004F404: lwc1        $f0, 0x8($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X8);
    // 0x8004F408: sub.s       $f18, $f2, $f0
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f18.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F40C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8004F410: lwc1        $f0, -0x6D78($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6D78);
    // 0x8004F414: mul.s       $f10, $f18, $f18
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f18.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f10.fl = MUL_S(ctx->f18.fl, ctx->f18.fl);
    // 0x8004F418: swc1        $f18, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f18.u32l;
    // 0x8004F41C: lwc1        $f2, -0xC6($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XC6);
    // 0x8004F420: sub.s       $f16, $f2, $f0
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f16.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F424: addu        $t2, $v0, $zero
    ctx->r10 = ADD32(ctx->r2, 0);
    // 0x8004F428: addiu       $t2, $t2, -0x6D78
    ctx->r10 = ADD32(ctx->r10, -0X6D78);
    // 0x8004F42C: mul.s       $f4, $f16, $f16
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f4.fl = MUL_S(ctx->f16.fl, ctx->f16.fl);
    // 0x8004F430: swc1        $f16, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f16.u32l;
    // 0x8004F434: lwc1        $f0, -0xC2($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, -0XC2);
    // 0x8004F438: lwc1        $f2, 0x4($t2)
    ctx->f2.u32l = MEM_W(ctx->r10, 0X4);
    // 0x8004F43C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8004F440: mul.s       $f8, $f0, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8004F444: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x8004F448: lwc1        $f2, -0xBE($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XBE);
    // 0x8004F44C: lwc1        $f0, 0x8($t2)
    ctx->f0.u32l = MEM_W(ctx->r10, 0X8);
    // 0x8004F450: sub.s       $f14, $f2, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F454: mul.s       $f0, $f14, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8004F458: add.s       $f6, $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f12.fl;
    // 0x8004F45C: add.s       $f6, $f6, $f10
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f10.fl;
    // 0x8004F460: add.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f8.fl;
    // 0x8004F464: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8004F468: swc1        $f6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f6.u32l;
    // 0x8004F46C: c.lt.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl < ctx->f4.fl;
    // 0x8004F470: nop

    // 0x8004F474: bc1f        L_8004F4A8
    if (!c1cs) {
        // 0x8004F478: swc1        $f14, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->f14.u32l;
            goto L_8004F4A8;
    }
    // 0x8004F478: swc1        $f14, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f14.u32l;
    // 0x8004F47C: lw          $v0, 0x1D74($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X1D74);
    // 0x8004F480: beq         $v0, $zero, L_8004F4A0
    if (ctx->r2 == 0) {
        // 0x8004F484: mov.s       $f12, $f20
        CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
            goto L_8004F4A0;
    }
    // 0x8004F484: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    // 0x8004F488: jal         0x80013AA4
    // 0x8004F48C: mov.s       $f14, $f18
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 18);
    ctx->f14.fl = ctx->f18.fl;
    func_80013AA4(rdram, ctx);
        goto after_12;
    // 0x8004F48C: mov.s       $f14, $f18
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 18);
    ctx->f14.fl = ctx->f18.fl;
    after_12:
    // 0x8004F490: lw          $v1, 0x1D74($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X1D74);
    // 0x8004F494: lwc1        $f0, 0x54($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X54);
    // 0x8004F498: j           L_8004F54C
    // 0x8004F49C: nop

        goto L_8004F54C;
    // 0x8004F49C: nop

L_8004F4A0:
    // 0x8004F4A0: j           L_8004F594
    // 0x8004F4A4: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
        goto L_8004F594;
    // 0x8004F4A4: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
L_8004F4A8:
    // 0x8004F4A8: lw          $v0, 0x1D78($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X1D78);
    // 0x8004F4AC: beq         $v0, $zero, L_8004F4CC
    if (ctx->r2 == 0) {
        // 0x8004F4B0: swc1        $f4, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
            goto L_8004F4CC;
    }
    // 0x8004F4B0: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x8004F4B4: jal         0x80013AA4
    // 0x8004F4B8: mov.s       $f12, $f16
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 16);
    ctx->f12.fl = ctx->f16.fl;
    func_80013AA4(rdram, ctx);
        goto after_13;
    // 0x8004F4B8: mov.s       $f12, $f16
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 16);
    ctx->f12.fl = ctx->f16.fl;
    after_13:
    // 0x8004F4BC: lw          $v1, 0x1D78($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X1D78);
    // 0x8004F4C0: lwc1        $f0, 0x54($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X54);
    // 0x8004F4C4: j           L_8004F54C
    // 0x8004F4C8: nop

        goto L_8004F54C;
    // 0x8004F4C8: nop

L_8004F4CC:
    // 0x8004F4CC: j           L_8004F594
    // 0x8004F4D0: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
        goto L_8004F594;
    // 0x8004F4D0: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
L_8004F4D4:
    // 0x8004F4D4: lwc1        $f2, -0xC6($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XC6);
    // 0x8004F4D8: lwc1        $f0, -0x6DAC($fp)
    ctx->f0.u32l = MEM_W(ctx->r30, -0X6DAC);
    // 0x8004F4DC: sub.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F4E0: mul.s       $f4, $f12, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = MUL_S(ctx->f12.fl, ctx->f12.fl);
    // 0x8004F4E4: swc1        $f12, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f12.u32l;
    // 0x8004F4E8: lwc1        $f0, -0xC2($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, -0XC2);
    // 0x8004F4EC: lwc1        $f2, 0x4($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X4);
    // 0x8004F4F0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8004F4F4: mul.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8004F4F8: swc1        $f0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f0.u32l;
    // 0x8004F4FC: lwc1        $f2, -0xBE($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0XBE);
    // 0x8004F500: lwc1        $f0, 0x8($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X8);
    // 0x8004F504: sub.s       $f14, $f2, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8004F508: mul.s       $f0, $f14, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f0.fl = MUL_S(ctx->f14.fl, ctx->f14.fl);
    // 0x8004F50C: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x8004F510: lw          $v0, 0x1D74($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X1D74);
    // 0x8004F514: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8004F518: swc1        $f14, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f14.u32l;
    // 0x8004F51C: beq         $v0, $zero, L_8004F53C
    if (ctx->r2 == 0) {
        // 0x8004F520: swc1        $f4, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
            goto L_8004F53C;
    }
    // 0x8004F520: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x8004F524: jal         0x80013AA4
    // 0x8004F528: nop

    func_80013AA4(rdram, ctx);
        goto after_14;
    // 0x8004F528: nop

    after_14:
    // 0x8004F52C: lw          $v1, 0x1D74($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X1D74);
    // 0x8004F530: lwc1        $f0, 0x54($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X54);
    // 0x8004F534: j           L_8004F54C
    // 0x8004F538: nop

        goto L_8004F54C;
    // 0x8004F538: nop

L_8004F53C:
    // 0x8004F53C: jal         0x80013AA4
    // 0x8004F540: nop

    func_80013AA4(rdram, ctx);
        goto after_15;
    // 0x8004F540: nop

    after_15:
    // 0x8004F544: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8004F548: lwc1        $f0, -0x6DF4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, -0X6DF4);
L_8004F54C:
    // 0x8004F54C: trunc.w.s   $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    ctx->f24.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8004F550: mfc1        $v1, $f24
    ctx->r3 = (int32_t)ctx->f24.u32l;
    // 0x8004F554: subu        $a0, $v0, $v1
    ctx->r4 = SUB32(ctx->r2, ctx->r3);
    // 0x8004F558: mult        $a0, $s3
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004F55C: sra         $v1, $a0, 31
    ctx->r3 = S32(SIGNED(ctx->r4) >> 31);
    // 0x8004F560: mfhi        $t1
    ctx->r9 = hi;
    // 0x8004F564: addu        $v0, $t1, $a0
    ctx->r2 = ADD32(ctx->r9, ctx->r4);
    // 0x8004F568: sra         $v0, $v0, 8
    ctx->r2 = S32(SIGNED(ctx->r2) >> 8);
    // 0x8004F56C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004F570: sll         $v1, $v0, 1
    ctx->r3 = S32(ctx->r2 << 1);
    // 0x8004F574: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8004F578: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x8004F57C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004F580: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8004F584: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x8004F588: bgez        $a0, L_8004F598
    if (SIGNED(ctx->r4) >= 0) {
        // 0x8004F58C: sw          $a0, 0x4C($sp)
        MEM_W(0X4C, ctx->r29) = ctx->r4;
            goto L_8004F598;
    }
    // 0x8004F58C: sw          $a0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r4;
    // 0x8004F590: addiu       $v0, $a0, 0x168
    ctx->r2 = ADD32(ctx->r4, 0X168);
L_8004F594:
    // 0x8004F594: sw          $v0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r2;
L_8004F598:
    // 0x8004F598: lwc1        $f12, 0x48($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8004F59C: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x8004F5A0: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x8004F5A4: nop

    // 0x8004F5A8: bc1t        L_8004F5BC
    if (c1cs) {
        // 0x8004F5AC: nop
    
            goto L_8004F5BC;
    }
    // 0x8004F5AC: nop

    // 0x8004F5B0: jal         0x800295A0
    // 0x8004F5B4: nop

    func_800295A0(rdram, ctx);
        goto after_16;
    // 0x8004F5B4: nop

    after_16:
    // 0x8004F5B8: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_8004F5BC:
    // 0x8004F5BC: lbu         $v0, -0xA($s1)
    ctx->r2 = MEM_BU(ctx->r17, -0XA);
    // 0x8004F5C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F5C4: lwc1        $f2, 0x3A70($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3A70);
    // 0x8004F5C8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004F5CC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004F5D0: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004F5D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F5D8: ldc1        $f2, 0x3A78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A78);
    // 0x8004F5DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004F5E0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004F5E4: mov.s       $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    ctx->f8.fl = ctx->f4.fl;
    // 0x8004F5E8: cvt.s.d     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f4.fl = CVT_S_D(ctx->f0.d);
    // 0x8004F5EC: c.lt.s      $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f4.fl < ctx->f8.fl;
    // 0x8004F5F0: nop

    // 0x8004F5F4: bc1f        L_8004F618
    if (!c1cs) {
        // 0x8004F5F8: swc1        $f4, 0x48($sp)
        MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
            goto L_8004F618;
    }
    // 0x8004F5F8: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x8004F5FC: lhu         $v0, -0x32($s1)
    ctx->r2 = MEM_HU(ctx->r17, -0X32);
    // 0x8004F600: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x8004F604: bne         $v0, $zero, L_8004F7B4
    if (ctx->r2 != 0) {
        // 0x8004F608: sh          $zero, -0x22($s1)
        MEM_H(-0X22, ctx->r17) = 0;
            goto L_8004F7B4;
    }
    // 0x8004F608: sh          $zero, -0x22($s1)
    MEM_H(-0X22, ctx->r17) = 0;
    // 0x8004F60C: sw          $s6, -0x3E($s1)
    MEM_W(-0X3E, ctx->r17) = ctx->r22;
    // 0x8004F610: j           L_8004F7B4
    // 0x8004F614: sw          $s6, -0x3A($s1)
    MEM_W(-0X3A, ctx->r17) = ctx->r22;
        goto L_8004F7B4;
    // 0x8004F614: sw          $s6, -0x3A($s1)
    MEM_W(-0X3A, ctx->r17) = ctx->r22;
L_8004F618:
    // 0x8004F618: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F61C: ldc1        $f2, 0x3A80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A80);
    // 0x8004F620: sub.s       $f0, $f4, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f8.fl;
    // 0x8004F624: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8004F628: div.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = DIV_D(ctx->f2.d, ctx->f4.d);
    // 0x8004F62C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004F630: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004F634: trunc.w.d   $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    ctx->f24.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004F638: mfc1        $a0, $f24
    ctx->r4 = (int32_t)ctx->f24.u32l;
    // 0x8004F63C: srl         $v0, $a0, 9
    ctx->r2 = S32(U32(ctx->r4) >> 9);
    // 0x8004F640: sh          $v0, -0x22($s1)
    MEM_H(-0X22, ctx->r17) = ctx->r2;
    // 0x8004F644: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004F648: lbu         $v1, 0x7F1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7F1);
    // 0x8004F64C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004F650: bne         $v1, $v0, L_8004F694
    if (ctx->r3 != ctx->r2) {
        // 0x8004F654: nop
    
            goto L_8004F694;
    }
    // 0x8004F654: nop

    // 0x8004F658: lw          $v1, 0x4C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X4C);
    // 0x8004F65C: slti        $v0, $v1, 0xB5
    ctx->r2 = SIGNED(ctx->r3) < 0XB5 ? 1 : 0;
    // 0x8004F660: bne         $v0, $zero, L_8004F670
    if (ctx->r2 != 0) {
        // 0x8004F664: addiu       $v0, $zero, 0xB4
        ctx->r2 = ADD32(0, 0XB4);
            goto L_8004F670;
    }
    // 0x8004F664: addiu       $v0, $zero, 0xB4
    ctx->r2 = ADD32(0, 0XB4);
    // 0x8004F668: j           L_8004F674
    // 0x8004F66C: addiu       $a0, $v1, -0xB4
    ctx->r4 = ADD32(ctx->r3, -0XB4);
        goto L_8004F674;
    // 0x8004F66C: addiu       $a0, $v1, -0xB4
    ctx->r4 = ADD32(ctx->r3, -0XB4);
L_8004F670:
    // 0x8004F670: subu        $a0, $v0, $v1
    ctx->r4 = SUB32(ctx->r2, ctx->r3);
L_8004F674:
    // 0x8004F674: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F678: lwc1        $f2, 0x3A88($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3A88);
    // 0x8004F67C: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x8004F680: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004F684: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004F688: trunc.w.s   $f24, $f0
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    ctx->f24.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8004F68C: mfc1        $v0, $f24
    ctx->r2 = (int32_t)ctx->f24.u32l;
    // 0x8004F690: sh          $v0, -0x20($s1)
    MEM_H(-0X20, ctx->r17) = ctx->r2;
L_8004F694:
    // 0x8004F694: lhu         $v0, -0x32($s1)
    ctx->r2 = MEM_HU(ctx->r17, -0X32);
    // 0x8004F698: andi        $v0, $v0, 0x200
    ctx->r2 = ctx->r2 & 0X200;
    // 0x8004F69C: beq         $v0, $zero, L_8004F7A8
    if (ctx->r2 == 0) {
        // 0x8004F6A0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004F7A8;
    }
    // 0x8004F6A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F6A4: lw          $v1, -0x38AC($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X38AC);
    // 0x8004F6A8: lw          $v0, -0x66($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X66);
    // 0x8004F6AC: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8004F6B0: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8004F6B4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8004F6B8: bgez        $v1, L_8004F6CC
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8004F6BC: nop
    
            goto L_8004F6CC;
    }
    // 0x8004F6BC: nop

    // 0x8004F6C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F6C4: ldc1        $f0, 0x3A90($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3A90);
    // 0x8004F6C8: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8004F6CC:
    // 0x8004F6CC: lwc1        $f4, -0x9A($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, -0X9A);
    // 0x8004F6D0: c.lt.s      $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f4.fl < ctx->f8.fl;
    // 0x8004F6D4: nop

    // 0x8004F6D8: bc1f        L_8004F73C
    if (!c1cs) {
        // 0x8004F6DC: cvt.s.d     $f6, $f2
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f6.fl = CVT_S_D(ctx->f2.d);
            goto L_8004F73C;
    }
    // 0x8004F6DC: cvt.s.d     $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f6.fl = CVT_S_D(ctx->f2.d);
    // 0x8004F6E0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8004F6E4: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x8004F6E8: nop

    // 0x8004F6EC: bc1t        L_8004F79C
    if (c1cs) {
        // 0x8004F6F0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004F79C;
    }
    // 0x8004F6F0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F6F4: div.s       $f0, $f8, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = DIV_S(ctx->f8.fl, ctx->f4.fl);
    // 0x8004F6F8: add.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f22.fl;
    // 0x8004F6FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F700: lwc1        $f2, 0x3A98($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3A98);
    // 0x8004F704: div.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f6.fl);
    // 0x8004F708: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8004F70C: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004F710: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F714: ldc1        $f2, 0x3AA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AA0);
    // 0x8004F718: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8004F71C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8004F720: nop

    // 0x8004F724: bc1fl       L_8004F79C
    if (!c1cs) {
        // 0x8004F728: swc1        $f4, -0x8A($s1)
        MEM_W(-0X8A, ctx->r17) = ctx->f4.u32l;
            goto L_8004F79C;
    }
    goto skip_9;
    // 0x8004F728: swc1        $f4, -0x8A($s1)
    MEM_W(-0X8A, ctx->r17) = ctx->f4.u32l;
    skip_9:
    // 0x8004F72C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F730: lwc1        $f4, 0x3AA8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3AA8);
    // 0x8004F734: j           L_8004F79C
    // 0x8004F738: swc1        $f4, -0x8A($s1)
    MEM_W(-0X8A, ctx->r17) = ctx->f4.u32l;
        goto L_8004F79C;
    // 0x8004F738: swc1        $f4, -0x8A($s1)
    MEM_W(-0X8A, ctx->r17) = ctx->f4.u32l;
L_8004F73C:
    // 0x8004F73C: c.lt.s      $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f8.fl < ctx->f4.fl;
    // 0x8004F740: nop

    // 0x8004F744: bc1f        L_8004F79C
    if (!c1cs) {
        // 0x8004F748: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004F79C;
    }
    // 0x8004F748: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004F74C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8004F750: c.eq.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl == ctx->f0.fl;
    // 0x8004F754: nop

    // 0x8004F758: bc1t        L_8004F79C
    if (c1cs) {
        // 0x8004F75C: nop
    
            goto L_8004F79C;
    }
    // 0x8004F75C: nop

    // 0x8004F760: div.s       $f0, $f4, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f8.fl);
    // 0x8004F764: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x8004F768: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F76C: lwc1        $f2, 0x3AAC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3AAC);
    // 0x8004F770: div.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f6.fl);
    // 0x8004F774: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004F778: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004F77C: ldc1        $f2, 0x3AB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AB0);
    // 0x8004F780: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8004F784: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8004F788: nop

    // 0x8004F78C: bc1tl       L_8004F794
    if (c1cs) {
        // 0x8004F790: mov.s       $f4, $f22
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    ctx->f4.fl = ctx->f22.fl;
            goto L_8004F794;
    }
    goto skip_10;
    // 0x8004F790: mov.s       $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    ctx->f4.fl = ctx->f22.fl;
    skip_10:
L_8004F794:
    // 0x8004F794: swc1        $f4, -0x8A($s1)
    MEM_W(-0X8A, ctx->r17) = ctx->f4.u32l;
    // 0x8004F798: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8004F79C:
    // 0x8004F79C: lw          $v0, -0x38AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38AC);
    // 0x8004F7A0: swc1        $f8, -0x9A($s1)
    MEM_W(-0X9A, ctx->r17) = ctx->f8.u32l;
    // 0x8004F7A4: sw          $v0, -0x66($s1)
    MEM_W(-0X66, ctx->r17) = ctx->r2;
L_8004F7A8:
    // 0x8004F7A8: lui         $t2, 0x8010
    ctx->r10 = S32(0X8010 << 16);
    // 0x8004F7AC: lbu         $v0, 0x7EF($t2)
    ctx->r2 = MEM_BU(ctx->r10, 0X7EF);
    // 0x8004F7B0: sb          $v0, 0x0($s1)
    MEM_B(0X0, ctx->r17) = ctx->r2;
L_8004F7B4:
    // 0x8004F7B4: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_8004F7B8:
    // 0x8004F7B8: j           L_8004F334
    // 0x8004F7BC: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
        goto L_8004F334;
    // 0x8004F7BC: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
L_8004F7C0:
    // 0x8004F7C0: lw          $ra, 0x74($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X74);
    // 0x8004F7C4: lw          $fp, 0x70($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X70);
    // 0x8004F7C8: lw          $s7, 0x6C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X6C);
    // 0x8004F7CC: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x8004F7D0: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x8004F7D4: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x8004F7D8: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x8004F7DC: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x8004F7E0: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x8004F7E4: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x8004F7E8: ldc1        $f24, 0x88($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X88);
    // 0x8004F7EC: ldc1        $f22, 0x80($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X80);
    // 0x8004F7F0: ldc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X78);
    // 0x8004F7F4: jr          $ra
    // 0x8004F7F8: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x8004F7F8: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
