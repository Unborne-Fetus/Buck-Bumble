#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006EC80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006EC80: addiu       $sp, $sp, -0xB8
    ctx->r29 = ADD32(ctx->r29, -0XB8);
    // 0x8006EC84: sw          $s3, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r19;
    // 0x8006EC88: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8006EC8C: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x8006EC90: sw          $ra, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r31;
    // 0x8006EC94: sw          $s2, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r18;
    // 0x8006EC98: sw          $s1, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r17;
    // 0x8006EC9C: sw          $s0, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r16;
    // 0x8006ECA0: sdc1        $f26, 0xB0($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0XB0, ctx->r29);
    // 0x8006ECA4: sdc1        $f24, 0xA8($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0XA8, ctx->r29);
    // 0x8006ECA8: sdc1        $f22, 0xA0($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XA0, ctx->r29);
    // 0x8006ECAC: sdc1        $f20, 0x98($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X98, ctx->r29);
    // 0x8006ECB0: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8006ECB4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006ECB8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006ECBC: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x8006ECC0: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x8006ECC4: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x8006ECC8: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x8006ECCC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8006ECD0: beq         $v1, $a0, L_8006EEFC
    if (ctx->r3 == ctx->r4) {
        // 0x8006ECD4: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_8006EEFC;
    }
    // 0x8006ECD4: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8006ECD8: beql        $v0, $zero, L_8006ECF0
    if (ctx->r2 == 0) {
        // 0x8006ECDC: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8006ECF0;
    }
    goto skip_0;
    // 0x8006ECDC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    skip_0:
    // 0x8006ECE0: beq         $v1, $zero, L_8006ED00
    if (ctx->r3 == 0) {
        // 0x8006ECE4: nop
    
            goto L_8006ED00;
    }
    // 0x8006ECE4: nop

    // 0x8006ECE8: j           L_8006F570
    // 0x8006ECEC: nop

        goto L_8006F570;
    // 0x8006ECEC: nop

L_8006ECF0:
    // 0x8006ECF0: beq         $v1, $v0, L_8006F410
    if (ctx->r3 == ctx->r2) {
        // 0x8006ECF4: nop
    
            goto L_8006F410;
    }
    // 0x8006ECF4: nop

    // 0x8006ECF8: j           L_8006F570
    // 0x8006ECFC: nop

        goto L_8006F570;
    // 0x8006ECFC: nop

L_8006ED00:
    // 0x8006ED00: lw          $v0, 0xC0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC0);
    // 0x8006ED04: beq         $v0, $zero, L_8006EE04
    if (ctx->r2 == 0) {
        // 0x8006ED08: addiu       $v1, $s3, 0x90
        ctx->r3 = ADD32(ctx->r19, 0X90);
            goto L_8006EE04;
    }
    // 0x8006ED08: addiu       $v1, $s3, 0x90
    ctx->r3 = ADD32(ctx->r19, 0X90);
    // 0x8006ED0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006ED10: ldc1        $f2, 0x5F80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F80);
    // 0x8006ED14: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006ED18: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006ED1C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8006ED20: lwc1        $f6, 0xA8($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0XA8);
    // 0x8006ED24: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006ED28: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8006ED2C: addiu       $v0, $s3, 0xA8
    ctx->r2 = ADD32(ctx->r19, 0XA8);
    // 0x8006ED30: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006ED34: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006ED38: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006ED3C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006ED40: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006ED44: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x8006ED48: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x8006ED4C: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006ED50: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8006ED54: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x8006ED58: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x8006ED5C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006ED60: lwc1        $f2, 0x44($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X44);
    // 0x8006ED64: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006ED68: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8006ED6C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006ED70: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8006ED74: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006ED78: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x8006ED7C: lwc1        $f6, 0x90($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006ED80: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006ED84: sw          $zero, 0xC0($s3)
    MEM_W(0XC0, ctx->r19) = 0;
    // 0x8006ED88: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8006ED8C: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8006ED90: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006ED94: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8006ED98: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8006ED9C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006EDA0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8006EDA4: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006EDA8: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x8006EDAC: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x8006EDB0: lw          $t4, 0x40($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X40);
    // 0x8006EDB4: lw          $t5, 0x44($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X44);
    // 0x8006EDB8: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x8006EDBC: sw          $t4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r12;
    // 0x8006EDC0: sw          $t5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r13;
    // 0x8006EDC4: sw          $t6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r14;
    // 0x8006EDC8: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8006EDCC: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8006EDD0: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8006EDD4: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8006EDD8: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006EDDC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EDE0: ldc1        $f2, 0x5F88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F88);
    // 0x8006EDE4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006EDE8: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8006EDEC: nop

    // 0x8006EDF0: bc1f        L_8006F570
    if (!c1cs) {
        // 0x8006EDF4: nop
    
            goto L_8006F570;
    }
    // 0x8006EDF4: nop

    // 0x8006EDF8: sw          $zero, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = 0;
    // 0x8006EDFC: j           L_8006F570
    // 0x8006EE00: sw          $a0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r4;
        goto L_8006F570;
    // 0x8006EE00: sw          $a0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r4;
L_8006EE04:
    // 0x8006EE04: addiu       $v0, $s3, 0xB4
    ctx->r2 = ADD32(ctx->r19, 0XB4);
    // 0x8006EE08: addiu       $v1, $s3, 0x40
    ctx->r3 = ADD32(ctx->r19, 0X40);
    // 0x8006EE0C: lwc1        $f6, 0xB4($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x8006EE10: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006EE14: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006EE18: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8006EE1C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8006EE20: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006EE24: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8006EE28: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8006EE2C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8006EE30: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006EE34: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x8006EE38: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x8006EE3C: lw          $t4, 0x40($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X40);
    // 0x8006EE40: lw          $t5, 0x44($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X44);
    // 0x8006EE44: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x8006EE48: sw          $t4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r12;
    // 0x8006EE4C: sw          $t5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r13;
    // 0x8006EE50: sw          $t6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r14;
    // 0x8006EE54: lwc1        $f2, 0x20($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8006EE58: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8006EE5C: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x8006EE60: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8006EE64: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006EE68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EE6C: ldc1        $f2, 0x5F90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F90);
    // 0x8006EE70: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006EE74: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8006EE78: nop

    // 0x8006EE7C: bc1f        L_8006F570
    if (!c1cs) {
        // 0x8006EE80: nop
    
            goto L_8006F570;
    }
    // 0x8006EE80: nop

    // 0x8006EE84: lw          $v0, 0xC4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC4);
    // 0x8006EE88: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006EE8C: sw          $v0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->r2;
    // 0x8006EE90: slti        $v0, $v0, 0x1F
    ctx->r2 = SIGNED(ctx->r2) < 0X1F ? 1 : 0;
    // 0x8006EE94: bne         $v0, $zero, L_8006F570
    if (ctx->r2 != 0) {
        // 0x8006EE98: addiu       $v0, $s3, 0xA8
        ctx->r2 = ADD32(ctx->r19, 0XA8);
            goto L_8006F570;
    }
    // 0x8006EE98: addiu       $v0, $s3, 0xA8
    ctx->r2 = ADD32(ctx->r19, 0XA8);
    // 0x8006EE9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EEA0: lwc1        $f4, 0x5F98($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X5F98);
    // 0x8006EEA4: lwc1        $f6, 0xA8($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0XA8);
    // 0x8006EEA8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8006EEAC: sw          $zero, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = 0;
    // 0x8006EEB0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006EEB4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8006EEB8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006EEBC: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8006EEC0: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006EEC4: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x8006EEC8: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8006EECC: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006EED0: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x8006EED4: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x8006EED8: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8006EEDC: lwc1        $f2, 0x44($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X44);
    // 0x8006EEE0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8006EEE4: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x8006EEE8: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8006EEEC: lwc1        $f2, 0x48($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8006EEF0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8006EEF4: j           L_8006F570
    // 0x8006EEF8: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
        goto L_8006F570;
    // 0x8006EEF8: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
L_8006EEFC:
    // 0x8006EEFC: lw          $v0, 0xC4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC4);
    // 0x8006EF00: bne         $v0, $zero, L_8006F098
    if (ctx->r2 != 0) {
        // 0x8006EF04: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_8006F098;
    }
    // 0x8006EF04: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006EF08: jal         0x800A1014
    // 0x8006EF0C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8006EF0C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_0:
    // 0x8006EF10: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006EF14: addiu       $s1, $sp, 0x40
    ctx->r17 = ADD32(ctx->r29, 0X40);
    // 0x8006EF18: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8006EF1C: addiu       $s2, $sp, 0x50
    ctx->r18 = ADD32(ctx->r29, 0X50);
    // 0x8006EF20: addiu       $s0, $s3, 0x90
    ctx->r16 = ADD32(ctx->r19, 0X90);
    // 0x8006EF24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EF28: lwc1        $f24, 0x5F9C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X5F9C);
    // 0x8006EF2C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EF30: lwc1        $f26, 0x5FA0($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X5FA0);
    // 0x8006EF34: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006EF38: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x8006EF3C: swc1        $f24, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f24.u32l;
    // 0x8006EF40: swc1        $f24, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f24.u32l;
    // 0x8006EF44: lwc1        $f6, 0x90($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006EF48: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8006EF4C: add.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f24.fl;
    // 0x8006EF50: lwc1        $f20, 0x54($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X54);
    // 0x8006EF54: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8006EF58: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x8006EF5C: lwc1        $f2, 0x58($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X58);
    // 0x8006EF60: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x8006EF64: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006EF68: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006EF6C: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x8006EF70: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8006EF74: jal         0x80088B88
    // 0x8006EF78: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_1;
    // 0x8006EF78: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_1:
    // 0x8006EF7C: jal         0x800A1014
    // 0x8006EF80: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8006EF80: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_2:
    // 0x8006EF84: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006EF88: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006EF8C: lwc1        $f22, 0x5FA4($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X5FA4);
    // 0x8006EF90: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8006EF94: swc1        $f20, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f20.u32l;
    // 0x8006EF98: swc1        $f24, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f24.u32l;
    // 0x8006EF9C: swc1        $f22, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f22.u32l;
    // 0x8006EFA0: lwc1        $f6, 0x90($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006EFA4: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x8006EFA8: add.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f22.fl;
    // 0x8006EFAC: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8006EFB0: mov.s       $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.fl = ctx->f24.fl;
    // 0x8006EFB4: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x8006EFB8: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8006EFBC: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x8006EFC0: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8006EFC4: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006EFC8: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x8006EFCC: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8006EFD0: jal         0x80088B88
    // 0x8006EFD4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_3;
    // 0x8006EFD4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_3:
    // 0x8006EFD8: jal         0x800A1014
    // 0x8006EFDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8006EFDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x8006EFE0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006EFE4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8006EFE8: swc1        $f24, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f24.u32l;
    // 0x8006EFEC: swc1        $f20, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f20.u32l;
    // 0x8006EFF0: swc1        $f22, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f22.u32l;
    // 0x8006EFF4: lwc1        $f6, 0x90($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006EFF8: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    // 0x8006EFFC: add.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f24.fl;
    // 0x8006F000: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8006F004: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8006F008: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x8006F00C: lwc1        $f4, 0x58($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X58);
    // 0x8006F010: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x8006F014: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8006F018: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006F01C: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x8006F020: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8006F024: jal         0x80088B88
    // 0x8006F028: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_5;
    // 0x8006F028: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_5:
    // 0x8006F02C: jal         0x800A1014
    // 0x8006F030: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8006F030: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_6:
    // 0x8006F034: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F038: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x8006F03C: swc1        $f22, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f22.u32l;
    // 0x8006F040: swc1        $f20, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f20.u32l;
    // 0x8006F044: swc1        $f22, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f22.u32l;
    // 0x8006F048: lwc1        $f6, 0x90($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006F04C: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x8006F050: add.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f22.fl;
    // 0x8006F054: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8006F058: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8006F05C: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x8006F060: lwc1        $f4, 0x58($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X58);
    // 0x8006F064: mfc1        $a1, $f26
    ctx->r5 = (int32_t)ctx->f26.u32l;
    // 0x8006F068: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8006F06C: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x8006F070: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x8006F074: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8006F078: jal         0x80088B88
    // 0x8006F07C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_7;
    // 0x8006F07C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_7:
    // 0x8006F080: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8006F084: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8006F088: jal         0x8005326C
    // 0x8006F08C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8006F08C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_8:
    // 0x8006F090: lw          $v0, 0xC4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC4);
    // 0x8006F094: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
L_8006F098:
    // 0x8006F098: sw          $v0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->r2;
    // 0x8006F09C: slti        $v0, $v0, 0x1F
    ctx->r2 = SIGNED(ctx->r2) < 0X1F ? 1 : 0;
    // 0x8006F0A0: bne         $v0, $zero, L_8006F570
    if (ctx->r2 != 0) {
        // 0x8006F0A4: nop
    
            goto L_8006F570;
    }
    // 0x8006F0A4: nop

    // 0x8006F0A8: lwc1        $f2, 0x90($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X90);
    // 0x8006F0AC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006F0B0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006F0B4: nop

    // 0x8006F0B8: bc1f        L_8006F0E0
    if (!c1cs) {
        // 0x8006F0BC: nop
    
            goto L_8006F0E0;
    }
    // 0x8006F0BC: nop

    // 0x8006F0C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F0C4: lwc1        $f0, 0x5FA8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5FA8);
    // 0x8006F0C8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F0CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F0D0: ldc1        $f2, 0x5FB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5FB0);
    // 0x8006F0D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F0D8: j           L_8006F0FC
    // 0x8006F0DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006F0FC;
    // 0x8006F0DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006F0E0:
    // 0x8006F0E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F0E4: lwc1        $f0, 0x5FB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5FB8);
    // 0x8006F0E8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F0EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F0F0: ldc1        $f2, 0x5FC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5FC0);
    // 0x8006F0F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F0F8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006F0FC:
    // 0x8006F0FC: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006F100: swc1        $f8, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f8.u32l;
    // 0x8006F104: lwc1        $f2, 0x98($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X98);
    // 0x8006F108: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006F10C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006F110: nop

    // 0x8006F114: bc1f        L_8006F13C
    if (!c1cs) {
        // 0x8006F118: nop
    
            goto L_8006F13C;
    }
    // 0x8006F118: nop

    // 0x8006F11C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F120: lwc1        $f0, 0x5FC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5FC8);
    // 0x8006F124: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F128: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F12C: ldc1        $f2, 0x5FD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5FD0);
    // 0x8006F130: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F134: j           L_8006F158
    // 0x8006F138: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006F158;
    // 0x8006F138: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006F13C:
    // 0x8006F13C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F140: lwc1        $f0, 0x5FD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5FD8);
    // 0x8006F144: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F148: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F14C: ldc1        $f2, 0x5FE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5FE0);
    // 0x8006F150: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F154: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006F158:
    // 0x8006F158: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006F15C: swc1        $f8, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->f8.u32l;
    // 0x8006F160: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x8006F164: addiu       $t3, $v0, -0x2000
    ctx->r11 = ADD32(ctx->r2, -0X2000);
    // 0x8006F168: addiu       $t2, $zero, 0x13F
    ctx->r10 = ADD32(0, 0X13F);
    // 0x8006F16C: lw          $t1, 0x78($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X78);
    // 0x8006F170: lw          $t0, 0x7C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X7C);
    // 0x8006F174: addu        $a2, $t1, $zero
    ctx->r6 = ADD32(ctx->r9, 0);
    // 0x8006F178: addiu       $a3, $a2, 0x1
    ctx->r7 = ADD32(ctx->r6, 0X1);
    // 0x8006F17C: addiu       $a0, $t1, 0x20
    ctx->r4 = ADD32(ctx->r9, 0X20);
    // 0x8006F180: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006F184: addiu       $v1, $t0, 0x20
    ctx->r3 = ADD32(ctx->r8, 0X20);
    // 0x8006F188: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F18C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006F190: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006F194: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
    // 0x8006F198: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8006F19C: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x8006F1A0: addiu       $v0, $a2, 0x21
    ctx->r2 = ADD32(ctx->r6, 0X21);
    // 0x8006F1A4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F1A8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F1AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F1B0: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8006F1B4: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F1B8: beq         $v0, $t2, L_8006F224
    if (ctx->r2 == ctx->r10) {
        // 0x8006F1BC: addu        $a1, $t0, $zero
        ctx->r5 = ADD32(ctx->r8, 0);
            goto L_8006F224;
    }
    // 0x8006F1BC: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x8006F1C0: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
    // 0x8006F1C4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F1C8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F1CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F1D0: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8006F1D4: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F1D8: beq         $v0, $t2, L_8006F224
    if (ctx->r2 == ctx->r10) {
        // 0x8006F1DC: addiu       $a3, $a2, -0x1
        ctx->r7 = ADD32(ctx->r6, -0X1);
            goto L_8006F224;
    }
    // 0x8006F1DC: addiu       $a3, $a2, -0x1
    ctx->r7 = ADD32(ctx->r6, -0X1);
    // 0x8006F1E0: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    // 0x8006F1E4: addiu       $v0, $t0, 0x21
    ctx->r2 = ADD32(ctx->r8, 0X21);
    // 0x8006F1E8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F1EC: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F1F0: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x8006F1F4: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8006F1F8: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F1FC: beq         $v0, $t2, L_8006F224
    if (ctx->r2 == ctx->r10) {
        // 0x8006F200: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8006F224;
    }
    // 0x8006F200: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8006F204: addiu       $v0, $t0, 0x1F
    ctx->r2 = ADD32(ctx->r8, 0X1F);
    // 0x8006F208: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F20C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F210: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8006F214: addu        $v0, $v0, $t3
    ctx->r2 = ADD32(ctx->r2, ctx->r11);
    // 0x8006F218: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F21C: bne         $v0, $t2, L_8006F22C
    if (ctx->r2 != ctx->r10) {
        // 0x8006F220: addiu       $a1, $t0, -0x1
        ctx->r5 = ADD32(ctx->r8, -0X1);
            goto L_8006F22C;
    }
    // 0x8006F220: addiu       $a1, $t0, -0x1
    ctx->r5 = ADD32(ctx->r8, -0X1);
L_8006F224:
    // 0x8006F224: sw          $a3, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r7;
    // 0x8006F228: sw          $a1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r5;
L_8006F22C:
    // 0x8006F22C: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006F230: addiu       $s0, $a0, -0x2000
    ctx->r16 = ADD32(ctx->r4, -0X2000);
    // 0x8006F234: lw          $a1, 0x70($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X70);
    // 0x8006F238: lw          $a2, 0x74($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X74);
    // 0x8006F23C: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x8006F240: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F244: addiu       $v1, $a2, 0x20
    ctx->r3 = ADD32(ctx->r6, 0X20);
    // 0x8006F248: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F24C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F250: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006F254: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F258: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006F25C: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x8006F260: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x8006F264: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8006F268: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006F26C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006F270: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006F274: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x8006F278: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8006F27C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006F280: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8006F284: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006F288: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006F28C: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x8006F290: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x8006F294: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006F298: jal         0x800A1014
    // 0x8006F29C: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x8006F29C: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    after_9:
    // 0x8006F2A0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F2A4: addiu       $a2, $sp, 0x30
    ctx->r6 = ADD32(ctx->r29, 0X30);
    // 0x8006F2A8: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8006F2AC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006F2B0: jal         0x80088B88
    // 0x8006F2B4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_10;
    // 0x8006F2B4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_10:
    // 0x8006F2B8: addiu       $t0, $zero, 0x140
    ctx->r8 = ADD32(0, 0X140);
    // 0x8006F2BC: lw          $a3, 0x74($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X74);
    // 0x8006F2C0: lw          $a2, 0x70($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X70);
    // 0x8006F2C4: addu        $a0, $a3, $zero
    ctx->r4 = ADD32(ctx->r7, 0);
    // 0x8006F2C8: addiu       $v0, $a2, 0x21
    ctx->r2 = ADD32(ctx->r6, 0X21);
    // 0x8006F2CC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F2D0: addiu       $v1, $a0, 0x20
    ctx->r3 = ADD32(ctx->r4, 0X20);
    // 0x8006F2D4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F2D8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F2DC: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006F2E0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F2E4: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006F2E8: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F2EC: beq         $v0, $t0, L_8006F364
    if (ctx->r2 == ctx->r8) {
        // 0x8006F2F0: addiu       $a1, $a2, 0x1
        ctx->r5 = ADD32(ctx->r6, 0X1);
            goto L_8006F364;
    }
    // 0x8006F2F0: addiu       $a1, $a2, 0x1
    ctx->r5 = ADD32(ctx->r6, 0X1);
    // 0x8006F2F4: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
    // 0x8006F2F8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F2FC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F300: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F304: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006F308: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F30C: beq         $v0, $t0, L_8006F364
    if (ctx->r2 == ctx->r8) {
        // 0x8006F310: addiu       $a1, $a2, -0x1
        ctx->r5 = ADD32(ctx->r6, -0X1);
            goto L_8006F364;
    }
    // 0x8006F310: addiu       $a1, $a2, -0x1
    ctx->r5 = ADD32(ctx->r6, -0X1);
    // 0x8006F314: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x8006F318: addiu       $v1, $a1, 0x20
    ctx->r3 = ADD32(ctx->r5, 0X20);
    // 0x8006F31C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F320: addiu       $v0, $a3, 0x21
    ctx->r2 = ADD32(ctx->r7, 0X21);
    // 0x8006F324: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F328: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006F32C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F330: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006F334: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006F338: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F33C: beq         $v0, $t0, L_8006F364
    if (ctx->r2 == ctx->r8) {
        // 0x8006F340: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8006F364;
    }
    // 0x8006F340: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8006F344: addiu       $v0, $a3, 0x1F
    ctx->r2 = ADD32(ctx->r7, 0X1F);
    // 0x8006F348: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F34C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F350: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006F354: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8006F358: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006F35C: bne         $v0, $t0, L_8006F36C
    if (ctx->r2 != ctx->r8) {
        // 0x8006F360: addiu       $a0, $a3, -0x1
        ctx->r4 = ADD32(ctx->r7, -0X1);
            goto L_8006F36C;
    }
    // 0x8006F360: addiu       $a0, $a3, -0x1
    ctx->r4 = ADD32(ctx->r7, -0X1);
L_8006F364:
    // 0x8006F364: sw          $a1, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r5;
    // 0x8006F368: sw          $a0, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r4;
L_8006F36C:
    // 0x8006F36C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006F370: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8006F374: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8006F378: lw          $a2, 0x78($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X78);
    // 0x8006F37C: lw          $a3, 0x7C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X7C);
    // 0x8006F380: addiu       $v0, $a2, 0x20
    ctx->r2 = ADD32(ctx->r6, 0X20);
    // 0x8006F384: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F388: addiu       $v1, $a3, 0x20
    ctx->r3 = ADD32(ctx->r7, 0X20);
    // 0x8006F38C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F390: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006F394: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006F398: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006F39C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8006F3A0: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x8006F3A4: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x8006F3A8: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8006F3AC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006F3B0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006F3B4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006F3B8: sll         $v0, $a3, 2
    ctx->r2 = S32(ctx->r7 << 2);
    // 0x8006F3BC: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x8006F3C0: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006F3C4: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8006F3C8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006F3CC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006F3D0: jal         0x800A1014
    // 0x8006F3D4: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x8006F3D4: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    after_11:
    // 0x8006F3D8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F3DC: addiu       $a2, $sp, 0x30
    ctx->r6 = ADD32(ctx->r29, 0X30);
    // 0x8006F3E0: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8006F3E4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006F3E8: jal         0x80088B88
    // 0x8006F3EC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_12;
    // 0x8006F3EC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_12:
    // 0x8006F3F0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8006F3F4: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8006F3F8: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8006F3FC: jal         0x8005326C
    // 0x8006F400: sw          $zero, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = 0;
    func_8005326C(rdram, ctx);
        goto after_13;
    // 0x8006F400: sw          $zero, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = 0;
    after_13:
    // 0x8006F404: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8006F408: j           L_8006F570
    // 0x8006F40C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8006F570;
    // 0x8006F40C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8006F410:
    // 0x8006F410: lw          $v0, 0xC4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC4);
    // 0x8006F414: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006F418: sw          $v0, 0xC4($s3)
    MEM_W(0XC4, ctx->r19) = ctx->r2;
    // 0x8006F41C: slti        $v0, $v0, 0x15
    ctx->r2 = SIGNED(ctx->r2) < 0X15 ? 1 : 0;
    // 0x8006F420: bne         $v0, $zero, L_8006F570
    if (ctx->r2 != 0) {
        // 0x8006F424: nop
    
            goto L_8006F570;
    }
    // 0x8006F424: nop

    // 0x8006F428: jal         0x800A1014
    // 0x8006F42C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x8006F42C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_14:
    // 0x8006F430: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F434: addiu       $s0, $s3, 0x90
    ctx->r16 = ADD32(ctx->r19, 0X90);
    // 0x8006F438: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F43C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F440: lwc1        $f24, 0x5FE8($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X5FE8);
    // 0x8006F444: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F448: lwc1        $f22, 0x5FEC($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X5FEC);
    // 0x8006F44C: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x8006F450: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006F454: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006F458: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F45C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8006F460: jal         0x8008A3B8
    // 0x8006F464: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_15;
    // 0x8006F464: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    after_15:
    // 0x8006F468: jal         0x800A1014
    // 0x8006F46C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8006F46C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_16:
    // 0x8006F470: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F474: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F478: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x8006F47C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F480: lwc1        $f20, 0x5FF0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X5FF0);
    // 0x8006F484: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006F488: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x8006F48C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F490: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8006F494: jal         0x8008A3B8
    // 0x8006F498: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    func_8008A3B8(rdram, ctx);
        goto after_17;
    // 0x8006F498: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    after_17:
    // 0x8006F49C: jal         0x800A1014
    // 0x8006F4A0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x8006F4A0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_18:
    // 0x8006F4A4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F4A8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F4AC: mfc1        $a2, $f24
    ctx->r6 = (int32_t)ctx->f24.u32l;
    // 0x8006F4B0: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    // 0x8006F4B4: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x8006F4B8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006F4BC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F4C0: jal         0x8008A3B8
    // 0x8006F4C4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_19;
    // 0x8006F4C4: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_19:
    // 0x8006F4C8: jal         0x800A1014
    // 0x8006F4CC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_20;
    // 0x8006F4CC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_20:
    // 0x8006F4D0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F4D4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F4D8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006F4DC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006F4E0: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8006F4E4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006F4E8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F4EC: jal         0x8008A3B8
    // 0x8006F4F0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_21;
    // 0x8006F4F0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_21:
    // 0x8006F4F4: jal         0x800A1014
    // 0x8006F4F8: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_22;
    // 0x8006F4F8: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_22:
    // 0x8006F4FC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F500: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F504: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006F508: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006F50C: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8006F510: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x8006F514: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F518: jal         0x8008A3B8
    // 0x8006F51C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_23;
    // 0x8006F51C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_23:
    // 0x8006F520: jal         0x800A1014
    // 0x8006F524: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x8006F524: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_24:
    // 0x8006F528: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F52C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006F530: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006F534: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    // 0x8006F538: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006F53C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F540: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8006F544: jal         0x8008A3B8
    // 0x8006F548: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    func_8008A3B8(rdram, ctx);
        goto after_25;
    // 0x8006F548: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    after_25:
    // 0x8006F54C: jal         0x800A0160
    // 0x8006F550: addiu       $a0, $zero, 0x1F4
    ctx->r4 = ADD32(0, 0X1F4);
    func_800A0160(rdram, ctx);
        goto after_26;
    // 0x8006F550: addiu       $a0, $zero, 0x1F4
    ctx->r4 = ADD32(0, 0X1F4);
    after_26:
    // 0x8006F554: beq         $s3, $zero, L_8006F570
    if (ctx->r19 == 0) {
        // 0x8006F558: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006F570;
    }
    // 0x8006F558: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006F55C: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x8006F560: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006F564: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006F568: jalr        $v0
    // 0x8006F56C: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_27;
    // 0x8006F56C: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_27:
L_8006F570:
    // 0x8006F570: lw          $ra, 0x90($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X90);
    // 0x8006F574: lw          $s3, 0x8C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X8C);
    // 0x8006F578: lw          $s2, 0x88($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X88);
    // 0x8006F57C: lw          $s1, 0x84($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X84);
    // 0x8006F580: lw          $s0, 0x80($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X80);
    // 0x8006F584: ldc1        $f26, 0xB0($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0XB0);
    // 0x8006F588: ldc1        $f24, 0xA8($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0XA8);
    // 0x8006F58C: ldc1        $f22, 0xA0($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XA0);
    // 0x8006F590: ldc1        $f20, 0x98($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X98);
    // 0x8006F594: jr          $ra
    // 0x8006F598: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
    return;
    // 0x8006F598: addiu       $sp, $sp, 0xB8
    ctx->r29 = ADD32(ctx->r29, 0XB8);
;}
