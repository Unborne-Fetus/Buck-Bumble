#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006B980(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006B980: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006B984: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006B988: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8006B98C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8006B990: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006B994: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8006B998: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x8006B99C: bne         $v1, $s1, L_8006BAA0
    if (ctx->r3 != ctx->r17) {
        // 0x8006B9A0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006BAA0;
    }
    // 0x8006B9A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006B9A4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8006B9A8: jal         0x8005326C
    // 0x8006B9AC: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x8006B9AC: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_0:
    // 0x8006B9B0: lwc1        $f2, 0x40($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8006B9B4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006B9B8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006B9BC: nop

    // 0x8006B9C0: bc1f        L_8006B9E8
    if (!c1cs) {
        // 0x8006B9C4: nop
    
            goto L_8006B9E8;
    }
    // 0x8006B9C4: nop

    // 0x8006B9C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006B9CC: lwc1        $f0, 0x5A10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A10);
    // 0x8006B9D0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006B9D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006B9D8: ldc1        $f2, 0x5A18($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A18);
    // 0x8006B9DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006B9E0: j           L_8006BA04
    // 0x8006B9E4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006BA04;
    // 0x8006B9E4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006B9E8:
    // 0x8006B9E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006B9EC: lwc1        $f0, 0x5A20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A20);
    // 0x8006B9F0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006B9F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006B9F8: ldc1        $f2, 0x5A28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A28);
    // 0x8006B9FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BA00: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006BA04:
    // 0x8006BA04: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006BA08: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8006BA0C: lwc1        $f2, 0x48($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X48);
    // 0x8006BA10: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006BA14: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006BA18: nop

    // 0x8006BA1C: bc1f        L_8006BA44
    if (!c1cs) {
        // 0x8006BA20: nop
    
            goto L_8006BA44;
    }
    // 0x8006BA20: nop

    // 0x8006BA24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BA28: lwc1        $f0, 0x5A30($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A30);
    // 0x8006BA2C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006BA30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BA34: ldc1        $f2, 0x5A38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A38);
    // 0x8006BA38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BA3C: j           L_8006BA60
    // 0x8006BA40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006BA60;
    // 0x8006BA40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006BA44:
    // 0x8006BA44: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BA48: lwc1        $f0, 0x5A40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5A40);
    // 0x8006BA4C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006BA50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006BA54: ldc1        $f2, 0x5A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5A48);
    // 0x8006BA58: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006BA5C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006BA60:
    // 0x8006BA60: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006BA64: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8006BA68: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006BA6C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006BA70: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006BA74: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006BA78: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006BA7C: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006BA80: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006BA84: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006BA88: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006BA8C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006BA90: addiu       $v1, $zero, 0x159
    ctx->r3 = ADD32(0, 0X159);
    // 0x8006BA94: sh          $v1, 0x4($v0)
    MEM_H(0X4, ctx->r2) = ctx->r3;
    // 0x8006BA98: j           L_8006BB0C
    // 0x8006BA9C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8006BB0C;
    // 0x8006BA9C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8006BAA0:
    // 0x8006BAA0: bne         $v1, $v0, L_8006BAE4
    if (ctx->r3 != ctx->r2) {
        // 0x8006BAA4: nop
    
            goto L_8006BAE4;
    }
    // 0x8006BAA4: nop

    // 0x8006BAA8: jal         0x800A0160
    // 0x8006BAAC: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_1;
    // 0x8006BAAC: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_1:
    // 0x8006BAB0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006BAB4: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8006BAB8: jal         0x80053B6C
    // 0x8006BABC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_2;
    // 0x8006BABC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_2:
    // 0x8006BAC0: beq         $s0, $zero, L_8006BB10
    if (ctx->r16 == 0) {
        // 0x8006BAC4: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006BB10;
    }
    // 0x8006BAC4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006BAC8: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8006BACC: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006BAD0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006BAD4: jalr        $v0
    // 0x8006BAD8: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_3;
    // 0x8006BAD8: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_3:
    // 0x8006BADC: j           L_8006BB10
    // 0x8006BAE0: nop

        goto L_8006BB10;
    // 0x8006BAE0: nop

L_8006BAE4:
    // 0x8006BAE4: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x8006BAE8: andi        $v1, $v0, 0x3F
    ctx->r3 = ctx->r2 & 0X3F;
    // 0x8006BAEC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006BAF0: bne         $v1, $zero, L_8006BB10
    if (ctx->r3 != 0) {
        // 0x8006BAF4: sw          $v0, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r2;
            goto L_8006BB10;
    }
    // 0x8006BAF4: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8006BAF8: lw          $a0, 0x60($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X60);
    // 0x8006BAFC: jal         0x8009FA44
    // 0x8006BB00: nop

    func_8009FA44(rdram, ctx);
        goto after_4;
    // 0x8006BB00: nop

    after_4:
    // 0x8006BB04: bne         $v0, $s1, L_8006BB10
    if (ctx->r2 != ctx->r17) {
        // 0x8006BB08: nop
    
            goto L_8006BB10;
    }
    // 0x8006BB08: nop

L_8006BB0C:
    // 0x8006BB0C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8006BB10:
    // 0x8006BB10: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8006BB14: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006BB18: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006BB1C: jr          $ra
    // 0x8006BB20: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8006BB20: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
