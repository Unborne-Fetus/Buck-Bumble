#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AE9AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AE9AC: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800AE9B0: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x800AE9B4: addu        $fp, $a1, $zero
    ctx->r30 = ADD32(ctx->r5, 0);
    // 0x800AE9B8: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800AE9BC: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800AE9C0: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800AE9C4: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800AE9C8: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800AE9CC: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800AE9D0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800AE9D4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800AE9D8: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800AE9DC: sdc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    SD(ctx->f30.u64, 0X70, ctx->r29);
    // 0x800AE9E0: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x800AE9E4: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x800AE9E8: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x800AE9EC: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x800AE9F0: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800AE9F4: sw          $a2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r6;
    // 0x800AE9F8: lw          $v0, 0xC($fp)
    ctx->r2 = MEM_W(ctx->r30, 0XC);
    // 0x800AE9FC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AEA00: beq         $v0, $zero, L_800AEA28
    if (ctx->r2 == 0) {
        // 0x800AEA04: addu        $s7, $a0, $zero
        ctx->r23 = ADD32(ctx->r4, 0);
            goto L_800AEA28;
    }
    // 0x800AEA04: addu        $s7, $a0, $zero
    ctx->r23 = ADD32(ctx->r4, 0);
    // 0x800AEA08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AEA0C: lw          $v1, 0x10($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X10);
    // 0x800AEA10: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800AEA14: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AEA18: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AEA1C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AEA20: j           L_800AEA30
    // 0x800AEA24: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
        goto L_800AEA30;
    // 0x800AEA24: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
L_800AEA28:
    // 0x800AEA28: lw          $t7, 0x10($fp)
    ctx->r15 = MEM_W(ctx->r30, 0X10);
    // 0x800AEA2C: sw          $t7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r15;
L_800AEA30:
    // 0x800AEA30: lw          $a0, 0x14($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X14);
    // 0x800AEA34: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800AEA38: addiu       $t3, $zero, 0x21
    ctx->r11 = ADD32(0, 0X21);
    // 0x800AEA3C: addiu       $t2, $zero, 0x3F
    ctx->r10 = ADD32(0, 0X3F);
    // 0x800AEA40: addiu       $t1, $zero, 0x20
    ctx->r9 = ADD32(0, 0X20);
    // 0x800AEA44: addiu       $t0, $zero, 0x34
    ctx->r8 = ADD32(0, 0X34);
    // 0x800AEA48: addiu       $a3, $zero, 0x36
    ctx->r7 = ADD32(0, 0X36);
    // 0x800AEA4C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AEA50: addiu       $a2, $v0, -0x1998
    ctx->r6 = ADD32(ctx->r2, -0X1998);
L_800AEA54:
    // 0x800AEA54: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800AEA58: andi        $v1, $v0, 0xFF
    ctx->r3 = ctx->r2 & 0XFF;
    // 0x800AEA5C: beq         $v1, $zero, L_800AEAC4
    if (ctx->r3 == 0) {
        // 0x800AEA60: addiu       $v0, $v0, -0x41
        ctx->r2 = ADD32(ctx->r2, -0X41);
            goto L_800AEAC4;
    }
    // 0x800AEA60: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
    // 0x800AEA64: sltiu       $v0, $v0, 0x1A
    ctx->r2 = ctx->r2 < 0X1A ? 1 : 0;
    // 0x800AEA68: bne         $v0, $zero, L_800AEA9C
    if (ctx->r2 != 0) {
        // 0x800AEA6C: addiu       $v0, $v1, -0x41
        ctx->r2 = ADD32(ctx->r3, -0X41);
            goto L_800AEA9C;
    }
    // 0x800AEA6C: addiu       $v0, $v1, -0x41
    ctx->r2 = ADD32(ctx->r3, -0X41);
    // 0x800AEA70: beq         $v1, $t3, L_800AEA9C
    if (ctx->r3 == ctx->r11) {
        // 0x800AEA74: addiu       $v0, $zero, 0x1A
        ctx->r2 = ADD32(0, 0X1A);
            goto L_800AEA9C;
    }
    // 0x800AEA74: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
    // 0x800AEA78: beq         $v1, $t2, L_800AEA9C
    if (ctx->r3 == ctx->r10) {
        // 0x800AEA7C: addiu       $v0, $zero, 0x1B
        ctx->r2 = ADD32(0, 0X1B);
            goto L_800AEA9C;
    }
    // 0x800AEA7C: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
    // 0x800AEA80: beq         $v1, $t1, L_800AEA9C
    if (ctx->r3 == ctx->r9) {
        // 0x800AEA84: addiu       $v0, $zero, 0x1D
        ctx->r2 = ADD32(0, 0X1D);
            goto L_800AEA9C;
    }
    // 0x800AEA84: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    // 0x800AEA88: beq         $v1, $t0, L_800AEA9C
    if (ctx->r3 == ctx->r8) {
        // 0x800AEA8C: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_800AEA9C;
    }
    // 0x800AEA8C: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x800AEA90: bne         $v1, $a3, L_800AEA9C
    if (ctx->r3 != ctx->r7) {
        // 0x800AEA94: addiu       $v0, $zero, 0x1C
        ctx->r2 = ADD32(0, 0X1C);
            goto L_800AEA9C;
    }
    // 0x800AEA94: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x800AEA98: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
L_800AEA9C:
    // 0x800AEA9C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800AEAA0: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800AEAA4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800AEAA8: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800AEAAC: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x800AEAB0: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800AEAB4: beq         $v1, $zero, L_800AEAC4
    if (ctx->r3 == 0) {
        // 0x800AEAB8: addu        $a1, $a1, $v0
        ctx->r5 = ADD32(ctx->r5, ctx->r2);
            goto L_800AEAC4;
    }
    // 0x800AEAB8: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800AEABC: j           L_800AEA54
    // 0x800AEAC0: addiu       $a1, $a1, -0x6
    ctx->r5 = ADD32(ctx->r5, -0X6);
        goto L_800AEA54;
    // 0x800AEAC0: addiu       $a1, $a1, -0x6
    ctx->r5 = ADD32(ctx->r5, -0X6);
L_800AEAC4:
    // 0x800AEAC4: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AEAC8: lhu         $v1, 0x4($fp)
    ctx->r3 = MEM_HU(ctx->r30, 0X4);
    // 0x800AEACC: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800AEAD0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800AEAD4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AEAD8: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800AEADC: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AEAE0: mtc1        $a1, $f10
    ctx->f10.u32l = ctx->r5;
    // 0x800AEAE4: cvt.s.w     $f10, $f10
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    ctx->f10.fl = CVT_S_W(ctx->f10.u32l);
    // 0x800AEAE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEAEC: lwc1        $f12, -0x5998($at)
    ctx->f12.u32l = MEM_W(ctx->r1, -0X5998);
    // 0x800AEAF0: lw          $v1, 0x8($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X8);
    // 0x800AEAF4: mfhi        $t7
    ctx->r15 = hi;
    // 0x800AEAF8: addu        $v0, $t7, $v0
    ctx->r2 = ADD32(ctx->r15, ctx->r2);
    // 0x800AEAFC: sra         $v0, $v0, 15
    ctx->r2 = S32(SIGNED(ctx->r2) >> 15);
    // 0x800AEB00: mtc1        $v0, $f8
    ctx->f8.u32l = ctx->r2;
    // 0x800AEB04: cvt.s.w     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    ctx->f8.fl = CVT_S_W(ctx->f8.u32l);
    // 0x800AEB08: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800AEB0C: beq         $v0, $zero, L_800AEB28
    if (ctx->r2 == 0) {
        // 0x800AEB10: andi        $v0, $v1, 0x4
        ctx->r2 = ctx->r3 & 0X4;
            goto L_800AEB28;
    }
    // 0x800AEB10: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800AEB14: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEB18: lwc1        $f0, -0x5994($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5994);
    // 0x800AEB1C: mul.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f0.fl);
    // 0x800AEB20: j           L_800AEB30
    // 0x800AEB24: sub.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f0.fl;
        goto L_800AEB30;
    // 0x800AEB24: sub.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f0.fl;
L_800AEB28:
    // 0x800AEB28: bnel        $v0, $zero, L_800AEB30
    if (ctx->r2 != 0) {
        // 0x800AEB2C: sub.s       $f8, $f8, $f10
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f10.fl;
            goto L_800AEB30;
    }
    goto skip_0;
    // 0x800AEB2C: sub.s       $f8, $f8, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f10.fl;
    skip_0:
L_800AEB30:
    // 0x800AEB30: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AEB34: lhu         $v1, 0x6($fp)
    ctx->r3 = MEM_HU(ctx->r30, 0X6);
    // 0x800AEB38: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800AEB3C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800AEB40: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AEB44: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800AEB48: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AEB4C: lw          $a0, 0x8($fp)
    ctx->r4 = MEM_W(ctx->r30, 0X8);
    // 0x800AEB50: mfhi        $t7
    ctx->r15 = hi;
    // 0x800AEB54: addu        $v1, $t7, $v0
    ctx->r3 = ADD32(ctx->r15, ctx->r2);
    // 0x800AEB58: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800AEB5C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800AEB60: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x800AEB64: mtc1        $v1, $f6
    ctx->f6.u32l = ctx->r3;
    // 0x800AEB68: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800AEB6C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800AEB70: beq         $v0, $zero, L_800AEB8C
    if (ctx->r2 == 0) {
        // 0x800AEB74: andi        $v0, $a0, 0x20
        ctx->r2 = ctx->r4 & 0X20;
            goto L_800AEB8C;
    }
    // 0x800AEB74: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800AEB78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEB7C: lwc1        $f0, -0x5990($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5990);
    // 0x800AEB80: mul.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f12.fl, ctx->f0.fl);
    // 0x800AEB84: j           L_800AEB94
    // 0x800AEB88: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
        goto L_800AEB94;
    // 0x800AEB88: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
L_800AEB8C:
    // 0x800AEB8C: bnel        $v0, $zero, L_800AEB94
    if (ctx->r2 != 0) {
        // 0x800AEB90: sub.s       $f6, $f6, $f12
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f12.fl;
            goto L_800AEB94;
    }
    goto skip_1;
    // 0x800AEB90: sub.s       $f6, $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f12.fl;
    skip_1:
L_800AEB94:
    // 0x800AEB94: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEB98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEB9C: lwc1        $f0, -0x598C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X598C);
    // 0x800AEBA0: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x800AEBA4: nop

    // 0x800AEBA8: bc1tl       L_800AEBDC
    if (c1cs) {
        // 0x800AEBAC: mov.s       $f0, $f6
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    ctx->f0.fl = ctx->f6.fl;
            goto L_800AEBDC;
    }
    goto skip_2;
    // 0x800AEBAC: mov.s       $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    ctx->f0.fl = ctx->f6.fl;
    skip_2:
    // 0x800AEBB0: mul.s       $f0, $f10, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x800AEBB4: nop

    // 0x800AEBB8: mul.s       $f2, $f12, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x800AEBBC: sub.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl - ctx->f0.fl;
    // 0x800AEBC0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEBC4: lwc1        $f4, -0x5988($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5988);
    // 0x800AEBC8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800AEBCC: sub.s       $f2, $f12, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f12.fl - ctx->f2.fl;
    // 0x800AEBD0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800AEBD4: add.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x800AEBD8: add.s       $f0, $f6, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f6.fl + ctx->f2.fl;
L_800AEBDC:
    // 0x800AEBDC: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800AEBE0: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800AEBE4: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x800AEBE8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AEBEC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800AEBF0: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800AEBF4: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800AEBF8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AEBFC: lbu         $v0, 0x17($fp)
    ctx->r2 = MEM_BU(ctx->r30, 0X17);
    // 0x800AEC00: lbu         $a0, 0x18($fp)
    ctx->r4 = MEM_BU(ctx->r30, 0X18);
    // 0x800AEC04: lbu         $v1, 0x19($fp)
    ctx->r3 = MEM_BU(ctx->r30, 0X19);
    // 0x800AEC08: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x800AEC0C: sll         $a0, $a0, 16
    ctx->r4 = S32(ctx->r4 << 16);
    // 0x800AEC10: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x800AEC14: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x800AEC18: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800AEC1C: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x800AEC20: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800AEC24: lbu         $v0, 0x0($s5)
    ctx->r2 = MEM_BU(ctx->r21, 0X0);
    // 0x800AEC28: beql        $v0, $zero, L_800AEC44
    if (ctx->r2 == 0) {
        // 0x800AEC2C: addiu       $s5, $s5, -0x1
        ctx->r21 = ADD32(ctx->r21, -0X1);
            goto L_800AEC44;
    }
    goto skip_3;
    // 0x800AEC2C: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
    skip_3:
    // 0x800AEC30: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
L_800AEC34:
    // 0x800AEC34: lbu         $v0, 0x0($s5)
    ctx->r2 = MEM_BU(ctx->r21, 0X0);
    // 0x800AEC38: bnel        $v0, $zero, L_800AEC34
    if (ctx->r2 != 0) {
        // 0x800AEC3C: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_800AEC34;
    }
    goto skip_4;
    // 0x800AEC3C: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    skip_4:
    // 0x800AEC40: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
L_800AEC44:
    // 0x800AEC44: mov.s       $f26, $f0
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    ctx->f26.fl = ctx->f0.fl;
    // 0x800AEC48: lui         $s6, 0x8003
    ctx->r22 = S32(0X8003 << 16);
    // 0x800AEC4C: lui         $t9, 0x8000
    ctx->r25 = S32(0X8000 << 16);
    // 0x800AEC50: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEC54: lwc1        $f30, -0x5984($at)
    ctx->f30.u32l = MEM_W(ctx->r1, -0X5984);
    // 0x800AEC58: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEC5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEC60: lwc1        $f24, -0x5980($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X5980);
    // 0x800AEC64: mul.s       $f4, $f10, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f10.fl, ctx->f2.fl);
    // 0x800AEC68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEC6C: lwc1        $f0, -0x597C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X597C);
    // 0x800AEC70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AEC74: lwc1        $f22, -0x5978($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5978);
    // 0x800AEC78: div.s       $f28, $f0, $f2
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f28.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800AEC7C: swc1        $f28, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f28.u32l;
    // 0x800AEC80: add.s       $f20, $f8, $f4
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f20.fl = ctx->f8.fl + ctx->f4.fl;
L_800AEC84:
    // 0x800AEC84: lw          $t7, 0x14($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X14);
    // 0x800AEC88: sltu        $v0, $s5, $t7
    ctx->r2 = ctx->r21 < ctx->r15 ? 1 : 0;
    // 0x800AEC8C: bne         $v0, $zero, L_800AF088
    if (ctx->r2 != 0) {
        // 0x800AEC90: nop
    
            goto L_800AF088;
    }
    // 0x800AEC90: nop

    // 0x800AEC94: lbu         $v1, 0x0($s5)
    ctx->r3 = MEM_BU(ctx->r21, 0X0);
    // 0x800AEC98: addiu       $v0, $v1, -0x41
    ctx->r2 = ADD32(ctx->r3, -0X41);
    // 0x800AEC9C: sltiu       $v0, $v0, 0x1A
    ctx->r2 = ctx->r2 < 0X1A ? 1 : 0;
    // 0x800AECA0: bne         $v0, $zero, L_800AECFC
    if (ctx->r2 != 0) {
        // 0x800AECA4: addiu       $s4, $v1, -0x41
        ctx->r20 = ADD32(ctx->r3, -0X41);
            goto L_800AECFC;
    }
    // 0x800AECA4: addiu       $s4, $v1, -0x41
    ctx->r20 = ADD32(ctx->r3, -0X41);
    // 0x800AECA8: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x800AECAC: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
    // 0x800AECB0: bne         $v1, $v0, L_800AECC0
    if (ctx->r3 != ctx->r2) {
        // 0x800AECB4: addiu       $v0, $zero, 0x3F
        ctx->r2 = ADD32(0, 0X3F);
            goto L_800AECC0;
    }
    // 0x800AECB4: addiu       $v0, $zero, 0x3F
    ctx->r2 = ADD32(0, 0X3F);
    // 0x800AECB8: j           L_800AECFC
    // 0x800AECBC: addiu       $s4, $zero, 0x1A
    ctx->r20 = ADD32(0, 0X1A);
        goto L_800AECFC;
    // 0x800AECBC: addiu       $s4, $zero, 0x1A
    ctx->r20 = ADD32(0, 0X1A);
L_800AECC0:
    // 0x800AECC0: bne         $v1, $v0, L_800AECD0
    if (ctx->r3 != ctx->r2) {
        // 0x800AECC4: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_800AECD0;
    }
    // 0x800AECC4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800AECC8: j           L_800AECFC
    // 0x800AECCC: addiu       $s4, $zero, 0x1B
    ctx->r20 = ADD32(0, 0X1B);
        goto L_800AECFC;
    // 0x800AECCC: addiu       $s4, $zero, 0x1B
    ctx->r20 = ADD32(0, 0X1B);
L_800AECD0:
    // 0x800AECD0: bne         $v1, $v0, L_800AECE0
    if (ctx->r3 != ctx->r2) {
        // 0x800AECD4: addiu       $v0, $zero, 0x34
        ctx->r2 = ADD32(0, 0X34);
            goto L_800AECE0;
    }
    // 0x800AECD4: addiu       $v0, $zero, 0x34
    ctx->r2 = ADD32(0, 0X34);
    // 0x800AECD8: j           L_800AECFC
    // 0x800AECDC: addiu       $s4, $zero, 0x1D
    ctx->r20 = ADD32(0, 0X1D);
        goto L_800AECFC;
    // 0x800AECDC: addiu       $s4, $zero, 0x1D
    ctx->r20 = ADD32(0, 0X1D);
L_800AECE0:
    // 0x800AECE0: bne         $v1, $v0, L_800AECF0
    if (ctx->r3 != ctx->r2) {
        // 0x800AECE4: addiu       $v0, $zero, 0x36
        ctx->r2 = ADD32(0, 0X36);
            goto L_800AECF0;
    }
    // 0x800AECE4: addiu       $v0, $zero, 0x36
    ctx->r2 = ADD32(0, 0X36);
    // 0x800AECE8: j           L_800AECFC
    // 0x800AECEC: addiu       $s4, $zero, 0x1E
    ctx->r20 = ADD32(0, 0X1E);
        goto L_800AECFC;
    // 0x800AECEC: addiu       $s4, $zero, 0x1E
    ctx->r20 = ADD32(0, 0X1E);
L_800AECF0:
    // 0x800AECF0: bne         $v1, $v0, L_800AECFC
    if (ctx->r3 != ctx->r2) {
        // 0x800AECF4: addiu       $s4, $zero, 0x1C
        ctx->r20 = ADD32(0, 0X1C);
            goto L_800AECFC;
    }
    // 0x800AECF4: addiu       $s4, $zero, 0x1C
    ctx->r20 = ADD32(0, 0X1C);
    // 0x800AECF8: addiu       $s4, $zero, 0x1F
    ctx->r20 = ADD32(0, 0X1F);
L_800AECFC:
    // 0x800AECFC: andi        $v0, $s4, 0xFF
    ctx->r2 = ctx->r20 & 0XFF;
    // 0x800AED00: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800AED04: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800AED08: addiu       $t7, $t7, -0x1998
    ctx->r15 = ADD32(ctx->r15, -0X1998);
    // 0x800AED0C: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x800AED10: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x800AED14: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AED18: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800AED1C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800AED20: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800AED24: lw          $t7, 0x80($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X80);
    // 0x800AED28: beq         $t7, $zero, L_800AED54
    if (ctx->r15 == 0) {
        // 0x800AED2C: sub.s       $f20, $f20, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl - ctx->f0.fl;
            goto L_800AED54;
    }
    // 0x800AED2C: sub.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f20.fl - ctx->f0.fl;
    // 0x800AED30: jal         0x800B8250
    // 0x800AED34: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
    func_800B8250(rdram, ctx);
        goto after_0;
    // 0x800AED34: sw          $t9, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r25;
    after_0:
    // 0x800AED38: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x800AED3C: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x800AED40: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800AED44: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AED48: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x800AED4C: j           L_800AED5C
    // 0x800AED50: andi        $t8, $s4, 0xFF
    ctx->r24 = ctx->r20 & 0XFF;
        goto L_800AED5C;
    // 0x800AED50: andi        $t8, $s4, 0xFF
    ctx->r24 = ctx->r20 & 0XFF;
L_800AED54:
    // 0x800AED54: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x800AED58: andi        $t8, $s4, 0xFF
    ctx->r24 = ctx->r20 & 0XFF;
L_800AED5C:
    // 0x800AED5C: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    // 0x800AED60: beq         $t8, $v0, L_800AF06C
    if (ctx->r24 == ctx->r2) {
        // 0x800AED64: lui         $t7, 0x709
        ctx->r15 = S32(0X709 << 16);
            goto L_800AF06C;
    }
    // 0x800AED64: lui         $t7, 0x709
    ctx->r15 = S32(0X709 << 16);
    // 0x800AED68: ori         $t7, $t7, 0x4250
    ctx->r15 = ctx->r15 | 0X4250;
    // 0x800AED6C: lui         $s0, 0x73F
    ctx->r16 = S32(0X73F << 16);
    // 0x800AED70: ori         $s0, $s0, 0xF100
    ctx->r16 = ctx->r16 | 0XF100;
    // 0x800AED74: lui         $s2, 0xF570
    ctx->r18 = S32(0XF570 << 16);
    // 0x800AED78: ori         $s2, $s2, 0x1000
    ctx->r18 = ctx->r18 | 0X1000;
    // 0x800AED7C: lui         $s1, 0x9
    ctx->r17 = S32(0X9 << 16);
    // 0x800AED80: ori         $s1, $s1, 0x4250
    ctx->r17 = ctx->r17 | 0X4250;
    // 0x800AED84: lui         $s3, 0x7
    ctx->r19 = S32(0X7 << 16);
    // 0x800AED88: lw          $v1, 0x5F30($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X5F30);
    // 0x800AED8C: ori         $s3, $s3, 0xC07C
    ctx->r19 = ctx->r19 | 0XC07C;
    // 0x800AED90: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x800AED94: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800AED98: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800AED9C: lui         $t7, 0xE700
    ctx->r15 = S32(0XE700 << 16);
    // 0x800AEDA0: addiu       $t6, $v1, 0x8
    ctx->r14 = ADD32(ctx->r3, 0X8);
    // 0x800AEDA4: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x800AEDA8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AEDAC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800AEDB0: addiu       $t0, $v1, 0x10
    ctx->r8 = ADD32(ctx->r3, 0X10);
    // 0x800AEDB4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800AEDB8: lui         $v0, 0xFD70
    ctx->r2 = S32(0XFD70 << 16);
    // 0x800AEDBC: addiu       $a3, $v1, 0x18
    ctx->r7 = ADD32(ctx->r3, 0X18);
    // 0x800AEDC0: addiu       $t1, $v1, 0x20
    ctx->r9 = ADD32(ctx->r3, 0X20);
    // 0x800AEDC4: addiu       $t2, $v1, 0x28
    ctx->r10 = ADD32(ctx->r3, 0X28);
    // 0x800AEDC8: addiu       $t3, $v1, 0x30
    ctx->r11 = ADD32(ctx->r3, 0X30);
    // 0x800AEDCC: addiu       $t4, $v1, 0x38
    ctx->r12 = ADD32(ctx->r3, 0X38);
    // 0x800AEDD0: sw          $v1, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r3;
    // 0x800AEDD4: sw          $t6, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r14;
    // 0x800AEDD8: lbu         $a0, 0x14($fp)
    ctx->r4 = MEM_BU(ctx->r30, 0X14);
    // 0x800AEDDC: lbu         $a1, 0x15($fp)
    ctx->r5 = MEM_BU(ctx->r30, 0X15);
    // 0x800AEDE0: lbu         $a2, 0x16($fp)
    ctx->r6 = MEM_BU(ctx->r30, 0X16);
    // 0x800AEDE4: addiu       $t5, $v1, 0x40
    ctx->r13 = ADD32(ctx->r3, 0X40);
    // 0x800AEDE8: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800AEDEC: sll         $v0, $t8, 2
    ctx->r2 = S32(ctx->r24 << 2);
    // 0x800AEDF0: addu        $v0, $s7, $v0
    ctx->r2 = ADD32(ctx->r23, ctx->r2);
    // 0x800AEDF4: sw          $t0, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r8;
    // 0x800AEDF8: sw          $a3, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r7;
    // 0x800AEDFC: sw          $t1, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r9;
    // 0x800AEE00: sw          $t2, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r10;
    // 0x800AEE04: sw          $t3, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r11;
    // 0x800AEE08: sw          $t4, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r12;
    // 0x800AEE0C: sw          $t5, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r13;
    // 0x800AEE10: sll         $a0, $a0, 24
    ctx->r4 = S32(ctx->r4 << 24);
    // 0x800AEE14: sll         $a1, $a1, 16
    ctx->r5 = S32(ctx->r5 << 16);
    // 0x800AEE18: or          $a0, $a0, $a1
    ctx->r4 = ctx->r4 | ctx->r5;
    // 0x800AEE1C: sll         $a2, $a2, 8
    ctx->r6 = S32(ctx->r6 << 8);
    // 0x800AEE20: or          $a0, $a0, $a2
    ctx->r4 = ctx->r4 | ctx->r6;
    // 0x800AEE24: ori         $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 | 0XFF;
    // 0x800AEE28: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800AEE2C: lw          $v0, 0x8C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X8C);
    // 0x800AEE30: addiu       $a0, $v1, 0x48
    ctx->r4 = ADD32(ctx->r3, 0X48);
    // 0x800AEE34: sw          $a0, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r4;
    // 0x800AEE38: sw          $v0, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r2;
    // 0x800AEE3C: lui         $v0, 0xF570
    ctx->r2 = S32(0XF570 << 16);
    // 0x800AEE40: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AEE44: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x800AEE48: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800AEE4C: sw          $t7, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r15;
    // 0x800AEE50: sw          $v0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r2;
    // 0x800AEE54: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800AEE58: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800AEE5C: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x800AEE60: sw          $s0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r16;
    // 0x800AEE64: lui         $t7, 0xE700
    ctx->r15 = S32(0XE700 << 16);
    // 0x800AEE68: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800AEE6C: sw          $t7, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r15;
    // 0x800AEE70: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800AEE74: sw          $s2, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r18;
    // 0x800AEE78: sw          $s1, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r17;
    // 0x800AEE7C: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800AEE80: sll         $v0, $t8, 3
    ctx->r2 = S32(ctx->r24 << 3);
    // 0x800AEE84: sw          $s3, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r19;
    // 0x800AEE88: sw          $t7, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r15;
    // 0x800AEE8C: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800AEE90: addiu       $t7, $t7, -0x1998
    ctx->r15 = ADD32(ctx->r15, -0X1998);
    // 0x800AEE94: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x800AEE98: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x800AEE9C: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x800AEEA0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800AEEA4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800AEEA8: sub.s       $f0, $f30, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 30);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f30.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f30.fl - ctx->f0.fl;
    // 0x800AEEAC: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEEB0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800AEEB4: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x800AEEB8: mul.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f24.fl);
    // 0x800AEEBC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800AEEC0: addiu       $v1, $v1, 0x50
    ctx->r3 = ADD32(ctx->r3, 0X50);
    // 0x800AEEC4: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AEEC8: nop

    // 0x800AEECC: bc1t        L_800AEEE4
    if (c1cs) {
        // 0x800AEED0: sw          $v1, 0x5F30($s6)
        MEM_W(0X5F30, ctx->r22) = ctx->r3;
            goto L_800AEEE4;
    }
    // 0x800AEED0: sw          $v1, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r3;
    // 0x800AEED4: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEED8: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEEDC: j           L_800AEEF8
    // 0x800AEEE0: add.s       $f0, $f4, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f30.fl;
        goto L_800AEEF8;
    // 0x800AEEE0: add.s       $f0, $f4, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f30.fl;
L_800AEEE4:
    // 0x800AEEE4: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x800AEEE8: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEEEC: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEEF0: or          $v0, $v0, $t9
    ctx->r2 = ctx->r2 | ctx->r25;
    // 0x800AEEF4: add.s       $f0, $f4, $f30
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f30.fl;
L_800AEEF8:
    // 0x800AEEF8: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEEFC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800AEF00: add.s       $f0, $f26, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f26.fl + ctx->f0.fl;
    // 0x800AEF04: mul.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f24.fl);
    // 0x800AEF08: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AEF0C: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AEF10: nop

    // 0x800AEF14: bc1t        L_800AEF2C
    if (c1cs) {
        // 0x800AEF18: sll         $a0, $v0, 12
        ctx->r4 = S32(ctx->r2 << 12);
            goto L_800AEF2C;
    }
    // 0x800AEF18: sll         $a0, $v0, 12
    ctx->r4 = S32(ctx->r2 << 12);
    // 0x800AEF1C: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEF20: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x800AEF24: j           L_800AEF40
    // 0x800AEF28: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
        goto L_800AEF40;
    // 0x800AEF28: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
L_800AEF2C:
    // 0x800AEF2C: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x800AEF30: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEF34: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x800AEF38: or          $v1, $v1, $t9
    ctx->r3 = ctx->r3 | ctx->r25;
    // 0x800AEF3C: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
L_800AEF40:
    // 0x800AEF40: mul.s       $f0, $f20, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f20.fl, ctx->f24.fl);
    // 0x800AEF44: lui         $v0, 0xE400
    ctx->r2 = S32(0XE400 << 16);
    // 0x800AEF48: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AEF4C: or          $v1, $a0, $v1
    ctx->r3 = ctx->r4 | ctx->r3;
    // 0x800AEF50: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AEF54: nop

    // 0x800AEF58: bc1t        L_800AEF70
    if (c1cs) {
        // 0x800AEF5C: sw          $v1, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r3;
            goto L_800AEF70;
    }
    // 0x800AEF5C: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800AEF60: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEF64: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEF68: j           L_800AEF80
    // 0x800AEF6C: nop

        goto L_800AEF80;
    // 0x800AEF6C: nop

L_800AEF70:
    // 0x800AEF70: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x800AEF74: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEF78: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEF7C: or          $v0, $v0, $t9
    ctx->r2 = ctx->r2 | ctx->r25;
L_800AEF80:
    // 0x800AEF80: lwc1        $f0, 0x110($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEF84: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800AEF88: add.s       $f0, $f26, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f26.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f26.fl + ctx->f0.fl;
    // 0x800AEF8C: mul.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f24.fl);
    // 0x800AEF90: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AEF94: c.le.s      $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f22.fl <= ctx->f0.fl;
    // 0x800AEF98: nop

    // 0x800AEF9C: bc1t        L_800AEFB4
    if (c1cs) {
        // 0x800AEFA0: sll         $v1, $v0, 12
        ctx->r3 = S32(ctx->r2 << 12);
            goto L_800AEFB4;
    }
    // 0x800AEFA0: sll         $v1, $v0, 12
    ctx->r3 = S32(ctx->r2 << 12);
    // 0x800AEFA4: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEFA8: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEFAC: j           L_800AEFC8
    // 0x800AEFB0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AEFC8;
    // 0x800AEFB0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AEFB4:
    // 0x800AEFB4: sub.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f22.fl;
    // 0x800AEFB8: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AEFBC: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AEFC0: or          $v0, $v0, $t9
    ctx->r2 = ctx->r2 | ctx->r25;
    // 0x800AEFC4: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AEFC8:
    // 0x800AEFC8: or          $v0, $v1, $v0
    ctx->r2 = ctx->r3 | ctx->r2;
    // 0x800AEFCC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800AEFD0: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800AEFD4: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800AEFD8: lw          $a0, 0x5F30($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X5F30);
    // 0x800AEFDC: addiu       $t7, $t7, -0x1998
    ctx->r15 = ADD32(ctx->r15, -0X1998);
    // 0x800AEFE0: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x800AEFE4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800AEFE8: andi        $v0, $s4, 0xFF
    ctx->r2 = ctx->r20 & 0XFF;
    // 0x800AEFEC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800AEFF0: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x800AEFF4: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x800AEFF8: lwc1        $f0, 0x110($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AEFFC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800AF000: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800AF004: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800AF008: lwc1        $f14, 0x10($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X10);
    // 0x800AF00C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF010: lwc1        $f0, -0x5974($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5974);
    // 0x800AF014: mul.s       $f4, $f14, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f14.fl, ctx->f0.fl);
    // 0x800AF018: nop

    // 0x800AF01C: mul.s       $f2, $f2, $f30
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 30);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f30.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f30.fl);
    // 0x800AF020: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AF024: sw          $a0, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r4;
    // 0x800AF028: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800AF02C: sw          $v0, 0x5F30($s6)
    MEM_W(0X5F30, ctx->r22) = ctx->r2;
    // 0x800AF030: mul.s       $f0, $f28, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f28.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f28.fl, ctx->f0.fl);
    // 0x800AF034: trunc.w.s   $f14, $f2
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 2);
    ctx->f14.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800AF038: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AF03C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800AF040: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800AF044: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800AF048: trunc.w.s   $f14, $f4
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 4);
    ctx->f14.u32l = TRUNC_W_S(ctx->f4.fl);
    // 0x800AF04C: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x800AF050: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800AF054: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AF058: trunc.w.s   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800AF05C: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x800AF060: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800AF064: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AF068: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
L_800AF06C:
    // 0x800AF06C: lwc1        $f2, 0x110($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X110);
    // 0x800AF070: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AF074: lwc1        $f0, -0x5970($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5970);
    // 0x800AF078: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800AF07C: addiu       $s5, $s5, -0x1
    ctx->r21 = ADD32(ctx->r21, -0X1);
    // 0x800AF080: j           L_800AEC84
    // 0x800AF084: sub.s       $f20, $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f20.fl - ctx->f2.fl;
        goto L_800AEC84;
    // 0x800AF084: sub.s       $f20, $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f20.fl - ctx->f2.fl;
L_800AF088:
    // 0x800AF088: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800AF08C: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x800AF090: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800AF094: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800AF098: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800AF09C: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800AF0A0: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800AF0A4: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800AF0A8: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800AF0AC: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800AF0B0: ldc1        $f30, 0x70($sp)
    CHECK_FR(ctx, 30);
    ctx->f30.u64 = LD(ctx->r29, 0X70);
    // 0x800AF0B4: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x800AF0B8: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x800AF0BC: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x800AF0C0: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800AF0C4: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800AF0C8: jr          $ra
    // 0x800AF0CC: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800AF0CC: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
