#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006C4A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006C4A0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8006C4A4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006C4A8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006C4AC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006C4B0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8006C4B4: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8006C4B8: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x8006C4BC: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x8006C4C0: mtc1        $a3, $f22
    ctx->f22.u32l = ctx->r7;
    // 0x8006C4C4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8006C4C8: jal         0x800527C8
    // 0x8006C4CC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006C4CC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006C4D0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006C4D4: addiu       $v0, $v0, 0x6CC0
    ctx->r2 = ADD32(ctx->r2, 0X6CC0);
    // 0x8006C4D8: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8006C4DC: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x8006C4E0: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x8006C4E4: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x8006C4E8: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x8006C4EC: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x8006C4F0: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x8006C4F4: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006C4F8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C4FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C500: lwc1        $f2, 0x5BC8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5BC8);
    // 0x8006C504: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x8006C508: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8006C50C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006C510: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8006C514: sh          $zero, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = 0;
    // 0x8006C518: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x8006C51C: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x8006C520: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8006C524: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x8006C528: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8006C52C: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8006C530: swc1        $f20, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f20.u32l;
    // 0x8006C534: swc1        $f22, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f22.u32l;
    // 0x8006C538: bc1f        L_8006C560
    if (!c1cs) {
        // 0x8006C53C: swc1        $f2, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
            goto L_8006C560;
    }
    // 0x8006C53C: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
    // 0x8006C540: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C544: lwc1        $f0, 0x5BCC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5BCC);
    // 0x8006C548: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C54C: ldc1        $f2, 0x5BD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5BD0);
    // 0x8006C550: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006C554: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C558: j           L_8006C57C
    // 0x8006C55C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C57C;
    // 0x8006C55C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C560:
    // 0x8006C560: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C564: lwc1        $f0, 0x5BD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5BD8);
    // 0x8006C568: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C56C: ldc1        $f2, 0x5BE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5BE0);
    // 0x8006C570: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8006C574: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C578: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C57C:
    // 0x8006C57C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C580: mfc1        $a2, $f6
    ctx->r6 = (int32_t)ctx->f6.u32l;
    // 0x8006C584: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8006C588: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006C58C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006C590: nop

    // 0x8006C594: bc1f        L_8006C5BC
    if (!c1cs) {
        // 0x8006C598: nop
    
            goto L_8006C5BC;
    }
    // 0x8006C598: nop

    // 0x8006C59C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C5A0: lwc1        $f0, 0x5BE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5BE8);
    // 0x8006C5A4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C5A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C5AC: ldc1        $f2, 0x5BF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5BF0);
    // 0x8006C5B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C5B4: j           L_8006C5D8
    // 0x8006C5B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006C5D8;
    // 0x8006C5B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006C5BC:
    // 0x8006C5BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C5C0: lwc1        $f0, 0x5BF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5BF8);
    // 0x8006C5C4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006C5C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006C5CC: ldc1        $f2, 0x5C00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5C00);
    // 0x8006C5D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006C5D4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006C5D8:
    // 0x8006C5D8: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006C5DC: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8006C5E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006C5E4: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x8006C5E8: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8006C5EC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006C5F0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006C5F4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006C5F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006C5FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006C600: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x8006C604: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8006C608: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006C60C: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8006C610: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006C614: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006C618: jal         0x80052C28
    // 0x8006C61C: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8006C61C: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x8006C620: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x8006C624: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006C628: jal         0x8006A72C
    // 0x8006C62C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_2;
    // 0x8006C62C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_2:
    // 0x8006C630: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006C634: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006C638: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8006C63C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8006C640: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006C644: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x8006C648: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x8006C64C: jal         0x8004F7FC
    // 0x8006C650: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x8006C650: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    after_3:
    // 0x8006C654: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8006C658: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8006C65C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006C660: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006C664: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x8006C668: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8006C66C: jr          $ra
    // 0x8006C670: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8006C670: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
