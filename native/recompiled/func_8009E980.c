#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009E980(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009E980: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009E984: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009E988: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8009E98C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009E990: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8009E994: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009E998: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8009E99C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8009E9A0: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8009E9A4: jal         0x800527C8
    // 0x8009E9A8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8009E9A8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8009E9AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009E9B0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009E9B4: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x8009E9B8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8009E9BC: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x8009E9C0: addiu       $v0, $v0, -0x6178
    ctx->r2 = ADD32(ctx->r2, -0X6178);
    // 0x8009E9C4: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8009E9C8: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x8009E9CC: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8009E9D0: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8009E9D4: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x8009E9D8: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x8009E9DC: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x8009E9E0: swc1        $f20, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f20.u32l;
    // 0x8009E9E4: swc1        $f20, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f20.u32l;
    // 0x8009E9E8: jal         0x80052C28
    // 0x8009E9EC: swc1        $f20, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8009E9EC: swc1        $f20, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f20.u32l;
    after_1:
    // 0x8009E9F0: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8009E9F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E9F8: lwc1        $f0, -0x6214($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6214);
    // 0x8009E9FC: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8009EA00: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8009EA04: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009EA08: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8009EA0C: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x8009EA10: addiu       $v0, $zero, 0xF0
    ctx->r2 = ADD32(0, 0XF0);
    // 0x8009EA14: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8009EA18: swc1        $f20, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f20.u32l;
    // 0x8009EA1C: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8009EA20: c.le.s      $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f20.fl <= ctx->f2.fl;
    // 0x8009EA24: nop

    // 0x8009EA28: bc1f        L_8009EA50
    if (!c1cs) {
        // 0x8009EA2C: swc1        $f0, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
            goto L_8009EA50;
    }
    // 0x8009EA2C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x8009EA30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA34: lwc1        $f0, -0x6210($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6210);
    // 0x8009EA38: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009EA3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA40: ldc1        $f2, -0x6208($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6208);
    // 0x8009EA44: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009EA48: j           L_8009EA6C
    // 0x8009EA4C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009EA6C;
    // 0x8009EA4C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009EA50:
    // 0x8009EA50: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA54: lwc1        $f0, -0x6200($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6200);
    // 0x8009EA58: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009EA5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA60: ldc1        $f2, -0x61F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X61F8);
    // 0x8009EA64: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009EA68: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009EA6C:
    // 0x8009EA6C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009EA70: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x8009EA74: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8009EA78: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009EA7C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009EA80: nop

    // 0x8009EA84: bc1f        L_8009EAAC
    if (!c1cs) {
        // 0x8009EA88: nop
    
            goto L_8009EAAC;
    }
    // 0x8009EA88: nop

    // 0x8009EA8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA90: lwc1        $f0, -0x61F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X61F0);
    // 0x8009EA94: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009EA98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EA9C: ldc1        $f2, -0x61E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X61E8);
    // 0x8009EAA0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009EAA4: j           L_8009EAC8
    // 0x8009EAA8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009EAC8;
    // 0x8009EAA8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009EAAC:
    // 0x8009EAAC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EAB0: lwc1        $f0, -0x61E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X61E0);
    // 0x8009EAB4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009EAB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EABC: ldc1        $f2, -0x61D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X61D8);
    // 0x8009EAC0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009EAC4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009EAC8:
    // 0x8009EAC8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009EACC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8009EAD0: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x8009EAD4: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8009EAD8: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8009EADC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8009EAE0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009EAE4: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8009EAE8: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8009EAEC: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8009EAF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009EAF4: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009EAF8: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8009EAFC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8009EB00: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8009EB04: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8009EB08: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009EB0C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009EB10: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8009EB14: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8009EB18: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009EB1C: nop

    // 0x8009EB20: bc1f        L_8009EB38
    if (!c1cs) {
        // 0x8009EB24: addiu       $v0, $zero, 0x12
        ctx->r2 = ADD32(0, 0X12);
            goto L_8009EB38;
    }
    // 0x8009EB24: addiu       $v0, $zero, 0x12
    ctx->r2 = ADD32(0, 0X12);
    // 0x8009EB28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EB2C: lwc1        $f0, -0x61D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X61D0);
    // 0x8009EB30: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009EB34: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8009EB38:
    // 0x8009EB38: beq         $s2, $v0, L_8009EB74
    if (ctx->r18 == ctx->r2) {
        // 0x8009EB3C: slti        $v0, $s2, 0x13
        ctx->r2 = SIGNED(ctx->r18) < 0X13 ? 1 : 0;
            goto L_8009EB74;
    }
    // 0x8009EB3C: slti        $v0, $s2, 0x13
    ctx->r2 = SIGNED(ctx->r18) < 0X13 ? 1 : 0;
    // 0x8009EB40: beq         $v0, $zero, L_8009EB58
    if (ctx->r2 == 0) {
        // 0x8009EB44: addiu       $v0, $zero, 0x11
        ctx->r2 = ADD32(0, 0X11);
            goto L_8009EB58;
    }
    // 0x8009EB44: addiu       $v0, $zero, 0x11
    ctx->r2 = ADD32(0, 0X11);
    // 0x8009EB48: beq         $s2, $v0, L_8009EB6C
    if (ctx->r18 == ctx->r2) {
        // 0x8009EB4C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009EB6C;
    }
    // 0x8009EB4C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009EB50: j           L_8009EB8C
    // 0x8009EB54: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
        goto L_8009EB8C;
    // 0x8009EB54: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
L_8009EB58:
    // 0x8009EB58: addiu       $v0, $zero, 0x13
    ctx->r2 = ADD32(0, 0X13);
    // 0x8009EB5C: beq         $s2, $v0, L_8009EB7C
    if (ctx->r18 == ctx->r2) {
        // 0x8009EB60: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009EB7C;
    }
    // 0x8009EB60: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009EB64: j           L_8009EB8C
    // 0x8009EB68: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
        goto L_8009EB8C;
    // 0x8009EB68: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
L_8009EB6C:
    // 0x8009EB6C: j           L_8009EB84
    // 0x8009EB70: sb          $zero, 0x90($s1)
    MEM_B(0X90, ctx->r17) = 0;
        goto L_8009EB84;
    // 0x8009EB70: sb          $zero, 0x90($s1)
    MEM_B(0X90, ctx->r17) = 0;
L_8009EB74:
    // 0x8009EB74: j           L_8009EB80
    // 0x8009EB78: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_8009EB80;
    // 0x8009EB78: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8009EB7C:
    // 0x8009EB7C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8009EB80:
    // 0x8009EB80: sb          $v0, 0x90($s1)
    MEM_B(0X90, ctx->r17) = ctx->r2;
L_8009EB84:
    // 0x8009EB84: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009EB88: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
L_8009EB8C:
    // 0x8009EB8C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8009EB90: jal         0x8004F7FC
    // 0x8009EB94: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8009EB94: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    after_2:
    // 0x8009EB98: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8009EB9C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8009EBA0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009EBA4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009EBA8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009EBAC: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8009EBB0: jr          $ra
    // 0x8009EBB4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8009EBB4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
