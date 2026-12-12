#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006FE04(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006FE04: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8006FE08: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006FE0C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8006FE10: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8006FE14: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8006FE18: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8006FE1C: bne         $v1, $a0, L_8006FF28
    if (ctx->r3 != ctx->r4) {
        // 0x8006FE20: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006FF28;
    }
    // 0x8006FE20: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006FE24: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006FE28: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8006FE2C: jal         0x8005326C
    // 0x8006FE30: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x8006FE30: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_0:
    // 0x8006FE34: lwc1        $f2, 0x40($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8006FE38: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006FE3C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006FE40: nop

    // 0x8006FE44: bc1f        L_8006FE6C
    if (!c1cs) {
        // 0x8006FE48: nop
    
            goto L_8006FE6C;
    }
    // 0x8006FE48: nop

    // 0x8006FE4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FE50: lwc1        $f0, 0x610C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X610C);
    // 0x8006FE54: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FE58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FE5C: ldc1        $f2, 0x6110($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6110);
    // 0x8006FE60: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FE64: j           L_8006FE88
    // 0x8006FE68: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006FE88;
    // 0x8006FE68: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006FE6C:
    // 0x8006FE6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FE70: lwc1        $f0, 0x6118($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6118);
    // 0x8006FE74: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FE78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FE7C: ldc1        $f2, 0x6120($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6120);
    // 0x8006FE80: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FE84: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006FE88:
    // 0x8006FE88: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006FE8C: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8006FE90: lwc1        $f2, 0x48($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X48);
    // 0x8006FE94: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006FE98: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006FE9C: nop

    // 0x8006FEA0: bc1f        L_8006FEC8
    if (!c1cs) {
        // 0x8006FEA4: nop
    
            goto L_8006FEC8;
    }
    // 0x8006FEA4: nop

    // 0x8006FEA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FEAC: lwc1        $f0, 0x6128($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6128);
    // 0x8006FEB0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FEB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FEB8: ldc1        $f2, 0x6130($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6130);
    // 0x8006FEBC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FEC0: j           L_8006FEE4
    // 0x8006FEC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006FEE4;
    // 0x8006FEC4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006FEC8:
    // 0x8006FEC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FECC: lwc1        $f0, 0x6138($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6138);
    // 0x8006FED0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FED4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FED8: ldc1        $f2, 0x6140($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6140);
    // 0x8006FEDC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FEE0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006FEE4:
    // 0x8006FEE4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006FEE8: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8006FEEC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006FEF0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006FEF4: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006FEF8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006FEFC: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006FF00: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006FF04: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006FF08: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006FF0C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006FF10: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006FF14: addiu       $v1, $zero, 0x15D
    ctx->r3 = ADD32(0, 0X15D);
    // 0x8006FF18: sh          $v1, 0x4($v0)
    MEM_H(0X4, ctx->r2) = ctx->r3;
    // 0x8006FF1C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006FF20: j           L_8006FF9C
    // 0x8006FF24: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_8006FF9C;
    // 0x8006FF24: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_8006FF28:
    // 0x8006FF28: bne         $v1, $v0, L_8006FF6C
    if (ctx->r3 != ctx->r2) {
        // 0x8006FF2C: nop
    
            goto L_8006FF6C;
    }
    // 0x8006FF2C: nop

    // 0x8006FF30: jal         0x800A0160
    // 0x8006FF34: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_1;
    // 0x8006FF34: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_1:
    // 0x8006FF38: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006FF3C: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8006FF40: jal         0x80053B6C
    // 0x8006FF44: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_2;
    // 0x8006FF44: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_2:
    // 0x8006FF48: beq         $s0, $zero, L_8006FF9C
    if (ctx->r16 == 0) {
        // 0x8006FF4C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006FF9C;
    }
    // 0x8006FF4C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006FF50: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8006FF54: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006FF58: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006FF5C: jalr        $v0
    // 0x8006FF60: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_3;
    // 0x8006FF60: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_3:
    // 0x8006FF64: j           L_8006FF9C
    // 0x8006FF68: nop

        goto L_8006FF9C;
    // 0x8006FF68: nop

L_8006FF6C:
    // 0x8006FF6C: bne         $v1, $zero, L_8006FF9C
    if (ctx->r3 != 0) {
        // 0x8006FF70: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8006FF9C;
    }
    // 0x8006FF70: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8006FF74: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
    // 0x8006FF78: lbu         $v0, 0x20($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X20);
    // 0x8006FF7C: beq         $v0, $zero, L_8006FF9C
    if (ctx->r2 == 0) {
        // 0x8006FF80: nop
    
            goto L_8006FF9C;
    }
    // 0x8006FF80: nop

    // 0x8006FF84: lbu         $v0, 0x21($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X21);
    // 0x8006FF88: beq         $v0, $zero, L_8006FF9C
    if (ctx->r2 == 0) {
        // 0x8006FF8C: nop
    
            goto L_8006FF9C;
    }
    // 0x8006FF8C: nop

    // 0x8006FF90: lbu         $v0, 0x22($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X22);
    // 0x8006FF94: bnel        $v0, $zero, L_8006FF9C
    if (ctx->r2 != 0) {
        // 0x8006FF98: sw          $a0, 0x8C($s0)
        MEM_W(0X8C, ctx->r16) = ctx->r4;
            goto L_8006FF9C;
    }
    goto skip_0;
    // 0x8006FF98: sw          $a0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r4;
    skip_0:
L_8006FF9C:
    // 0x8006FF9C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8006FFA0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006FFA4: jr          $ra
    // 0x8006FFA8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8006FFA8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
