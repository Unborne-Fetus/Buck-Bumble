#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008EA08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008EA08: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x8008EA0C: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x8008EA10: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x8008EA14: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x8008EA18: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x8008EA1C: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x8008EA20: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x8008EA24: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8008EA28: beq         $v0, $zero, L_8008EDF4
    if (ctx->r2 == 0) {
        // 0x8008EA2C: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8008EDF4;
    }
    // 0x8008EA2C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008EA30: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x8008EA34: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8008EA38: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008EA3C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008EA40: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008EA44: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008EA48: lw          $a1, 0x1D74($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1D74);
    // 0x8008EA4C: jal         0x80053D38
    // 0x8008EA50: addiu       $a1, $a1, 0x40
    ctx->r5 = ADD32(ctx->r5, 0X40);
    func_80053D38(rdram, ctx);
        goto after_0;
    // 0x8008EA50: addiu       $a1, $a1, 0x40
    ctx->r5 = ADD32(ctx->r5, 0X40);
    after_0:
    // 0x8008EA54: mov.s       $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    ctx->f20.fl = ctx->f0.fl;
    // 0x8008EA58: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8008EA5C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008EA60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EA64: lwc1        $f0, -0x71FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71FC);
    // 0x8008EA68: bne         $v1, $v0, L_8008EA78
    if (ctx->r3 != ctx->r2) {
        // 0x8008EA6C: nop
    
            goto L_8008EA78;
    }
    // 0x8008EA6C: nop

    // 0x8008EA70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EA74: lwc1        $f0, -0x71F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71F8);
L_8008EA78:
    // 0x8008EA78: c.lt.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl < ctx->f0.fl;
    // 0x8008EA7C: nop

    // 0x8008EA80: bc1t        L_8008EE38
    if (c1cs) {
        // 0x8008EA84: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8008EE38;
    }
    // 0x8008EA84: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008EA88: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8008EA8C: bne         $v1, $v0, L_8008ECDC
    if (ctx->r3 != ctx->r2) {
        // 0x8008EA90: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8008ECDC;
    }
    // 0x8008EA90: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008EA94: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008EA98: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008EA9C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008EAA0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008EAA4: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x8008EAA8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008EAAC: lwc1        $f6, 0x40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8008EAB0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8008EAB4: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x8008EAB8: mul.s       $f10, $f6, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x8008EABC: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x8008EAC0: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8008EAC4: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8008EAC8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8008EACC: mul.s       $f8, $f4, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8008EAD0: lwc1        $f2, 0x8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8008EAD4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8008EAD8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8008EADC: mul.s       $f2, $f0, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8008EAE0: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008EAE4: lw          $v0, 0x6E64($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E64);
    // 0x8008EAE8: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x8008EAEC: add.s       $f8, $f10, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = ctx->f10.fl + ctx->f8.fl;
    // 0x8008EAF0: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
    // 0x8008EAF4: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8008EAF8: bne         $v0, $zero, L_8008EB04
    if (ctx->r2 != 0) {
        // 0x8008EAFC: add.s       $f8, $f8, $f2
        CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
            goto L_8008EB04;
    }
    // 0x8008EAFC: add.s       $f8, $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f2.fl;
    // 0x8008EB00: sw          $s1, 0x6E64($v1)
    MEM_W(0X6E64, ctx->r3) = ctx->r17;
L_8008EB04:
    // 0x8008EB04: lw          $v0, 0x6E64($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E64);
    // 0x8008EB08: bne         $v0, $s1, L_8008EB7C
    if (ctx->r2 != ctx->r17) {
        // 0x8008EB0C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8008EB7C;
    }
    // 0x8008EB0C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008EB10: addiu       $s0, $sp, 0x20
    ctx->r16 = ADD32(ctx->r29, 0X20);
    // 0x8008EB14: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8008EB18: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8008EB1C: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8008EB20: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8008EB24: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x8008EB28: add.s       $f12, $f0, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008EB2C: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x8008EB30: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x8008EB34: nop

    // 0x8008EB38: bc1t        L_8008EB48
    if (c1cs) {
        // 0x8008EB3C: swc1        $f8, 0x6E60($v0)
        MEM_W(0X6E60, ctx->r2) = ctx->f8.u32l;
            goto L_8008EB48;
    }
    // 0x8008EB3C: swc1        $f8, 0x6E60($v0)
    MEM_W(0X6E60, ctx->r2) = ctx->f8.u32l;
    // 0x8008EB40: jal         0x800295A0
    // 0x8008EB44: nop

    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x8008EB44: nop

    after_1:
L_8008EB48:
    // 0x8008EB48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EB4C: lwc1        $f2, -0x71F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X71F4);
    // 0x8008EB50: lwc1        $f8, 0x20($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8008EB54: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008EB58: mul.s       $f10, $f8, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x8008EB5C: lwc1        $f6, 0x4($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8008EB60: mul.s       $f12, $f6, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x8008EB64: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8008EB68: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8008EB6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EB70: lwc1        $f0, -0x71F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71F0);
    // 0x8008EB74: j           L_8008EBF4
    // 0x8008EB78: nop

        goto L_8008EBF4;
    // 0x8008EB78: nop

L_8008EB7C:
    // 0x8008EB7C: lwc1        $f0, 0x6E60($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X6E60);
    // 0x8008EB80: c.lt.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl < ctx->f0.fl;
    // 0x8008EB84: nop

    // 0x8008EB88: bc1f        L_8008EC4C
    if (!c1cs) {
        // 0x8008EB8C: addiu       $s0, $sp, 0x20
        ctx->r16 = ADD32(ctx->r29, 0X20);
            goto L_8008EC4C;
    }
    // 0x8008EB8C: addiu       $s0, $sp, 0x20
    ctx->r16 = ADD32(ctx->r29, 0X20);
    // 0x8008EB90: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8008EB94: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8008EB98: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8008EB9C: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8008EBA0: add.s       $f2, $f10, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f10.fl + ctx->f2.fl;
    // 0x8008EBA4: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8008EBA8: swc1        $f8, 0x6E60($v0)
    MEM_W(0X6E60, ctx->r2) = ctx->f8.u32l;
    // 0x8008EBAC: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x8008EBB0: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x8008EBB4: nop

    // 0x8008EBB8: bc1t        L_8008EBC8
    if (c1cs) {
        // 0x8008EBBC: sw          $s1, 0x6E64($v1)
        MEM_W(0X6E64, ctx->r3) = ctx->r17;
            goto L_8008EBC8;
    }
    // 0x8008EBBC: sw          $s1, 0x6E64($v1)
    MEM_W(0X6E64, ctx->r3) = ctx->r17;
    // 0x8008EBC0: jal         0x800295A0
    // 0x8008EBC4: nop

    func_800295A0(rdram, ctx);
        goto after_2;
    // 0x8008EBC4: nop

    after_2:
L_8008EBC8:
    // 0x8008EBC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EBCC: lwc1        $f2, -0x71EC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X71EC);
    // 0x8008EBD0: lwc1        $f8, 0x20($sp)
    ctx->f8.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8008EBD4: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008EBD8: mul.s       $f10, $f8, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = MUL_S(ctx->f8.fl, ctx->f2.fl);
    // 0x8008EBDC: lwc1        $f6, 0x4($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8008EBE0: mul.s       $f12, $f6, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x8008EBE4: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8008EBE8: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8008EBEC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EBF0: lwc1        $f0, -0x71E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71E8);
L_8008EBF4:
    // 0x8008EBF4: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8008EBF8: nop

    // 0x8008EBFC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8008EC00: nop

    // 0x8008EC04: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008EC08: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x8008EC0C: swc1        $f12, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f12.u32l;
    // 0x8008EC10: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x8008EC14: swc1        $f8, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f8.u32l;
    // 0x8008EC18: swc1        $f6, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f6.u32l;
    // 0x8008EC1C: swc1        $f4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f4.u32l;
    // 0x8008EC20: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008EC24: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x8008EC28: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8008EC2C: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8008EC30: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x8008EC34: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008EC38: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x8008EC3C: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8008EC40: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8008EC44: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008EC48: swc1        $f0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f0.u32l;
L_8008EC4C:
    // 0x8008EC4C: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8008EC50: jal         0x80086AF8
    // 0x8008EC54: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x8008EC54: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x8008EC58: beql        $v0, $zero, L_8008ED40
    if (ctx->r2 == 0) {
        // 0x8008EC5C: sqrt.s      $f2, $f20
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
            goto L_8008ED40;
    }
    goto skip_0;
    // 0x8008EC5C: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    skip_0:
    // 0x8008EC60: jal         0x800A1014
    // 0x8008EC64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8008EC64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x8008EC68: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008EC6C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8008EC70: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008EC74: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8008EC78: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008EC7C: jal         0x8008810C
    // 0x8008EC80: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_5;
    // 0x8008EC80: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_5:
    // 0x8008EC84: jal         0x800A1014
    // 0x8008EC88: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8008EC88: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_6:
    // 0x8008EC8C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008EC90: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8008EC94: lui         $a1, 0x4086
    ctx->r5 = S32(0X4086 << 16);
    // 0x8008EC98: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8008EC9C: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x8008ECA0: jal         0x8008810C
    // 0x8008ECA4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_7;
    // 0x8008ECA4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_7:
    // 0x8008ECA8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008ECAC: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8008ECB0: jal         0x8005326C
    // 0x8008ECB4: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_8;
    // 0x8008ECB4: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_8:
    // 0x8008ECB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008ECBC: lwc1        $f0, -0x71E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71E4);
    // 0x8008ECC0: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x8008ECC4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8008ECC8: lui         $v0, 0x820
    ctx->r2 = S32(0X820 << 16);
    // 0x8008ECCC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8008ECD0: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008ECD4: j           L_8008ED3C
    // 0x8008ECD8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
        goto L_8008ED3C;
    // 0x8008ECD8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_8008ECDC:
    // 0x8008ECDC: bnel        $v1, $v0, L_8008ED40
    if (ctx->r3 != ctx->r2) {
        // 0x8008ECE0: sqrt.s      $f2, $f20
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
            goto L_8008ED40;
    }
    goto skip_1;
    // 0x8008ECE0: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    skip_1:
    // 0x8008ECE4: jal         0x80013C20
    // 0x8008ECE8: nop

    func_80013C20(rdram, ctx);
        goto after_9;
    // 0x8008ECE8: nop

    after_9:
    // 0x8008ECEC: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x8008ECF0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8008ECF4: bnel        $v0, $v1, L_8008ED40
    if (ctx->r2 != ctx->r3) {
        // 0x8008ECF8: sqrt.s      $f2, $f20
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
            goto L_8008ED40;
    }
    goto skip_2;
    // 0x8008ECF8: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    skip_2:
    // 0x8008ECFC: jal         0x800A1014
    // 0x8008ED00: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x8008ED00: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_10:
    // 0x8008ED04: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008ED08: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008ED0C: lui         $a3, 0xC1F0
    ctx->r7 = S32(0XC1F0 << 16);
    // 0x8008ED10: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008ED14: lwc1        $f2, -0x71E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X71E0);
    // 0x8008ED18: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x8008ED1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008ED20: lwc1        $f0, -0x71DC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71DC);
    // 0x8008ED24: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008ED28: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x8008ED2C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8008ED30: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    // 0x8008ED34: jal         0x800790F4
    // 0x8008ED38: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    func_800790F4(rdram, ctx);
        goto after_11;
    // 0x8008ED38: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    after_11:
L_8008ED3C:
    // 0x8008ED3C: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
L_8008ED40:
    // 0x8008ED40: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8008ED44: nop

    // 0x8008ED48: bc1t        L_8008ED5C
    if (c1cs) {
        // 0x8008ED4C: nop
    
            goto L_8008ED5C;
    }
    // 0x8008ED4C: nop

    // 0x8008ED50: jal         0x800295A0
    // 0x8008ED54: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800295A0(rdram, ctx);
        goto after_12;
    // 0x8008ED54: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_12:
    // 0x8008ED58: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8008ED5C:
    // 0x8008ED5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008ED60: ldc1        $f0, -0x71D8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X71D8);
    // 0x8008ED64: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008ED68: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008ED6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008ED70: ldc1        $f2, -0x71D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X71D0);
    // 0x8008ED74: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008ED78: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008ED7C: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8008ED80: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8008ED84: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008ED88: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x8008ED8C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008ED90: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x8008ED94: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8008ED98: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008ED9C: jal         0x80052C28
    // 0x8008EDA0: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_13;
    // 0x8008EDA0: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    after_13:
    // 0x8008EDA4: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8008EDA8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008EDAC: beq         $v1, $v0, L_8008EEB4
    if (ctx->r3 == ctx->r2) {
        // 0x8008EDB0: nop
    
            goto L_8008EEB4;
    }
    // 0x8008EDB0: nop

    // 0x8008EDB4: lwc1        $f0, 0xA8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XA8);
    // 0x8008EDB8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008EDBC: add.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = ctx->f0.d + ctx->f20.d;
    // 0x8008EDC0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EDC4: lwc1        $f2, -0x71C8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X71C8);
    // 0x8008EDC8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008EDCC: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8008EDD0: nop

    // 0x8008EDD4: bc1f        L_8008EEB4
    if (!c1cs) {
        // 0x8008EDD8: swc1        $f0, 0xA8($s1)
        MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
            goto L_8008EEB4;
    }
    // 0x8008EDD8: swc1        $f0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->f0.u32l;
    // 0x8008EDDC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008EDE0: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8008EDE4: jal         0x8005326C
    // 0x8008EDE8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_8005326C(rdram, ctx);
        goto after_14;
    // 0x8008EDE8: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_14:
    // 0x8008EDEC: j           L_8008EEB4
    // 0x8008EDF0: sw          $zero, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = 0;
        goto L_8008EEB4;
    // 0x8008EDF0: sw          $zero, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = 0;
L_8008EDF4:
    // 0x8008EDF4: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8008EDF8: lhu         $a1, 0xC($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0XC);
    // 0x8008EDFC: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8008EE00: jal         0x8009F9EC
    // 0x8008EE04: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_15;
    // 0x8008EE04: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_15:
    // 0x8008EE08: beq         $v0, $zero, L_8008EE30
    if (ctx->r2 == 0) {
        // 0x8008EE0C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8008EE30;
    }
    // 0x8008EE0C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008EE10: jal         0x80053D38
    // 0x8008EE14: addiu       $a1, $v0, 0x40
    ctx->r5 = ADD32(ctx->r2, 0X40);
    func_80053D38(rdram, ctx);
        goto after_16;
    // 0x8008EE14: addiu       $a1, $v0, 0x40
    ctx->r5 = ADD32(ctx->r2, 0X40);
    after_16:
    // 0x8008EE18: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EE1C: lwc1        $f2, -0x71C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X71C4);
    // 0x8008EE20: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8008EE24: nop

    // 0x8008EE28: bc1tl       L_8008EE30
    if (c1cs) {
        // 0x8008EE2C: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8008EE30;
    }
    goto skip_3;
    // 0x8008EE2C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    skip_3:
L_8008EE30:
    // 0x8008EE30: beq         $s0, $zero, L_8008EEB4
    if (ctx->r16 == 0) {
        // 0x8008EE34: nop
    
            goto L_8008EEB4;
    }
    // 0x8008EE34: nop

L_8008EE38:
    // 0x8008EE38: jal         0x800A1014
    // 0x8008EE3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_17;
    // 0x8008EE3C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_17:
    // 0x8008EE40: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008EE44: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8008EE48: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8008EE4C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008EE50: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8008EE54: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008EE58: jal         0x8008810C
    // 0x8008EE5C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_18;
    // 0x8008EE5C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_18:
    // 0x8008EE60: jal         0x800A1014
    // 0x8008EE64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x8008EE64: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_19:
    // 0x8008EE68: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008EE6C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8008EE70: lui         $a1, 0x4086
    ctx->r5 = S32(0X4086 << 16);
    // 0x8008EE74: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8008EE78: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x8008EE7C: jal         0x8008810C
    // 0x8008EE80: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_20;
    // 0x8008EE80: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_20:
    // 0x8008EE84: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008EE88: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8008EE8C: jal         0x8005326C
    // 0x8008EE90: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_21;
    // 0x8008EE90: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_21:
    // 0x8008EE94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008EE98: lwc1        $f0, -0x71C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X71C0);
    // 0x8008EE9C: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x8008EEA0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8008EEA4: lui         $v0, 0x820
    ctx->r2 = S32(0X820 << 16);
    // 0x8008EEA8: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8008EEAC: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008EEB0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_8008EEB4:
    // 0x8008EEB4: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x8008EEB8: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x8008EEBC: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x8008EEC0: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x8008EEC4: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x8008EEC8: jr          $ra
    // 0x8008EECC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x8008EECC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
