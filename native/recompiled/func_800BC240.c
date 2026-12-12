#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BC240(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BC240: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800BC244: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800BC248: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800BC24C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800BC250: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800BC254: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800BC258: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800BC25C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BC260: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800BC264: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800BC268: jal         0x800527C8
    // 0x800BC26C: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800BC26C: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800BC270: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800BC274: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BC278: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BC27C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BC280: addiu       $v0, $v0, -0x4E90
    ctx->r2 = ADD32(ctx->r2, -0X4E90);
    // 0x800BC284: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x800BC288: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x800BC28C: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800BC290: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800BC294: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800BC298: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800BC29C: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800BC2A0: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800BC2A4: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x800BC2A8: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x800BC2AC: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x800BC2B0: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800BC2B4: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800BC2B8: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800BC2BC: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x800BC2C0: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x800BC2C4: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x800BC2C8: jal         0x80052C28
    // 0x800BC2CC: sw          $s0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->r16;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800BC2CC: sw          $s0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->r16;
    after_1:
    // 0x800BC2D0: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800BC2D4: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800BC2D8: addiu       $a0, $zero, 0x141
    ctx->r4 = ADD32(0, 0X141);
    // 0x800BC2DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC2E0: lwc1        $f0, -0x5060($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5060);
    // 0x800BC2E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC2E8: lwc1        $f2, -0x505C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X505C);
    // 0x800BC2EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC2F0: lwc1        $f4, -0x5058($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5058);
    // 0x800BC2F4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BC2F8: sw          $v0, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r2;
    // 0x800BC2FC: addiu       $v0, $zero, 0xA0
    ctx->r2 = ADD32(0, 0XA0);
    // 0x800BC300: sw          $v1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r3;
    // 0x800BC304: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x800BC308: sh          $v0, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r2;
    // 0x800BC30C: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
    // 0x800BC310: sw          $zero, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = 0;
    // 0x800BC314: sw          $zero, 0xAC($s3)
    MEM_W(0XAC, ctx->r19) = 0;
    // 0x800BC318: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    // 0x800BC31C: swc1        $f2, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->f2.u32l;
    // 0x800BC320: jal         0x80083780
    // 0x800BC324: swc1        $f4, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->f4.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800BC324: swc1        $f4, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->f4.u32l;
    after_2:
    // 0x800BC328: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800BC32C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BC330: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800BC334: nop

    // 0x800BC338: bc1f        L_800BC360
    if (!c1cs) {
        // 0x800BC33C: nop
    
            goto L_800BC360;
    }
    // 0x800BC33C: nop

    // 0x800BC340: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC344: lwc1        $f0, -0x5054($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5054);
    // 0x800BC348: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BC34C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC350: ldc1        $f2, -0x5050($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5050);
    // 0x800BC354: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC358: j           L_800BC37C
    // 0x800BC35C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800BC37C;
    // 0x800BC35C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800BC360:
    // 0x800BC360: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC364: lwc1        $f0, -0x5048($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5048);
    // 0x800BC368: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BC36C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC370: ldc1        $f2, -0x5040($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5040);
    // 0x800BC374: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC378: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800BC37C:
    // 0x800BC37C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800BC380: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x800BC384: lwc1        $f2, 0x48($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X48);
    // 0x800BC388: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BC38C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800BC390: nop

    // 0x800BC394: bc1f        L_800BC3BC
    if (!c1cs) {
        // 0x800BC398: nop
    
            goto L_800BC3BC;
    }
    // 0x800BC398: nop

    // 0x800BC39C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC3A0: lwc1        $f0, -0x5038($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5038);
    // 0x800BC3A4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BC3A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC3AC: ldc1        $f2, -0x5030($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5030);
    // 0x800BC3B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC3B4: j           L_800BC3D8
    // 0x800BC3B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800BC3D8;
    // 0x800BC3B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800BC3BC:
    // 0x800BC3BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC3C0: lwc1        $f0, -0x5028($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5028);
    // 0x800BC3C4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BC3C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC3CC: ldc1        $f2, -0x5020($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5020);
    // 0x800BC3D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC3D4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800BC3D8:
    // 0x800BC3D8: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800BC3DC: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800BC3E0: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    // 0x800BC3E4: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800BC3E8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BC3EC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800BC3F0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BC3F4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BC3F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800BC3FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC400: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800BC404: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x800BC408: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BC40C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BC410: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800BC414: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800BC418: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x800BC41C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800BC420: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x800BC424: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x800BC428: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800BC42C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x800BC430: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC434: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800BC438: addiu       $v1, $zero, 0x141
    ctx->r3 = ADD32(0, 0X141);
    // 0x800BC43C: swc1        $f0, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->f0.u32l;
    // 0x800BC440: jal         0x80085DD0
    // 0x800BC444: sh          $v1, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r3;
    func_80085DD0(rdram, ctx);
        goto after_3;
    // 0x800BC444: sh          $v1, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r3;
    after_3:
    // 0x800BC448: addiu       $a0, $zero, 0x522
    ctx->r4 = ADD32(0, 0X522);
    // 0x800BC44C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC450: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC454: ldc1        $f2, -0x5018($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5018);
    // 0x800BC458: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BC45C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BC460: sw          $zero, 0xB0($s3)
    MEM_W(0XB0, ctx->r19) = 0;
    // 0x800BC464: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    // 0x800BC468: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BC46C: jal         0x80083780
    // 0x800BC470: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800BC470: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
    after_4:
    // 0x800BC474: jal         0x80083780
    // 0x800BC478: addiu       $a0, $zero, 0x523
    ctx->r4 = ADD32(0, 0X523);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x800BC478: addiu       $a0, $zero, 0x523
    ctx->r4 = ADD32(0, 0X523);
    after_5:
    // 0x800BC47C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800BC480: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800BC484: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800BC488: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BC48C: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800BC490: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800BC494: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BC498: lw          $a2, 0xFB8($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XFB8);
    // 0x800BC49C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BC4A0: sw          $a2, 0x2A8($v1)
    MEM_W(0X2A8, ctx->r3) = ctx->r6;
    // 0x800BC4A4: lw          $v1, 0xFD4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XFD4);
    // 0x800BC4A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BC4AC: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800BC4B0: sw          $v1, 0x2C0($v0)
    MEM_W(0X2C0, ctx->r2) = ctx->r3;
    // 0x800BC4B4: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x800BC4B8: jal         0x8004F7FC
    // 0x800BC4BC: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_6;
    // 0x800BC4BC: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    after_6:
    // 0x800BC4C0: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BC4C4: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800BC4C8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800BC4CC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800BC4D0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800BC4D4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800BC4D8: jr          $ra
    // 0x800BC4DC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800BC4DC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
