#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800746B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800746B0: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800746B4: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x800746B8: beql        $v0, $zero, L_800746CC
    if (ctx->r2 == 0) {
        // 0x800746BC: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800746CC;
    }
    goto skip_0;
    // 0x800746BC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    skip_0:
    // 0x800746C0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800746C4: jr          $ra
    // 0x800746C8: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
    return;
    // 0x800746C8: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
L_800746CC:
    // 0x800746CC: lwc1        $f2, 0x40($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X40);
    // 0x800746D0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800746D4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800746D8: nop

    // 0x800746DC: bc1f        L_80074704
    if (!c1cs) {
        // 0x800746E0: sw          $v0, 0x90($a2)
        MEM_W(0X90, ctx->r6) = ctx->r2;
            goto L_80074704;
    }
    // 0x800746E0: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
    // 0x800746E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800746E8: lwc1        $f0, 0x6570($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6570);
    // 0x800746EC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800746F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800746F4: ldc1        $f2, 0x6578($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6578);
    // 0x800746F8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800746FC: j           L_80074720
    // 0x80074700: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80074720;
    // 0x80074700: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80074704:
    // 0x80074704: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074708: lwc1        $f0, 0x6580($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6580);
    // 0x8007470C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074710: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074714: ldc1        $f2, 0x6588($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6588);
    // 0x80074718: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007471C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80074720:
    // 0x80074720: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80074724: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80074728: lwc1        $f2, 0x48($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X48);
    // 0x8007472C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074730: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074734: nop

    // 0x80074738: bc1f        L_80074760
    if (!c1cs) {
        // 0x8007473C: nop
    
            goto L_80074760;
    }
    // 0x8007473C: nop

    // 0x80074740: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074744: lwc1        $f0, 0x6590($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6590);
    // 0x80074748: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007474C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074750: ldc1        $f2, 0x6598($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6598);
    // 0x80074754: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074758: j           L_8007477C
    // 0x8007475C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007477C;
    // 0x8007475C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80074760:
    // 0x80074760: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074764: lwc1        $f0, 0x65A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X65A0);
    // 0x80074768: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007476C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074770: ldc1        $f2, 0x65A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X65A8);
    // 0x80074774: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074778: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007477C:
    // 0x8007477C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80074780: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80074784: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80074788: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8007478C: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80074790: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074794: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80074798: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8007479C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x800747A0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800747A4: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800747A8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800747AC: lw          $v0, 0x94($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X94);
    // 0x800747B0: addiu       $v1, $v1, -0x1994
    ctx->r3 = ADD32(ctx->r3, -0X1994);
    // 0x800747B4: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800747B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800747BC: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x800747C0: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800747C4: sh          $v0, 0x4($a0)
    MEM_H(0X4, ctx->r4) = ctx->r2;
    // 0x800747C8: lw          $a0, 0x98($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X98);
    // 0x800747CC: beq         $a0, $zero, L_800747F8
    if (ctx->r4 == 0) {
        // 0x800747D0: nop
    
            goto L_800747F8;
    }
    // 0x800747D0: nop

    // 0x800747D4: lw          $v1, 0x94($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X94);
    // 0x800747D8: sltiu       $v0, $v1, 0x4
    ctx->r2 = ctx->r3 < 0X4 ? 1 : 0;
    // 0x800747DC: beq         $v0, $zero, L_800747F0
    if (ctx->r2 == 0) {
        // 0x800747E0: xori        $v0, $a0, 0x1
        ctx->r2 = ctx->r4 ^ 0X1;
            goto L_800747F0;
    }
    // 0x800747E0: xori        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 ^ 0X1;
    // 0x800747E4: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x800747E8: jr          $ra
    // 0x800747EC: sw          $v0, 0x94($a2)
    MEM_W(0X94, ctx->r6) = ctx->r2;
    return;
    // 0x800747EC: sw          $v0, 0x94($a2)
    MEM_W(0X94, ctx->r6) = ctx->r2;
L_800747F0:
    // 0x800747F0: jr          $ra
    // 0x800747F4: sw          $v0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r2;
    return;
    // 0x800747F4: sw          $v0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r2;
L_800747F8:
    // 0x800747F8: lw          $v0, 0x94($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X94);
    // 0x800747FC: beql        $v0, $zero, L_80074810
    if (ctx->r2 == 0) {
        // 0x80074800: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80074810;
    }
    goto skip_1;
    // 0x80074800: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_1:
    // 0x80074804: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074808: jr          $ra
    // 0x8007480C: sw          $v0, 0x94($a2)
    MEM_W(0X94, ctx->r6) = ctx->r2;
    return;
    // 0x8007480C: sw          $v0, 0x94($a2)
    MEM_W(0X94, ctx->r6) = ctx->r2;
L_80074810:
    // 0x80074810: jr          $ra
    // 0x80074814: sw          $v0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r2;
    return;
    // 0x80074814: sw          $v0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r2;
;}
