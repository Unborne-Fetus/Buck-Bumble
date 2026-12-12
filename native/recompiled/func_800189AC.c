#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800189AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800189AC: sw          $a1, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r5;
    // 0x800189B0: sll         $t6, $a1, 16
    ctx->r14 = S32(ctx->r5 << 16);
    // 0x800189B4: sw          $a2, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r6;
    // 0x800189B8: andi        $t8, $a2, 0xFFFF
    ctx->r24 = ctx->r6 & 0XFFFF;
    // 0x800189BC: sra         $t9, $a0, 3
    ctx->r25 = S32(SIGNED(ctx->r4) >> 3);
    // 0x800189C0: or          $a2, $t8, $zero
    ctx->r6 = ctx->r24 | 0;
    // 0x800189C4: sra         $a1, $t6, 16
    ctx->r5 = S32(SIGNED(ctx->r14) >> 16);
    // 0x800189C8: bne         $t9, $zero, L_800189D8
    if (ctx->r25 != 0) {
        // 0x800189CC: or          $a0, $t9, $zero
        ctx->r4 = ctx->r25 | 0;
            goto L_800189D8;
    }
    // 0x800189CC: or          $a0, $t9, $zero
    ctx->r4 = ctx->r25 | 0;
    // 0x800189D0: jr          $ra
    // 0x800189D4: mov.s       $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    ctx->f0.fl = ctx->f12.fl;
    return;
    // 0x800189D4: mov.s       $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    ctx->f0.fl = ctx->f12.fl;
L_800189D8:
    // 0x800189D8: sll         $t6, $a1, 16
    ctx->r14 = S32(ctx->r5 << 16);
    // 0x800189DC: mtc1        $t6, $f4
    ctx->f4.u32l = ctx->r14;
    // 0x800189E0: mtc1        $a2, $f8
    ctx->f8.u32l = ctx->r6;
    // 0x800189E4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x800189E8: cvt.s.w     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800189EC: bgez        $a2, L_80018A04
    if (SIGNED(ctx->r6) >= 0) {
        // 0x800189F0: cvt.s.w     $f10, $f8
        CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    ctx->f10.fl = CVT_S_W(ctx->f8.u32l);
            goto L_80018A04;
    }
    // 0x800189F0: cvt.s.w     $f10, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    ctx->f10.fl = CVT_S_W(ctx->f8.u32l);
    // 0x800189F4: lui         $at, 0x4F80
    ctx->r1 = S32(0X4F80 << 16);
    // 0x800189F8: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x800189FC: nop

    // 0x80018A00: add.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f4.fl;
L_80018A04:
    // 0x80018A04: lui         $at, 0x4780
    ctx->r1 = S32(0X4780 << 16);
    // 0x80018A08: add.s       $f8, $f6, $f10
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f8.fl = ctx->f6.fl + ctx->f10.fl;
    // 0x80018A0C: mtc1        $at, $f4
    ctx->f4.u32l = ctx->r1;
    // 0x80018A10: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80018A14: mtc1        $at, $f2
    ctx->f2.u32l = ctx->r1;
    // 0x80018A18: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x80018A1C: div.s       $f0, $f8, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = DIV_S(ctx->f8.fl, ctx->f4.fl);
    // 0x80018A20: andi        $t7, $a0, 0x1
    ctx->r15 = ctx->r4 & 0X1;
L_80018A24:
    // 0x80018A24: beq         $t7, $zero, L_80018A34
    if (ctx->r15 == 0) {
        // 0x80018A28: sra         $t8, $a0, 1
        ctx->r24 = S32(SIGNED(ctx->r4) >> 1);
            goto L_80018A34;
    }
    // 0x80018A28: sra         $t8, $a0, 1
    ctx->r24 = S32(SIGNED(ctx->r4) >> 1);
    // 0x80018A2C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80018A30: nop

L_80018A34:
    // 0x80018A34: beq         $t8, $zero, L_80018A4C
    if (ctx->r24 == 0) {
        // 0x80018A38: or          $a0, $t8, $zero
        ctx->r4 = ctx->r24 | 0;
            goto L_80018A4C;
    }
    // 0x80018A38: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    // 0x80018A3C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80018A40: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80018A44: bnel        $v0, $v1, L_80018A24
    if (ctx->r2 != ctx->r3) {
        // 0x80018A48: andi        $t7, $a0, 0x1
        ctx->r15 = ctx->r4 & 0X1;
            goto L_80018A24;
    }
    goto skip_0;
    // 0x80018A48: andi        $t7, $a0, 0x1
    ctx->r15 = ctx->r4 & 0X1;
    skip_0:
L_80018A4C:
    // 0x80018A4C: mul.s       $f0, $f12, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f12.fl, ctx->f2.fl);
    // 0x80018A50: nop

    // 0x80018A54: jr          $ra
    // 0x80018A58: nop

    return;
    // 0x80018A58: nop

;}
