#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BDEE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BDEE0: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800BDEE4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800BDEE8: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800BDEEC: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800BDEF0: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800BDEF4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800BDEF8: lw          $v1, 0x4($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X4);
    // 0x800BDEFC: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800BDF00: bne         $v1, $v0, L_800BE034
    if (ctx->r3 != ctx->r2) {
        // 0x800BDF04: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800BE034;
    }
    // 0x800BDF04: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800BDF08: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x800BDF0C: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800BDF10: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x800BDF14: bne         $v0, $zero, L_800BE034
    if (ctx->r2 != 0) {
        // 0x800BDF18: nop
    
            goto L_800BE034;
    }
    // 0x800BDF18: nop

    // 0x800BDF1C: lhu         $v1, 0x0($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X0);
    // 0x800BDF20: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800BDF24: bnel        $v1, $v0, L_800BDF80
    if (ctx->r3 != ctx->r2) {
        // 0x800BDF28: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800BDF80;
    }
    goto skip_0;
    // 0x800BDF28: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    skip_0:
    // 0x800BDF2C: lhu         $a1, 0xC($s2)
    ctx->r5 = MEM_HU(ctx->r18, 0XC);
    // 0x800BDF30: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800BDF34: jal         0x8009F9EC
    // 0x800BDF38: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x800BDF38: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x800BDF3C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800BDF40: beq         $s0, $zero, L_800BE034
    if (ctx->r16 == 0) {
        // 0x800BDF44: addiu       $a1, $s1, 0x10
        ctx->r5 = ADD32(ctx->r17, 0X10);
            goto L_800BE034;
    }
    // 0x800BDF44: addiu       $a1, $s1, 0x10
    ctx->r5 = ADD32(ctx->r17, 0X10);
    // 0x800BDF48: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x800BDF4C: jal         0x80086FFC
    // 0x800BDF50: addiu       $a2, $zero, 0x4F8
    ctx->r6 = ADD32(0, 0X4F8);
    func_80086FFC(rdram, ctx);
        goto after_1;
    // 0x800BDF50: addiu       $a2, $zero, 0x4F8
    ctx->r6 = ADD32(0, 0X4F8);
    after_1:
    // 0x800BDF54: beq         $v0, $zero, L_800BE034
    if (ctx->r2 == 0) {
        // 0x800BDF58: addu        $a1, $s0, $zero
        ctx->r5 = ADD32(ctx->r16, 0);
            goto L_800BE034;
    }
    // 0x800BDF58: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BDF5C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800BDF60: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x800BDF64: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BDF68: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800BDF6C: lw          $a3, 0x10($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X10);
    // 0x800BDF70: jal         0x8009FB70
    // 0x800BDF74: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    func_8009FB70(rdram, ctx);
        goto after_2;
    // 0x800BDF74: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800BDF78: j           L_800BE034
    // 0x800BDF7C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
        goto L_800BE034;
    // 0x800BDF7C: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
L_800BDF80:
    // 0x800BDF80: jal         0x80053404
    // 0x800BDF84: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80053404(rdram, ctx);
        goto after_3;
    // 0x800BDF84: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_3:
    // 0x800BDF88: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800BDF8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDF90: ldc1        $f2, -0x4DE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4DE0);
    // 0x800BDF94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BDF98: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BDF9C: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x800BDFA0: sw          $v0, 0xB0($s1)
    MEM_W(0XB0, ctx->r17) = ctx->r2;
    // 0x800BDFA4: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800BDFA8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BDFAC: bgtz        $v0, L_800BE034
    if (SIGNED(ctx->r2) > 0) {
        // 0x800BDFB0: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_800BE034;
    }
    // 0x800BDFB0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x800BDFB4: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800BDFB8: lwc1        $f6, 0x94($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X94);
    // 0x800BDFBC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800BDFC0: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BDFC4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800BDFC8: addiu       $v0, $s1, 0x94
    ctx->r2 = ADD32(ctx->r17, 0X94);
    // 0x800BDFCC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BDFD0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800BDFD4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BDFD8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800BDFDC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800BDFE0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BDFE4: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x800BDFE8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BDFEC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDFF0: lwc1        $f4, -0x4DD8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4DD8);
    // 0x800BDFF4: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800BDFF8: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x800BDFFC: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800BE000: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800BE004: lw          $t0, 0x10($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X10);
    // 0x800BE008: lw          $t1, 0x14($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X14);
    // 0x800BE00C: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x800BE010: sw          $t0, 0x94($a1)
    MEM_W(0X94, ctx->r5) = ctx->r8;
    // 0x800BE014: sw          $t1, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r9;
    // 0x800BE018: sw          $t2, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = ctx->r10;
    // 0x800BE01C: swc1        $f4, 0x5C($a1)
    MEM_W(0X5C, ctx->r5) = ctx->f4.u32l;
    // 0x800BE020: sw          $zero, 0xA0($a1)
    MEM_W(0XA0, ctx->r5) = 0;
    // 0x800BE024: jal         0x80050420
    // 0x800BE028: sw          $v0, 0x64($a1)
    MEM_W(0X64, ctx->r5) = ctx->r2;
    func_80050420(rdram, ctx);
        goto after_4;
    // 0x800BE028: sw          $v0, 0x64($a1)
    MEM_W(0X64, ctx->r5) = ctx->r2;
    after_4:
    // 0x800BE02C: jal         0x800A0160
    // 0x800BE030: addiu       $a0, $zero, 0x320
    ctx->r4 = ADD32(0, 0X320);
    func_800A0160(rdram, ctx);
        goto after_5;
    // 0x800BE030: addiu       $a0, $zero, 0x320
    ctx->r4 = ADD32(0, 0X320);
    after_5:
L_800BE034:
    // 0x800BE034: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x800BE038: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800BE03C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800BE040: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800BE044: jr          $ra
    // 0x800BE048: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800BE048: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
