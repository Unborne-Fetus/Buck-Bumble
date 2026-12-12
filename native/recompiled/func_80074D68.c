#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80074D68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80074D68: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80074D6C: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x80074D70: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80074D74: lw          $v1, 0x8C($t1)
    ctx->r3 = MEM_W(ctx->r9, 0X8C);
    // 0x80074D78: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80074D7C: beq         $v1, $v0, L_80074D9C
    if (ctx->r3 == ctx->r2) {
        // 0x80074D80: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_80074D9C;
    }
    // 0x80074D80: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x80074D84: bne         $v0, $zero, L_80074F40
    if (ctx->r2 != 0) {
        // 0x80074D88: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80074F40;
    }
    // 0x80074D88: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80074D8C: beq         $v1, $v0, L_80074F24
    if (ctx->r3 == ctx->r2) {
        // 0x80074D90: nop
    
            goto L_80074F24;
    }
    // 0x80074D90: nop

    // 0x80074D94: j           L_80074F40
    // 0x80074D98: nop

        goto L_80074F40;
    // 0x80074D98: nop

L_80074D9C:
    // 0x80074D9C: lwc1        $f2, 0x40($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X40);
    // 0x80074DA0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074DA4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074DA8: nop

    // 0x80074DAC: bc1f        L_80074DD4
    if (!c1cs) {
        // 0x80074DB0: nop
    
            goto L_80074DD4;
    }
    // 0x80074DB0: nop

    // 0x80074DB4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074DB8: lwc1        $f0, 0x6620($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6620);
    // 0x80074DBC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074DC0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074DC4: ldc1        $f2, 0x6628($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6628);
    // 0x80074DC8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074DCC: j           L_80074DF0
    // 0x80074DD0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80074DF0;
    // 0x80074DD0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80074DD4:
    // 0x80074DD4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074DD8: lwc1        $f0, 0x6630($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6630);
    // 0x80074DDC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074DE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074DE4: ldc1        $f2, 0x6638($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6638);
    // 0x80074DE8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074DEC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80074DF0:
    // 0x80074DF0: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80074DF4: mfc1        $t0, $f4
    ctx->r8 = (int32_t)ctx->f4.u32l;
    // 0x80074DF8: lwc1        $f2, 0x48($t1)
    ctx->f2.u32l = MEM_W(ctx->r9, 0X48);
    // 0x80074DFC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074E00: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074E04: nop

    // 0x80074E08: bc1f        L_80074E30
    if (!c1cs) {
        // 0x80074E0C: nop
    
            goto L_80074E30;
    }
    // 0x80074E0C: nop

    // 0x80074E10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074E14: lwc1        $f0, 0x6640($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6640);
    // 0x80074E18: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074E1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074E20: ldc1        $f2, 0x6648($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6648);
    // 0x80074E24: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074E28: j           L_80074E4C
    // 0x80074E2C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80074E4C;
    // 0x80074E2C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80074E30:
    // 0x80074E30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074E34: lwc1        $f0, 0x6650($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6650);
    // 0x80074E38: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074E3C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074E40: ldc1        $f2, 0x6658($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6658);
    // 0x80074E44: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074E48: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80074E4C:
    // 0x80074E4C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80074E50: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x80074E54: addiu       $v0, $t0, 0x21
    ctx->r2 = ADD32(ctx->r8, 0X21);
    // 0x80074E58: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074E5C: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x80074E60: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x80074E64: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074E68: sll         $a0, $v0, 9
    ctx->r4 = S32(ctx->r2 << 9);
    // 0x80074E6C: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x80074E70: addiu       $a2, $v0, -0x2000
    ctx->r6 = ADD32(ctx->r2, -0X2000);
    // 0x80074E74: addu        $a1, $a0, $a2
    ctx->r5 = ADD32(ctx->r4, ctx->r6);
    // 0x80074E78: addu        $v0, $v1, $a1
    ctx->r2 = ADD32(ctx->r3, ctx->r5);
    // 0x80074E7C: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x80074E80: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074E84: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x80074E88: bne         $v0, $zero, L_80074F10
    if (ctx->r2 != 0) {
        // 0x80074E8C: addu        $v0, $v1, $a0
        ctx->r2 = ADD32(ctx->r3, ctx->r4);
            goto L_80074F10;
    }
    // 0x80074E8C: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x80074E90: addiu       $v0, $t0, 0x1F
    ctx->r2 = ADD32(ctx->r8, 0X1F);
    // 0x80074E94: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074E98: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x80074E9C: addu        $v0, $v1, $a1
    ctx->r2 = ADD32(ctx->r3, ctx->r5);
    // 0x80074EA0: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x80074EA4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074EA8: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x80074EAC: bne         $v0, $zero, L_80074F10
    if (ctx->r2 != 0) {
        // 0x80074EB0: addu        $v0, $v1, $a0
        ctx->r2 = ADD32(ctx->r3, ctx->r4);
            goto L_80074F10;
    }
    // 0x80074EB0: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x80074EB4: addiu       $v0, $t0, 0x20
    ctx->r2 = ADD32(ctx->r8, 0X20);
    // 0x80074EB8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074EBC: sll         $v1, $v0, 3
    ctx->r3 = S32(ctx->r2 << 3);
    // 0x80074EC0: addiu       $v0, $a3, 0x21
    ctx->r2 = ADD32(ctx->r7, 0X21);
    // 0x80074EC4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074EC8: sll         $a0, $v0, 9
    ctx->r4 = S32(ctx->r2 << 9);
    // 0x80074ECC: addu        $v0, $a0, $a2
    ctx->r2 = ADD32(ctx->r4, ctx->r6);
    // 0x80074ED0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80074ED4: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x80074ED8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074EDC: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x80074EE0: bne         $v0, $zero, L_80074F10
    if (ctx->r2 != 0) {
        // 0x80074EE4: addu        $v0, $v1, $a0
        ctx->r2 = ADD32(ctx->r3, ctx->r4);
            goto L_80074F10;
    }
    // 0x80074EE4: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
    // 0x80074EE8: addiu       $v0, $a3, 0x1F
    ctx->r2 = ADD32(ctx->r7, 0X1F);
    // 0x80074EEC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074EF0: sll         $a0, $v0, 9
    ctx->r4 = S32(ctx->r2 << 9);
    // 0x80074EF4: addu        $v0, $a0, $a2
    ctx->r2 = ADD32(ctx->r4, ctx->r6);
    // 0x80074EF8: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80074EFC: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x80074F00: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80074F04: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x80074F08: beq         $v0, $zero, L_80074F18
    if (ctx->r2 == 0) {
        // 0x80074F0C: addu        $v0, $v1, $a0
        ctx->r2 = ADD32(ctx->r3, ctx->r4);
            goto L_80074F18;
    }
    // 0x80074F0C: addu        $v0, $v1, $a0
    ctx->r2 = ADD32(ctx->r3, ctx->r4);
L_80074F10:
    // 0x80074F10: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80074F14: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
L_80074F18:
    // 0x80074F18: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80074F1C: j           L_80074F40
    // 0x80074F20: sw          $v0, 0x8C($t1)
    MEM_W(0X8C, ctx->r9) = ctx->r2;
        goto L_80074F40;
    // 0x80074F20: sw          $v0, 0x8C($t1)
    MEM_W(0X8C, ctx->r9) = ctx->r2;
L_80074F24:
    // 0x80074F24: beq         $t1, $zero, L_80074F40
    if (ctx->r9 == 0) {
        // 0x80074F28: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80074F40;
    }
    // 0x80074F28: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80074F2C: lw          $v0, 0x88($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X88);
    // 0x80074F30: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80074F34: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80074F38: jalr        $v0
    // 0x80074F3C: addu        $a0, $t1, $a0
    ctx->r4 = ADD32(ctx->r9, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80074F3C: addu        $a0, $t1, $a0
    ctx->r4 = ADD32(ctx->r9, ctx->r4);
    after_0:
L_80074F40:
    // 0x80074F40: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80074F44: jr          $ra
    // 0x80074F48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80074F48: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
