#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C3340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C3340: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x800C3344: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800C3348: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800C334C: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x800C3350: lui         $fp, 0xD838
    ctx->r30 = S32(0XD838 << 16);
    // 0x800C3354: ori         $fp, $fp, 0x2
    ctx->r30 = ctx->r30 | 0X2;
    // 0x800C3358: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800C335C: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800C3360: addiu       $v0, $zero, 0x258
    ctx->r2 = ADD32(0, 0X258);
    // 0x800C3364: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800C3368: lui         $s2, 0x800F
    ctx->r18 = S32(0X800F << 16);
    // 0x800C336C: addiu       $s2, $s2, -0x5B30
    ctx->r18 = ADD32(ctx->r18, -0X5B30);
    // 0x800C3370: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800C3374: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800C3378: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800C337C: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800C3380: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800C3384: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800C3388: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x800C338C: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x800C3390: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x800C3394: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x800C3398: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800C339C: sw          $v0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->r2;
    // 0x800C33A0: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800C33A4: addu        $s2, $s2, $v0
    ctx->r18 = ADD32(ctx->r18, ctx->r2);
    // 0x800C33A8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800C33AC: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800C33B0: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800C33B4: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800C33B8: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800C33BC: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C33C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C33C4: lwc1        $f24, -0x470C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X470C);
    // 0x800C33C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C33CC: lwc1        $f0, -0x4708($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4708);
    // 0x800C33D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C33D4: lwc1        $f2, -0x4704($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4704);
    // 0x800C33D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C33DC: lwc1        $f4, -0x4700($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4700);
    // 0x800C33E0: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800C33E4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800C33E8: lui         $t2, 0xDE00
    ctx->r10 = S32(0XDE00 << 16);
    // 0x800C33EC: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800C33F0: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C33F4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800C33F8: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800C33FC: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800C3400: sw          $t2, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r10;
    // 0x800C3404: lw          $t0, 0xD18($s2)
    ctx->r8 = MEM_W(ctx->r18, 0XD18);
    // 0x800C3408: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800C340C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800C3410: sw          $t0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r8;
    // 0x800C3414: swc1        $f24, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f24.u32l;
    // 0x800C3418: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800C341C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x800C3420: jal         0x80022EF0
    // 0x800C3424: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x800C3424: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    after_0:
    // 0x800C3428: addiu       $s3, $s3, 0xA8
    ctx->r19 = ADD32(ctx->r19, 0XA8);
    // 0x800C342C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C3430: lui         $s6, 0xDA38
    ctx->r22 = S32(0XDA38 << 16);
    // 0x800C3434: lui         $s7, 0x8010
    ctx->r23 = S32(0X8010 << 16);
    // 0x800C3438: addiu       $s5, $zero, 0x40
    ctx->r21 = ADD32(0, 0X40);
    // 0x800C343C: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800C3440: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800C3444: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C3448: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800C344C: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C3450: lwc1        $f0, 0x450($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X450);
    // 0x800C3454: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3458: lwc1        $f2, -0x46FC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X46FC);
    // 0x800C345C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3460: ldc1        $f22, -0x46F8($at)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r1, -0X46F8);
    // 0x800C3464: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3468: lwc1        $f26, -0x46F0($at)
    ctx->f26.u32l = MEM_W(ctx->r1, -0X46F0);
    // 0x800C346C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3470: lwc1        $f28, -0x46EC($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X46EC);
    // 0x800C3474: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800C3478: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800C347C: sll         $a2, $t0, 6
    ctx->r6 = S32(ctx->r8 << 6);
    // 0x800C3480: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800C3484: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x800C3488: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x800C348C: sw          $s6, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r22;
    // 0x800C3490: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800C3494: lui         $t2, 0xDE00
    ctx->r10 = S32(0XDE00 << 16);
    // 0x800C3498: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800C349C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C34A0: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x800C34A4: lw          $a2, 0x100C($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X100C);
    // 0x800C34A8: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x800C34AC: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800C34B0: addiu       $t0, $v1, 0x8
    ctx->r8 = ADD32(ctx->r3, 0X8);
    // 0x800C34B4: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800C34B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C34BC: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C34C0: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800C34C4: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800C34C8: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800C34CC: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800C34D0: sw          $fp, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r30;
    // 0x800C34D4: sw          $s5, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r21;
    // 0x800C34D8: swc1        $f24, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f24.u32l;
    // 0x800C34DC: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800C34E0: swc1        $f26, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f26.u32l;
    // 0x800C34E4: jal         0x80022D40
    // 0x800C34E8: swc1        $f28, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f28.u32l;
    func_80022D40(rdram, ctx);
        goto after_1;
    // 0x800C34E8: swc1        $f28, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f28.u32l;
    after_1:
    // 0x800C34EC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C34F0: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800C34F4: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C34F8: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x800C34FC: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x800C3500: jal         0x8001DAA0
    // 0x800C3504: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8001DAA0(rdram, ctx);
        goto after_2;
    // 0x800C3504: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_2:
    // 0x800C3508: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C350C: lw          $a2, 0x5F30($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X5F30);
    // 0x800C3510: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800C3514: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C3518: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C351C: lwc1        $f0, 0x450($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X450);
    // 0x800C3520: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C3524: lwc1        $f2, -0x46E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X46E8);
    // 0x800C3528: addu        $t1, $a2, $zero
    ctx->r9 = ADD32(ctx->r6, 0);
    // 0x800C352C: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800C3530: sll         $v1, $t0, 6
    ctx->r3 = S32(ctx->r8 << 6);
    // 0x800C3534: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800C3538: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800C353C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C3540: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800C3544: addiu       $t0, $a2, 0x8
    ctx->r8 = ADD32(ctx->r6, 0X8);
    // 0x800C3548: sw          $s6, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r22;
    // 0x800C354C: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800C3550: lui         $t2, 0xDE00
    ctx->r10 = S32(0XDE00 << 16);
    // 0x800C3554: addiu       $v0, $a2, 0x10
    ctx->r2 = ADD32(ctx->r6, 0X10);
    // 0x800C3558: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800C355C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C3560: sw          $t2, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r10;
    // 0x800C3564: lw          $v1, 0x1028($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X1028);
    // 0x800C3568: add.d       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f22.d); 
    ctx->f0.d = ctx->f0.d + ctx->f22.d;
    // 0x800C356C: sw          $a2, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r6;
    // 0x800C3570: sw          $fp, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r30;
    // 0x800C3574: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800C3578: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C357C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C3580: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800C3584: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800C3588: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800C358C: sw          $s5, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r21;
    // 0x800C3590: swc1        $f24, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f24.u32l;
    // 0x800C3594: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800C3598: swc1        $f26, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f26.u32l;
    // 0x800C359C: jal         0x80022D40
    // 0x800C35A0: swc1        $f28, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f28.u32l;
    func_80022D40(rdram, ctx);
        goto after_3;
    // 0x800C35A0: swc1        $f28, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f28.u32l;
    after_3:
    // 0x800C35A4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800C35A8: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800C35AC: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C35B0: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x800C35B4: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x800C35B8: jal         0x8001DAA0
    // 0x800C35BC: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8001DAA0(rdram, ctx);
        goto after_4;
    // 0x800C35BC: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_4:
    // 0x800C35C0: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800C35C4: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800C35C8: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800C35CC: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800C35D0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800C35D4: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x800C35D8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800C35DC: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800C35E0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800C35E4: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800C35E8: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800C35EC: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x800C35F0: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800C35F4: lui         $t2, 0xDE00
    ctx->r10 = S32(0XDE00 << 16);
    // 0x800C35F8: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x800C35FC: lw          $a0, 0x1028($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X1028);
    // 0x800C3600: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800C3604: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800C3608: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800C360C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800C3610: sw          $fp, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r30;
    // 0x800C3614: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800C3618: sw          $s5, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r21;
    // 0x800C361C: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800C3620: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x800C3624: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800C3628: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800C362C: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800C3630: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800C3634: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800C3638: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800C363C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800C3640: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800C3644: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x800C3648: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x800C364C: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x800C3650: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800C3654: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800C3658: jr          $ra
    // 0x800C365C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x800C365C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
