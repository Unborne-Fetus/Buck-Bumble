#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008E698(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008E698: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8008E69C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8008E6A0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008E6A4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8008E6A8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008E6AC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8008E6B0: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8008E6B4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8008E6B8: jal         0x800527C8
    // 0x8008E6BC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008E6BC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8008E6C0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008E6C4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008E6C8: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x8008E6CC: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8008E6D0: addiu       $v0, $v0, -0x6E70
    ctx->r2 = ADD32(ctx->r2, -0X6E70);
    // 0x8008E6D4: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8008E6D8: addiu       $v0, $s1, 0x9C
    ctx->r2 = ADD32(ctx->r17, 0X9C);
    // 0x8008E6DC: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x8008E6E0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008E6E4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8008E6E8: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x8008E6EC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8008E6F0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008E6F4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8008E6F8: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x8008E6FC: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x8008E700: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x8008E704: sw          $a3, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r7;
    // 0x8008E708: sw          $t0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r8;
    // 0x8008E70C: sw          $t1, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r9;
    // 0x8008E710: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x8008E714: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8008E718: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8008E71C: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x8008E720: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x8008E724: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x8008E728: jal         0x80052C28
    // 0x8008E72C: sw          $s2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r18;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008E72C: sw          $s2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r18;
    after_1:
    // 0x8008E730: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008E734: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008E738: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E73C: lwc1        $f2, -0x725C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X725C);
    // 0x8008E740: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8008E744: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008E748: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8008E74C: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8008E750: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x8008E754: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8008E758: nop

    // 0x8008E75C: bc1f        L_8008E784
    if (!c1cs) {
        // 0x8008E760: swc1        $f2, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
            goto L_8008E784;
    }
    // 0x8008E760: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
    // 0x8008E764: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E768: lwc1        $f0, -0x7258($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7258);
    // 0x8008E76C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E770: ldc1        $f2, -0x7250($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7250);
    // 0x8008E774: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008E778: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E77C: j           L_8008E7A0
    // 0x8008E780: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008E7A0;
    // 0x8008E780: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008E784:
    // 0x8008E784: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E788: lwc1        $f0, -0x7248($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7248);
    // 0x8008E78C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E790: ldc1        $f2, -0x7240($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7240);
    // 0x8008E794: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008E798: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E79C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008E7A0:
    // 0x8008E7A0: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008E7A4: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8008E7A8: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8008E7AC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008E7B0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008E7B4: nop

    // 0x8008E7B8: bc1f        L_8008E7E0
    if (!c1cs) {
        // 0x8008E7BC: nop
    
            goto L_8008E7E0;
    }
    // 0x8008E7BC: nop

    // 0x8008E7C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E7C4: lwc1        $f0, -0x7238($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7238);
    // 0x8008E7C8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E7CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E7D0: ldc1        $f2, -0x7230($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7230);
    // 0x8008E7D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E7D8: j           L_8008E7FC
    // 0x8008E7DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008E7FC;
    // 0x8008E7DC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008E7E0:
    // 0x8008E7E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E7E4: lwc1        $f0, -0x7228($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7228);
    // 0x8008E7E8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E7EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E7F0: ldc1        $f2, -0x7220($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7220);
    // 0x8008E7F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E7F8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008E7FC:
    // 0x8008E7FC: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008E800: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8008E804: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E808: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E80C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E810: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E814: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8008E818: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8008E81C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008E820: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8008E824: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008E828: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8008E82C: lbu         $v1, 0x7($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7);
    // 0x8008E830: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E834: lwc1        $f0, -0x7218($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7218);
    // 0x8008E838: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008E83C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x8008E840: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008E844: sb          $v1, 0x86($s1)
    MEM_B(0X86, ctx->r17) = ctx->r3;
    // 0x8008E848: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x8008E84C: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x8008E850: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x8008E854: sw          $t0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r8;
    // 0x8008E858: sw          $t1, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r9;
    // 0x8008E85C: sw          $t2, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r10;
    // 0x8008E860: bne         $s2, $v0, L_8008E874
    if (ctx->r18 != ctx->r2) {
        // 0x8008E864: swc1        $f0, 0xA8($s1)
        MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
            goto L_8008E874;
    }
    // 0x8008E864: swc1        $f0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
    // 0x8008E868: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008E86C: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x8008E870: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
L_8008E874:
    // 0x8008E874: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008E878: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8008E87C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008E880: jal         0x8004F7FC
    // 0x8008E884: lui         $a2, 0x20
    ctx->r6 = S32(0X20 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8008E884: lui         $a2, 0x20
    ctx->r6 = S32(0X20 << 16);
    after_2:
    // 0x8008E888: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8008E88C: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8008E890: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8008E894: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8008E898: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8008E89C: jr          $ra
    // 0x8008E8A0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8008E8A0: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
