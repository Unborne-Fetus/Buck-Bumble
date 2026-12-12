#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80073990(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80073990: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80073994: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80073998: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007399C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800739A0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800739A4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800739A8: jal         0x800527C8
    // 0x800739AC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800739AC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x800739B0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800739B4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800739B8: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x800739BC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800739C0: addiu       $v0, $v0, 0x6860
    ctx->r2 = ADD32(ctx->r2, 0X6860);
    // 0x800739C4: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800739C8: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x800739CC: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x800739D0: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x800739D4: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x800739D8: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x800739DC: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x800739E0: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x800739E4: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x800739E8: jal         0x80052C28
    // 0x800739EC: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800739EC: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    after_1:
    // 0x800739F0: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800739F4: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800739F8: addiu       $a0, $zero, 0x5F7
    ctx->r4 = ADD32(0, 0X5F7);
    // 0x800739FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073A00: lwc1        $f0, 0x64A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64A4);
    // 0x80073A04: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x80073A08: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x80073A0C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80073A10: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80073A14: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80073A18: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80073A1C: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80073A20: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80073A24: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80073A28: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x80073A2C: jal         0x80083780
    // 0x80073A30: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x80073A30: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x80073A34: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80073A38: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80073A3C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80073A40: nop

    // 0x80073A44: bc1f        L_80073A6C
    if (!c1cs) {
        // 0x80073A48: nop
    
            goto L_80073A6C;
    }
    // 0x80073A48: nop

    // 0x80073A4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073A50: lwc1        $f0, 0x64A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64A8);
    // 0x80073A54: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80073A58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073A5C: ldc1        $f2, 0x64B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X64B0);
    // 0x80073A60: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80073A64: j           L_80073A88
    // 0x80073A68: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80073A88;
    // 0x80073A68: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80073A6C:
    // 0x80073A6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073A70: lwc1        $f0, 0x64B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64B8);
    // 0x80073A74: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80073A78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073A7C: ldc1        $f2, 0x64C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X64C0);
    // 0x80073A80: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80073A84: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80073A88:
    // 0x80073A88: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80073A8C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80073A90: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80073A94: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80073A98: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80073A9C: nop

    // 0x80073AA0: bc1f        L_80073AC8
    if (!c1cs) {
        // 0x80073AA4: sw          $v0, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = ctx->r2;
            goto L_80073AC8;
    }
    // 0x80073AA4: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80073AA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073AAC: lwc1        $f0, 0x64C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64C8);
    // 0x80073AB0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80073AB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073AB8: ldc1        $f2, 0x64D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X64D0);
    // 0x80073ABC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80073AC0: j           L_80073AE4
    // 0x80073AC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80073AE4;
    // 0x80073AC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80073AC8:
    // 0x80073AC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073ACC: lwc1        $f0, 0x64D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X64D8);
    // 0x80073AD0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80073AD4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073AD8: ldc1        $f2, 0x64E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X64E0);
    // 0x80073ADC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80073AE0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80073AE4:
    // 0x80073AE4: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80073AE8: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x80073AEC: sw          $a0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r4;
    // 0x80073AF0: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80073AF4: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80073AF8: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80073AFC: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80073B00: lw          $a1, 0xA0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA0);
    // 0x80073B04: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x80073B08: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80073B0C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073B10: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80073B14: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80073B18: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073B1C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80073B20: addiu       $a2, $zero, 0x5F6
    ctx->r6 = ADD32(0, 0X5F6);
    // 0x80073B24: bne         $v0, $a2, L_80073B34
    if (ctx->r2 != ctx->r6) {
        // 0x80073B28: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80073B34;
    }
    // 0x80073B28: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80073B2C: j           L_80073B54
    // 0x80073B30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80073B54;
    // 0x80073B30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80073B34:
    // 0x80073B34: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073B38: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80073B3C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80073B40: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073B44: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80073B48: bne         $v0, $a2, L_80073B5C
    if (ctx->r2 != ctx->r6) {
        // 0x80073B4C: lui         $v1, 0x803D
        ctx->r3 = S32(0X803D << 16);
            goto L_80073B5C;
    }
    // 0x80073B4C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80073B50: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80073B54:
    // 0x80073B54: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80073B58: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
L_80073B5C:
    // 0x80073B5C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80073B60: lw          $a0, 0xA0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0XA0);
    // 0x80073B64: lw          $a1, 0xA4($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA4);
    // 0x80073B68: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80073B6C: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80073B70: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80073B74: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073B78: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x80073B7C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80073B80: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80073B84: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073B88: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80073B8C: addiu       $a2, $zero, 0x5F6
    ctx->r6 = ADD32(0, 0X5F6);
    // 0x80073B90: bne         $v0, $a2, L_80073BA0
    if (ctx->r2 != ctx->r6) {
        // 0x80073B94: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80073BA0;
    }
    // 0x80073B94: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80073B98: j           L_80073BC0
    // 0x80073B9C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80073BC0;
    // 0x80073B9C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80073BA0:
    // 0x80073BA0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80073BA4: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80073BA8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80073BAC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073BB0: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80073BB4: bne         $v0, $a2, L_80073BC8
    if (ctx->r2 != ctx->r6) {
        // 0x80073BB8: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80073BC8;
    }
    // 0x80073BB8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80073BBC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80073BC0:
    // 0x80073BC0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80073BC4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80073BC8:
    // 0x80073BC8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80073BCC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80073BD0: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x80073BD4: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80073BD8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80073BDC: lwc1        $f4, 0x48($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80073BE0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80073BE4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073BE8: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80073BEC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80073BF0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80073BF4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80073BF8: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x80073BFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073C00: ldc1        $f2, 0x64E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X64E8);
    // 0x80073C04: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80073C08: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80073C0C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80073C10: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073C14: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80073C18: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80073C1C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x80073C20: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80073C24: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80073C28: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80073C2C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80073C30: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80073C34: jal         0x8004F7FC
    // 0x80073C38: swc1        $f4, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f4.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80073C38: swc1        $f4, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f4.u32l;
    after_3:
    // 0x80073C3C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80073C40: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80073C44: lw          $v1, 0x6E54($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X6E54);
    // 0x80073C48: addiu       $a0, $zero, 0x419
    ctx->r4 = ADD32(0, 0X419);
    // 0x80073C4C: sh          $a0, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r4;
    // 0x80073C50: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80073C54: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80073C58: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80073C5C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80073C60: sw          $v1, 0x6E54($a1)
    MEM_W(0X6E54, ctx->r5) = ctx->r3;
    // 0x80073C64: jr          $ra
    // 0x80073C68: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80073C68: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
