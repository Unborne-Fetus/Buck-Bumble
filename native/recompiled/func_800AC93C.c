#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AC93C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AC93C: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800AC940: addu        $t6, $a1, $zero
    ctx->r14 = ADD32(ctx->r5, 0);
    // 0x800AC944: addu        $t8, $a2, $zero
    ctx->r24 = ADD32(ctx->r6, 0);
    // 0x800AC948: lui         $a0, 0xD700
    ctx->r4 = S32(0XD700 << 16);
    // 0x800AC94C: ori         $a0, $a0, 0x2
    ctx->r4 = ctx->r4 | 0X2;
    // 0x800AC950: lui         $v1, 0x8000
    ctx->r3 = S32(0X8000 << 16);
    // 0x800AC954: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x800AC958: lui         $a1, 0xD9FF
    ctx->r5 = S32(0XD9FF << 16);
    // 0x800AC95C: ori         $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 | 0XFFFF;
    // 0x800AC960: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800AC964: ori         $a2, $a2, 0xA01
    ctx->r6 = ctx->r6 | 0XA01;
    // 0x800AC968: sw          $a3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r7;
    // 0x800AC96C: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800AC970: ori         $a3, $a3, 0x800
    ctx->r7 = ctx->r7 | 0X800;
    // 0x800AC974: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800AC978: ori         $t0, $t0, 0x1001
    ctx->r8 = ctx->r8 | 0X1001;
    // 0x800AC97C: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800AC980: ori         $t1, $t1, 0xF00
    ctx->r9 = ctx->r9 | 0XF00;
    // 0x800AC984: lui         $t2, 0xE300
    ctx->r10 = S32(0XE300 << 16);
    // 0x800AC988: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x800AC98C: lw          $t5, 0x5F30($t7)
    ctx->r13 = MEM_W(ctx->r15, 0X5F30);
    // 0x800AC990: ori         $t2, $t2, 0xD01
    ctx->r10 = ctx->r10 | 0XD01;
    // 0x800AC994: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800AC998: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x800AC99C: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800AC9A0: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800AC9A4: lbu         $s1, 0x5F($sp)
    ctx->r17 = MEM_BU(ctx->r29, 0X5F);
    // 0x800AC9A8: ori         $t3, $t3, 0x1201
    ctx->r11 = ctx->r11 | 0X1201;
    // 0x800AC9AC: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800AC9B0: lbu         $s2, 0x63($sp)
    ctx->r18 = MEM_BU(ctx->r29, 0X63);
    // 0x800AC9B4: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800AC9B8: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800AC9BC: lbu         $s3, 0x67($sp)
    ctx->r19 = MEM_BU(ctx->r29, 0X67);
    // 0x800AC9C0: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800AC9C4: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x800AC9C8: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x800AC9CC: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x800AC9D0: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x800AC9D4: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x800AC9D8: addu        $v0, $t5, $zero
    ctx->r2 = ADD32(ctx->r13, 0);
    // 0x800AC9DC: addiu       $t5, $t5, 0x8
    ctx->r13 = ADD32(ctx->r13, 0X8);
    // 0x800AC9E0: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800AC9E4: addiu       $v1, $t5, 0x8
    ctx->r3 = ADD32(ctx->r13, 0X8);
    // 0x800AC9E8: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800AC9EC: lui         $v0, 0xD900
    ctx->r2 = S32(0XD900 << 16);
    // 0x800AC9F0: addiu       $a0, $t5, 0x10
    ctx->r4 = ADD32(ctx->r13, 0X10);
    // 0x800AC9F4: sw          $v0, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r2;
    // 0x800AC9F8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AC9FC: sw          $a1, 0x8($t5)
    MEM_W(0X8, ctx->r13) = ctx->r5;
    // 0x800ACA00: addiu       $a1, $t5, 0x18
    ctx->r5 = ADD32(ctx->r13, 0X18);
    // 0x800ACA04: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x800ACA08: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800ACA0C: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800ACA10: sw          $t5, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r13;
    // 0x800ACA14: sw          $v1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r3;
    // 0x800ACA18: addiu       $v1, $t5, 0x20
    ctx->r3 = ADD32(ctx->r13, 0X20);
    // 0x800ACA1C: sw          $v0, 0x10($t5)
    MEM_W(0X10, ctx->r13) = ctx->r2;
    // 0x800ACA20: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800ACA24: sw          $a0, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r4;
    // 0x800ACA28: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800ACA2C: addiu       $a0, $t5, 0x28
    ctx->r4 = ADD32(ctx->r13, 0X28);
    // 0x800ACA30: sw          $a1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r5;
    // 0x800ACA34: sw          $v1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r3;
    // 0x800ACA38: sw          $a2, 0x18($t5)
    MEM_W(0X18, ctx->r13) = ctx->r6;
    // 0x800ACA3C: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800ACA40: sw          $a3, 0x20($t5)
    MEM_W(0X20, ctx->r13) = ctx->r7;
    // 0x800ACA44: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800ACA48: addiu       $v1, $t5, 0x30
    ctx->r3 = ADD32(ctx->r13, 0X30);
    // 0x800ACA4C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800ACA50: sw          $a0, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r4;
    // 0x800ACA54: sw          $v1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r3;
    // 0x800ACA58: sw          $t0, 0x28($t5)
    MEM_W(0X28, ctx->r13) = ctx->r8;
    // 0x800ACA5C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800ACA60: addiu       $v0, $t5, 0x38
    ctx->r2 = ADD32(ctx->r13, 0X38);
    // 0x800ACA64: sw          $t1, 0x30($t5)
    MEM_W(0X30, ctx->r13) = ctx->r9;
    // 0x800ACA68: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800ACA6C: addiu       $v1, $t5, 0x40
    ctx->r3 = ADD32(ctx->r13, 0X40);
    // 0x800ACA70: addiu       $a0, $t5, 0x48
    ctx->r4 = ADD32(ctx->r13, 0X48);
    // 0x800ACA74: sw          $v0, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r2;
    // 0x800ACA78: sw          $v1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r3;
    // 0x800ACA7C: sw          $t2, 0x38($t5)
    MEM_W(0X38, ctx->r13) = ctx->r10;
    // 0x800ACA80: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800ACA84: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800ACA88: addiu       $a1, $t5, 0x50
    ctx->r5 = ADD32(ctx->r13, 0X50);
    // 0x800ACA8C: sw          $t3, 0x40($t5)
    MEM_W(0X40, ctx->r13) = ctx->r11;
    // 0x800ACA90: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800ACA94: andi        $v0, $s0, 0x1
    ctx->r2 = ctx->r16 & 0X1;
    // 0x800ACA98: sw          $a0, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r4;
    // 0x800ACA9C: sw          $a1, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r5;
    // 0x800ACAA0: sw          $t4, 0x48($t5)
    MEM_W(0X48, ctx->r13) = ctx->r12;
    // 0x800ACAA4: beq         $v0, $zero, L_800ACAC0
    if (ctx->r2 == 0) {
        // 0x800ACAA8: sw          $zero, 0x4($a0)
        MEM_W(0X4, ctx->r4) = 0;
            goto L_800ACAC0;
    }
    // 0x800ACAA8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800ACAAC: lui         $a0, 0xE200
    ctx->r4 = S32(0XE200 << 16);
    // 0x800ACAB0: ori         $a0, $a0, 0x1C
    ctx->r4 = ctx->r4 | 0X1C;
    // 0x800ACAB4: lui         $v1, 0x50
    ctx->r3 = S32(0X50 << 16);
    // 0x800ACAB8: j           L_800ACAD0
    // 0x800ACABC: ori         $v1, $v1, 0x4240
    ctx->r3 = ctx->r3 | 0X4240;
        goto L_800ACAD0;
    // 0x800ACABC: ori         $v1, $v1, 0x4240
    ctx->r3 = ctx->r3 | 0X4240;
L_800ACAC0:
    // 0x800ACAC0: lui         $a0, 0xE200
    ctx->r4 = S32(0XE200 << 16);
    // 0x800ACAC4: ori         $a0, $a0, 0x1C
    ctx->r4 = ctx->r4 | 0X1C;
    // 0x800ACAC8: lui         $v1, 0xF0A
    ctx->r3 = S32(0XF0A << 16);
    // 0x800ACACC: ori         $v1, $v1, 0x4000
    ctx->r3 = ctx->r3 | 0X4000;
L_800ACAD0:
    // 0x800ACAD0: addiu       $v0, $t5, 0x58
    ctx->r2 = ADD32(ctx->r13, 0X58);
    // 0x800ACAD4: sw          $v0, 0x5F30($t7)
    MEM_W(0X5F30, ctx->r15) = ctx->r2;
    // 0x800ACAD8: sw          $a0, 0x50($t5)
    MEM_W(0X50, ctx->r13) = ctx->r4;
    // 0x800ACADC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800ACAE0: lw          $s6, 0x50($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X50);
    // 0x800ACAE4: beq         $t8, $s6, L_800ACB0C
    if (ctx->r24 == ctx->r22) {
        // 0x800ACAE8: nop
    
            goto L_800ACB0C;
    }
    // 0x800ACAE8: nop

    // 0x800ACAEC: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800ACAF0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800ACAF4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800ACAF8: subu        $v0, $s6, $t8
    ctx->r2 = SUB32(ctx->r22, ctx->r24);
    // 0x800ACAFC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800ACB00: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800ACB04: j           L_800ACB10
    // 0x800ACB08: div.s       $f8, $f2, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
        goto L_800ACB10;
    // 0x800ACB08: div.s       $f8, $f2, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
L_800ACB0C:
    // 0x800ACB0C: mtc1        $zero, $f8
    ctx->f8.u32l = 0;
L_800ACB10:
    // 0x800ACB10: lw          $s7, 0x4C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X4C);
    // 0x800ACB14: lw          $s6, 0x54($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X54);
    // 0x800ACB18: beq         $s7, $s6, L_800ACB40
    if (ctx->r23 == ctx->r22) {
        // 0x800ACB1C: nop
    
            goto L_800ACB40;
    }
    // 0x800ACB1C: nop

    // 0x800ACB20: lhu         $v0, 0x6($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X6);
    // 0x800ACB24: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800ACB28: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800ACB2C: subu        $v0, $s6, $s7
    ctx->r2 = SUB32(ctx->r22, ctx->r23);
    // 0x800ACB30: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800ACB34: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800ACB38: j           L_800ACB44
    // 0x800ACB3C: div.s       $f6, $f2, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
        goto L_800ACB44;
    // 0x800ACB3C: div.s       $f6, $f2, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
L_800ACB40:
    // 0x800ACB40: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
L_800ACB44:
    // 0x800ACB44: lui         $a0, 0x50
    ctx->r4 = S32(0X50 << 16);
    // 0x800ACB48: ori         $a0, $a0, 0x3C0
    ctx->r4 = ctx->r4 | 0X3C0;
    // 0x800ACB4C: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x800ACB50: ori         $a1, $a1, 0xC00
    ctx->r5 = ctx->r5 | 0XC00;
    // 0x800ACB54: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800ACB58: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x800ACB5C: ori         $a2, $a2, 0xA01
    ctx->r6 = ctx->r6 | 0XA01;
    // 0x800ACB60: lw          $t4, 0x5F30($t5)
    ctx->r12 = MEM_W(ctx->r13, 0X5F30);
    // 0x800ACB64: lui         $t7, 0xE700
    ctx->r15 = S32(0XE700 << 16);
    // 0x800ACB68: addu        $v0, $t4, $zero
    ctx->r2 = ADD32(ctx->r12, 0);
    // 0x800ACB6C: addiu       $t4, $t4, 0x8
    ctx->r12 = ADD32(ctx->r12, 0X8);
    // 0x800ACB70: addiu       $v1, $t4, 0x8
    ctx->r3 = ADD32(ctx->r12, 0X8);
    // 0x800ACB74: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x800ACB78: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800ACB7C: lui         $v0, 0xED00
    ctx->r2 = S32(0XED00 << 16);
    // 0x800ACB80: sw          $v0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r2;
    // 0x800ACB84: addiu       $v0, $t4, 0x10
    ctx->r2 = ADD32(ctx->r12, 0X10);
    // 0x800ACB88: sw          $t4, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r12;
    // 0x800ACB8C: sw          $v1, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r3;
    // 0x800ACB90: sw          $a0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r4;
    // 0x800ACB94: sw          $a1, 0x8($t4)
    MEM_W(0X8, ctx->r12) = ctx->r5;
    // 0x800ACB98: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800ACB9C: sw          $a2, 0x10($t4)
    MEM_W(0X10, ctx->r12) = ctx->r6;
    // 0x800ACBA0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800ACBA4: lw          $v1, 0x0($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X0);
    // 0x800ACBA8: addiu       $a0, $t4, 0x18
    ctx->r4 = ADD32(ctx->r12, 0X18);
    // 0x800ACBAC: sw          $v0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r2;
    // 0x800ACBB0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800ACBB4: bne         $v1, $v0, L_800ACC64
    if (ctx->r3 != ctx->r2) {
        // 0x800ACBB8: sw          $a0, 0x5F30($t5)
        MEM_W(0X5F30, ctx->r13) = ctx->r4;
            goto L_800ACC64;
    }
    // 0x800ACBB8: sw          $a0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r4;
    // 0x800ACBBC: lui         $v0, 0xE300
    ctx->r2 = S32(0XE300 << 16);
    // 0x800ACBC0: ori         $v0, $v0, 0x1001
    ctx->r2 = ctx->r2 | 0X1001;
    // 0x800ACBC4: lui         $t2, 0xF500
    ctx->r10 = S32(0XF500 << 16);
    // 0x800ACBC8: ori         $t2, $t2, 0x100
    ctx->r10 = ctx->r10 | 0X100;
    // 0x800ACBCC: lui         $t3, 0x73F
    ctx->r11 = S32(0X73F << 16);
    // 0x800ACBD0: ori         $t3, $t3, 0xC000
    ctx->r11 = ctx->r11 | 0XC000;
    // 0x800ACBD4: addiu       $t1, $t4, 0x20
    ctx->r9 = ADD32(ctx->r12, 0X20);
    // 0x800ACBD8: sw          $v0, 0x18($t4)
    MEM_W(0X18, ctx->r12) = ctx->r2;
    // 0x800ACBDC: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800ACBE0: addiu       $a1, $t4, 0x28
    ctx->r5 = ADD32(ctx->r12, 0X28);
    // 0x800ACBE4: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800ACBE8: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800ACBEC: addiu       $a0, $t4, 0x30
    ctx->r4 = ADD32(ctx->r12, 0X30);
    // 0x800ACBF0: addiu       $a2, $t4, 0x38
    ctx->r6 = ADD32(ctx->r12, 0X38);
    // 0x800ACBF4: addiu       $a3, $t4, 0x40
    ctx->r7 = ADD32(ctx->r12, 0X40);
    // 0x800ACBF8: addiu       $t0, $t4, 0x48
    ctx->r8 = ADD32(ctx->r12, 0X48);
    // 0x800ACBFC: sw          $v0, 0x20($t4)
    MEM_W(0X20, ctx->r12) = ctx->r2;
    // 0x800ACC00: lw          $v1, 0x1C($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X1C);
    // 0x800ACC04: addiu       $v0, $t4, 0x50
    ctx->r2 = ADD32(ctx->r12, 0X50);
    // 0x800ACC08: sw          $t1, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r9;
    // 0x800ACC0C: sw          $a1, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r5;
    // 0x800ACC10: sw          $a0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r4;
    // 0x800ACC14: sw          $a2, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r6;
    // 0x800ACC18: sw          $a3, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r7;
    // 0x800ACC1C: sw          $t0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r8;
    // 0x800ACC20: sw          $v0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r2;
    // 0x800ACC24: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x800ACC28: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800ACC2C: sw          $v0, 0x28($t4)
    MEM_W(0X28, ctx->r12) = ctx->r2;
    // 0x800ACC30: lui         $v0, 0x700
    ctx->r2 = S32(0X700 << 16);
    // 0x800ACC34: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800ACC38: sw          $t2, 0x30($t4)
    MEM_W(0X30, ctx->r12) = ctx->r10;
    // 0x800ACC3C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800ACC40: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800ACC44: sw          $v0, 0x38($t4)
    MEM_W(0X38, ctx->r12) = ctx->r2;
    // 0x800ACC48: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x800ACC4C: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800ACC50: sw          $v0, 0x40($t4)
    MEM_W(0X40, ctx->r12) = ctx->r2;
    // 0x800ACC54: sw          $t3, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r11;
    // 0x800ACC58: sw          $t7, 0x48($t4)
    MEM_W(0X48, ctx->r12) = ctx->r15;
    // 0x800ACC5C: j           L_800ACC7C
    // 0x800ACC60: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
        goto L_800ACC7C;
    // 0x800ACC60: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
L_800ACC64:
    // 0x800ACC64: lui         $v1, 0xE300
    ctx->r3 = S32(0XE300 << 16);
    // 0x800ACC68: ori         $v1, $v1, 0x1001
    ctx->r3 = ctx->r3 | 0X1001;
    // 0x800ACC6C: addiu       $v0, $t4, 0x20
    ctx->r2 = ADD32(ctx->r12, 0X20);
    // 0x800ACC70: sw          $v0, 0x5F30($t5)
    MEM_W(0X5F30, ctx->r13) = ctx->r2;
    // 0x800ACC74: sw          $v1, 0x18($t4)
    MEM_W(0X18, ctx->r12) = ctx->r3;
    // 0x800ACC78: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
L_800ACC7C:
    // 0x800ACC7C: lw          $t9, 0x4C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4C);
    // 0x800ACC80: andi        $v0, $s0, 0x2
    ctx->r2 = ctx->r16 & 0X2;
    // 0x800ACC84: beq         $v0, $zero, L_800ACCE4
    if (ctx->r2 == 0) {
        // 0x800ACC88: lui         $t0, 0xFC30
        ctx->r8 = S32(0XFC30 << 16);
            goto L_800ACCE4;
    }
    // 0x800ACC88: lui         $t0, 0xFC30
    ctx->r8 = S32(0XFC30 << 16);
    // 0x800ACC8C: ori         $t0, $t0, 0xFE61
    ctx->r8 = ctx->r8 | 0XFE61;
    // 0x800ACC90: lui         $a3, 0x55FE
    ctx->r7 = S32(0X55FE << 16);
    // 0x800ACC94: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800ACC98: ori         $a3, $a3, 0xF379
    ctx->r7 = ctx->r7 | 0XF379;
    // 0x800ACC9C: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800ACCA0: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800ACCA4: addiu       $a2, $zero, 0xFF
    ctx->r6 = ADD32(0, 0XFF);
    // 0x800ACCA8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800ACCAC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800ACCB0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800ACCB4: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x800ACCB8: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800ACCBC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800ACCC0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800ACCC4: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800ACCC8: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800ACCCC: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800ACCD0: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800ACCD4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800ACCD8: sw          $t0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r8;
    // 0x800ACCDC: j           L_800ACDE4
    // 0x800ACCE0: sw          $a3, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r7;
        goto L_800ACDE4;
    // 0x800ACCE0: sw          $a3, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r7;
L_800ACCE4:
    // 0x800ACCE4: andi        $v0, $s0, 0x8
    ctx->r2 = ctx->r16 & 0X8;
    // 0x800ACCE8: beq         $v0, $zero, L_800ACDB8
    if (ctx->r2 == 0) {
        // 0x800ACCEC: andi        $v0, $s0, 0x1
        ctx->r2 = ctx->r16 & 0X1;
            goto L_800ACDB8;
    }
    // 0x800ACCEC: andi        $v0, $s0, 0x1
    ctx->r2 = ctx->r16 & 0X1;
    // 0x800ACCF0: beq         $v0, $zero, L_800ACD54
    if (ctx->r2 == 0) {
        // 0x800ACCF4: lui         $a3, 0xFC11
        ctx->r7 = S32(0XFC11 << 16);
            goto L_800ACD54;
    }
    // 0x800ACCF4: lui         $a3, 0xFC11
    ctx->r7 = S32(0XFC11 << 16);
    // 0x800ACCF8: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800ACCFC: ori         $a3, $a3, 0xFE23
    ctx->r7 = ctx->r7 | 0XFE23;
    // 0x800ACD00: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800ACD04: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800ACD08: sll         $v1, $s1, 24
    ctx->r3 = S32(ctx->r17 << 24);
    // 0x800ACD0C: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800ACD10: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800ACD14: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800ACD18: andi        $v0, $s2, 0xFF
    ctx->r2 = ctx->r18 & 0XFF;
    // 0x800ACD1C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800ACD20: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ACD24: andi        $v0, $s3, 0xFF
    ctx->r2 = ctx->r19 & 0XFF;
    // 0x800ACD28: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800ACD2C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ACD30: ori         $v1, $v1, 0xC0
    ctx->r3 = ctx->r3 | 0XC0;
    // 0x800ACD34: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800ACD38: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800ACD3C: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800ACD40: addiu       $v0, $zero, -0x805
    ctx->r2 = ADD32(0, -0X805);
    // 0x800ACD44: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800ACD48: sw          $a3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r7;
    // 0x800ACD4C: j           L_800ACDE4
    // 0x800ACD50: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
        goto L_800ACDE4;
    // 0x800ACD50: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800ACD54:
    // 0x800ACD54: lui         $t0, 0xFC11
    ctx->r8 = S32(0XFC11 << 16);
    // 0x800ACD58: ori         $t0, $t0, 0x9623
    ctx->r8 = ctx->r8 | 0X9623;
    // 0x800ACD5C: lui         $a3, 0xFF2F
    ctx->r7 = S32(0XFF2F << 16);
    // 0x800ACD60: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800ACD64: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
    // 0x800ACD68: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800ACD6C: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800ACD70: sll         $v1, $s1, 24
    ctx->r3 = S32(ctx->r17 << 24);
    // 0x800ACD74: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800ACD78: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800ACD7C: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800ACD80: andi        $v0, $s2, 0xFF
    ctx->r2 = ctx->r18 & 0XFF;
    // 0x800ACD84: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x800ACD88: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ACD8C: andi        $v0, $s3, 0xFF
    ctx->r2 = ctx->r19 & 0XFF;
    // 0x800ACD90: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800ACD94: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ACD98: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800ACD9C: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800ACDA0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800ACDA4: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800ACDA8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800ACDAC: sw          $t0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r8;
    // 0x800ACDB0: j           L_800ACDE4
    // 0x800ACDB4: sw          $a3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r7;
        goto L_800ACDE4;
    // 0x800ACDB4: sw          $a3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r7;
L_800ACDB8:
    // 0x800ACDB8: lui         $a2, 0xFCFF
    ctx->r6 = S32(0XFCFF << 16);
    // 0x800ACDBC: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x800ACDC0: lui         $a1, 0xFFFC
    ctx->r5 = S32(0XFFFC << 16);
    // 0x800ACDC4: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800ACDC8: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800ACDCC: ori         $a1, $a1, 0xF279
    ctx->r5 = ctx->r5 | 0XF279;
    // 0x800ACDD0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800ACDD4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800ACDD8: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800ACDDC: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x800ACDE0: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
L_800ACDE4:
    // 0x800ACDE4: lhu         $v1, 0x4($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X4);
    // 0x800ACDE8: addiu       $v0, $zero, 0xA0
    ctx->r2 = ADD32(0, 0XA0);
    // 0x800ACDEC: beq         $v1, $v0, L_800ACDFC
    if (ctx->r3 == ctx->r2) {
        // 0x800ACDF0: addiu       $v0, $zero, 0x140
        ctx->r2 = ADD32(0, 0X140);
            goto L_800ACDFC;
    }
    // 0x800ACDF0: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x800ACDF4: bnel        $v1, $v0, L_800ACE04
    if (ctx->r3 != ctx->r2) {
        // 0x800ACDF8: sw          $zero, 0x0($sp)
        MEM_W(0X0, ctx->r29) = 0;
            goto L_800ACE04;
    }
    goto skip_0;
    // 0x800ACDF8: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
    skip_0:
L_800ACDFC:
    // 0x800ACDFC: addiu       $s7, $zero, 0x1
    ctx->r23 = ADD32(0, 0X1);
    // 0x800ACE00: sw          $s7, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r23;
L_800ACE04:
    // 0x800ACE04: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x800ACE08: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800ACE0C: lui         $t7, 0x708
    ctx->r15 = S32(0X708 << 16);
    // 0x800ACE10: ori         $t7, $t7, 0x200
    ctx->r15 = ctx->r15 | 0X200;
    // 0x800ACE14: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x800ACE18: lui         $s4, 0xF300
    ctx->r20 = S32(0XF300 << 16);
    // 0x800ACE1C: lui         $s3, 0x700
    ctx->r19 = S32(0X700 << 16);
    // 0x800ACE20: lui         $t5, 0x8
    ctx->r13 = S32(0X8 << 16);
    // 0x800ACE24: ori         $t5, $t5, 0x200
    ctx->r13 = ctx->r13 | 0X200;
    // 0x800ACE28: lui         $s2, 0xF200
    ctx->r18 = S32(0XF200 << 16);
    // 0x800ACE2C: lw          $s6, 0x50($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X50);
    // 0x800ACE30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ACE34: ldc1        $f4, -0x5A00($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X5A00);
    // 0x800ACE38: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800ACE3C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800ACE40: sll         $v0, $s6, 2
    ctx->r2 = S32(ctx->r22 << 2);
    // 0x800ACE44: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800ACE48: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800ACE4C: sw          $v0, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r2;
    // 0x800ACE50: sll         $v0, $t8, 2
    ctx->r2 = S32(ctx->r24 << 2);
    // 0x800ACE54: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800ACE58: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800ACE5C: sw          $v0, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r2;
L_800ACE60:
    // 0x800ACE60: lhu         $v1, 0x8($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X8);
    // 0x800ACE64: lw          $s7, 0x10($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X10);
    // 0x800ACE68: sltu        $v0, $s7, $v1
    ctx->r2 = ctx->r23 < ctx->r3 ? 1 : 0;
    // 0x800ACE6C: beq         $v0, $zero, L_800ADAA0
    if (ctx->r2 == 0) {
        // 0x800ACE70: addiu       $v0, $v1, -0x1
        ctx->r2 = ADD32(ctx->r3, -0X1);
            goto L_800ADAA0;
    }
    // 0x800ACE70: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x800ACE74: sltu        $v0, $s7, $v0
    ctx->r2 = ctx->r23 < ctx->r2 ? 1 : 0;
    // 0x800ACE78: beq         $v0, $zero, L_800ACE8C
    if (ctx->r2 == 0) {
        // 0x800ACE7C: nop
    
            goto L_800ACE8C;
    }
    // 0x800ACE7C: nop

    // 0x800ACE80: lhu         $t3, 0xA($t6)
    ctx->r11 = MEM_HU(ctx->r14, 0XA);
    // 0x800ACE84: j           L_800ACE90
    // 0x800ACE88: nop

        goto L_800ACE90;
    // 0x800ACE88: nop

L_800ACE8C:
    // 0x800ACE8C: lhu         $t3, 0xC($t6)
    ctx->r11 = MEM_HU(ctx->r14, 0XC);
L_800ACE90:
    // 0x800ACE90: lw          $s6, 0x0($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X0);
    // 0x800ACE94: bne         $s6, $zero, L_800AD438
    if (ctx->r22 != 0) {
        // 0x800ACE98: addu        $t4, $zero, $zero
        ctx->r12 = ADD32(0, 0);
            goto L_800AD438;
    }
    // 0x800ACE98: addu        $t4, $zero, $zero
    ctx->r12 = ADD32(0, 0);
    // 0x800ACE9C: lw          $s7, 0x54($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X54);
    // 0x800ACEA0: lw          $s6, 0x4C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X4C);
    // 0x800ACEA4: subu        $v0, $s7, $s6
    ctx->r2 = SUB32(ctx->r23, ctx->r22);
    // 0x800ACEA8: mult        $v0, $t3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800ACEAC: mflo        $v0
    ctx->r2 = lo;
    // 0x800ACEB0: lhu         $v1, 0x6($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X6);
    // 0x800ACEB4: nop

    // 0x800ACEB8: divu        $zero, $v0, $v1
    lo = S32(U32(ctx->r2) / U32(ctx->r3)); hi = S32(U32(ctx->r2) % U32(ctx->r3));
    // 0x800ACEBC: bne         $v1, $zero, L_800ACEC8
    if (ctx->r3 != 0) {
        // 0x800ACEC0: nop
    
            goto L_800ACEC8;
    }
    // 0x800ACEC0: nop

    // 0x800ACEC4: break       7
    do_break(2148191940);
L_800ACEC8:
    // 0x800ACEC8: mflo        $v1
    ctx->r3 = lo;
    // 0x800ACECC: lw          $a3, 0x5F30($t0)
    ctx->r7 = MEM_W(ctx->r8, 0X5F30);
    // 0x800ACED0: addu        $t8, $t9, $zero
    ctx->r24 = ADD32(ctx->r25, 0);
    // 0x800ACED4: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800ACED8: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x800ACEDC: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800ACEE0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800ACEE4: addu        $t9, $t8, $v1
    ctx->r25 = ADD32(ctx->r24, ctx->r3);
    // 0x800ACEE8: lw          $v1, 0x0($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X0);
    // 0x800ACEEC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800ACEF0: beq         $v1, $v0, L_800AD008
    if (ctx->r3 == ctx->r2) {
        // 0x800ACEF4: sw          $a3, 0x5F30($t0)
        MEM_W(0X5F30, ctx->r8) = ctx->r7;
            goto L_800AD008;
    }
    // 0x800ACEF4: sw          $a3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r7;
    // 0x800ACEF8: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800ACEFC: beq         $v0, $zero, L_800ACF14
    if (ctx->r2 == 0) {
        // 0x800ACF00: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800ACF14;
    }
    // 0x800ACF00: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800ACF04: beq         $v1, $v0, L_800ACF30
    if (ctx->r3 == ctx->r2) {
        // 0x800ACF08: addiu       $a2, $a3, 0x8
        ctx->r6 = ADD32(ctx->r7, 0X8);
            goto L_800ACF30;
    }
    // 0x800ACF08: addiu       $a2, $a3, 0x8
    ctx->r6 = ADD32(ctx->r7, 0X8);
    // 0x800ACF0C: j           L_800AD3A4
    // 0x800ACF10: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
        goto L_800AD3A4;
    // 0x800ACF10: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800ACF14:
    // 0x800ACF14: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800ACF18: beq         $v1, $v0, L_800AD140
    if (ctx->r3 == ctx->r2) {
        // 0x800ACF1C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800AD140;
    }
    // 0x800ACF1C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800ACF20: beq         $v1, $v0, L_800AD258
    if (ctx->r3 == ctx->r2) {
        // 0x800ACF24: addiu       $a2, $a3, 0x8
        ctx->r6 = ADD32(ctx->r7, 0X8);
            goto L_800AD258;
    }
    // 0x800ACF24: addiu       $a2, $a3, 0x8
    ctx->r6 = ADD32(ctx->r7, 0X8);
    // 0x800ACF28: j           L_800AD3A4
    // 0x800ACF2C: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
        goto L_800AD3A4;
    // 0x800ACF2C: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800ACF30:
    // 0x800ACF30: lui         $v0, 0xFD50
    ctx->r2 = S32(0XFD50 << 16);
    // 0x800ACF34: addiu       $a0, $a3, 0x10
    ctx->r4 = ADD32(ctx->r7, 0X10);
    // 0x800ACF38: addiu       $a1, $a3, 0x18
    ctx->r5 = ADD32(ctx->r7, 0X18);
    // 0x800ACF3C: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800ACF40: lw          $v1, 0x18($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X18);
    // 0x800ACF44: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x800ACF48: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800ACF4C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800ACF50: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800ACF54: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800ACF58: addu        $v1, $s1, $v1
    ctx->r3 = ADD32(ctx->r17, ctx->r3);
    // 0x800ACF5C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800ACF60: lui         $v0, 0xF550
    ctx->r2 = S32(0XF550 << 16);
    // 0x800ACF64: sw          $v0, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r2;
    // 0x800ACF68: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800ACF6C: sw          $t7, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r15;
    // 0x800ACF70: sw          $s5, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r21;
    // 0x800ACF74: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800ACF78: sw          $s4, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r20;
    // 0x800ACF7C: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800ACF80: srl         $a0, $v0, 3
    ctx->r4 = S32(U32(ctx->r2) >> 3);
    // 0x800ACF84: beq         $a0, $zero, L_800ACF90
    if (ctx->r4 == 0) {
        // 0x800ACF88: addiu       $t1, $zero, 0x800
        ctx->r9 = ADD32(0, 0X800);
            goto L_800ACF90;
    }
    // 0x800ACF88: addiu       $t1, $zero, 0x800
    ctx->r9 = ADD32(0, 0X800);
    // 0x800ACF8C: addiu       $t1, $a0, 0x7FF
    ctx->r9 = ADD32(ctx->r4, 0X7FF);
L_800ACF90:
    // 0x800ACF90: mult        $v0, $t3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800ACF94: mflo        $s6
    ctx->r22 = lo;
    // 0x800ACF98: addiu       $v0, $s6, 0x1
    ctx->r2 = ADD32(ctx->r22, 0X1);
    // 0x800ACF9C: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800ACFA0: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x800ACFA4: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800ACFA8: beql        $v0, $zero, L_800ACFB0
    if (ctx->r2 == 0) {
        // 0x800ACFAC: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800ACFB0;
    }
    goto skip_1;
    // 0x800ACFAC: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_1:
L_800ACFB0:
    // 0x800ACFB0: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800ACFB4: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800ACFB8: beq         $a0, $zero, L_800ACFF4
    if (ctx->r4 == 0) {
        // 0x800ACFBC: or          $a2, $v0, $s3
        ctx->r6 = ctx->r2 | ctx->r19;
            goto L_800ACFF4;
    }
    // 0x800ACFBC: or          $a2, $v0, $s3
    ctx->r6 = ctx->r2 | ctx->r19;
    // 0x800ACFC0: div         $zero, $t1, $a0
    lo = S32(S64(S32(ctx->r9)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r9)) % S64(S32(ctx->r4)));
    // 0x800ACFC4: bne         $a0, $zero, L_800ACFD0
    if (ctx->r4 != 0) {
        // 0x800ACFC8: nop
    
            goto L_800ACFD0;
    }
    // 0x800ACFC8: nop

    // 0x800ACFCC: break       7
    do_break(2148192204);
L_800ACFD0:
    // 0x800ACFD0: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800ACFD4: bne         $a0, $at, L_800ACFE8
    if (ctx->r4 != ctx->r1) {
        // 0x800ACFD8: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800ACFE8;
    }
    // 0x800ACFD8: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800ACFDC: bne         $t1, $at, L_800ACFE8
    if (ctx->r9 != ctx->r1) {
        // 0x800ACFE0: nop
    
            goto L_800ACFE8;
    }
    // 0x800ACFE0: nop

    // 0x800ACFE4: break       6
    do_break(2148192228);
L_800ACFE8:
    // 0x800ACFE8: mflo        $v0
    ctx->r2 = lo;
    // 0x800ACFEC: j           L_800ACFF8
    // 0x800ACFF0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800ACFF8;
    // 0x800ACFF0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800ACFF4:
    // 0x800ACFF4: andi        $v0, $t1, 0xFFF
    ctx->r2 = ctx->r9 & 0XFFF;
L_800ACFF8:
    // 0x800ACFF8: or          $v0, $a2, $v0
    ctx->r2 = ctx->r6 | ctx->r2;
    // 0x800ACFFC: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD000: j           L_800AD32C
    // 0x800AD004: lui         $v1, 0xF548
    ctx->r3 = S32(0XF548 << 16);
        goto L_800AD32C;
    // 0x800AD004: lui         $v1, 0xF548
    ctx->r3 = S32(0XF548 << 16);
L_800AD008:
    // 0x800AD008: addiu       $a1, $a3, 0x8
    ctx->r5 = ADD32(ctx->r7, 0X8);
    // 0x800AD00C: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800AD010: addiu       $v1, $a3, 0x10
    ctx->r3 = ADD32(ctx->r7, 0X10);
    // 0x800AD014: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800AD018: lw          $v0, 0x18($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X18);
    // 0x800AD01C: addiu       $a0, $a3, 0x18
    ctx->r4 = ADD32(ctx->r7, 0X18);
    // 0x800AD020: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD024: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD028: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD02C: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800AD030: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800AD034: lui         $s6, 0xF510
    ctx->r22 = S32(0XF510 << 16);
    // 0x800AD038: sw          $s6, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r22;
    // 0x800AD03C: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800AD040: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x800AD044: sw          $t7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r15;
    // 0x800AD048: sw          $s5, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r21;
    // 0x800AD04C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AD050: sw          $s4, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r20;
    // 0x800AD054: lhu         $a1, 0x4($t6)
    ctx->r5 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD058: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800AD05C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD060: bgez        $a1, L_800AD06C
    if (SIGNED(ctx->r5) >= 0) {
        // 0x800AD064: addu        $v0, $a1, $zero
        ctx->r2 = ADD32(ctx->r5, 0);
            goto L_800AD06C;
    }
    // 0x800AD064: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x800AD068: addiu       $v0, $a1, 0x3
    ctx->r2 = ADD32(ctx->r5, 0X3);
L_800AD06C:
    // 0x800AD06C: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x800AD070: blez        $v0, L_800AD07C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AD074: addiu       $v1, $zero, 0x800
        ctx->r3 = ADD32(0, 0X800);
            goto L_800AD07C;
    }
    // 0x800AD074: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x800AD078: addiu       $v1, $v0, 0x7FF
    ctx->r3 = ADD32(ctx->r2, 0X7FF);
L_800AD07C:
    // 0x800AD07C: lhu         $a1, 0x4($t6)
    ctx->r5 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD080: mult        $a1, $t3
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD084: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD088: addiu       $a0, $s6, -0x1
    ctx->r4 = ADD32(ctx->r22, -0X1);
    // 0x800AD08C: sltiu       $v0, $a0, 0x800
    ctx->r2 = ctx->r4 < 0X800 ? 1 : 0;
    // 0x800AD090: beql        $v0, $zero, L_800AD098
    if (ctx->r2 == 0) {
        // 0x800AD094: addiu       $a0, $zero, 0x7FF
        ctx->r4 = ADD32(0, 0X7FF);
            goto L_800AD098;
    }
    goto skip_2;
    // 0x800AD094: addiu       $a0, $zero, 0x7FF
    ctx->r4 = ADD32(0, 0X7FF);
    skip_2:
L_800AD098:
    // 0x800AD098: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800AD09C: andi        $v0, $a0, 0xFFF
    ctx->r2 = ctx->r4 & 0XFFF;
    // 0x800AD0A0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD0A4: bgez        $a1, L_800AD0B0
    if (SIGNED(ctx->r5) >= 0) {
        // 0x800AD0A8: or          $a0, $v0, $s3
        ctx->r4 = ctx->r2 | ctx->r19;
            goto L_800AD0B0;
    }
    // 0x800AD0A8: or          $a0, $v0, $s3
    ctx->r4 = ctx->r2 | ctx->r19;
    // 0x800AD0AC: addiu       $a2, $a1, 0x3
    ctx->r6 = ADD32(ctx->r5, 0X3);
L_800AD0B0:
    // 0x800AD0B0: sra         $v0, $a2, 2
    ctx->r2 = S32(SIGNED(ctx->r6) >> 2);
    // 0x800AD0B4: blezl       $v0, L_800AD0EC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AD0B8: andi        $v0, $v1, 0xFFF
        ctx->r2 = ctx->r3 & 0XFFF;
            goto L_800AD0EC;
    }
    goto skip_3;
    // 0x800AD0B8: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    skip_3:
    // 0x800AD0BC: div         $zero, $v1, $v0
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r2)));
    // 0x800AD0C0: bne         $v0, $zero, L_800AD0CC
    if (ctx->r2 != 0) {
        // 0x800AD0C4: nop
    
            goto L_800AD0CC;
    }
    // 0x800AD0C4: nop

    // 0x800AD0C8: break       7
    do_break(2148192456);
L_800AD0CC:
    // 0x800AD0CC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD0D0: bne         $v0, $at, L_800AD0E4
    if (ctx->r2 != ctx->r1) {
        // 0x800AD0D4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD0E4;
    }
    // 0x800AD0D4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD0D8: bne         $v1, $at, L_800AD0E4
    if (ctx->r3 != ctx->r1) {
        // 0x800AD0DC: nop
    
            goto L_800AD0E4;
    }
    // 0x800AD0DC: nop

    // 0x800AD0E0: break       6
    do_break(2148192480);
L_800AD0E4:
    // 0x800AD0E4: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD0E8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD0EC:
    // 0x800AD0EC: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x800AD0F0: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD0F4: lui         $s6, 0xF510
    ctx->r22 = S32(0XF510 << 16);
    // 0x800AD0F8: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800AD0FC: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD100: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD104: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD108: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD10C: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD110: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD114: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD118: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD11C: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD120: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD124: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AD128: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD12C: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD130: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD134: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD138: j           L_800AD36C
    // 0x800AD13C: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
        goto L_800AD36C;
    // 0x800AD13C: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
L_800AD140:
    // 0x800AD140: addiu       $a2, $a3, 0x8
    ctx->r6 = ADD32(ctx->r7, 0X8);
    // 0x800AD144: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x800AD148: addiu       $a0, $a3, 0x10
    ctx->r4 = ADD32(ctx->r7, 0X10);
    // 0x800AD14C: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800AD150: lw          $v0, 0x18($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X18);
    // 0x800AD154: addiu       $a1, $a3, 0x18
    ctx->r5 = ADD32(ctx->r7, 0X18);
    // 0x800AD158: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800AD15C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD160: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD164: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800AD168: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800AD16C: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x800AD170: lui         $s7, 0xF518
    ctx->r23 = S32(0XF518 << 16);
    // 0x800AD174: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD178: sw          $s7, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r23;
    // 0x800AD17C: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800AD180: sw          $t7, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r15;
    // 0x800AD184: sw          $s5, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r21;
    // 0x800AD188: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AD18C: sw          $s4, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r20;
    // 0x800AD190: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD194: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x800AD198: blez        $a0, L_800AD1A4
    if (SIGNED(ctx->r4) <= 0) {
        // 0x800AD19C: addiu       $t1, $zero, 0x800
        ctx->r9 = ADD32(0, 0X800);
            goto L_800AD1A4;
    }
    // 0x800AD19C: addiu       $t1, $zero, 0x800
    ctx->r9 = ADD32(0, 0X800);
    // 0x800AD1A0: addiu       $t1, $a0, 0x7FF
    ctx->r9 = ADD32(ctx->r4, 0X7FF);
L_800AD1A4:
    // 0x800AD1A4: mult        $v0, $t3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD1A8: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD1AC: addiu       $v1, $s6, -0x1
    ctx->r3 = ADD32(ctx->r22, -0X1);
    // 0x800AD1B0: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800AD1B4: beql        $v0, $zero, L_800AD1BC
    if (ctx->r2 == 0) {
        // 0x800AD1B8: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800AD1BC;
    }
    goto skip_4;
    // 0x800AD1B8: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_4:
L_800AD1BC:
    // 0x800AD1BC: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800AD1C0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD1C4: blez        $a0, L_800AD200
    if (SIGNED(ctx->r4) <= 0) {
        // 0x800AD1C8: or          $a2, $v0, $s3
        ctx->r6 = ctx->r2 | ctx->r19;
            goto L_800AD200;
    }
    // 0x800AD1C8: or          $a2, $v0, $s3
    ctx->r6 = ctx->r2 | ctx->r19;
    // 0x800AD1CC: div         $zero, $t1, $a0
    lo = S32(S64(S32(ctx->r9)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r9)) % S64(S32(ctx->r4)));
    // 0x800AD1D0: bne         $a0, $zero, L_800AD1DC
    if (ctx->r4 != 0) {
        // 0x800AD1D4: nop
    
            goto L_800AD1DC;
    }
    // 0x800AD1D4: nop

    // 0x800AD1D8: break       7
    do_break(2148192728);
L_800AD1DC:
    // 0x800AD1DC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD1E0: bne         $a0, $at, L_800AD1F4
    if (ctx->r4 != ctx->r1) {
        // 0x800AD1E4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD1F4;
    }
    // 0x800AD1E4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD1E8: bne         $t1, $at, L_800AD1F4
    if (ctx->r9 != ctx->r1) {
        // 0x800AD1EC: nop
    
            goto L_800AD1F4;
    }
    // 0x800AD1EC: nop

    // 0x800AD1F0: break       6
    do_break(2148192752);
L_800AD1F4:
    // 0x800AD1F4: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD1F8: j           L_800AD204
    // 0x800AD1FC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AD204;
    // 0x800AD1FC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD200:
    // 0x800AD200: andi        $v0, $t1, 0xFFF
    ctx->r2 = ctx->r9 & 0XFFF;
L_800AD204:
    // 0x800AD204: or          $v0, $a2, $v0
    ctx->r2 = ctx->r6 | ctx->r2;
    // 0x800AD208: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD20C: lui         $s6, 0xF518
    ctx->r22 = S32(0XF518 << 16);
    // 0x800AD210: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800AD214: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD218: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD21C: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD220: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD224: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD228: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD22C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD230: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD234: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD238: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD23C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AD240: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD244: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD248: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD24C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD250: j           L_800AD36C
    // 0x800AD254: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
        goto L_800AD36C;
    // 0x800AD254: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
L_800AD258:
    // 0x800AD258: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800AD25C: addiu       $a0, $a3, 0x10
    ctx->r4 = ADD32(ctx->r7, 0X10);
    // 0x800AD260: addiu       $a1, $a3, 0x18
    ctx->r5 = ADD32(ctx->r7, 0X18);
    // 0x800AD264: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800AD268: lw          $v1, 0x18($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X18);
    // 0x800AD26C: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x800AD270: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800AD274: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD278: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD27C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD280: addu        $v1, $s1, $v1
    ctx->r3 = ADD32(ctx->r17, ctx->r3);
    // 0x800AD284: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AD288: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x800AD28C: sw          $v0, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r2;
    // 0x800AD290: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800AD294: sw          $t7, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r15;
    // 0x800AD298: sw          $s5, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r21;
    // 0x800AD29C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AD2A0: sw          $s4, 0x18($a3)
    MEM_W(0X18, ctx->r7) = ctx->r20;
    // 0x800AD2A4: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD2A8: srl         $a0, $v0, 3
    ctx->r4 = S32(U32(ctx->r2) >> 3);
    // 0x800AD2AC: beq         $a0, $zero, L_800AD2B8
    if (ctx->r4 == 0) {
        // 0x800AD2B0: addiu       $t1, $zero, 0x800
        ctx->r9 = ADD32(0, 0X800);
            goto L_800AD2B8;
    }
    // 0x800AD2B0: addiu       $t1, $zero, 0x800
    ctx->r9 = ADD32(0, 0X800);
    // 0x800AD2B4: addiu       $t1, $a0, 0x7FF
    ctx->r9 = ADD32(ctx->r4, 0X7FF);
L_800AD2B8:
    // 0x800AD2B8: mult        $v0, $t3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r11)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD2BC: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD2C0: addiu       $v0, $s6, 0x1
    ctx->r2 = ADD32(ctx->r22, 0X1);
    // 0x800AD2C4: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800AD2C8: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x800AD2CC: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800AD2D0: beql        $v0, $zero, L_800AD2D8
    if (ctx->r2 == 0) {
        // 0x800AD2D4: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800AD2D8;
    }
    goto skip_5;
    // 0x800AD2D4: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_5:
L_800AD2D8:
    // 0x800AD2D8: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800AD2DC: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD2E0: beq         $a0, $zero, L_800AD31C
    if (ctx->r4 == 0) {
        // 0x800AD2E4: or          $a2, $v0, $s3
        ctx->r6 = ctx->r2 | ctx->r19;
            goto L_800AD31C;
    }
    // 0x800AD2E4: or          $a2, $v0, $s3
    ctx->r6 = ctx->r2 | ctx->r19;
    // 0x800AD2E8: div         $zero, $t1, $a0
    lo = S32(S64(S32(ctx->r9)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r9)) % S64(S32(ctx->r4)));
    // 0x800AD2EC: bne         $a0, $zero, L_800AD2F8
    if (ctx->r4 != 0) {
        // 0x800AD2F0: nop
    
            goto L_800AD2F8;
    }
    // 0x800AD2F0: nop

    // 0x800AD2F4: break       7
    do_break(2148193012);
L_800AD2F8:
    // 0x800AD2F8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD2FC: bne         $a0, $at, L_800AD310
    if (ctx->r4 != ctx->r1) {
        // 0x800AD300: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD310;
    }
    // 0x800AD300: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD304: bne         $t1, $at, L_800AD310
    if (ctx->r9 != ctx->r1) {
        // 0x800AD308: nop
    
            goto L_800AD310;
    }
    // 0x800AD308: nop

    // 0x800AD30C: break       6
    do_break(2148193036);
L_800AD310:
    // 0x800AD310: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD314: j           L_800AD320
    // 0x800AD318: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AD320;
    // 0x800AD318: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD31C:
    // 0x800AD31C: andi        $v0, $t1, 0xFFF
    ctx->r2 = ctx->r9 & 0XFFF;
L_800AD320:
    // 0x800AD320: or          $v0, $a2, $v0
    ctx->r2 = ctx->r6 | ctx->r2;
    // 0x800AD324: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD328: lui         $v1, 0xF588
    ctx->r3 = S32(0XF588 << 16);
L_800AD32C:
    // 0x800AD32C: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800AD330: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD334: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD338: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD33C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD340: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD344: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD348: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD34C: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD350: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD354: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD358: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD35C: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD360: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD364: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD368: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
L_800AD36C:
    // 0x800AD36C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AD370: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800AD374: addiu       $v0, $t3, -0x1
    ctx->r2 = ADD32(ctx->r11, -0X1);
    // 0x800AD378: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AD37C: lhu         $v1, 0x4($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD380: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD384: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD388: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800AD38C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AD390: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AD394: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800AD398: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AD39C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800AD3A0: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800AD3A4:
    // 0x800AD3A4: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800AD3A8: sll         $v0, $t9, 2
    ctx->r2 = S32(ctx->r25 << 2);
    // 0x800AD3AC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD3B0: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800AD3B4: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800AD3B8: cvt.d.s     $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f0.d = CVT_D_S(ctx->f6.fl);
    // 0x800AD3BC: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800AD3C0: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD3C4: lw          $s6, 0x4($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X4);
    // 0x800AD3C8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800AD3CC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD3D0: or          $v0, $s6, $v0
    ctx->r2 = ctx->r22 | ctx->r2;
    // 0x800AD3D4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AD3D8: sll         $v0, $t8, 2
    ctx->r2 = S32(ctx->r24 << 2);
    // 0x800AD3DC: lw          $s7, 0x8($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X8);
    // 0x800AD3E0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD3E4: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD3E8: or          $v0, $s7, $v0
    ctx->r2 = ctx->r23 | ctx->r2;
    // 0x800AD3EC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800AD3F0: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD3F4: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800AD3F8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AD3FC: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x800AD400: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD404: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD408: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800AD40C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AD410: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x800AD414: trunc.w.d   $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    ctx->f10.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x800AD418: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x800AD41C: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800AD420: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800AD424: mfc1        $v0, $f10
    ctx->r2 = (int32_t)ctx->f10.u32l;
    // 0x800AD428: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800AD42C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AD430: j           L_800ADA8C
    // 0x800AD434: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
        goto L_800ADA8C;
    // 0x800AD434: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
L_800AD438:
    // 0x800AD438: srl         $s7, $t3, 1
    ctx->r23 = S32(U32(ctx->r11) >> 1);
    // 0x800AD43C: sw          $s7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r23;
    // 0x800AD440: lw          $v0, 0x18($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X18);
    // 0x800AD444: addiu       $fp, $s7, -0x1
    ctx->r30 = ADD32(ctx->r23, -0X1);
    // 0x800AD448: addu        $v0, $s1, $v0
    ctx->r2 = ADD32(ctx->r17, ctx->r2);
    // 0x800AD44C: lw          $t2, 0x0($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X0);
L_800AD450:
    // 0x800AD450: lw          $s6, 0x14($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X14);
    // 0x800AD454: sltu        $v0, $t4, $s6
    ctx->r2 = ctx->r12 < ctx->r22 ? 1 : 0;
    // 0x800AD458: beq         $v0, $zero, L_800ADA8C
    if (ctx->r2 == 0) {
        // 0x800AD45C: andi        $v0, $t3, 0x1
        ctx->r2 = ctx->r11 & 0X1;
            goto L_800ADA8C;
    }
    // 0x800AD45C: andi        $v0, $t3, 0x1
    ctx->r2 = ctx->r11 & 0X1;
    // 0x800AD460: beq         $v0, $zero, L_800AD470
    if (ctx->r2 == 0) {
        // 0x800AD464: addiu       $a3, $zero, 0x2
        ctx->r7 = ADD32(0, 0X2);
            goto L_800AD470;
    }
    // 0x800AD464: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    // 0x800AD468: beql        $t4, $fp, L_800AD470
    if (ctx->r12 == ctx->r30) {
        // 0x800AD46C: addiu       $a3, $zero, 0x1
        ctx->r7 = ADD32(0, 0X1);
            goto L_800AD470;
    }
    goto skip_6;
    // 0x800AD46C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    skip_6:
L_800AD470:
    // 0x800AD470: lw          $s7, 0x54($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X54);
    // 0x800AD474: lw          $s6, 0x4C($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X4C);
    // 0x800AD478: subu        $v0, $s7, $s6
    ctx->r2 = SUB32(ctx->r23, ctx->r22);
    // 0x800AD47C: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD480: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD484: lhu         $v1, 0x6($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X6);
    // 0x800AD488: nop

    // 0x800AD48C: divu        $zero, $v0, $v1
    lo = S32(U32(ctx->r2) / U32(ctx->r3)); hi = S32(U32(ctx->r2) % U32(ctx->r3));
    // 0x800AD490: bne         $v1, $zero, L_800AD49C
    if (ctx->r3 != 0) {
        // 0x800AD494: nop
    
            goto L_800AD49C;
    }
    // 0x800AD494: nop

    // 0x800AD498: break       7
    do_break(2148193432);
L_800AD49C:
    // 0x800AD49C: mflo        $v1
    ctx->r3 = lo;
    // 0x800AD4A0: lw          $a1, 0x5F30($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD4A4: addu        $t8, $t9, $zero
    ctx->r24 = ADD32(ctx->r25, 0);
    // 0x800AD4A8: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x800AD4AC: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800AD4B0: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD4B4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD4B8: addu        $t9, $t8, $v1
    ctx->r25 = ADD32(ctx->r24, ctx->r3);
    // 0x800AD4BC: lw          $v1, 0x0($t6)
    ctx->r3 = MEM_W(ctx->r14, 0X0);
    // 0x800AD4C0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800AD4C4: beq         $v1, $v0, L_800AD5D4
    if (ctx->r3 == ctx->r2) {
        // 0x800AD4C8: sw          $a1, 0x5F30($t0)
        MEM_W(0X5F30, ctx->r8) = ctx->r5;
            goto L_800AD5D4;
    }
    // 0x800AD4C8: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD4CC: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x800AD4D0: beq         $v0, $zero, L_800AD4E8
    if (ctx->r2 == 0) {
        // 0x800AD4D4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AD4E8;
    }
    // 0x800AD4D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AD4D8: beq         $v1, $v0, L_800AD504
    if (ctx->r3 == ctx->r2) {
        // 0x800AD4DC: addiu       $a0, $a1, 0x8
        ctx->r4 = ADD32(ctx->r5, 0X8);
            goto L_800AD504;
    }
    // 0x800AD4DC: addiu       $a0, $a1, 0x8
    ctx->r4 = ADD32(ctx->r5, 0X8);
    // 0x800AD4E0: j           L_800AD9F4
    // 0x800AD4E4: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
        goto L_800AD9F4;
    // 0x800AD4E4: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800AD4E8:
    // 0x800AD4E8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800AD4EC: beq         $v1, $v0, L_800AD748
    if (ctx->r3 == ctx->r2) {
        // 0x800AD4F0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800AD748;
    }
    // 0x800AD4F0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AD4F4: beq         $v1, $v0, L_800AD8A0
    if (ctx->r3 == ctx->r2) {
        // 0x800AD4F8: addiu       $a0, $a1, 0x8
        ctx->r4 = ADD32(ctx->r5, 0X8);
            goto L_800AD8A0;
    }
    // 0x800AD4F8: addiu       $a0, $a1, 0x8
    ctx->r4 = ADD32(ctx->r5, 0X8);
    // 0x800AD4FC: j           L_800AD9F4
    // 0x800AD500: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
        goto L_800AD9F4;
    // 0x800AD500: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800AD504:
    // 0x800AD504: lui         $v0, 0xFD50
    ctx->r2 = S32(0XFD50 << 16);
    // 0x800AD508: addiu       $v1, $a1, 0x10
    ctx->r3 = ADD32(ctx->r5, 0X10);
    // 0x800AD50C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AD510: lui         $v0, 0xF550
    ctx->r2 = S32(0XF550 << 16);
    // 0x800AD514: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD518: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800AD51C: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800AD520: sw          $t7, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r15;
    // 0x800AD524: addiu       $a0, $a1, 0x18
    ctx->r4 = ADD32(ctx->r5, 0X18);
    // 0x800AD528: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800AD52C: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD530: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD534: sw          $s5, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r21;
    // 0x800AD538: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AD53C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD540: sw          $s4, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r20;
    // 0x800AD544: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD548: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x800AD54C: srl         $a0, $v0, 3
    ctx->r4 = S32(U32(ctx->r2) >> 3);
    // 0x800AD550: beq         $a0, $zero, L_800AD55C
    if (ctx->r4 == 0) {
        // 0x800AD554: addiu       $a2, $zero, 0x800
        ctx->r6 = ADD32(0, 0X800);
            goto L_800AD55C;
    }
    // 0x800AD554: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800AD558: addiu       $a2, $a0, 0x7FF
    ctx->r6 = ADD32(ctx->r4, 0X7FF);
L_800AD55C:
    // 0x800AD55C: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD560: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD564: addiu       $v0, $s6, 0x1
    ctx->r2 = ADD32(ctx->r22, 0X1);
    // 0x800AD568: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800AD56C: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x800AD570: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800AD574: beql        $v0, $zero, L_800AD57C
    if (ctx->r2 == 0) {
        // 0x800AD578: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800AD57C;
    }
    goto skip_7;
    // 0x800AD578: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_7:
L_800AD57C:
    // 0x800AD57C: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800AD580: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD584: beq         $a0, $zero, L_800AD5C0
    if (ctx->r4 == 0) {
        // 0x800AD588: or          $a1, $v0, $s3
        ctx->r5 = ctx->r2 | ctx->r19;
            goto L_800AD5C0;
    }
    // 0x800AD588: or          $a1, $v0, $s3
    ctx->r5 = ctx->r2 | ctx->r19;
    // 0x800AD58C: div         $zero, $a2, $a0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r4)));
    // 0x800AD590: bne         $a0, $zero, L_800AD59C
    if (ctx->r4 != 0) {
        // 0x800AD594: nop
    
            goto L_800AD59C;
    }
    // 0x800AD594: nop

    // 0x800AD598: break       7
    do_break(2148193688);
L_800AD59C:
    // 0x800AD59C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD5A0: bne         $a0, $at, L_800AD5B4
    if (ctx->r4 != ctx->r1) {
        // 0x800AD5A4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD5B4;
    }
    // 0x800AD5A4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD5A8: bne         $a2, $at, L_800AD5B4
    if (ctx->r6 != ctx->r1) {
        // 0x800AD5AC: nop
    
            goto L_800AD5B4;
    }
    // 0x800AD5AC: nop

    // 0x800AD5B0: break       6
    do_break(2148193712);
L_800AD5B4:
    // 0x800AD5B4: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD5B8: j           L_800AD5C4
    // 0x800AD5BC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AD5C4;
    // 0x800AD5BC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD5C0:
    // 0x800AD5C0: andi        $v0, $a2, 0xFFF
    ctx->r2 = ctx->r6 & 0XFFF;
L_800AD5C4:
    // 0x800AD5C4: or          $v0, $a1, $v0
    ctx->r2 = ctx->r5 | ctx->r2;
    // 0x800AD5C8: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD5CC: j           L_800AD96C
    // 0x800AD5D0: lui         $v1, 0xF548
    ctx->r3 = S32(0XF548 << 16);
        goto L_800AD96C;
    // 0x800AD5D0: lui         $v1, 0xF548
    ctx->r3 = S32(0XF548 << 16);
L_800AD5D4:
    // 0x800AD5D4: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x800AD5D8: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800AD5DC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AD5E0: addiu       $v0, $a1, 0x10
    ctx->r2 = ADD32(ctx->r5, 0X10);
    // 0x800AD5E4: lui         $s7, 0xF510
    ctx->r23 = S32(0XF510 << 16);
    // 0x800AD5E8: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD5EC: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800AD5F0: sw          $s7, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r23;
    // 0x800AD5F4: sw          $t7, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r15;
    // 0x800AD5F8: addiu       $v1, $a1, 0x18
    ctx->r3 = ADD32(ctx->r5, 0X18);
    // 0x800AD5FC: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD600: sw          $s5, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r21;
    // 0x800AD604: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD608: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800AD60C: sw          $s4, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r20;
    // 0x800AD610: lhu         $a0, 0x4($t6)
    ctx->r4 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD614: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800AD618: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD61C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD620: bgez        $a0, L_800AD62C
    if (SIGNED(ctx->r4) >= 0) {
        // 0x800AD624: addu        $v0, $a0, $zero
        ctx->r2 = ADD32(ctx->r4, 0);
            goto L_800AD62C;
    }
    // 0x800AD624: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD628: addiu       $v0, $a0, 0x3
    ctx->r2 = ADD32(ctx->r4, 0X3);
L_800AD62C:
    // 0x800AD62C: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x800AD630: blez        $v0, L_800AD63C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AD634: addiu       $v1, $zero, 0x800
        ctx->r3 = ADD32(0, 0X800);
            goto L_800AD63C;
    }
    // 0x800AD634: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x800AD638: addiu       $v1, $v0, 0x7FF
    ctx->r3 = ADD32(ctx->r2, 0X7FF);
L_800AD63C:
    // 0x800AD63C: lhu         $a1, 0x4($t6)
    ctx->r5 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD640: mult        $a1, $a3
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD644: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD648: addiu       $a0, $s6, -0x1
    ctx->r4 = ADD32(ctx->r22, -0X1);
    // 0x800AD64C: sltiu       $v0, $a0, 0x800
    ctx->r2 = ctx->r4 < 0X800 ? 1 : 0;
    // 0x800AD650: beql        $v0, $zero, L_800AD658
    if (ctx->r2 == 0) {
        // 0x800AD654: addiu       $a0, $zero, 0x7FF
        ctx->r4 = ADD32(0, 0X7FF);
            goto L_800AD658;
    }
    goto skip_8;
    // 0x800AD654: addiu       $a0, $zero, 0x7FF
    ctx->r4 = ADD32(0, 0X7FF);
    skip_8:
L_800AD658:
    // 0x800AD658: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800AD65C: andi        $v0, $a0, 0xFFF
    ctx->r2 = ctx->r4 & 0XFFF;
    // 0x800AD660: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD664: bgez        $a1, L_800AD670
    if (SIGNED(ctx->r5) >= 0) {
        // 0x800AD668: or          $a0, $v0, $s3
        ctx->r4 = ctx->r2 | ctx->r19;
            goto L_800AD670;
    }
    // 0x800AD668: or          $a0, $v0, $s3
    ctx->r4 = ctx->r2 | ctx->r19;
    // 0x800AD66C: addiu       $a2, $a1, 0x3
    ctx->r6 = ADD32(ctx->r5, 0X3);
L_800AD670:
    // 0x800AD670: sra         $v0, $a2, 2
    ctx->r2 = S32(SIGNED(ctx->r6) >> 2);
    // 0x800AD674: blezl       $v0, L_800AD6AC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800AD678: andi        $v0, $v1, 0xFFF
        ctx->r2 = ctx->r3 & 0XFFF;
            goto L_800AD6AC;
    }
    goto skip_9;
    // 0x800AD678: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    skip_9:
    // 0x800AD67C: div         $zero, $v1, $v0
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r2)));
    // 0x800AD680: bne         $v0, $zero, L_800AD68C
    if (ctx->r2 != 0) {
        // 0x800AD684: nop
    
            goto L_800AD68C;
    }
    // 0x800AD684: nop

    // 0x800AD688: break       7
    do_break(2148193928);
L_800AD68C:
    // 0x800AD68C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD690: bne         $v0, $at, L_800AD6A4
    if (ctx->r2 != ctx->r1) {
        // 0x800AD694: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD6A4;
    }
    // 0x800AD694: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD698: bne         $v1, $at, L_800AD6A4
    if (ctx->r3 != ctx->r1) {
        // 0x800AD69C: nop
    
            goto L_800AD6A4;
    }
    // 0x800AD69C: nop

    // 0x800AD6A0: break       6
    do_break(2148193952);
L_800AD6A4:
    // 0x800AD6A4: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD6A8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD6AC:
    // 0x800AD6AC: or          $v0, $a0, $v0
    ctx->r2 = ctx->r4 | ctx->r2;
    // 0x800AD6B0: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD6B4: lui         $s6, 0xF510
    ctx->r22 = S32(0XF510 << 16);
    // 0x800AD6B8: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800AD6BC: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD6C0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD6C4: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD6C8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD6CC: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD6D0: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD6D4: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD6D8: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD6DC: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AD6E0: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD6E4: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD6E8: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD6EC: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD6F0: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
    // 0x800AD6F4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AD6F8: addiu       $v0, $a3, -0x1
    ctx->r2 = ADD32(ctx->r7, -0X1);
    // 0x800AD6FC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AD700: lhu         $v1, 0x4($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD704: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD708: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800AD70C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AD710: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AD714: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800AD718: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AD71C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800AD720: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD724: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD728: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD72C: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD730: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800AD734: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD738: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD73C: sll         $v0, $s6, 1
    ctx->r2 = S32(ctx->r22 << 1);
    // 0x800AD740: j           L_800AD9F0
    // 0x800AD744: addu        $t2, $t2, $v0
    ctx->r10 = ADD32(ctx->r10, ctx->r2);
        goto L_800AD9F0;
    // 0x800AD744: addu        $t2, $t2, $v0
    ctx->r10 = ADD32(ctx->r10, ctx->r2);
L_800AD748:
    // 0x800AD748: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800AD74C: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x800AD750: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x800AD754: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AD758: addiu       $v0, $a1, 0x10
    ctx->r2 = ADD32(ctx->r5, 0X10);
    // 0x800AD75C: lui         $s7, 0xF518
    ctx->r23 = S32(0XF518 << 16);
    // 0x800AD760: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD764: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800AD768: sw          $s7, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r23;
    // 0x800AD76C: sw          $t7, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r15;
    // 0x800AD770: addiu       $v1, $a1, 0x18
    ctx->r3 = ADD32(ctx->r5, 0X18);
    // 0x800AD774: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD778: sw          $s5, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r21;
    // 0x800AD77C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD780: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800AD784: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD788: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD78C: sw          $s4, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r20;
    // 0x800AD790: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD794: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x800AD798: blez        $a0, L_800AD7A4
    if (SIGNED(ctx->r4) <= 0) {
        // 0x800AD79C: addu        $t1, $v1, $zero
        ctx->r9 = ADD32(ctx->r3, 0);
            goto L_800AD7A4;
    }
    // 0x800AD79C: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800AD7A0: addiu       $a2, $a0, 0x7FF
    ctx->r6 = ADD32(ctx->r4, 0X7FF);
L_800AD7A4:
    // 0x800AD7A4: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD7A8: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD7AC: addiu       $v1, $s6, -0x1
    ctx->r3 = ADD32(ctx->r22, -0X1);
    // 0x800AD7B0: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800AD7B4: beql        $v0, $zero, L_800AD7BC
    if (ctx->r2 == 0) {
        // 0x800AD7B8: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800AD7BC;
    }
    goto skip_10;
    // 0x800AD7B8: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_10:
L_800AD7BC:
    // 0x800AD7BC: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800AD7C0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD7C4: blez        $a0, L_800AD800
    if (SIGNED(ctx->r4) <= 0) {
        // 0x800AD7C8: or          $a1, $v0, $s3
        ctx->r5 = ctx->r2 | ctx->r19;
            goto L_800AD800;
    }
    // 0x800AD7C8: or          $a1, $v0, $s3
    ctx->r5 = ctx->r2 | ctx->r19;
    // 0x800AD7CC: div         $zero, $a2, $a0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r4)));
    // 0x800AD7D0: bne         $a0, $zero, L_800AD7DC
    if (ctx->r4 != 0) {
        // 0x800AD7D4: nop
    
            goto L_800AD7DC;
    }
    // 0x800AD7D4: nop

    // 0x800AD7D8: break       7
    do_break(2148194264);
L_800AD7DC:
    // 0x800AD7DC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD7E0: bne         $a0, $at, L_800AD7F4
    if (ctx->r4 != ctx->r1) {
        // 0x800AD7E4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD7F4;
    }
    // 0x800AD7E4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD7E8: bne         $a2, $at, L_800AD7F4
    if (ctx->r6 != ctx->r1) {
        // 0x800AD7EC: nop
    
            goto L_800AD7F4;
    }
    // 0x800AD7EC: nop

    // 0x800AD7F0: break       6
    do_break(2148194288);
L_800AD7F4:
    // 0x800AD7F4: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD7F8: j           L_800AD804
    // 0x800AD7FC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AD804;
    // 0x800AD7FC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD800:
    // 0x800AD800: andi        $v0, $a2, 0xFFF
    ctx->r2 = ctx->r6 & 0XFFF;
L_800AD804:
    // 0x800AD804: or          $v0, $a1, $v0
    ctx->r2 = ctx->r5 | ctx->r2;
    // 0x800AD808: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD80C: lui         $s6, 0xF518
    ctx->r22 = S32(0XF518 << 16);
    // 0x800AD810: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800AD814: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD818: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD81C: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD820: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD824: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD828: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD82C: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD830: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD834: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800AD838: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD83C: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD840: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD844: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD848: or          $v0, $v0, $s6
    ctx->r2 = ctx->r2 | ctx->r22;
    // 0x800AD84C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AD850: addiu       $v0, $a3, -0x1
    ctx->r2 = ADD32(ctx->r7, -0X1);
    // 0x800AD854: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AD858: lhu         $v1, 0x4($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD85C: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD860: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800AD864: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AD868: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AD86C: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800AD870: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AD874: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800AD878: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD87C: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD880: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD884: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD888: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800AD88C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD890: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD894: sll         $v0, $s6, 2
    ctx->r2 = S32(ctx->r22 << 2);
    // 0x800AD898: j           L_800AD9F0
    // 0x800AD89C: addu        $t2, $t2, $v0
    ctx->r10 = ADD32(ctx->r10, ctx->r2);
        goto L_800AD9F0;
    // 0x800AD89C: addu        $t2, $t2, $v0
    ctx->r10 = ADD32(ctx->r10, ctx->r2);
L_800AD8A0:
    // 0x800AD8A0: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800AD8A4: addiu       $v1, $a1, 0x10
    ctx->r3 = ADD32(ctx->r5, 0X10);
    // 0x800AD8A8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800AD8AC: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x800AD8B0: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD8B4: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800AD8B8: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800AD8BC: sw          $t7, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r15;
    // 0x800AD8C0: addiu       $a0, $a1, 0x18
    ctx->r4 = ADD32(ctx->r5, 0X18);
    // 0x800AD8C4: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800AD8C8: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AD8CC: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD8D0: sw          $s5, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r21;
    // 0x800AD8D4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AD8D8: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AD8DC: sw          $s4, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r20;
    // 0x800AD8E0: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD8E4: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x800AD8E8: srl         $a0, $v0, 3
    ctx->r4 = S32(U32(ctx->r2) >> 3);
    // 0x800AD8EC: beq         $a0, $zero, L_800AD8F8
    if (ctx->r4 == 0) {
        // 0x800AD8F0: addiu       $a2, $zero, 0x800
        ctx->r6 = ADD32(0, 0X800);
            goto L_800AD8F8;
    }
    // 0x800AD8F0: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800AD8F4: addiu       $a2, $a0, 0x7FF
    ctx->r6 = ADD32(ctx->r4, 0X7FF);
L_800AD8F8:
    // 0x800AD8F8: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD8FC: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD900: addiu       $v0, $s6, 0x1
    ctx->r2 = ADD32(ctx->r22, 0X1);
    // 0x800AD904: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800AD908: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x800AD90C: sltiu       $v0, $v1, 0x800
    ctx->r2 = ctx->r3 < 0X800 ? 1 : 0;
    // 0x800AD910: beql        $v0, $zero, L_800AD918
    if (ctx->r2 == 0) {
        // 0x800AD914: addiu       $v1, $zero, 0x7FF
        ctx->r3 = ADD32(0, 0X7FF);
            goto L_800AD918;
    }
    goto skip_11;
    // 0x800AD914: addiu       $v1, $zero, 0x7FF
    ctx->r3 = ADD32(0, 0X7FF);
    skip_11:
L_800AD918:
    // 0x800AD918: andi        $v0, $v1, 0xFFF
    ctx->r2 = ctx->r3 & 0XFFF;
    // 0x800AD91C: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AD920: beq         $a0, $zero, L_800AD95C
    if (ctx->r4 == 0) {
        // 0x800AD924: or          $a1, $v0, $s3
        ctx->r5 = ctx->r2 | ctx->r19;
            goto L_800AD95C;
    }
    // 0x800AD924: or          $a1, $v0, $s3
    ctx->r5 = ctx->r2 | ctx->r19;
    // 0x800AD928: div         $zero, $a2, $a0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r4))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r4)));
    // 0x800AD92C: bne         $a0, $zero, L_800AD938
    if (ctx->r4 != 0) {
        // 0x800AD930: nop
    
            goto L_800AD938;
    }
    // 0x800AD930: nop

    // 0x800AD934: break       7
    do_break(2148194612);
L_800AD938:
    // 0x800AD938: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AD93C: bne         $a0, $at, L_800AD950
    if (ctx->r4 != ctx->r1) {
        // 0x800AD940: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AD950;
    }
    // 0x800AD940: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AD944: bne         $a2, $at, L_800AD950
    if (ctx->r6 != ctx->r1) {
        // 0x800AD948: nop
    
            goto L_800AD950;
    }
    // 0x800AD948: nop

    // 0x800AD94C: break       6
    do_break(2148194636);
L_800AD950:
    // 0x800AD950: mflo        $v0
    ctx->r2 = lo;
    // 0x800AD954: j           L_800AD960
    // 0x800AD958: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
        goto L_800AD960;
    // 0x800AD958: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
L_800AD95C:
    // 0x800AD95C: andi        $v0, $a2, 0xFFF
    ctx->r2 = ctx->r6 & 0XFFF;
L_800AD960:
    // 0x800AD960: or          $v0, $a1, $v0
    ctx->r2 = ctx->r5 | ctx->r2;
    // 0x800AD964: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AD968: lui         $v1, 0xF588
    ctx->r3 = S32(0XF588 << 16);
L_800AD96C:
    // 0x800AD96C: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800AD970: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AD974: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AD978: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
    // 0x800AD97C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AD980: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD984: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800AD988: sw          $t5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r13;
    // 0x800AD98C: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x800AD990: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x800AD994: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x800AD998: andi        $v0, $v0, 0x1FF
    ctx->r2 = ctx->r2 & 0X1FF;
    // 0x800AD99C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800AD9A0: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800AD9A4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AD9A8: addiu       $v0, $a3, -0x1
    ctx->r2 = ADD32(ctx->r7, -0X1);
    // 0x800AD9AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AD9B0: lhu         $v1, 0x4($t6)
    ctx->r3 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD9B4: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AD9B8: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800AD9BC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AD9C0: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AD9C4: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800AD9C8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AD9CC: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800AD9D0: lhu         $v0, 0x4($t6)
    ctx->r2 = MEM_HU(ctx->r14, 0X4);
    // 0x800AD9D4: mult        $v0, $a3
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AD9D8: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD9DC: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AD9E0: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800AD9E4: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AD9E8: mflo        $s6
    ctx->r22 = lo;
    // 0x800AD9EC: addu        $t2, $t2, $s6
    ctx->r10 = ADD32(ctx->r10, ctx->r22);
L_800AD9F0:
    // 0x800AD9F0: cvt.d.s     $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f2.d = CVT_D_S(ctx->f8.fl);
L_800AD9F4:
    // 0x800AD9F4: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800AD9F8: addiu       $t4, $t4, 0x1
    ctx->r12 = ADD32(ctx->r12, 0X1);
    // 0x800AD9FC: sll         $v0, $t9, 2
    ctx->r2 = S32(ctx->r25 << 2);
    // 0x800ADA00: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800ADA04: lui         $v1, 0xE400
    ctx->r3 = S32(0XE400 << 16);
    // 0x800ADA08: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800ADA0C: cvt.d.s     $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f0.d = CVT_D_S(ctx->f6.fl);
    // 0x800ADA10: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800ADA14: lw          $a0, 0x5F30($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X5F30);
    // 0x800ADA18: lw          $s7, 0x4($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X4);
    // 0x800ADA1C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800ADA20: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800ADA24: or          $v0, $s7, $v0
    ctx->r2 = ctx->r23 | ctx->r2;
    // 0x800ADA28: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800ADA2C: sll         $v0, $t8, 2
    ctx->r2 = S32(ctx->r24 << 2);
    // 0x800ADA30: lw          $s6, 0x8($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X8);
    // 0x800ADA34: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800ADA38: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800ADA3C: or          $v0, $s6, $v0
    ctx->r2 = ctx->r22 | ctx->r2;
    // 0x800ADA40: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800ADA44: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x800ADA48: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800ADA4C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800ADA50: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x800ADA54: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800ADA58: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800ADA5C: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800ADA60: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800ADA64: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x800ADA68: trunc.w.d   $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    ctx->f10.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x800ADA6C: mfc1        $v1, $f10
    ctx->r3 = (int32_t)ctx->f10.u32l;
    // 0x800ADA70: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x800ADA74: trunc.w.d   $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    ctx->f10.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800ADA78: mfc1        $v0, $f10
    ctx->r2 = (int32_t)ctx->f10.u32l;
    // 0x800ADA7C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800ADA80: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ADA84: j           L_800AD450
    // 0x800ADA88: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
        goto L_800AD450;
    // 0x800ADA88: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
L_800ADA8C:
    // 0x800ADA8C: lw          $s7, 0x10($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X10);
    // 0x800ADA90: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x800ADA94: addiu       $s7, $s7, 0x1
    ctx->r23 = ADD32(ctx->r23, 0X1);
    // 0x800ADA98: j           L_800ACE60
    // 0x800ADA9C: sw          $s7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r23;
        goto L_800ACE60;
    // 0x800ADA9C: sw          $s7, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r23;
L_800ADAA0:
    // 0x800ADAA0: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x800ADAA4: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x800ADAA8: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x800ADAAC: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x800ADAB0: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x800ADAB4: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800ADAB8: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800ADABC: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800ADAC0: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800ADAC4: jr          $ra
    // 0x800ADAC8: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800ADAC8: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
