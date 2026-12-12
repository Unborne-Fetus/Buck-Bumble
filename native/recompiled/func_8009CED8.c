#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009CED8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009CED8: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x8009CEDC: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x8009CEE0: lui         $v0, 0x800E
    ctx->r2 = S32(0X800E << 16);
    // 0x8009CEE4: addiu       $a3, $v0, 0x7460
    ctx->r7 = ADD32(ctx->r2, 0X7460);
    // 0x8009CEE8: addiu       $t1, $zero, 0x100
    ctx->r9 = ADD32(0, 0X100);
L_8009CEEC:
    // 0x8009CEEC: beq         $a2, $zero, L_8009D030
    if (ctx->r6 == 0) {
        // 0x8009CEF0: nop
    
            goto L_8009D030;
    }
    // 0x8009CEF0: nop

    // 0x8009CEF4: lw          $a1, 0x68($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X68);
    // 0x8009CEF8: lw          $a0, 0x64($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X64);
    // 0x8009CEFC: lw          $v0, 0x68($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X68);
    // 0x8009CF00: lw          $v1, 0x64($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X64);
    // 0x8009CF04: and         $a1, $a1, $a0
    ctx->r5 = ctx->r5 & ctx->r4;
    // 0x8009CF08: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8009CF0C: or          $v0, $a1, $v0
    ctx->r2 = ctx->r5 | ctx->r2;
    // 0x8009CF10: beq         $v0, $zero, L_8009D024
    if (ctx->r2 == 0) {
        // 0x8009CF14: nop
    
            goto L_8009D024;
    }
    // 0x8009CF14: nop

    // 0x8009CF18: lwc1        $f4, 0x6C($t0)
    ctx->f4.u32l = MEM_W(ctx->r8, 0X6C);
    // 0x8009CF1C: lwc1        $f0, 0x6C($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X6C);
    // 0x8009CF20: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8009CF24: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8009CF28: lwc1        $f2, 0x40($t0)
    ctx->f2.u32l = MEM_W(ctx->r8, 0X40);
    // 0x8009CF2C: lwc1        $f0, 0x40($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X40);
    // 0x8009CF30: sub.s       $f8, $f2, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009CF34: mul.s       $f8, $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f8.fl);
    // 0x8009CF38: lwc1        $f2, 0x44($t0)
    ctx->f2.u32l = MEM_W(ctx->r8, 0X44);
    // 0x8009CF3C: lwc1        $f0, 0x44($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X44);
    // 0x8009CF40: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009CF44: mul.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8009CF48: lwc1        $f2, 0x48($t0)
    ctx->f2.u32l = MEM_W(ctx->r8, 0X48);
    // 0x8009CF4C: lwc1        $f0, 0x48($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X48);
    // 0x8009CF50: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8009CF54: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8009CF58: add.s       $f8, $f8, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f6.fl;
    // 0x8009CF5C: add.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f0.fl;
    // 0x8009CF60: c.lt.s      $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f8.fl < ctx->f4.fl;
    // 0x8009CF64: nop

    // 0x8009CF68: bc1f        L_8009D024
    if (!c1cs) {
        // 0x8009CF6C: nop
    
            goto L_8009D024;
    }
    // 0x8009CF6C: nop

    // 0x8009CF70: beq         $a1, $zero, L_8009CFC4
    if (ctx->r5 == 0) {
        // 0x8009CF74: nop
    
            goto L_8009CFC4;
    }
    // 0x8009CF74: nop

    // 0x8009CF78: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CF7C: lhu         $v0, 0x7E($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X7E);
    // 0x8009CF80: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
    // 0x8009CF84: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CF88: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x8009CF8C: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CF90: lhu         $v0, 0x7E($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X7E);
    // 0x8009CF94: sh          $v0, 0xC($v1)
    MEM_H(0XC, ctx->r3) = ctx->r2;
    // 0x8009CF98: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CF9C: lw          $v0, 0x64($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X64);
    // 0x8009CFA0: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x8009CFA4: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFA8: lbu         $v0, 0x84($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X84);
    // 0x8009CFAC: sh          $v0, 0xE($v1)
    MEM_H(0XE, ctx->r3) = ctx->r2;
    // 0x8009CFB0: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFB4: swc1        $f8, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f8.u32l;
    // 0x8009CFB8: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFBC: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8009CFC0: sw          $v0, 0x1D70($a3)
    MEM_W(0X1D70, ctx->r7) = ctx->r2;
L_8009CFC4:
    // 0x8009CFC4: lw          $v0, 0x68($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X68);
    // 0x8009CFC8: lw          $v1, 0x64($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X64);
    // 0x8009CFCC: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x8009CFD0: beq         $v0, $zero, L_8009D024
    if (ctx->r2 == 0) {
        // 0x8009CFD4: nop
    
            goto L_8009D024;
    }
    // 0x8009CFD4: nop

    // 0x8009CFD8: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFDC: lhu         $v0, 0x7E($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X7E);
    // 0x8009CFE0: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
    // 0x8009CFE4: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFE8: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x8009CFEC: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFF0: lhu         $v0, 0x7E($t0)
    ctx->r2 = MEM_HU(ctx->r8, 0X7E);
    // 0x8009CFF4: sh          $v0, 0xC($v1)
    MEM_H(0XC, ctx->r3) = ctx->r2;
    // 0x8009CFF8: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009CFFC: lw          $v0, 0x64($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X64);
    // 0x8009D000: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x8009D004: lw          $v1, 0x1D70($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009D008: lbu         $v0, 0x84($t0)
    ctx->r2 = MEM_BU(ctx->r8, 0X84);
    // 0x8009D00C: sh          $v0, 0xE($v1)
    MEM_H(0XE, ctx->r3) = ctx->r2;
    // 0x8009D010: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009D014: swc1        $f8, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f8.u32l;
    // 0x8009D018: lw          $v0, 0x1D70($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X1D70);
    // 0x8009D01C: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8009D020: sw          $v0, 0x1D70($a3)
    MEM_W(0X1D70, ctx->r7) = ctx->r2;
L_8009D024:
    // 0x8009D024: lw          $a2, 0x4($a2)
    ctx->r6 = MEM_W(ctx->r6, 0X4);
    // 0x8009D028: j           L_8009CEEC
    // 0x8009D02C: nop

        goto L_8009CEEC;
    // 0x8009D02C: nop

L_8009D030:
    // 0x8009D030: jr          $ra
    // 0x8009D034: nop

    return;
    // 0x8009D034: nop

;}
