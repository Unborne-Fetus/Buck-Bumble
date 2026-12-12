#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004E94C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004E94C: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x8004E950: beq         $v0, $zero, L_8004E9E8
    if (ctx->r2 == 0) {
        // 0x8004E954: addu        $a2, $a1, $zero
        ctx->r6 = ADD32(ctx->r5, 0);
            goto L_8004E9E8;
    }
    // 0x8004E954: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x8004E958: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E95C: lw          $v1, -0x80($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X80);
    // 0x8004E960: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8004E964: bne         $v1, $v0, L_8004E9DC
    if (ctx->r3 != ctx->r2) {
        // 0x8004E968: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004E9DC;
    }
    // 0x8004E968: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E96C: andi        $v0, $a2, 0xFFFF
    ctx->r2 = ctx->r6 & 0XFFFF;
    // 0x8004E970: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004E974: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004E978: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004E97C: ldc1        $f2, 0x3A40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A40);
    // 0x8004E980: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004E984: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004E988: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E98C: addiu       $a3, $v0, 0x7E8
    ctx->r7 = ADD32(ctx->r2, 0X7E8);
    // 0x8004E990: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E994: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004E998: ldc1        $f2, 0x3A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A48);
    // 0x8004E99C: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x8004E9A0: nop

    // 0x8004E9A4: bc1t        L_8004E9BC
    if (c1cs) {
        // 0x8004E9A8: addiu       $a1, $v0, 0x7EC
        ctx->r5 = ADD32(ctx->r2, 0X7EC);
            goto L_8004E9BC;
    }
    // 0x8004E9A8: addiu       $a1, $v0, 0x7EC
    ctx->r5 = ADD32(ctx->r2, 0X7EC);
    // 0x8004E9AC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004E9B0: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004E9B4: j           L_8004E9D4
    // 0x8004E9B8: sh          $v1, 0x0($a1)
    MEM_H(0X0, ctx->r5) = ctx->r3;
        goto L_8004E9D4;
    // 0x8004E9B8: sh          $v1, 0x0($a1)
    MEM_H(0X0, ctx->r5) = ctx->r3;
L_8004E9BC:
    // 0x8004E9BC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8004E9C0: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8004E9C4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004E9C8: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004E9CC: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8004E9D0: sh          $v1, 0x0($a1)
    MEM_H(0X0, ctx->r5) = ctx->r3;
L_8004E9D4:
    // 0x8004E9D4: j           L_8004E9E8
    // 0x8004E9D8: sh          $v1, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r3;
        goto L_8004E9E8;
    // 0x8004E9D8: sh          $v1, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r3;
L_8004E9DC:
    // 0x8004E9DC: sh          $a1, 0x7EC($v0)
    MEM_H(0X7EC, ctx->r2) = ctx->r5;
    // 0x8004E9E0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E9E4: sh          $a1, 0x7E8($v0)
    MEM_H(0X7E8, ctx->r2) = ctx->r5;
L_8004E9E8:
    // 0x8004E9E8: andi        $v0, $a0, 0x2
    ctx->r2 = ctx->r4 & 0X2;
    // 0x8004E9EC: beq         $v0, $zero, L_8004EA88
    if (ctx->r2 == 0) {
        // 0x8004E9F0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004EA88;
    }
    // 0x8004E9F0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E9F4: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x8004E9F8: beq         $v0, $zero, L_8004EA20
    if (ctx->r2 == 0) {
        // 0x8004E9FC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004EA20;
    }
    // 0x8004E9FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EA00: lw          $v1, -0x80($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X80);
    // 0x8004EA04: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x8004EA08: beq         $v1, $v0, L_8004EA20
    if (ctx->r3 == ctx->r2) {
        // 0x8004EA0C: addiu       $v0, $zero, 0x21
        ctx->r2 = ADD32(0, 0X21);
            goto L_8004EA20;
    }
    // 0x8004EA0C: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
    // 0x8004EA10: beq         $v1, $v0, L_8004EA20
    if (ctx->r3 == ctx->r2) {
        // 0x8004EA14: addiu       $v0, $zero, 0xD
        ctx->r2 = ADD32(0, 0XD);
            goto L_8004EA20;
    }
    // 0x8004EA14: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x8004EA18: bne         $v1, $v0, L_8004EA2C
    if (ctx->r3 != ctx->r2) {
        // 0x8004EA1C: andi        $v0, $a2, 0xFFFF
        ctx->r2 = ctx->r6 & 0XFFFF;
            goto L_8004EA2C;
    }
    // 0x8004EA1C: andi        $v0, $a2, 0xFFFF
    ctx->r2 = ctx->r6 & 0XFFFF;
L_8004EA20:
    // 0x8004EA20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EA24: jr          $ra
    // 0x8004EA28: sh          $a2, 0x7EA($v0)
    MEM_H(0X7EA, ctx->r2) = ctx->r6;
    return;
    // 0x8004EA28: sh          $a2, 0x7EA($v0)
    MEM_H(0X7EA, ctx->r2) = ctx->r6;
L_8004EA2C:
    // 0x8004EA2C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004EA30: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004EA34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004EA38: ldc1        $f2, 0x3A50($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A50);
    // 0x8004EA3C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8004EA40: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004EA44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004EA48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004EA4C: ldc1        $f2, 0x3A58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3A58);
    // 0x8004EA50: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x8004EA54: nop

    // 0x8004EA58: bc1t        L_8004EA70
    if (c1cs) {
        // 0x8004EA5C: addiu       $a0, $v0, 0x7EA
        ctx->r4 = ADD32(ctx->r2, 0X7EA);
            goto L_8004EA70;
    }
    // 0x8004EA5C: addiu       $a0, $v0, 0x7EA
    ctx->r4 = ADD32(ctx->r2, 0X7EA);
    // 0x8004EA60: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004EA64: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004EA68: jr          $ra
    // 0x8004EA6C: sh          $v1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r3;
    return;
    // 0x8004EA6C: sh          $v1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r3;
L_8004EA70:
    // 0x8004EA70: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8004EA74: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8004EA78: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004EA7C: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004EA80: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8004EA84: sh          $v1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r3;
L_8004EA88:
    // 0x8004EA88: jr          $ra
    // 0x8004EA8C: nop

    return;
    // 0x8004EA8C: nop

;}
