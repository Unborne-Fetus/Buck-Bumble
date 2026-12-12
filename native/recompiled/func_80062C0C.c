#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80062C0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80062C0C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80062C10: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80062C14: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80062C18: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x80062C1C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80062C20: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80062C24: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80062C28: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80062C2C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80062C30: lw          $v1, 0xA0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XA0);
    // 0x80062C34: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80062C38: beq         $v1, $zero, L_80062C54
    if (ctx->r3 == 0) {
        // 0x80062C3C: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_80062C54;
    }
    // 0x80062C3C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80062C40: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80062C44: beq         $v1, $v0, L_80062CDC
    if (ctx->r3 == ctx->r2) {
        // 0x80062C48: nop
    
            goto L_80062CDC;
    }
    // 0x80062C48: nop

    // 0x80062C4C: j           L_80062D30
    // 0x80062C50: nop

        goto L_80062D30;
    // 0x80062C50: nop

L_80062C54:
    // 0x80062C54: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80062C58: lwc1        $f2, 0x8C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80062C5C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80062C60: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x80062C64: addiu       $v0, $s1, 0x8C
    ctx->r2 = ADD32(ctx->r17, 0X8C);
    // 0x80062C68: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80062C6C: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x80062C70: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80062C74: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80062C78: swc1        $f0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f0.u32l;
    // 0x80062C7C: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x80062C80: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80062C84: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80062C88: jal         0x80086AF8
    // 0x80062C8C: swc1        $f0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x80062C8C: swc1        $f0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f0.u32l;
    after_0:
    // 0x80062C90: bne         $v0, $zero, L_80062CA8
    if (ctx->r2 != 0) {
        // 0x80062C94: nop
    
            goto L_80062CA8;
    }
    // 0x80062C94: nop

    // 0x80062C98: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80062C9C: slti        $v0, $v0, 0xF1
    ctx->r2 = SIGNED(ctx->r2) < 0XF1 ? 1 : 0;
    // 0x80062CA0: bne         $v0, $zero, L_80062CBC
    if (ctx->r2 != 0) {
        // 0x80062CA4: nop
    
            goto L_80062CBC;
    }
    // 0x80062CA4: nop

L_80062CA8:
    // 0x80062CA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062CAC: lwc1        $f0, 0x4B0C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4B0C);
    // 0x80062CB0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80062CB4: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80062CB8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_80062CBC:
    // 0x80062CBC: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x80062CC0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062CC4: ldc1        $f2, 0x4B10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4B10);
    // 0x80062CC8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80062CCC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80062CD0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80062CD4: j           L_80062D30
    // 0x80062CD8: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
        goto L_80062D30;
    // 0x80062CD8: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_80062CDC:
    // 0x80062CDC: jal         0x800A1014
    // 0x80062CE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x80062CE0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_1:
    // 0x80062CE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80062CE8: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x80062CEC: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80062CF0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80062CF4: jal         0x80088B88
    // 0x80062CF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_2;
    // 0x80062CF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_2:
    // 0x80062CFC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80062D00: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80062D04: jal         0x8005326C
    // 0x80062D08: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    func_8005326C(rdram, ctx);
        goto after_3;
    // 0x80062D08: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    after_3:
    // 0x80062D0C: beq         $s1, $zero, L_80062DB8
    if (ctx->r17 == 0) {
        // 0x80062D10: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80062DB8;
    }
    // 0x80062D10: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80062D14: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80062D18: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80062D1C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80062D20: jalr        $v0
    // 0x80062D24: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_4;
    // 0x80062D24: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_4:
    // 0x80062D28: j           L_80062DB8
    // 0x80062D2C: nop

        goto L_80062DB8;
    // 0x80062D2C: nop

L_80062D30:
    // 0x80062D30: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80062D34: slti        $v0, $v0, 0x15
    ctx->r2 = SIGNED(ctx->r2) < 0X15 ? 1 : 0;
    // 0x80062D38: bne         $v0, $zero, L_80062DA8
    if (ctx->r2 != 0) {
        // 0x80062D3C: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_80062DA8;
    }
    // 0x80062D3C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x80062D40: jal         0x800A1014
    // 0x80062D44: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80062D44: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    after_5:
    // 0x80062D48: jal         0x80013C20
    // 0x80062D4C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x80062D4C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_6:
    // 0x80062D50: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80062D54: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80062D58: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80062D5C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80062D60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062D64: ldc1        $f2, 0x4B18($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4B18);
    // 0x80062D68: mfhi        $t0
    ctx->r8 = hi;
    // 0x80062D6C: srl         $a1, $t0, 2
    ctx->r5 = S32(U32(ctx->r8) >> 2);
    // 0x80062D70: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x80062D74: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x80062D78: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80062D7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80062D80: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80062D84: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80062D88: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80062D8C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80062D90: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80062D94: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80062D98: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80062D9C: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x80062DA0: jal         0x8008BFAC
    // 0x80062DA4: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_7;
    // 0x80062DA4: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    after_7:
L_80062DA8:
    // 0x80062DA8: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x80062DAC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80062DB0: jal         0x80052C28
    // 0x80062DB4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x80062DB4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_8:
L_80062DB8:
    // 0x80062DB8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80062DBC: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80062DC0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80062DC4: jr          $ra
    // 0x80062DC8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80062DC8: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
