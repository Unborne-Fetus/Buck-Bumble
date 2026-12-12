#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A3200(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A3200: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800A3204: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x800A3208: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800A320C: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x800A3210: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800A3214: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x800A3218: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800A321C: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x800A3220: lw          $s0, 0x70($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X70);
    // 0x800A3224: sw          $ra, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r31;
    // 0x800A3228: sdc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X58, ctx->r29);
    // 0x800A322C: jal         0x800527C8
    // 0x800A3230: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800A3230: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800A3234: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800A3238: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800A323C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A3240: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800A3244: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3248: lwc1        $f20, -0x5DC0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5DC0);
    // 0x800A324C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3250: lwc1        $f0, -0x5DBC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5DBC);
    // 0x800A3254: addiu       $v0, $v0, -0x5CF8
    ctx->r2 = ADD32(ctx->r2, -0X5CF8);
    // 0x800A3258: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x800A325C: addiu       $v0, $s3, 0x140
    ctx->r2 = ADD32(ctx->r19, 0X140);
    // 0x800A3260: sw          $zero, 0x140($s3)
    MEM_W(0X140, ctx->r19) = 0;
    // 0x800A3264: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A3268: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A326C: addiu       $v0, $s3, 0x14C
    ctx->r2 = ADD32(ctx->r19, 0X14C);
    // 0x800A3270: sw          $zero, 0x14C($s3)
    MEM_W(0X14C, ctx->r19) = 0;
    // 0x800A3274: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A3278: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A327C: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800A3280: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800A3284: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800A3288: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A328C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A3290: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800A3294: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x800A3298: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x800A329C: sw          $s0, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->r16;
    // 0x800A32A0: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800A32A4: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800A32A8: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800A32AC: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x800A32B0: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x800A32B4: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x800A32B8: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800A32BC: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800A32C0: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800A32C4: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x800A32C8: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x800A32CC: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x800A32D0: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    // 0x800A32D4: lwc1        $f0, 0x50($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X50);
    // 0x800A32D8: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800A32DC: sw          $v0, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r2;
    // 0x800A32E0: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800A32E4: sh          $v0, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r2;
    // 0x800A32E8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A32EC: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800A32F0: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x800A32F4: sw          $zero, 0xAC($s3)
    MEM_W(0XAC, ctx->r19) = 0;
    // 0x800A32F8: sw          $v1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r3;
    // 0x800A32FC: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    // 0x800A3300: sw          $zero, 0xB8($s3)
    MEM_W(0XB8, ctx->r19) = 0;
    // 0x800A3304: jal         0x80052C28
    // 0x800A3308: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800A3308: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
    after_1:
    // 0x800A330C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A3310: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A3314: addiu       $a0, $s3, 0xC0
    ctx->r4 = ADD32(ctx->r19, 0XC0);
    // 0x800A3318: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800A331C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800A3320: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A3324: sw          $a1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r5;
    // 0x800A3328: sw          $a1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r5;
    // 0x800A332C: jal         0x80096D20
    // 0x800A3330: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    func_80096D20(rdram, ctx);
        goto after_2;
    // 0x800A3330: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    after_2:
L_800A3334:
    // 0x800A3334: jal         0x80086AF8
    // 0x800A3338: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x800A3338: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    after_3:
    // 0x800A333C: bne         $v0, $zero, L_800A33C4
    if (ctx->r2 != 0) {
        // 0x800A3340: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A33C4;
    }
    // 0x800A3340: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A3344: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A3348: lwc1        $f2, 0x30($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800A334C: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x800A3350: lwc1        $f4, 0x44($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A3354: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3358: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A335C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A3360: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A3364: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A3368: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x800A336C: slti        $v0, $v0, 0xB5
    ctx->r2 = SIGNED(ctx->r2) < 0XB5 ? 1 : 0;
    // 0x800A3370: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A3374: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x800A3378: lwc1        $f0, 0x34($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X34);
    // 0x800A337C: lwc1        $f2, 0x38($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X38);
    // 0x800A3380: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3384: sub.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d - ctx->f0.d;
    // 0x800A3388: lwc1        $f0, 0x48($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A338C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A3390: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3394: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A3398: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800A339C: swc1        $f4, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f4.u32l;
    // 0x800A33A0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A33A4: bne         $v0, $zero, L_800A3334
    if (ctx->r2 != 0) {
        // 0x800A33A8: swc1        $f0, 0x48($s3)
        MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
            goto L_800A3334;
    }
    // 0x800A33A8: swc1        $f0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
    // 0x800A33AC: beq         $s3, $zero, L_800A346C
    if (ctx->r19 == 0) {
        // 0x800A33B0: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_800A346C;
    }
    // 0x800A33B0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A33B4: jal         0x800A42E0
    // 0x800A33B8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    func_800A42E0(rdram, ctx);
        goto after_4;
    // 0x800A33B8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_4:
    // 0x800A33BC: j           L_800A3470
    // 0x800A33C0: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
        goto L_800A3470;
    // 0x800A33C0: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
L_800A33C4:
    // 0x800A33C4: lwc1        $f2, 0x30($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800A33C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A33CC: ldc1        $f0, -0x5DB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5DB8);
    // 0x800A33D0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A33D4: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800A33D8: lwc1        $f6, 0x34($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X34);
    // 0x800A33DC: lwc1        $f8, 0x38($s3)
    ctx->f8.u32l = MEM_W(ctx->r19, 0X38);
    // 0x800A33E0: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800A33E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A33E8: lwc1        $f10, -0x5DB0($at)
    ctx->f10.u32l = MEM_W(ctx->r1, -0X5DB0);
    // 0x800A33EC: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x800A33F0: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800A33F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A33F8: lwc1        $f12, -0x5DAC($at)
    ctx->f12.u32l = MEM_W(ctx->r1, -0X5DAC);
    // 0x800A33FC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3400: lwc1        $f16, -0x5DA8($at)
    ctx->f16.u32l = MEM_W(ctx->r1, -0X5DA8);
    // 0x800A3404: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A3408: lwc1        $f14, -0x5DA4($at)
    ctx->f14.u32l = MEM_W(ctx->r1, -0X5DA4);
    // 0x800A340C: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800A3410: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
    // 0x800A3414: cvt.d.s     $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f8.d = CVT_D_S(ctx->f8.fl);
    // 0x800A3418: mul.d       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f0.d); 
    ctx->f8.d = MUL_D(ctx->f8.d, ctx->f0.d);
    // 0x800A341C: lwc1        $f0, 0x48($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800A3420: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A3424: swc1        $f10, 0x140($s3)
    MEM_W(0X140, ctx->r19) = ctx->f10.u32l;
    // 0x800A3428: swc1        $f12, 0x144($s3)
    MEM_W(0X144, ctx->r19) = ctx->f12.u32l;
    // 0x800A342C: swc1        $f16, 0x148($s3)
    MEM_W(0X148, ctx->r19) = ctx->f16.u32l;
    // 0x800A3430: swc1        $f14, 0x14C($s3)
    MEM_W(0X14C, ctx->r19) = ctx->f14.u32l;
    // 0x800A3434: swc1        $f12, 0x150($s3)
    MEM_W(0X150, ctx->r19) = ctx->f12.u32l;
    // 0x800A3438: add.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f4.d + ctx->f2.d;
    // 0x800A343C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A3440: lwc1        $f2, 0x44($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800A3444: add.d       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f8.d); 
    ctx->f0.d = ctx->f0.d + ctx->f8.d;
    // 0x800A3448: swc1        $f16, 0x154($s3)
    MEM_W(0X154, ctx->r19) = ctx->f16.u32l;
    // 0x800A344C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A3450: add.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d + ctx->f6.d;
    // 0x800A3454: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800A3458: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A345C: swc1        $f4, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f4.u32l;
    // 0x800A3460: swc1        $f0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
    // 0x800A3464: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A3468: swc1        $f2, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f2.u32l;
L_800A346C:
    // 0x800A346C: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
L_800A3470:
    // 0x800A3470: lw          $ra, 0x50($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X50);
    // 0x800A3474: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x800A3478: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x800A347C: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x800A3480: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x800A3484: ldc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X58);
    // 0x800A3488: jr          $ra
    // 0x800A348C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800A348C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
