#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B004(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B004: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x8008B008: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B00C: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x8008B010: lw          $v1, 0x6E24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X6E24);
    // 0x8008B014: lw          $a0, 0x6E20($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X6E20);
    // 0x8008B018: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8008B01C: bne         $a0, $zero, L_8008B078
    if (ctx->r4 != 0) {
        // 0x8008B020: sw          $v1, 0x6E24($v0)
        MEM_W(0X6E24, ctx->r2) = ctx->r3;
            goto L_8008B078;
    }
    // 0x8008B020: sw          $v1, 0x6E24($v0)
    MEM_W(0X6E24, ctx->r2) = ctx->r3;
    // 0x8008B024: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x8008B028: ori         $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 | 0XFFFF;
    // 0x8008B02C: lui         $v0, 0x301
    ctx->r2 = S32(0X301 << 16);
    // 0x8008B030: addiu       $v0, $v0, 0x0
    ctx->r2 = ADD32(ctx->r2, 0X0);
    // 0x8008B034: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8008B038: lui         $v1, 0x801E
    ctx->r3 = S32(0X801E << 16);
    // 0x8008B03C: addiu       $v1, $v1, -0x3530
    ctx->r3 = ADD32(ctx->r3, -0X3530);
    // 0x8008B040: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B044: sw          $v0, 0x6E20($a1)
    MEM_W(0X6E20, ctx->r5) = ctx->r2;
    // 0x8008B048: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8008B04C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8008B050: addiu       $a2, $v0, 0x48E0
    ctx->r6 = ADD32(ctx->r2, 0X48E0);
L_8008B054:
    // 0x8008B054: lw          $v0, 0x6E20($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X6E20);
    // 0x8008B058: addu        $v1, $a0, $a2
    ctx->r3 = ADD32(ctx->r4, ctx->r6);
    // 0x8008B05C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8008B060: lbu         $v0, 0x0($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X0);
    // 0x8008B064: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8008B068: sb          $v0, 0x0($v1)
    MEM_B(0X0, ctx->r3) = ctx->r2;
    // 0x8008B06C: slti        $v0, $a0, 0x800
    ctx->r2 = SIGNED(ctx->r4) < 0X800 ? 1 : 0;
    // 0x8008B070: bne         $v0, $zero, L_8008B054
    if (ctx->r2 != 0) {
        // 0x8008B074: nop
    
            goto L_8008B054;
    }
    // 0x8008B074: nop

L_8008B078:
    // 0x8008B078: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8008B07C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B080: addiu       $a3, $v0, 0x6E24
    ctx->r7 = ADD32(ctx->r2, 0X6E24);
    // 0x8008B084: addiu       $a2, $zero, 0x1F
    ctx->r6 = ADD32(0, 0X1F);
L_8008B088:
    // 0x8008B088: slti        $v0, $a1, 0x10
    ctx->r2 = SIGNED(ctx->r5) < 0X10 ? 1 : 0;
    // 0x8008B08C: beql        $v0, $zero, L_8008B0C4
    if (ctx->r2 == 0) {
        // 0x8008B090: lui         $a2, 0x800D
        ctx->r6 = S32(0X800D << 16);
            goto L_8008B0C4;
    }
    goto skip_0;
    // 0x8008B090: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    skip_0:
    // 0x8008B094: lbu         $v0, 0x3($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X3);
    // 0x8008B098: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008B09C: andi        $v1, $v0, 0x1F
    ctx->r3 = ctx->r2 & 0X1F;
    // 0x8008B0A0: sltiu       $v0, $v1, 0xF
    ctx->r2 = ctx->r3 < 0XF ? 1 : 0;
    // 0x8008B0A4: bne         $v0, $zero, L_8008B0B8
    if (ctx->r2 != 0) {
        // 0x8008B0A8: addu        $a0, $sp, $a1
        ctx->r4 = ADD32(ctx->r29, ctx->r5);
            goto L_8008B0B8;
    }
    // 0x8008B0A8: addu        $a0, $sp, $a1
    ctx->r4 = ADD32(ctx->r29, ctx->r5);
    // 0x8008B0AC: subu        $v0, $a2, $v1
    ctx->r2 = SUB32(ctx->r6, ctx->r3);
    // 0x8008B0B0: j           L_8008B0BC
    // 0x8008B0B4: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
        goto L_8008B0BC;
    // 0x8008B0B4: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
L_8008B0B8:
    // 0x8008B0B8: sb          $v1, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r3;
L_8008B0BC:
    // 0x8008B0BC: j           L_8008B088
    // 0x8008B0C0: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
        goto L_8008B088;
    // 0x8008B0C0: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_8008B0C4:
    // 0x8008B0C4: lw          $a0, 0x6E20($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X6E20);
    // 0x8008B0C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8008B0CC: addiu       $a1, $v0, 0x48E0
    ctx->r5 = ADD32(ctx->r2, 0X48E0);
    // 0x8008B0D0: addiu       $v0, $a0, 0x800
    ctx->r2 = ADD32(ctx->r4, 0X800);
    // 0x8008B0D4: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x8008B0D8: beql        $v0, $zero, L_8008B124
    if (ctx->r2 == 0) {
        // 0x8008B0DC: lui         $a1, 0x800D
        ctx->r5 = S32(0X800D << 16);
            goto L_8008B124;
    }
    goto skip_1;
    // 0x8008B0DC: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    skip_1:
L_8008B0E0:
    // 0x8008B0E0: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x8008B0E4: srl         $v0, $v1, 4
    ctx->r2 = S32(U32(ctx->r3) >> 4);
    // 0x8008B0E8: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x8008B0EC: andi        $v1, $v1, 0xF
    ctx->r3 = ctx->r3 & 0XF;
    // 0x8008B0F0: addu        $v1, $sp, $v1
    ctx->r3 = ADD32(ctx->r29, ctx->r3);
    // 0x8008B0F4: lbu         $v0, 0x0($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X0);
    // 0x8008B0F8: lbu         $v1, 0x0($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X0);
    // 0x8008B0FC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8008B100: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8008B104: sb          $v1, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r3;
    // 0x8008B108: lw          $v0, 0x6E20($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X6E20);
    // 0x8008B10C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8008B110: addiu       $v0, $v0, 0x800
    ctx->r2 = ADD32(ctx->r2, 0X800);
    // 0x8008B114: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x8008B118: bne         $v0, $zero, L_8008B0E0
    if (ctx->r2 != 0) {
        // 0x8008B11C: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_8008B0E0;
    }
    // 0x8008B11C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8008B120: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
L_8008B124:
    // 0x8008B124: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B128: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008B12C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008B130: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B134: lw          $v1, 0x6E28($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X6E28);
    // 0x8008B138: lw          $a0, 0x1D74($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X1D74);
    // 0x8008B13C: addiu       $v1, $v1, 0x3
    ctx->r3 = ADD32(ctx->r3, 0X3);
    // 0x8008B140: beq         $a0, $zero, L_8008B1C8
    if (ctx->r4 == 0) {
        // 0x8008B144: sw          $v1, 0x6E28($a1)
        MEM_W(0X6E28, ctx->r5) = ctx->r3;
            goto L_8008B1C8;
    }
    // 0x8008B144: sw          $v1, 0x6E28($a1)
    MEM_W(0X6E28, ctx->r5) = ctx->r3;
    // 0x8008B148: lwc1        $f2, 0x40($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X40);
    // 0x8008B14C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B150: lwc1        $f4, -0x7860($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X7860);
    // 0x8008B154: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8008B158: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8008B15C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B160: addiu       $a1, $v0, 0x7130
    ctx->r5 = ADD32(ctx->r2, 0X7130);
    // 0x8008B164: lwc1        $f0, 0x48($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X48);
    // 0x8008B168: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B16C: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8008B170: addiu       $a0, $v0, 0x70F0
    ctx->r4 = ADD32(ctx->r2, 0X70F0);
    // 0x8008B174: trunc.w.s   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x8008B178: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8008B17C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B180: andi        $a3, $v0, 0x1FFF
    ctx->r7 = ctx->r2 & 0X1FFF;
    // 0x8008B184: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8008B188: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8008B18C: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
    // 0x8008B190: andi        $v1, $v0, 0x1FFF
    ctx->r3 = ctx->r2 & 0X1FFF;
L_8008B194:
    // 0x8008B194: lhu         $v0, 0x0($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X0);
    // 0x8008B198: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8008B19C: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x8008B1A0: sh          $v0, 0x8($a0)
    MEM_H(0X8, ctx->r4) = ctx->r2;
    // 0x8008B1A4: lhu         $v0, 0x2($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X2);
    // 0x8008B1A8: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x8008B1AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B1B0: sh          $v0, 0xA($a0)
    MEM_H(0XA, ctx->r4) = ctx->r2;
    // 0x8008B1B4: slti        $v0, $a2, 0x4
    ctx->r2 = SIGNED(ctx->r6) < 0X4 ? 1 : 0;
    // 0x8008B1B8: bne         $v0, $zero, L_8008B194
    if (ctx->r2 != 0) {
        // 0x8008B1BC: addiu       $a0, $a0, 0x10
        ctx->r4 = ADD32(ctx->r4, 0X10);
            goto L_8008B194;
    }
    // 0x8008B1BC: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x8008B1C0: j           L_8008B214
    // 0x8008B1C4: nop

        goto L_8008B214;
    // 0x8008B1C4: nop

L_8008B1C8:
    // 0x8008B1C8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8008B1CC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B1D0: addiu       $a0, $v0, 0x7130
    ctx->r4 = ADD32(ctx->r2, 0X7130);
    // 0x8008B1D4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008B1D8: addiu       $v0, $a1, 0x6E28
    ctx->r2 = ADD32(ctx->r5, 0X6E28);
    // 0x8008B1DC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8008B1E0: addiu       $v1, $v1, 0x70F0
    ctx->r3 = ADD32(ctx->r3, 0X70F0);
    // 0x8008B1E4: andi        $a1, $v0, 0x1FFF
    ctx->r5 = ctx->r2 & 0X1FFF;
L_8008B1E8:
    // 0x8008B1E8: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x8008B1EC: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8008B1F0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008B1F4: sh          $v0, 0x8($v1)
    MEM_H(0X8, ctx->r3) = ctx->r2;
    // 0x8008B1F8: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8008B1FC: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x8008B200: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008B204: sh          $v0, 0xA($v1)
    MEM_H(0XA, ctx->r3) = ctx->r2;
    // 0x8008B208: slti        $v0, $a2, 0x4
    ctx->r2 = SIGNED(ctx->r6) < 0X4 ? 1 : 0;
    // 0x8008B20C: bne         $v0, $zero, L_8008B1E8
    if (ctx->r2 != 0) {
        // 0x8008B210: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_8008B1E8;
    }
    // 0x8008B210: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
L_8008B214:
    // 0x8008B214: jr          $ra
    // 0x8008B218: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x8008B218: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
