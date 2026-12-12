#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008E25C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008E25C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008E260: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008E264: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008E268: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008E26C: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x8008E270: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8008E274: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x8008E278: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8008E27C: jal         0x800527C8
    // 0x8008E280: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008E280: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x8008E284: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008E288: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008E28C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8008E290: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E294: lwc1        $f4, -0x72B8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X72B8);
    // 0x8008E298: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E29C: ldc1        $f0, -0x72B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X72B0);
    // 0x8008E2A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E2A4: lwc1        $f2, -0x72A8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X72A8);
    // 0x8008E2A8: addiu       $v0, $v0, -0x6E38
    ctx->r2 = ADD32(ctx->r2, -0X6E38);
    // 0x8008E2AC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8008E2B0: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x8008E2B4: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8008E2B8: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8008E2BC: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x8008E2C0: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x8008E2C4: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x8008E2C8: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8008E2CC: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008E2D0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8008E2D4: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x8008E2D8: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x8008E2DC: swc1        $f4, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f4.u32l;
    // 0x8008E2E0: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8008E2E4: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    // 0x8008E2E8: jal         0x80052C28
    // 0x8008E2EC: swc1        $f20, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008E2EC: swc1        $f20, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f20.u32l;
    after_1:
    // 0x8008E2F0: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008E2F4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008E2F8: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8008E2FC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008E300: nop

    // 0x8008E304: bc1f        L_8008E32C
    if (!c1cs) {
        // 0x8008E308: sw          $zero, 0x8C($s1)
        MEM_W(0X8C, ctx->r17) = 0;
            goto L_8008E32C;
    }
    // 0x8008E308: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8008E30C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E310: lwc1        $f0, -0x72A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X72A4);
    // 0x8008E314: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E318: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E31C: ldc1        $f2, -0x72A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X72A0);
    // 0x8008E320: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E324: j           L_8008E348
    // 0x8008E328: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008E348;
    // 0x8008E328: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008E32C:
    // 0x8008E32C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E330: lwc1        $f0, -0x7298($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7298);
    // 0x8008E334: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E338: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E33C: ldc1        $f2, -0x7290($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7290);
    // 0x8008E340: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E344: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008E348:
    // 0x8008E348: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008E34C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8008E350: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8008E354: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008E358: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008E35C: nop

    // 0x8008E360: bc1f        L_8008E388
    if (!c1cs) {
        // 0x8008E364: sw          $v0, 0x94($s1)
        MEM_W(0X94, ctx->r17) = ctx->r2;
            goto L_8008E388;
    }
    // 0x8008E364: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8008E368: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E36C: lwc1        $f0, -0x7288($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7288);
    // 0x8008E370: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E374: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E378: ldc1        $f2, -0x7280($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7280);
    // 0x8008E37C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E380: j           L_8008E3A4
    // 0x8008E384: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008E3A4;
    // 0x8008E384: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008E388:
    // 0x8008E388: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E38C: lwc1        $f0, -0x7278($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7278);
    // 0x8008E390: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008E394: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008E398: ldc1        $f2, -0x7270($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7270);
    // 0x8008E39C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008E3A0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008E3A4:
    // 0x8008E3A4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008E3A8: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8008E3AC: sw          $v1, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r3;
    // 0x8008E3B0: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E3B4: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E3B8: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8008E3BC: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8008E3C0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8008E3C4: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8008E3C8: addiu       $a0, $zero, 0x14F
    ctx->r4 = ADD32(0, 0X14F);
    // 0x8008E3CC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E3D0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E3D4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008E3D8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008E3DC: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008E3E0: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x8008E3E4: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8008E3E8: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008E3EC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008E3F0: sb          $v0, 0x86($s1)
    MEM_B(0X86, ctx->r17) = ctx->r2;
    // 0x8008E3F4: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8008E3F8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008E3FC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008E400: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008E404: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8008E408: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008E40C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8008E410: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x8008E414: jal         0x80083780
    // 0x8008E418: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8008E418: sh          $v0, 0x4($v1)
    MEM_H(0X4, ctx->r3) = ctx->r2;
    after_2:
    // 0x8008E41C: jal         0x80083780
    // 0x8008E420: addiu       $a0, $zero, 0x14E
    ctx->r4 = ADD32(0, 0X14E);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x8008E420: addiu       $a0, $zero, 0x14E
    ctx->r4 = ADD32(0, 0X14E);
    after_3:
    // 0x8008E424: jal         0x80083780
    // 0x8008E428: addiu       $a0, $zero, 0x14D
    ctx->r4 = ADD32(0, 0X14D);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8008E428: addiu       $a0, $zero, 0x14D
    ctx->r4 = ADD32(0, 0X14D);
    after_4:
    // 0x8008E42C: jal         0x80083780
    // 0x8008E430: addiu       $a0, $zero, 0x14C
    ctx->r4 = ADD32(0, 0X14C);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x8008E430: addiu       $a0, $zero, 0x14C
    ctx->r4 = ADD32(0, 0X14C);
    after_5:
    // 0x8008E434: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8008E438: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8008E43C: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x8008E440: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8008E444: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008E448: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008E44C: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8008E450: jr          $ra
    // 0x8008E454: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008E454: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
