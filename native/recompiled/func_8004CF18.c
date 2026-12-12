#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004CF18(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004CF18: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004CF1C: lw          $v0, 0x78($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X78);
    // 0x8004CF20: lw          $v1, 0x8C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8C);
    // 0x8004CF24: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004CF28: bne         $v0, $zero, L_8004CF54
    if (ctx->r2 != 0) {
        // 0x8004CF2C: nop
    
            goto L_8004CF54;
    }
    // 0x8004CF2C: nop

    // 0x8004CF30: lbu         $v0, 0xE0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE0);
    // 0x8004CF34: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x8004CF38: beq         $v0, $zero, L_8004CF54
    if (ctx->r2 == 0) {
        // 0x8004CF3C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8004CF54;
    }
    // 0x8004CF3C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8004CF40: lbu         $v1, 0xE1($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XE1);
    // 0x8004CF44: sb          $v0, 0xE0($a1)
    MEM_B(0XE0, ctx->r5) = ctx->r2;
    // 0x8004CF48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004CF4C: sb          $v0, 0xE2($a1)
    MEM_B(0XE2, ctx->r5) = ctx->r2;
    // 0x8004CF50: sb          $v1, 0xE6($a1)
    MEM_B(0XE6, ctx->r5) = ctx->r3;
L_8004CF54:
    // 0x8004CF54: lbu         $v0, 0xE2($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE2);
    // 0x8004CF58: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004CF5C: sb          $v0, 0xE2($a1)
    MEM_B(0XE2, ctx->r5) = ctx->r2;
    // 0x8004CF60: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8004CF64: bne         $v0, $zero, L_8004CF90
    if (ctx->r2 != 0) {
        // 0x8004CF68: addiu       $a0, $zero, 0x2
        ctx->r4 = ADD32(0, 0X2);
            goto L_8004CF90;
    }
    // 0x8004CF68: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x8004CF6C: lbu         $v0, 0xDC($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XDC);
    // 0x8004CF70: lbu         $v1, 0xE0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XE0);
    // 0x8004CF74: beq         $v1, $a0, L_8004D01C
    if (ctx->r3 == ctx->r4) {
        // 0x8004CF78: sb          $v0, 0xE2($a1)
        MEM_B(0XE2, ctx->r5) = ctx->r2;
            goto L_8004D01C;
    }
    // 0x8004CF78: sb          $v0, 0xE2($a1)
    MEM_B(0XE2, ctx->r5) = ctx->r2;
    // 0x8004CF7C: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x8004CF80: beq         $v0, $zero, L_8004CF98
    if (ctx->r2 == 0) {
        // 0x8004CF84: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004CF98;
    }
    // 0x8004CF84: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004CF88: beq         $v1, $v0, L_8004CFB4
    if (ctx->r3 == ctx->r2) {
        // 0x8004CF8C: nop
    
            goto L_8004CFB4;
    }
    // 0x8004CF8C: nop

L_8004CF90:
    // 0x8004CF90: jr          $ra
    // 0x8004CF94: nop

    return;
    // 0x8004CF94: nop

L_8004CF98:
    // 0x8004CF98: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8004CF9C: beq         $v1, $v0, L_8004CF90
    if (ctx->r3 == ctx->r2) {
        // 0x8004CFA0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8004CF90;
    }
    // 0x8004CFA0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8004CFA4: beq         $v1, $v0, L_8004D080
    if (ctx->r3 == ctx->r2) {
        // 0x8004CFA8: nop
    
            goto L_8004D080;
    }
    // 0x8004CFA8: nop

    // 0x8004CFAC: jr          $ra
    // 0x8004CFB0: nop

    return;
    // 0x8004CFB0: nop

L_8004CFB4:
    // 0x8004CFB4: lw          $v0, 0x78($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X78);
    // 0x8004CFB8: lw          $v1, 0x88($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X88);
    // 0x8004CFBC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004CFC0: lw          $v1, 0xA4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XA4);
    // 0x8004CFC4: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x8004CFC8: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CFCC: lbu         $v0, 0xE3($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE3);
    // 0x8004CFD0: mflo        $a2
    ctx->r6 = lo;
    // 0x8004CFD4: srl         $v1, $a2, 10
    ctx->r3 = S32(U32(ctx->r6) >> 10);
    // 0x8004CFD8: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8004CFDC: beq         $v0, $zero, L_8004D00C
    if (ctx->r2 == 0) {
        // 0x8004CFE0: nop
    
            goto L_8004D00C;
    }
    // 0x8004CFE0: nop

    // 0x8004CFE4: lwc1        $f0, 0x68($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X68);
    // 0x8004CFE8: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8004CFEC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004CFF0: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004CFF4: lbu         $v0, 0xDD($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XDD);
L_8004CFF8:
    // 0x8004CFF8: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8004CFFC: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004D000: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D004: jr          $ra
    // 0x8004D008: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
    return;
    // 0x8004D008: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
L_8004D00C:
    // 0x8004D00C: lbu         $v0, 0xDE($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XDE);
    // 0x8004D010: sb          $a0, 0xE0($a1)
    MEM_B(0XE0, ctx->r5) = ctx->r4;
    // 0x8004D014: jr          $ra
    // 0x8004D018: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
    return;
    // 0x8004D018: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
L_8004D01C:
    // 0x8004D01C: lw          $v0, 0x78($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X78);
    // 0x8004D020: lw          $v1, 0x88($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X88);
    // 0x8004D024: lw          $a0, 0xA4($a1)
    ctx->r4 = MEM_W(ctx->r5, 0XA4);
    // 0x8004D028: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D02C: lbu         $v1, 0xE3($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XE3);
    // 0x8004D030: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x8004D034: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D038: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004D03C: lbu         $v0, 0xE4($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE4);
    // 0x8004D040: mflo        $a2
    ctx->r6 = lo;
    // 0x8004D044: srl         $v1, $a2, 10
    ctx->r3 = S32(U32(ctx->r6) >> 10);
    // 0x8004D048: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8004D04C: beq         $v0, $zero, L_8004D070
    if (ctx->r2 == 0) {
        // 0x8004D050: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8004D070;
    }
    // 0x8004D050: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8004D054: lwc1        $f0, 0x6C($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X6C);
    // 0x8004D058: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8004D05C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D060: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004D064: lbu         $v0, 0xDE($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XDE);
    // 0x8004D068: j           L_8004CFF8
    // 0x8004D06C: nop

        goto L_8004CFF8;
    // 0x8004D06C: nop

L_8004D070:
    // 0x8004D070: lbu         $v1, 0xDF($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0XDF);
    // 0x8004D074: sb          $v0, 0xE0($a1)
    MEM_B(0XE0, ctx->r5) = ctx->r2;
    // 0x8004D078: jr          $ra
    // 0x8004D07C: sb          $v1, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r3;
    return;
    // 0x8004D07C: sb          $v1, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r3;
L_8004D080:
    // 0x8004D080: lw          $v0, 0x78($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X78);
    // 0x8004D084: lw          $v1, 0x8C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8C);
    // 0x8004D088: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D08C: lw          $v1, 0xA4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XA4);
    // 0x8004D090: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x8004D094: mult        $v0, $v1
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004D098: lbu         $v0, 0xE5($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE5);
    // 0x8004D09C: mflo        $a2
    ctx->r6 = lo;
    // 0x8004D0A0: srl         $v1, $a2, 10
    ctx->r3 = S32(U32(ctx->r6) >> 10);
    // 0x8004D0A4: slt         $v0, $v1, $v0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8004D0A8: beq         $v0, $zero, L_8004D0E4
    if (ctx->r2 == 0) {
        // 0x8004D0AC: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_8004D0E4;
    }
    // 0x8004D0AC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8004D0B0: lwc1        $f0, 0x70($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X70);
    // 0x8004D0B4: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8004D0B8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D0BC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004D0C0: lbu         $v0, 0xE6($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XE6);
    // 0x8004D0C4: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8004D0C8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D0CC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004D0D0: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8004D0D4: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8004D0D8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D0DC: jr          $ra
    // 0x8004D0E0: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
    return;
    // 0x8004D0E0: sb          $v0, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = ctx->r2;
L_8004D0E4:
    // 0x8004D0E4: sb          $v0, 0xE0($a1)
    MEM_B(0XE0, ctx->r5) = ctx->r2;
    // 0x8004D0E8: sb          $zero, 0xE1($a1)
    MEM_B(0XE1, ctx->r5) = 0;
    // 0x8004D0EC: jr          $ra
    // 0x8004D0F0: nop

    return;
    // 0x8004D0F0: nop

;}
