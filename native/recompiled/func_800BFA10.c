#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BFA10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BFA10: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x800BFA14: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800BFA18: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800BFA1C: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800BFA20: lui         $s7, 0xD838
    ctx->r23 = S32(0XD838 << 16);
    // 0x800BFA24: ori         $s7, $s7, 0x2
    ctx->r23 = ctx->r23 | 0X2;
    // 0x800BFA28: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800BFA2C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800BFA30: addiu       $v0, $zero, 0x7D0
    ctx->r2 = ADD32(0, 0X7D0);
    // 0x800BFA34: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800BFA38: lui         $s4, 0xDE00
    ctx->r20 = S32(0XDE00 << 16);
    // 0x800BFA3C: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x800BFA40: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800BFA44: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800BFA48: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800BFA4C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800BFA50: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800BFA54: sw          $v0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->r2;
    // 0x800BFA58: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800BFA5C: addiu       $v0, $v0, 0x22A0
    ctx->r2 = ADD32(ctx->r2, 0X22A0);
    // 0x800BFA60: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800BFA64: lui         $s3, 0x8010
    ctx->r19 = S32(0X8010 << 16);
    // 0x800BFA68: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x800BFA6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFA70: ldc1        $f2, -0x4BD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4BD0);
    // 0x800BFA74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFA78: lwc1        $f20, -0x4BC8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X4BC8);
    // 0x800BFA7C: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800BFA80: addu        $v1, $t0, $zero
    ctx->r3 = ADD32(ctx->r8, 0);
    // 0x800BFA84: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800BFA88: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800BFA8C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800BFA90: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800BFA94: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800BFA98: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800BFA9C: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x800BFAA0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BFAA4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BFAA8: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800BFAAC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800BFAB0: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800BFAB4: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800BFAB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFABC: lwc1        $f2, -0x4BC4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4BC4);
    // 0x800BFAC0: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800BFAC4: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800BFAC8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BFACC: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800BFAD0: lw          $a3, 0xAC($s2)
    ctx->r7 = MEM_W(ctx->r18, 0XAC);
    // 0x800BFAD4: jal         0x80022EF0
    // 0x800BFAD8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x800BFAD8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_0:
    // 0x800BFADC: lui         $s5, 0xDA38
    ctx->r21 = S32(0XDA38 << 16);
    // 0x800BFAE0: addiu       $s6, $zero, 0x40
    ctx->r22 = ADD32(0, 0X40);
    // 0x800BFAE4: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800BFAE8: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800BFAEC: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x800BFAF0: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800BFAF4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800BFAF8: sll         $a2, $a1, 6
    ctx->r6 = S32(ctx->r5 << 6);
    // 0x800BFAFC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BFB00: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800BFB04: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800BFB08: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800BFB0C: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x800BFB10: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800BFB14: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800BFB18: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800BFB1C: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800BFB20: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800BFB24: addiu       $v0, $v0, 0x2BF8
    ctx->r2 = ADD32(ctx->r2, 0X2BF8);
    // 0x800BFB28: sw          $s5, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r21;
    // 0x800BFB2C: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800BFB30: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800BFB34: sw          $s7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r23;
    // 0x800BFB38: sw          $s6, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r22;
    // 0x800BFB3C: lwc1        $f0, 0xB0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XB0);
    // 0x800BFB40: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFB44: ldc1        $f2, -0x4BC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4BC0);
    // 0x800BFB48: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BFB4C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BFB50: lwc1        $f4, 0xAC($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0XAC);
    // 0x800BFB54: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800BFB58: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800BFB5C: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x800BFB60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BFB64: lwc1        $f2, -0x4BB8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4BB8);
    // 0x800BFB68: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x800BFB6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BFB70: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800BFB74: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x800BFB78: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800BFB7C: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800BFB80: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800BFB84: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800BFB88: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800BFB8C: jal         0x80022EF0
    // 0x800BFB90: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80022EF0(rdram, ctx);
        goto after_1;
    // 0x800BFB90: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_1:
    // 0x800BFB94: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800BFB98: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800BFB9C: lw          $v0, 0x5224($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X5224);
    // 0x800BFBA0: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800BFBA4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800BFBA8: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800BFBAC: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800BFBB0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800BFBB4: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x800BFBB8: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800BFBBC: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800BFBC0: addiu       $v0, $v0, 0x2CA8
    ctx->r2 = ADD32(ctx->r2, 0X2CA8);
    // 0x800BFBC4: sw          $s5, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r21;
    // 0x800BFBC8: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800BFBCC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800BFBD0: sw          $s7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r23;
    // 0x800BFBD4: sw          $s6, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r22;
    // 0x800BFBD8: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x800BFBDC: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800BFBE0: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800BFBE4: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800BFBE8: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800BFBEC: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800BFBF0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800BFBF4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BFBF8: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800BFBFC: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800BFC00: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800BFC04: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800BFC08: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800BFC0C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800BFC10: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800BFC14: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800BFC18: jr          $ra
    // 0x800BFC1C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x800BFC1C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
