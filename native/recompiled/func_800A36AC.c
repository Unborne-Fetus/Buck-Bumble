#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A36AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A36AC: addiu       $sp, $sp, -0xB0
    ctx->r29 = ADD32(ctx->r29, -0XB0);
    // 0x800A36B0: sw          $s3, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r19;
    // 0x800A36B4: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800A36B8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A36BC: lw          $v1, 0x53E0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X53E0);
    // 0x800A36C0: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800A36C4: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x800A36C8: sw          $s2, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r18;
    // 0x800A36CC: sw          $s1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r17;
    // 0x800A36D0: sw          $s0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r16;
    // 0x800A36D4: sdc1        $f28, 0xA8($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0XA8, ctx->r29);
    // 0x800A36D8: sdc1        $f26, 0xA0($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0XA0, ctx->r29);
    // 0x800A36DC: sdc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X98, ctx->r29);
    // 0x800A36E0: sdc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X90, ctx->r29);
    // 0x800A36E4: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x800A36E8: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800A36EC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A36F0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A36F4: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800A36F8: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x800A36FC: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x800A3700: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800A3704: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x800A3708: bne         $v1, $zero, L_800A372C
    if (ctx->r3 != 0) {
        // 0x800A370C: sw          $zero, 0x48($sp)
        MEM_W(0X48, ctx->r29) = 0;
            goto L_800A372C;
    }
    // 0x800A370C: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x800A3710: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A3714: sw          $v0, 0x53E0($a0)
    MEM_W(0X53E0, ctx->r4) = ctx->r2;
    // 0x800A3718: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A371C: sw          $zero, 0x75D0($v0)
    MEM_W(0X75D0, ctx->r2) = 0;
    // 0x800A3720: addiu       $v0, $v0, 0x75D0
    ctx->r2 = ADD32(ctx->r2, 0X75D0);
    // 0x800A3724: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A3728: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
L_800A372C:
    // 0x800A372C: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x800A3730: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x800A3734: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x800A3738: lw          $s0, 0x8C($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X8C);
    // 0x800A373C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A3740: beq         $s0, $v0, L_800A39E8
    if (ctx->r16 == ctx->r2) {
        // 0x800A3744: slti        $v0, $s0, 0x3
        ctx->r2 = SIGNED(ctx->r16) < 0X3 ? 1 : 0;
            goto L_800A39E8;
    }
    // 0x800A3744: slti        $v0, $s0, 0x3
    ctx->r2 = SIGNED(ctx->r16) < 0X3 ? 1 : 0;
    // 0x800A3748: beq         $v0, $zero, L_800A3760
    if (ctx->r2 == 0) {
        // 0x800A374C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A3760;
    }
    // 0x800A374C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A3750: beq         $s0, $v0, L_800A377C
    if (ctx->r16 == ctx->r2) {
        // 0x800A3754: addiu       $a0, $s3, 0xC0
        ctx->r4 = ADD32(ctx->r19, 0XC0);
            goto L_800A377C;
    }
    // 0x800A3754: addiu       $a0, $s3, 0xC0
    ctx->r4 = ADD32(ctx->r19, 0XC0);
    // 0x800A3758: j           L_800A41B0
    // 0x800A375C: nop

        goto L_800A41B0;
    // 0x800A375C: nop

L_800A3760:
    // 0x800A3760: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A3764: beq         $s0, $v0, L_800A3CCC
    if (ctx->r16 == ctx->r2) {
        // 0x800A3768: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800A3CCC;
    }
    // 0x800A3768: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800A376C: beq         $s0, $v0, L_800A4178
    if (ctx->r16 == ctx->r2) {
        // 0x800A3770: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_800A4178;
    }
    // 0x800A3770: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A3774: j           L_800A41B0
    // 0x800A3778: nop

        goto L_800A41B0;
    // 0x800A3778: nop

L_800A377C:
    // 0x800A377C: addiu       $a1, $s3, 0x10
    ctx->r5 = ADD32(ctx->r19, 0X10);
    // 0x800A3780: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800A3784: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A3788: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A378C: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800A3790: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A3794: addiu       $v1, $v0, -0x6C34
    ctx->r3 = ADD32(ctx->r2, -0X6C34);
    // 0x800A3798: lwc1        $f6, -0x6C34($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C34);
    // 0x800A379C: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800A37A0: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A37A4: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800A37A8: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800A37AC: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800A37B0: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800A37B4: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800A37B8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A37BC: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800A37C0: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800A37C4: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800A37C8: lw          $t0, 0x60($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X60);
    // 0x800A37CC: lw          $t1, 0x64($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X64);
    // 0x800A37D0: lw          $t2, 0x68($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X68);
    // 0x800A37D4: sw          $t0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r8;
    // 0x800A37D8: sw          $t1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r9;
    // 0x800A37DC: sw          $t2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r10;
    // 0x800A37E0: jal         0x8001D930
    // 0x800A37E4: addiu       $a2, $s3, 0x100
    ctx->r6 = ADD32(ctx->r19, 0X100);
    func_8001D930(rdram, ctx);
        goto after_0;
    // 0x800A37E4: addiu       $a2, $s3, 0x100
    ctx->r6 = ADD32(ctx->r19, 0X100);
    after_0:
    // 0x800A37E8: lwc1        $f4, 0x40($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800A37EC: lwc1        $f0, 0x100($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X100);
    // 0x800A37F0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A37F4: lwc1        $f2, 0x108($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X108);
    // 0x800A37F8: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800A37FC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800A3800: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800A3804: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A3808: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800A380C: nop

    // 0x800A3810: bc1f        L_800A3848
    if (!c1cs) {
        // 0x800A3814: nop
    
            goto L_800A3848;
    }
    // 0x800A3814: nop

    // 0x800A3818: lwc1        $f2, 0xB8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XB8);
    // 0x800A381C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3820: ldc1        $f0, -0x5D98($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D98);
    // 0x800A3824: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A3828: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A382C: nop

    // 0x800A3830: bc1fl       L_800A3890
    if (!c1cs) {
        // 0x800A3834: sw          $s0, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r16;
            goto L_800A3890;
    }
    goto skip_0;
    // 0x800A3834: sw          $s0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r16;
    skip_0:
    // 0x800A3838: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A383C: ldc1        $f0, -0x5D90($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D90);
    // 0x800A3840: j           L_800A3884
    // 0x800A3844: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
        goto L_800A3884;
    // 0x800A3844: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
L_800A3848:
    // 0x800A3848: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A384C: nop

    // 0x800A3850: bc1f        L_800A3890
    if (!c1cs) {
        // 0x800A3854: nop
    
            goto L_800A3890;
    }
    // 0x800A3854: nop

    // 0x800A3858: lwc1        $f2, 0xB8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XB8);
    // 0x800A385C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3860: ldc1        $f0, -0x5D88($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D88);
    // 0x800A3864: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A3868: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A386C: nop

    // 0x800A3870: bc1fl       L_800A3890
    if (!c1cs) {
        // 0x800A3874: sw          $s0, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r16;
            goto L_800A3890;
    }
    goto skip_1;
    // 0x800A3874: sw          $s0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r16;
    skip_1:
    // 0x800A3878: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A387C: ldc1        $f0, -0x5D80($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D80);
    // 0x800A3880: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
L_800A3884:
    // 0x800A3884: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800A3888: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A388C: swc1        $f0, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = ctx->f0.u32l;
L_800A3890:
    // 0x800A3890: lwc1        $f2, 0x40($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800A3894: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800A3898: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800A389C: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800A38A0: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800A38A4: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800A38A8: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800A38AC: nop

    // 0x800A38B0: bc1tl       L_800A38C4
    if (c1cs) {
        // 0x800A38B4: mov.s       $f12, $f0
        CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
            goto L_800A38C4;
    }
    goto skip_2;
    // 0x800A38B4: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    skip_2:
    // 0x800A38B8: jal         0x800295A0
    // 0x800A38BC: nop

    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x800A38BC: nop

    after_1:
    // 0x800A38C0: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
L_800A38C4:
    // 0x800A38C4: lwc1        $f14, 0x44($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X44);
    // 0x800A38C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A38CC: jal         0x80013AA4
    // 0x800A38D0: swc1        $f12, 0x75C0($v0)
    MEM_W(0X75C0, ctx->r2) = ctx->f12.u32l;
    func_80013AA4(rdram, ctx);
        goto after_2;
    // 0x800A38D0: swc1        $f12, 0x75C0($v0)
    MEM_W(0X75C0, ctx->r2) = ctx->f12.u32l;
    after_2:
    // 0x800A38D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A38D8: ldc1        $f0, -0x5D78($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D78);
    // 0x800A38DC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800A38E0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800A38E4: swc1        $f2, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f2.u32l;
    // 0x800A38E8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A38EC: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A38F0: nop

    // 0x800A38F4: bc1f        L_800A390C
    if (!c1cs) {
        // 0x800A38F8: nop
    
            goto L_800A390C;
    }
    // 0x800A38F8: nop

    // 0x800A38FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3900: lwc1        $f0, -0x5D70($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5D70);
    // 0x800A3904: j           L_800A3930
    // 0x800A3908: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
        goto L_800A3930;
    // 0x800A3908: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
L_800A390C:
    // 0x800A390C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3910: ldc1        $f0, -0x5D68($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D68);
    // 0x800A3914: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A3918: nop

    // 0x800A391C: bc1f        L_800A3930
    if (!c1cs) {
        // 0x800A3920: nop
    
            goto L_800A3930;
    }
    // 0x800A3920: nop

    // 0x800A3924: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3928: lwc1        $f0, -0x5D60($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5D60);
    // 0x800A392C: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
L_800A3930:
    // 0x800A3930: lw          $v0, 0x9C($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X9C);
    // 0x800A3934: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3938: lwc1        $f28, -0x5D5C($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X5D5C);
    // 0x800A393C: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x800A3940: bne         $v0, $zero, L_800A3950
    if (ctx->r2 != 0) {
        // 0x800A3944: nop
    
            goto L_800A3950;
    }
    // 0x800A3944: nop

    // 0x800A3948: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A394C: lwc1        $f28, -0x5D58($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X5D58);
L_800A3950:
    // 0x800A3950: lwc1        $f20, 0x94($s3)
    ctx->f20.u32l = MEM_W(ctx->r19, 0X94);
    // 0x800A3954: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800A3958: jal         0x80013C20
    // 0x800A395C: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800A395C: nop

    after_3:
    // 0x800A3960: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3964: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800A3968: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800A396C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3970: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3974: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x800A3978: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800A397C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800A3980: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A3984: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3988: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A398C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3990: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A3994: add.s       $f0, $f28, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f28.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f28.fl + ctx->f0.fl;
    // 0x800A3998: c.lt.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl < ctx->f20.fl;
    // 0x800A399C: nop

    // 0x800A39A0: bc1f        L_800A41B0
    if (!c1cs) {
        // 0x800A39A4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A41B0;
    }
    // 0x800A39A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A39A8: lwc1        $f0, 0x75C0($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X75C0);
    // 0x800A39AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A39B0: ldc1        $f2, -0x5D50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5D50);
    // 0x800A39B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A39B8: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A39BC: nop

    // 0x800A39C0: bc1f        L_800A41B0
    if (!c1cs) {
        // 0x800A39C4: sw          $zero, 0x94($s3)
        MEM_W(0X94, ctx->r19) = 0;
            goto L_800A41B0;
    }
    // 0x800A39C4: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800A39C8: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x800A39CC: bne         $v0, $zero, L_800A41B0
    if (ctx->r2 != 0) {
        // 0x800A39D0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A41B0;
    }
    // 0x800A39D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A39D4: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
    // 0x800A39D8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A39DC: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    // 0x800A39E0: j           L_800A41B0
    // 0x800A39E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800A41B0;
    // 0x800A39E4: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800A39E8:
    // 0x800A39E8: lw          $v0, 0x98($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X98);
    // 0x800A39EC: beq         $v0, $zero, L_800A39FC
    if (ctx->r2 == 0) {
        // 0x800A39F0: addiu       $v0, $zero, 0x64
        ctx->r2 = ADD32(0, 0X64);
            goto L_800A39FC;
    }
    // 0x800A39F0: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x800A39F4: sw          $zero, 0x98($s3)
    MEM_W(0X98, ctx->r19) = 0;
    // 0x800A39F8: sw          $v0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r2;
L_800A39FC:
    // 0x800A39FC: lw          $v0, 0xA4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA4);
    // 0x800A3A00: andi        $v0, $v0, 0x1F
    ctx->r2 = ctx->r2 & 0X1F;
    // 0x800A3A04: bne         $v0, $zero, L_800A3CB0
    if (ctx->r2 != 0) {
        // 0x800A3A08: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A3CB0;
    }
    // 0x800A3A08: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A3A0C: lw          $t1, 0x50($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X50);
    // 0x800A3A10: lw          $t2, 0x54($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X54);
    // 0x800A3A14: lw          $t3, 0x58($s3)
    ctx->r11 = MEM_W(ctx->r19, 0X58);
    // 0x800A3A18: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x800A3A1C: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x800A3A20: sw          $t3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r11;
    // 0x800A3A24: lw          $t1, 0x40($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X40);
    // 0x800A3A28: lw          $t2, 0x44($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X44);
    // 0x800A3A2C: lw          $t3, 0x48($s3)
    ctx->r11 = MEM_W(ctx->r19, 0X48);
    // 0x800A3A30: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
    // 0x800A3A34: sw          $t2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r10;
    // 0x800A3A38: sw          $t3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r11;
    // 0x800A3A3C: lwc1        $f0, 0xB4($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x800A3A40: lwc1        $f2, 0xB8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XB8);
    // 0x800A3A44: swc1        $f0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f0.u32l;
    // 0x800A3A48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3A4C: ldc1        $f0, -0x5D48($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5D48);
    // 0x800A3A50: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A3A54: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800A3A58: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x800A3A5C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3A60: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800A3A64: lw          $s0, 0x9C($s3)
    ctx->r16 = MEM_W(ctx->r19, 0X9C);
    // 0x800A3A68: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A3A6C: bne         $s0, $v0, L_800A3C74
    if (ctx->r16 != ctx->r2) {
        // 0x800A3A70: swc1        $f2, 0x54($s3)
        MEM_W(0X54, ctx->r19) = ctx->f2.u32l;
            goto L_800A3C74;
    }
    // 0x800A3A70: swc1        $f2, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f2.u32l;
    // 0x800A3A74: lwc1        $f0, 0x20($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800A3A78: lwc1        $f2, 0xB4($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x800A3A7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A3A80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3A84: lwc1        $f18, -0x5D40($at)
    ctx->f18.u32l = MEM_W(ctx->r1, -0X5D40);
    // 0x800A3A88: swc1        $f0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f0.u32l;
    // 0x800A3A8C: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800A3A90: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800A3A94: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x800A3A98: sw          $t1, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r9;
    // 0x800A3A9C: sw          $t2, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r10;
    // 0x800A3AA0: sw          $t3, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r11;
    // 0x800A3AA4: lwc1        $f2, 0x100($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X100);
    // 0x800A3AA8: mul.s       $f2, $f2, $f18
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f18.fl);
    // 0x800A3AAC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3AB0: lwc1        $f24, -0x5D3C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X5D3C);
    // 0x800A3AB4: lwc1        $f16, 0x110($s3)
    ctx->f16.u32l = MEM_W(ctx->r19, 0X110);
    // 0x800A3AB8: mul.s       $f16, $f16, $f24
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f16.fl = MUL_S(ctx->f16.fl, ctx->f24.fl);
    // 0x800A3ABC: lwc1        $f12, 0x120($s3)
    ctx->f12.u32l = MEM_W(ctx->r19, 0X120);
    // 0x800A3AC0: mul.s       $f12, $f12, $f18
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f18.fl);
    // 0x800A3AC4: lwc1        $f0, 0x104($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X104);
    // 0x800A3AC8: mul.s       $f0, $f0, $f18
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f18.fl);
    // 0x800A3ACC: lwc1        $f6, 0x114($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X114);
    // 0x800A3AD0: mul.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f24.fl);
    // 0x800A3AD4: lwc1        $f10, 0x124($s3)
    ctx->f10.u32l = MEM_W(ctx->r19, 0X124);
    // 0x800A3AD8: mul.s       $f10, $f10, $f18
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f18.fl);
    // 0x800A3ADC: lwc1        $f4, 0x108($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X108);
    // 0x800A3AE0: mul.s       $f4, $f4, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f18.fl);
    // 0x800A3AE4: lwc1        $f8, 0x118($s3)
    ctx->f8.u32l = MEM_W(ctx->r19, 0X118);
    // 0x800A3AE8: mul.s       $f8, $f8, $f24
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f24.fl);
    // 0x800A3AEC: lwc1        $f14, 0x128($s3)
    ctx->f14.u32l = MEM_W(ctx->r19, 0X128);
    // 0x800A3AF0: mul.s       $f14, $f14, $f18
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f14.fl = MUL_S(ctx->f14.fl, ctx->f18.fl);
    // 0x800A3AF4: add.s       $f2, $f2, $f16
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f16.fl;
    // 0x800A3AF8: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A3AFC: add.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f8.fl;
    // 0x800A3B00: add.s       $f2, $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f12.fl;
    // 0x800A3B04: add.s       $f0, $f0, $f10
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f10.fl;
    // 0x800A3B08: add.s       $f4, $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f14.fl;
    // 0x800A3B0C: lwc1        $f12, 0x40($s3)
    ctx->f12.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A3B10: add.s       $f12, $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = ctx->f12.fl + ctx->f2.fl;
    // 0x800A3B14: lwc1        $f6, 0x44($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A3B18: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x800A3B1C: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800A3B20: lwc1        $f28, 0x54($s3)
    ctx->f28.u32l = MEM_W(ctx->r19, 0X54);
    // 0x800A3B24: lwc1        $f0, 0xA8($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XA8);
    // 0x800A3B28: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A3B2C: add.s       $f0, $f28, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f28.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f28.fl + ctx->f0.fl;
    // 0x800A3B30: lwc1        $f2, 0x48($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A3B34: mov.s       $f20, $f18
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 18);
    ctx->f20.fl = ctx->f18.fl;
    // 0x800A3B38: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x800A3B3C: swc1        $f0, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f0.u32l;
    // 0x800A3B40: swc1        $f12, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f12.u32l;
    // 0x800A3B44: swc1        $f6, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f6.u32l;
    // 0x800A3B48: jal         0x800A1014
    // 0x800A3B4C: swc1        $f2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f2.u32l;
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800A3B4C: swc1        $f2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f2.u32l;
    after_4:
    // 0x800A3B50: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A3B54: mtc1        $zero, $f22
    ctx->f22.u32l = 0;
    // 0x800A3B58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3B5C: lwc1        $f26, -0x5D38($at)
    ctx->f26.u32l = MEM_W(ctx->r1, -0X5D38);
    // 0x800A3B60: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x800A3B64: mfc1        $a3, $f22
    ctx->r7 = (int32_t)ctx->f22.u32l;
    // 0x800A3B68: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800A3B6C: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x800A3B70: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x800A3B74: swc1        $f22, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f22.u32l;
    // 0x800A3B78: jal         0x8007AC88
    // 0x800A3B7C: swc1        $f26, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f26.u32l;
    func_8007AC88(rdram, ctx);
        goto after_5;
    // 0x800A3B7C: swc1        $f26, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f26.u32l;
    after_5:
    // 0x800A3B80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3B84: lwc1        $f18, -0x5D34($at)
    ctx->f18.u32l = MEM_W(ctx->r1, -0X5D34);
    // 0x800A3B88: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800A3B8C: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800A3B90: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x800A3B94: sw          $t1, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r9;
    // 0x800A3B98: sw          $t2, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r10;
    // 0x800A3B9C: sw          $t3, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r11;
    // 0x800A3BA0: lwc1        $f2, 0x100($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X100);
    // 0x800A3BA4: mul.s       $f2, $f2, $f18
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f18.fl);
    // 0x800A3BA8: lwc1        $f14, 0x110($s3)
    ctx->f14.u32l = MEM_W(ctx->r19, 0X110);
    // 0x800A3BAC: mul.s       $f14, $f14, $f24
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f14.fl = MUL_S(ctx->f14.fl, ctx->f24.fl);
    // 0x800A3BB0: lwc1        $f10, 0x120($s3)
    ctx->f10.u32l = MEM_W(ctx->r19, 0X120);
    // 0x800A3BB4: mul.s       $f10, $f10, $f20
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f10.fl = MUL_S(ctx->f10.fl, ctx->f20.fl);
    // 0x800A3BB8: lwc1        $f0, 0x104($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X104);
    // 0x800A3BBC: mul.s       $f0, $f0, $f18
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f18.fl);
    // 0x800A3BC0: lwc1        $f6, 0x114($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X114);
    // 0x800A3BC4: mul.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f24.fl);
    // 0x800A3BC8: lwc1        $f8, 0x124($s3)
    ctx->f8.u32l = MEM_W(ctx->r19, 0X124);
    // 0x800A3BCC: mul.s       $f8, $f8, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f20.fl);
    // 0x800A3BD0: lwc1        $f4, 0x108($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X108);
    // 0x800A3BD4: mul.s       $f4, $f4, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f18.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f18.fl);
    // 0x800A3BD8: lwc1        $f12, 0x118($s3)
    ctx->f12.u32l = MEM_W(ctx->r19, 0X118);
    // 0x800A3BDC: mul.s       $f12, $f12, $f24
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f12.fl = MUL_S(ctx->f12.fl, ctx->f24.fl);
    // 0x800A3BE0: lwc1        $f16, 0x128($s3)
    ctx->f16.u32l = MEM_W(ctx->r19, 0X128);
    // 0x800A3BE4: mul.s       $f16, $f16, $f20
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f16.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f16.fl = MUL_S(ctx->f16.fl, ctx->f20.fl);
    // 0x800A3BE8: add.s       $f2, $f2, $f14
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f14.fl;
    // 0x800A3BEC: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A3BF0: add.s       $f4, $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f12.fl;
    // 0x800A3BF4: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x800A3BF8: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800A3BFC: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A3C00: add.s       $f4, $f4, $f16
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f16.fl;
    // 0x800A3C04: lwc1        $f10, 0x40($s3)
    ctx->f10.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A3C08: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A3C0C: add.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f2.fl;
    // 0x800A3C10: lwc1        $f6, 0x44($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A3C14: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x800A3C18: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800A3C1C: lwc1        $f2, 0x54($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X54);
    // 0x800A3C20: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3C24: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A3C28: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800A3C2C: lwc1        $f0, 0x48($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A3C30: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x800A3C34: swc1        $f10, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f10.u32l;
    // 0x800A3C38: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A3C3C: swc1        $f6, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f6.u32l;
    // 0x800A3C40: swc1        $f2, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f2.u32l;
    // 0x800A3C44: jal         0x800A1014
    // 0x800A3C48: swc1        $f0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x800A3C48: swc1        $f0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
    after_6:
    // 0x800A3C4C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A3C50: mfc1        $a2, $f22
    ctx->r6 = (int32_t)ctx->f22.u32l;
    // 0x800A3C54: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800A3C58: swc1        $f26, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f26.u32l;
    // 0x800A3C5C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800A3C60: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A3C64: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    // 0x800A3C68: jal         0x8007AC88
    // 0x800A3C6C: sw          $a2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r6;
    func_8007AC88(rdram, ctx);
        goto after_7;
    // 0x800A3C6C: sw          $a2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r6;
    after_7:
    // 0x800A3C70: swc1        $f28, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f28.u32l;
L_800A3C74:
    // 0x800A3C74: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x800A3C78: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x800A3C7C: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x800A3C80: sw          $t1, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r9;
    // 0x800A3C84: sw          $t2, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r10;
    // 0x800A3C88: sw          $t3, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r11;
    // 0x800A3C8C: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x800A3C90: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x800A3C94: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x800A3C98: sw          $t1, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r9;
    // 0x800A3C9C: sw          $t2, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r10;
    // 0x800A3CA0: sw          $t3, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r11;
    // 0x800A3CA4: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A3CA8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A3CAC: sw          $v0, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->r2;
L_800A3CB0:
    // 0x800A3CB0: lw          $v0, 0xA4($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA4);
    // 0x800A3CB4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A3CB8: bgez        $v0, L_800A41B0
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A3CBC: sw          $v0, 0xA4($s3)
        MEM_W(0XA4, ctx->r19) = ctx->r2;
            goto L_800A41B0;
    }
    // 0x800A3CBC: sw          $v0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r2;
    // 0x800A3CC0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A3CC4: j           L_800A41B0
    // 0x800A3CC8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800A41B0;
    // 0x800A3CC8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800A3CCC:
    // 0x800A3CCC: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A3CD0: bne         $v0, $zero, L_800A3EBC
    if (ctx->r2 != 0) {
        // 0x800A3CD4: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800A3EBC;
    }
    // 0x800A3CD4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A3CD8: jal         0x800A1014
    // 0x800A3CDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x800A3CDC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_8:
    // 0x800A3CE0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A3CE4: addiu       $a2, $s3, 0x40
    ctx->r6 = ADD32(ctx->r19, 0X40);
    // 0x800A3CE8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A3CEC: lui         $s2, 0x1B4E
    ctx->r18 = S32(0X1B4E << 16);
    // 0x800A3CF0: ori         $s2, $s2, 0x81B5
    ctx->r18 = ctx->r18 | 0X81B5;
    // 0x800A3CF4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800A3CF8: addiu       $v0, $zero, 0x47
    ctx->r2 = ADD32(0, 0X47);
    // 0x800A3CFC: jal         0x8008810C
    // 0x800A3D00: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_9;
    // 0x800A3D00: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_9:
    // 0x800A3D04: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A3D08: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800A3D0C: jal         0x8005326C
    // 0x800A3D10: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_10;
    // 0x800A3D10: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_10:
    // 0x800A3D14: jal         0x80013C20
    // 0x800A3D18: lui         $s1, 0x51EB
    ctx->r17 = S32(0X51EB << 16);
    func_80013C20(rdram, ctx);
        goto after_11;
    // 0x800A3D18: lui         $s1, 0x51EB
    ctx->r17 = S32(0X51EB << 16);
    after_11:
    // 0x800A3D1C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3D20: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3D24: ori         $s1, $s1, 0x851F
    ctx->r17 = ctx->r17 | 0X851F;
    // 0x800A3D28: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3D2C: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800A3D30: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800A3D34: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800A3D38: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800A3D3C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A3D40: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A3D44: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3D48: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3D4C: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3D50: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800A3D54: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3D58: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800A3D5C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3D60: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3D64: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800A3D68: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A3D6C: swc1        $f0, 0x75D0($s0)
    MEM_W(0X75D0, ctx->r16) = ctx->f0.u32l;
    // 0x800A3D70: jal         0x80013C20
    // 0x800A3D74: addiu       $s0, $s0, 0x75D0
    ctx->r16 = ADD32(ctx->r16, 0X75D0);
    func_80013C20(rdram, ctx);
        goto after_12;
    // 0x800A3D74: addiu       $s0, $s0, 0x75D0
    ctx->r16 = ADD32(ctx->r16, 0X75D0);
    after_12:
    // 0x800A3D78: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3D7C: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800A3D80: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800A3D84: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3D88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3D8C: ldc1        $f2, -0x5D30($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5D30);
    // 0x800A3D90: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3D94: srl         $a0, $t0, 1
    ctx->r4 = S32(U32(ctx->r8) >> 1);
    // 0x800A3D98: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800A3D9C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800A3DA0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3DA4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3DA8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3DAC: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800A3DB0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A3DB4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3DB8: ldc1        $f2, -0x5D28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5D28);
    // 0x800A3DBC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800A3DC0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A3DC4: jal         0x80013C20
    // 0x800A3DC8: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_13;
    // 0x800A3DC8: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    after_13:
    // 0x800A3DCC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3DD0: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3DD4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3DD8: srl         $v1, $t0, 6
    ctx->r3 = S32(U32(ctx->r8) >> 6);
    // 0x800A3DDC: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800A3DE0: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800A3DE4: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800A3DE8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A3DEC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800A3DF0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3DF4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3DF8: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3DFC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3E00: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800A3E04: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E08: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3E0C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800A3E10: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A3E14: jal         0x80013C20
    // 0x800A3E18: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_14;
    // 0x800A3E18: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    after_14:
    // 0x800A3E1C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E20: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3E24: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3E28: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800A3E2C: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800A3E30: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800A3E34: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800A3E38: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A3E3C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A3E40: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3E44: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E48: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3E4C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A3E50: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3E54: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800A3E58: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E5C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3E60: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A3E64: jal         0x80013C20
    // 0x800A3E68: swc1        $f0, 0x75C8($v1)
    MEM_W(0X75C8, ctx->r3) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_15;
    // 0x800A3E68: swc1        $f0, 0x75C8($v1)
    MEM_W(0X75C8, ctx->r3) = ctx->f0.u32l;
    after_15:
    // 0x800A3E6C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E70: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3E74: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3E78: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x800A3E7C: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x800A3E80: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800A3E84: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800A3E88: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A3E8C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A3E90: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A3E94: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3E98: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A3E9C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A3EA0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A3EA4: srl         $v0, $t0, 5
    ctx->r2 = S32(U32(ctx->r8) >> 5);
    // 0x800A3EA8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A3EAC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800A3EB0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A3EB4: swc1        $f0, 0x75C4($v1)
    MEM_W(0X75C4, ctx->r3) = ctx->f0.u32l;
    // 0x800A3EB8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800A3EBC:
    // 0x800A3EBC: addiu       $v1, $a0, 0x75D0
    ctx->r3 = ADD32(ctx->r4, 0X75D0);
    // 0x800A3EC0: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A3EC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3EC8: ldc1        $f2, -0x5D20($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5D20);
    // 0x800A3ECC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3ED0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A3ED4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A3ED8: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x800A3EDC: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A3EE0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A3EE4: sw          $v0, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->r2;
    // 0x800A3EE8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A3EEC: lwc1        $f2, 0x75D0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X75D0);
    // 0x800A3EF0: lwc1        $f4, 0x75C8($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X75C8);
    // 0x800A3EF4: sub.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f4.fl;
    // 0x800A3EF8: lwc1        $f0, 0x140($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X140);
    // 0x800A3EFC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A3F00: swc1        $f0, 0x140($s3)
    MEM_W(0X140, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F04: lwc1        $f0, 0x144($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X144);
    // 0x800A3F08: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A3F0C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A3F10: swc1        $f0, 0x144($s3)
    MEM_W(0X144, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F14: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800A3F18: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x800A3F1C: lwc1        $f0, 0x148($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X148);
    // 0x800A3F20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A3F24: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A3F28: lwc1        $f4, 0x75C4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X75C4);
    // 0x800A3F2C: swc1        $f0, 0x148($s3)
    MEM_W(0X148, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F30: lwc1        $f2, 0x75D0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X75D0);
    // 0x800A3F34: sub.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f4.fl;
    // 0x800A3F38: lwc1        $f0, 0x14C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X14C);
    // 0x800A3F3C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A3F40: swc1        $f0, 0x14C($s3)
    MEM_W(0X14C, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F44: lwc1        $f0, 0x150($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X150);
    // 0x800A3F48: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A3F4C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A3F50: swc1        $f0, 0x150($s3)
    MEM_W(0X150, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F54: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800A3F58: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A3F5C: lwc1        $f2, 0x154($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X154);
    // 0x800A3F60: lwc1        $f4, 0xB4($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x800A3F64: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800A3F68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3F6C: lwc1        $f0, -0x5D18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5D18);
    // 0x800A3F70: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800A3F74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3F78: lwc1        $f4, -0x5D14($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5D14);
    // 0x800A3F7C: swc1        $f2, 0x154($s3)
    MEM_W(0X154, ctx->r19) = ctx->f2.u32l;
    // 0x800A3F80: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A3F84: nop

    // 0x800A3F88: bc1f        L_800A3F98
    if (!c1cs) {
        // 0x800A3F8C: swc1        $f0, 0xB4($s3)
        MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
            goto L_800A3F98;
    }
    // 0x800A3F8C: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
    // 0x800A3F90: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800A3F94: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
L_800A3F98:
    // 0x800A3F98: lwc1        $f2, 0xB8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XB8);
    // 0x800A3F9C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3FA0: lwc1        $f0, -0x5D10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5D10);
    // 0x800A3FA4: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800A3FA8: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A3FAC: nop

    // 0x800A3FB0: bc1f        L_800A3FC0
    if (!c1cs) {
        // 0x800A3FB4: swc1        $f0, 0xB8($s3)
        MEM_W(0XB8, ctx->r19) = ctx->f0.u32l;
            goto L_800A3FC0;
    }
    // 0x800A3FB4: swc1        $f0, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = ctx->f0.u32l;
    // 0x800A3FB8: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800A3FBC: swc1        $f0, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = ctx->f0.u32l;
L_800A3FC0:
    // 0x800A3FC0: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A3FC4: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x800A3FC8: bne         $v0, $zero, L_800A4160
    if (ctx->r2 != 0) {
        // 0x800A3FCC: addiu       $a0, $zero, 0x98
        ctx->r4 = ADD32(0, 0X98);
            goto L_800A4160;
    }
    // 0x800A3FCC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x800A3FD0: lwc1        $f6, 0x140($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X140);
    // 0x800A3FD4: lwc1        $f0, 0x10($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X10);
    // 0x800A3FD8: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A3FDC: lwc1        $f4, 0x144($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X144);
    // 0x800A3FE0: lwc1        $f0, 0x20($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X20);
    // 0x800A3FE4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A3FE8: lwc1        $f2, 0x148($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X148);
    // 0x800A3FEC: lwc1        $f0, 0x30($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800A3FF0: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A3FF4: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A3FF8: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A3FFC: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A4000: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A4004: swc1        $f0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f0.u32l;
    // 0x800A4008: lwc1        $f6, 0x140($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X140);
    // 0x800A400C: lwc1        $f0, 0x14($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X14);
    // 0x800A4010: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A4014: lwc1        $f4, 0x144($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X144);
    // 0x800A4018: lwc1        $f0, 0x24($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X24);
    // 0x800A401C: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A4020: lwc1        $f2, 0x148($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X148);
    // 0x800A4024: lwc1        $f0, 0x34($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X34);
    // 0x800A4028: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A402C: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A4030: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A4034: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A4038: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A403C: swc1        $f0, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f0.u32l;
    // 0x800A4040: lwc1        $f6, 0x140($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X140);
    // 0x800A4044: lwc1        $f0, 0x18($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X18);
    // 0x800A4048: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A404C: lwc1        $f4, 0x144($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X144);
    // 0x800A4050: lwc1        $f0, 0x28($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X28);
    // 0x800A4054: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A4058: lwc1        $f2, 0x148($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X148);
    // 0x800A405C: lwc1        $f0, 0x38($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X38);
    // 0x800A4060: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A4064: lwc1        $f0, 0x48($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A4068: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A406C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A4070: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A4074: jal         0x800A1014
    // 0x800A4078: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x800A4078: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    after_16:
    // 0x800A407C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A4080: addiu       $s0, $sp, 0x50
    ctx->r16 = ADD32(ctx->r29, 0X50);
    // 0x800A4084: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A4088: lwc1        $f20, -0x5D0C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5D0C);
    // 0x800A408C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A4090: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800A4094: jal         0x80089408
    // 0x800A4098: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_17;
    // 0x800A4098: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_17:
    // 0x800A409C: lwc1        $f6, 0x14C($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X14C);
    // 0x800A40A0: lwc1        $f0, 0x10($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X10);
    // 0x800A40A4: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A40A8: lwc1        $f4, 0x150($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X150);
    // 0x800A40AC: lwc1        $f0, 0x20($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X20);
    // 0x800A40B0: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A40B4: lwc1        $f2, 0x154($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X154);
    // 0x800A40B8: lwc1        $f0, 0x30($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800A40BC: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A40C0: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A40C4: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A40C8: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A40CC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A40D0: swc1        $f0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f0.u32l;
    // 0x800A40D4: lwc1        $f6, 0x14C($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X14C);
    // 0x800A40D8: lwc1        $f0, 0x14($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X14);
    // 0x800A40DC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A40E0: lwc1        $f4, 0x150($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X150);
    // 0x800A40E4: lwc1        $f0, 0x24($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X24);
    // 0x800A40E8: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A40EC: lwc1        $f2, 0x154($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X154);
    // 0x800A40F0: lwc1        $f0, 0x34($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X34);
    // 0x800A40F4: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A40F8: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A40FC: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A4100: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A4104: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A4108: swc1        $f0, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f0.u32l;
    // 0x800A410C: lwc1        $f6, 0x14C($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X14C);
    // 0x800A4110: lwc1        $f0, 0x18($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X18);
    // 0x800A4114: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800A4118: lwc1        $f4, 0x150($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X150);
    // 0x800A411C: lwc1        $f0, 0x28($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X28);
    // 0x800A4120: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800A4124: lwc1        $f2, 0x154($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X154);
    // 0x800A4128: lwc1        $f0, 0x38($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X38);
    // 0x800A412C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A4130: lwc1        $f0, 0x48($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A4134: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A4138: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A413C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A4140: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x800A4144: jal         0x800A1014
    // 0x800A4148: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x800A4148: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    after_18:
    // 0x800A414C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A4150: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A4154: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800A4158: jal         0x80089408
    // 0x800A415C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_19;
    // 0x800A415C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_19:
L_800A4160:
    // 0x800A4160: lw          $v0, 0xA8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA8);
    // 0x800A4164: slti        $v0, $v0, 0xA1
    ctx->r2 = SIGNED(ctx->r2) < 0XA1 ? 1 : 0;
    // 0x800A4168: bne         $v0, $zero, L_800A41B0
    if (ctx->r2 != 0) {
        // 0x800A416C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800A41B0;
    }
    // 0x800A416C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800A4170: j           L_800A41B0
    // 0x800A4174: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_800A41B0;
    // 0x800A4174: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800A4178:
    // 0x800A4178: lw          $a1, 0x70($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X70);
    // 0x800A417C: jal         0x80053B6C
    // 0x800A4180: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_20;
    // 0x800A4180: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_20:
    // 0x800A4184: jal         0x800A0160
    // 0x800A4188: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_21;
    // 0x800A4188: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_21:
    // 0x800A418C: beq         $s3, $zero, L_800A41EC
    if (ctx->r19 == 0) {
        // 0x800A4190: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800A41EC;
    }
    // 0x800A4190: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800A4194: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x800A4198: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800A419C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A41A0: jalr        $v0
    // 0x800A41A4: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_22;
    // 0x800A41A4: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_22:
    // 0x800A41A8: j           L_800A41EC
    // 0x800A41AC: nop

        goto L_800A41EC;
    // 0x800A41AC: nop

L_800A41B0:
    // 0x800A41B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A41B4: lwc1        $f20, -0x5D08($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5D08);
    // 0x800A41B8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A41BC: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800A41C0: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A41C4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A41C8: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x800A41CC: lw          $a1, 0xB4($s3)
    ctx->r5 = MEM_W(ctx->r19, 0XB4);
    // 0x800A41D0: lw          $a2, 0xB8($s3)
    ctx->r6 = MEM_W(ctx->r19, 0XB8);
    // 0x800A41D4: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x800A41D8: jal         0x80096D20
    // 0x800A41DC: addiu       $a0, $s3, 0xC0
    ctx->r4 = ADD32(ctx->r19, 0XC0);
    func_80096D20(rdram, ctx);
        goto after_23;
    // 0x800A41DC: addiu       $a0, $s3, 0xC0
    ctx->r4 = ADD32(ctx->r19, 0XC0);
    after_23:
    // 0x800A41E0: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800A41E4: jal         0x80052C28
    // 0x800A41E8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_24;
    // 0x800A41E8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_24:
L_800A41EC:
    // 0x800A41EC: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x800A41F0: lw          $s3, 0x7C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X7C);
    // 0x800A41F4: lw          $s2, 0x78($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X78);
    // 0x800A41F8: lw          $s1, 0x74($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X74);
    // 0x800A41FC: lw          $s0, 0x70($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X70);
    // 0x800A4200: ldc1        $f28, 0xA8($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0XA8);
    // 0x800A4204: ldc1        $f26, 0xA0($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0XA0);
    // 0x800A4208: ldc1        $f24, 0x98($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X98);
    // 0x800A420C: ldc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X90);
    // 0x800A4210: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x800A4214: jr          $ra
    // 0x800A4218: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
    return;
    // 0x800A4218: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
;}
