#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006E83C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006E83C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8006E840: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x8006E844: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006E848: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8006E84C: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8006E850: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x8006E854: jal         0x800527C8
    // 0x8006E858: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006E858: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006E85C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006E860: addiu       $v0, $v0, 0x6DA0
    ctx->r2 = ADD32(ctx->r2, 0X6DA0);
    // 0x8006E864: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8006E868: addiu       $v0, $s1, 0x90
    ctx->r2 = ADD32(ctx->r17, 0X90);
    // 0x8006E86C: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8006E870: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006E874: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006E878: addiu       $v0, $s1, 0x9C
    ctx->r2 = ADD32(ctx->r17, 0X9C);
    // 0x8006E87C: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x8006E880: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006E884: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006E888: addiu       $v0, $s1, 0xA8
    ctx->r2 = ADD32(ctx->r17, 0XA8);
    // 0x8006E88C: sw          $zero, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = 0;
    // 0x8006E890: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006E894: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006E898: addiu       $v0, $s1, 0xB4
    ctx->r2 = ADD32(ctx->r17, 0XB4);
    // 0x8006E89C: sw          $zero, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = 0;
    // 0x8006E8A0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006E8A4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006E8A8: lw          $t3, 0x0($s0)
    ctx->r11 = MEM_W(ctx->r16, 0X0);
    // 0x8006E8AC: lw          $t4, 0x4($s0)
    ctx->r12 = MEM_W(ctx->r16, 0X4);
    // 0x8006E8B0: lw          $t5, 0x8($s0)
    ctx->r13 = MEM_W(ctx->r16, 0X8);
    // 0x8006E8B4: sw          $t3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r11;
    // 0x8006E8B8: sw          $t4, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r12;
    // 0x8006E8BC: sw          $t5, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r13;
    // 0x8006E8C0: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006E8C4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006E8C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E8CC: lwc1        $f2, 0x5F34($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5F34);
    // 0x8006E8D0: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8006E8D4: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8006E8D8: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8006E8DC: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8006E8E0: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
    // 0x8006E8E4: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x8006E8E8: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x8006E8EC: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x8006E8F0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8006E8F4: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8006E8F8: sw          $zero, 0xC0($s1)
    MEM_W(0XC0, ctx->r17) = 0;
    // 0x8006E8FC: sw          $zero, 0xC4($s1)
    MEM_W(0XC4, ctx->r17) = 0;
    // 0x8006E900: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8006E904: nop

    // 0x8006E908: bc1f        L_8006E930
    if (!c1cs) {
        // 0x8006E90C: swc1        $f2, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
            goto L_8006E930;
    }
    // 0x8006E90C: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
    // 0x8006E910: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E914: lwc1        $f0, 0x5F38($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5F38);
    // 0x8006E918: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E91C: ldc1        $f2, 0x5F40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F40);
    // 0x8006E920: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006E924: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E928: j           L_8006E94C
    // 0x8006E92C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006E94C;
    // 0x8006E92C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006E930:
    // 0x8006E930: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E934: lwc1        $f0, 0x5F48($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5F48);
    // 0x8006E938: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E93C: ldc1        $f2, 0x5F50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F50);
    // 0x8006E940: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006E944: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E948: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006E94C:
    // 0x8006E94C: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006E950: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x8006E954: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8006E958: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006E95C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006E960: nop

    // 0x8006E964: bc1f        L_8006E98C
    if (!c1cs) {
        // 0x8006E968: nop
    
            goto L_8006E98C;
    }
    // 0x8006E968: nop

    // 0x8006E96C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E970: lwc1        $f0, 0x5F58($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5F58);
    // 0x8006E974: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E978: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E97C: ldc1        $f2, 0x5F60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F60);
    // 0x8006E980: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E984: j           L_8006E9A8
    // 0x8006E988: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006E9A8;
    // 0x8006E988: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006E98C:
    // 0x8006E98C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E990: lwc1        $f0, 0x5F68($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5F68);
    // 0x8006E994: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E998: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E99C: ldc1        $f2, 0x5F70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5F70);
    // 0x8006E9A0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E9A4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006E9A8:
    // 0x8006E9A8: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006E9AC: swc1        $f8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f8.u32l;
    // 0x8006E9B0: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006E9B4: addiu       $t1, $v1, -0x2000
    ctx->r9 = ADD32(ctx->r3, -0X2000);
    // 0x8006E9B8: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    // 0x8006E9BC: lw          $a3, 0x28($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X28);
    // 0x8006E9C0: addiu       $t0, $zero, 0x13F
    ctx->r8 = ADD32(0, 0X13F);
    // 0x8006E9C4: lw          $t4, 0x40($s1)
    ctx->r12 = MEM_W(ctx->r17, 0X40);
    // 0x8006E9C8: lw          $t5, 0x44($s1)
    ctx->r13 = MEM_W(ctx->r17, 0X44);
    // 0x8006E9CC: lw          $t6, 0x48($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X48);
    // 0x8006E9D0: sw          $t4, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r12;
    // 0x8006E9D4: sw          $t5, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r13;
    // 0x8006E9D8: sw          $t6, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r14;
    // 0x8006E9DC: addiu       $v0, $a3, 0x21
    ctx->r2 = ADD32(ctx->r7, 0X21);
    // 0x8006E9E0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E9E4: addiu       $a0, $a1, 0x20
    ctx->r4 = ADD32(ctx->r5, 0X20);
    // 0x8006E9E8: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006E9EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E9F0: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x8006E9F4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006E9F8: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x8006E9FC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EA00: beq         $v0, $t0, L_8006EA7C
    if (ctx->r2 == ctx->r8) {
        // 0x8006EA04: addiu       $a2, $a3, 0x1
        ctx->r6 = ADD32(ctx->r7, 0X1);
            goto L_8006EA7C;
    }
    // 0x8006EA04: addiu       $a2, $a3, 0x1
    ctx->r6 = ADD32(ctx->r7, 0X1);
    // 0x8006EA08: addiu       $v0, $a3, 0x1F
    ctx->r2 = ADD32(ctx->r7, 0X1F);
    // 0x8006EA0C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EA10: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006EA14: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006EA18: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x8006EA1C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EA20: beq         $v0, $t0, L_8006EA7C
    if (ctx->r2 == ctx->r8) {
        // 0x8006EA24: addiu       $a2, $a3, -0x1
        ctx->r6 = ADD32(ctx->r7, -0X1);
            goto L_8006EA7C;
    }
    // 0x8006EA24: addiu       $a2, $a3, -0x1
    ctx->r6 = ADD32(ctx->r7, -0X1);
    // 0x8006EA28: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8006EA2C: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    // 0x8006EA30: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8006EA34: addiu       $v1, $a2, 0x20
    ctx->r3 = ADD32(ctx->r6, 0X20);
    // 0x8006EA38: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006EA3C: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x8006EA40: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EA44: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006EA48: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006EA4C: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006EA50: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x8006EA54: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EA58: beq         $v0, $t0, L_8006EA7C
    if (ctx->r2 == ctx->r8) {
        // 0x8006EA5C: addiu       $v0, $a0, 0x1F
        ctx->r2 = ADD32(ctx->r4, 0X1F);
            goto L_8006EA7C;
    }
    // 0x8006EA5C: addiu       $v0, $a0, 0x1F
    ctx->r2 = ADD32(ctx->r4, 0X1F);
    // 0x8006EA60: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EA64: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006EA68: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006EA6C: addu        $v0, $v0, $t1
    ctx->r2 = ADD32(ctx->r2, ctx->r9);
    // 0x8006EA70: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EA74: bne         $v0, $t0, L_8006EA84
    if (ctx->r2 != ctx->r8) {
        // 0x8006EA78: addiu       $a1, $a0, -0x1
        ctx->r5 = ADD32(ctx->r4, -0X1);
            goto L_8006EA84;
    }
    // 0x8006EA78: addiu       $a1, $a0, -0x1
    ctx->r5 = ADD32(ctx->r4, -0X1);
L_8006EA7C:
    // 0x8006EA7C: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x8006EA80: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
L_8006EA84:
    // 0x8006EA84: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006EA88: addiu       $t2, $v1, -0x2000
    ctx->r10 = ADD32(ctx->r3, -0X2000);
    // 0x8006EA8C: addiu       $t1, $zero, 0x140
    ctx->r9 = ADD32(0, 0X140);
    // 0x8006EA90: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x8006EA94: lw          $a3, 0x20($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X20);
    // 0x8006EA98: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x8006EA9C: addiu       $v0, $a3, 0x21
    ctx->r2 = ADD32(ctx->r7, 0X21);
    // 0x8006EAA0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EAA4: addiu       $a0, $a1, 0x20
    ctx->r4 = ADD32(ctx->r5, 0X20);
    // 0x8006EAA8: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006EAAC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006EAB0: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x8006EAB4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006EAB8: addu        $v0, $v0, $t2
    ctx->r2 = ADD32(ctx->r2, ctx->r10);
    // 0x8006EABC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EAC0: beq         $v0, $t1, L_8006EB38
    if (ctx->r2 == ctx->r9) {
        // 0x8006EAC4: addiu       $a2, $a3, 0x1
        ctx->r6 = ADD32(ctx->r7, 0X1);
            goto L_8006EB38;
    }
    // 0x8006EAC4: addiu       $a2, $a3, 0x1
    ctx->r6 = ADD32(ctx->r7, 0X1);
    // 0x8006EAC8: addiu       $v0, $a3, 0x1F
    ctx->r2 = ADD32(ctx->r7, 0X1F);
    // 0x8006EACC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EAD0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006EAD4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006EAD8: addu        $v0, $v0, $t2
    ctx->r2 = ADD32(ctx->r2, ctx->r10);
    // 0x8006EADC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EAE0: beq         $v0, $t1, L_8006EB38
    if (ctx->r2 == ctx->r9) {
        // 0x8006EAE4: addiu       $a2, $a3, -0x1
        ctx->r6 = ADD32(ctx->r7, -0X1);
            goto L_8006EB38;
    }
    // 0x8006EAE4: addiu       $a2, $a3, -0x1
    ctx->r6 = ADD32(ctx->r7, -0X1);
    // 0x8006EAE8: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8006EAEC: addiu       $v1, $a2, 0x20
    ctx->r3 = ADD32(ctx->r6, 0X20);
    // 0x8006EAF0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006EAF4: addiu       $v0, $t0, 0x21
    ctx->r2 = ADD32(ctx->r8, 0X21);
    // 0x8006EAF8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EAFC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006EB00: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006EB04: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006EB08: addu        $v0, $v0, $t2
    ctx->r2 = ADD32(ctx->r2, ctx->r10);
    // 0x8006EB0C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EB10: beq         $v0, $t1, L_8006EB38
    if (ctx->r2 == ctx->r9) {
        // 0x8006EB14: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8006EB38;
    }
    // 0x8006EB14: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8006EB18: addiu       $v0, $t0, 0x1F
    ctx->r2 = ADD32(ctx->r8, 0X1F);
    // 0x8006EB1C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006EB20: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006EB24: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006EB28: addu        $v0, $v0, $t2
    ctx->r2 = ADD32(ctx->r2, ctx->r10);
    // 0x8006EB2C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006EB30: bne         $v0, $t1, L_8006EB40
    if (ctx->r2 != ctx->r9) {
        // 0x8006EB34: addiu       $a1, $t0, -0x1
        ctx->r5 = ADD32(ctx->r8, -0X1);
            goto L_8006EB40;
    }
    // 0x8006EB34: addiu       $a1, $t0, -0x1
    ctx->r5 = ADD32(ctx->r8, -0X1);
L_8006EB38:
    // 0x8006EB38: sw          $a2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r6;
    // 0x8006EB3C: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
L_8006EB40:
    // 0x8006EB40: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x8006EB44: lw          $v1, 0x2C($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X2C);
    // 0x8006EB48: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8006EB4C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8006EB50: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006EB54: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006EB58: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006EB5C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006EB60: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006EB64: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006EB68: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006EB6C: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8006EB70: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006EB74: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006EB78: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x8006EB7C: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006EB80: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006EB84: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006EB88: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006EB8C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006EB90: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x8006EB94: addiu       $v0, $v0, -0x2000
    ctx->r2 = ADD32(ctx->r2, -0X2000);
    // 0x8006EB98: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006EB9C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8006EBA0: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
    // 0x8006EBA4: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8006EBA8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006EBAC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006EBB0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006EBB4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006EBB8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006EBBC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006EBC0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006EBC4: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x8006EBC8: addiu       $v0, $s1, 0x90
    ctx->r2 = ADD32(ctx->r17, 0X90);
    // 0x8006EBCC: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8006EBD0: lw          $t4, 0x40($s1)
    ctx->r12 = MEM_W(ctx->r17, 0X40);
    // 0x8006EBD4: lw          $t5, 0x44($s1)
    ctx->r13 = MEM_W(ctx->r17, 0X44);
    // 0x8006EBD8: lw          $t6, 0x48($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X48);
    // 0x8006EBDC: sw          $t4, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = ctx->r12;
    // 0x8006EBE0: sw          $t5, 0xB8($s1)
    MEM_W(0XB8, ctx->r17) = ctx->r13;
    // 0x8006EBE4: sw          $t6, 0xBC($s1)
    MEM_W(0XBC, ctx->r17) = ctx->r14;
    // 0x8006EBE8: lwc1        $f6, 0x90($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8006EBEC: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006EBF0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006EBF4: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8006EBF8: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8006EBFC: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8006EC00: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8006EC04: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006EC08: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006EC0C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8006EC10: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x8006EC14: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x8006EC18: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x8006EC1C: lw          $t4, 0x10($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X10);
    // 0x8006EC20: lw          $t5, 0x14($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X14);
    // 0x8006EC24: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x8006EC28: sw          $t4, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r12;
    // 0x8006EC2C: sw          $t5, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->r13;
    // 0x8006EC30: sw          $t6, 0xB0($s1)
    MEM_W(0XB0, ctx->r17) = ctx->r14;
    // 0x8006EC34: jal         0x80052C28
    // 0x8006EC38: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8006EC38: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_1:
    // 0x8006EC3C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006EC40: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006EC44: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8006EC48: jal         0x8004F7FC
    // 0x8006EC4C: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8006EC4C: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    after_2:
    // 0x8006EC50: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8006EC54: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x8006EC58: lw          $v1, 0x6E3C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X6E3C);
    // 0x8006EC5C: addiu       $a0, $zero, 0x419
    ctx->r4 = ADD32(0, 0X419);
    // 0x8006EC60: sh          $a0, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r4;
    // 0x8006EC64: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8006EC68: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x8006EC6C: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8006EC70: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8006EC74: sw          $v1, 0x6E3C($a1)
    MEM_W(0X6E3C, ctx->r5) = ctx->r3;
    // 0x8006EC78: jr          $ra
    // 0x8006EC7C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8006EC7C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
