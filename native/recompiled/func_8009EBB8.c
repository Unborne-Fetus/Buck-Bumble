#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009EBB8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009EBB8: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8009EBBC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009EBC0: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x8009EBC4: addiu       $s3, $v0, 0x7460
    ctx->r19 = ADD32(ctx->r2, 0X7460);
    // 0x8009EBC8: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8009EBCC: addu        $s1, $s3, $zero
    ctx->r17 = ADD32(ctx->r19, 0);
    // 0x8009EBD0: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8009EBD4: addiu       $s0, $zero, 0xD
    ctx->r16 = ADD32(0, 0XD);
    // 0x8009EBD8: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8009EBDC: addiu       $s2, $zero, -0x1
    ctx->r18 = ADD32(0, -0X1);
    // 0x8009EBE0: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x8009EBE4: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x8009EBE8: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
L_8009EBEC:
    // 0x8009EBEC: jal         0x8009FABC
    // 0x8009EBF0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8009FABC(rdram, ctx);
        goto after_0;
    // 0x8009EBF0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_0:
    // 0x8009EBF4: addiu       $s0, $s0, -0x1
    ctx->r16 = ADD32(ctx->r16, -0X1);
    // 0x8009EBF8: bne         $s0, $s2, L_8009EBEC
    if (ctx->r16 != ctx->r18) {
        // 0x8009EBFC: addiu       $s1, $s1, 0xC8C
        ctx->r17 = ADD32(ctx->r17, 0XC8C);
            goto L_8009EBEC;
    }
    // 0x8009EBFC: addiu       $s1, $s1, 0xC8C
    ctx->r17 = ADD32(ctx->r17, 0XC8C);
    // 0x8009EC00: ori         $a0, $zero, 0xAFA8
    ctx->r4 = 0 | 0XAFA8;
    // 0x8009EC04: jal         0x8009FA14
    // 0x8009EC08: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    func_8009FA14(rdram, ctx);
        goto after_1;
    // 0x8009EC08: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_1:
    // 0x8009EC0C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009EC10: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8009EC14: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009EC18: addu        $s0, $a0, $v0
    ctx->r16 = ADD32(ctx->r4, ctx->r2);
    // 0x8009EC1C: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
    // 0x8009EC20: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009EC24: sw          $v0, 0x1D70($s0)
    MEM_W(0X1D70, ctx->r16) = ctx->r2;
    // 0x8009EC28: ori         $v0, $zero, 0xEE8C
    ctx->r2 = 0 | 0XEE8C;
    // 0x8009EC2C: lw          $v1, 0x1D70($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X1D70);
    // 0x8009EC30: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009EC34: sw          $zero, 0x1D7C($s0)
    MEM_W(0X1D7C, ctx->r16) = 0;
    // 0x8009EC38: sw          $v0, 0x1D6C($s0)
    MEM_W(0X1D6C, ctx->r16) = ctx->r2;
    // 0x8009EC3C: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
    // 0x8009EC40: jal         0x8009FAF4
    // 0x8009EC44: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_2;
    // 0x8009EC44: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    after_2:
    // 0x8009EC48: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009EC4C: addiu       $v0, $v0, -0x6DE8
    ctx->r2 = ADD32(ctx->r2, -0X6DE8);
    // 0x8009EC50: addiu       $a0, $zero, 0x4
    ctx->r4 = ADD32(0, 0X4);
    // 0x8009EC54: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    // 0x8009EC58: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8009EC5C: sw          $zero, 0x1D74($s0)
    MEM_W(0X1D74, ctx->r16) = 0;
L_8009EC60:
    // 0x8009EC60: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x8009EC64: sw          $zero, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = 0;
    // 0x8009EC68: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x8009EC6C: addiu       $v1, $v1, 0xC
    ctx->r3 = ADD32(ctx->r3, 0XC);
    // 0x8009EC70: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8009EC74: bne         $a0, $a1, L_8009EC60
    if (ctx->r4 != ctx->r5) {
        // 0x8009EC78: addiu       $v0, $v0, 0xC
        ctx->r2 = ADD32(ctx->r2, 0XC);
            goto L_8009EC60;
    }
    // 0x8009EC78: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x8009EC7C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009EC80: addiu       $t5, $v0, -0x6D40
    ctx->r13 = ADD32(ctx->r2, -0X6D40);
    // 0x8009EC84: addiu       $s0, $t5, 0xF4
    ctx->r16 = ADD32(ctx->r13, 0XF4);
    // 0x8009EC88: addiu       $t7, $zero, 0x3
    ctx->r15 = ADD32(0, 0X3);
    // 0x8009EC8C: addiu       $s1, $zero, -0x1
    ctx->r17 = ADD32(0, -0X1);
    // 0x8009EC90: addiu       $t6, $t5, 0xFC
    ctx->r14 = ADD32(ctx->r13, 0XFC);
    // 0x8009EC94: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009EC98: addiu       $v1, $a1, -0x6DAC
    ctx->r3 = ADD32(ctx->r5, -0X6DAC);
    // 0x8009EC9C: addiu       $v0, $v1, 0xC
    ctx->r2 = ADD32(ctx->r3, 0XC);
    // 0x8009ECA0: sw          $zero, -0x6DAC($a1)
    MEM_W(-0X6DAC, ctx->r5) = 0;
    // 0x8009ECA4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8009ECA8: sw          $zero, 0x8($v1)
    MEM_W(0X8, ctx->r3) = 0;
    // 0x8009ECAC: sw          $zero, 0xC($v1)
    MEM_W(0XC, ctx->r3) = 0;
    // 0x8009ECB0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009ECB4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009ECB8: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x8009ECBC: sw          $zero, 0x18($v1)
    MEM_W(0X18, ctx->r3) = 0;
    // 0x8009ECC0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009ECC4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009ECC8: addiu       $v0, $v1, 0x24
    ctx->r2 = ADD32(ctx->r3, 0X24);
    // 0x8009ECCC: lui         $a3, 0x800F
    ctx->r7 = S32(0X800F << 16);
    // 0x8009ECD0: addiu       $a2, $a3, -0x6AD4
    ctx->r6 = ADD32(ctx->r7, -0X6AD4);
    // 0x8009ECD4: lui         $t4, 0x800F
    ctx->r12 = S32(0X800F << 16);
    // 0x8009ECD8: addiu       $t3, $zero, 0x3E3
    ctx->r11 = ADD32(0, 0X3E3);
    // 0x8009ECDC: lui         $t2, 0x800F
    ctx->r10 = S32(0X800F << 16);
    // 0x8009ECE0: addiu       $t1, $zero, 0x3E8
    ctx->r9 = ADD32(0, 0X3E8);
    // 0x8009ECE4: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x8009ECE8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ECEC: lwc1        $f0, -0x61C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X61C8);
    // 0x8009ECF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ECF4: lwc1        $f2, -0x61C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X61C4);
    // 0x8009ECF8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ECFC: lwc1        $f4, -0x61C0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X61C0);
    // 0x8009ED00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009ED04: lwc1        $f6, -0x61BC($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X61BC);
    // 0x8009ED08: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x8009ED0C: sw          $zero, 0x24($v1)
    MEM_W(0X24, ctx->r3) = 0;
    // 0x8009ED10: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009ED14: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009ED18: sb          $zero, -0x6AD4($a3)
    MEM_B(-0X6AD4, ctx->r7) = 0;
    // 0x8009ED1C: sb          $zero, 0x1($a2)
    MEM_B(0X1, ctx->r6) = 0;
    // 0x8009ED20: sb          $zero, 0x2($a2)
    MEM_B(0X2, ctx->r6) = 0;
    // 0x8009ED24: sh          $t3, -0x6AD6($t4)
    MEM_H(-0X6AD6, ctx->r12) = ctx->r11;
    // 0x8009ED28: sh          $t1, -0x6AD8($t2)
    MEM_H(-0X6AD8, ctx->r10) = ctx->r9;
    // 0x8009ED2C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009ED30: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8009ED34: swc1        $f2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f2.u32l;
    // 0x8009ED38: addiu       $t9, $a1, -0x6DAC
    ctx->r25 = ADD32(ctx->r5, -0X6DAC);
    // 0x8009ED3C: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009ED40: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009ED44: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009ED48: sw          $s4, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r20;
    // 0x8009ED4C: sw          $s5, 0x4($t9)
    MEM_W(0X4, ctx->r25) = ctx->r21;
    // 0x8009ED50: sw          $t8, 0x8($t9)
    MEM_W(0X8, ctx->r25) = ctx->r24;
    // 0x8009ED54: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009ED58: swc1        $f0, -0x6ADC($t0)
    MEM_W(-0X6ADC, ctx->r8) = ctx->f0.u32l;
    // 0x8009ED5C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009ED60: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8009ED64: swc1        $f4, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f4.u32l;
    // 0x8009ED68: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009ED6C: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009ED70: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009ED74: sw          $s4, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r20;
    // 0x8009ED78: sw          $s5, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r21;
    // 0x8009ED7C: sw          $t8, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r24;
    // 0x8009ED80: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009ED84: swc1        $f6, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f6.u32l;
    // 0x8009ED88: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8009ED8C: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009ED90: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009ED94: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009ED98: sw          $s4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r20;
    // 0x8009ED9C: sw          $s5, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r21;
    // 0x8009EDA0: sw          $t8, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r24;
    // 0x8009EDA4: sb          $zero, 0x30($v1)
    MEM_B(0X30, ctx->r3) = 0;
    // 0x8009EDA8: sb          $zero, 0x31($v1)
    MEM_B(0X31, ctx->r3) = 0;
    // 0x8009EDAC: addiu       $v1, $a1, -0x6D78
    ctx->r3 = ADD32(ctx->r5, -0X6D78);
    // 0x8009EDB0: addiu       $v0, $v1, 0xC
    ctx->r2 = ADD32(ctx->r3, 0XC);
    // 0x8009EDB4: sw          $zero, -0x6D78($a1)
    MEM_W(-0X6D78, ctx->r5) = 0;
    // 0x8009EDB8: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8009EDBC: sw          $zero, 0x8($v1)
    MEM_W(0X8, ctx->r3) = 0;
    // 0x8009EDC0: sw          $zero, 0xC($v1)
    MEM_W(0XC, ctx->r3) = 0;
    // 0x8009EDC4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009EDC8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009EDCC: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x8009EDD0: sw          $zero, 0x18($v1)
    MEM_W(0X18, ctx->r3) = 0;
    // 0x8009EDD4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009EDD8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009EDDC: addiu       $v0, $v1, 0x24
    ctx->r2 = ADD32(ctx->r3, 0X24);
    // 0x8009EDE0: sw          $zero, 0x24($v1)
    MEM_W(0X24, ctx->r3) = 0;
    // 0x8009EDE4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8009EDE8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8009EDEC: sb          $zero, -0x6AD4($a3)
    MEM_B(-0X6AD4, ctx->r7) = 0;
    // 0x8009EDF0: sb          $zero, 0x1($a2)
    MEM_B(0X1, ctx->r6) = 0;
    // 0x8009EDF4: sb          $zero, 0x2($a2)
    MEM_B(0X2, ctx->r6) = 0;
    // 0x8009EDF8: sh          $t3, -0x6AD6($t4)
    MEM_H(-0X6AD6, ctx->r12) = ctx->r11;
    // 0x8009EDFC: sh          $t1, -0x6AD8($t2)
    MEM_H(-0X6AD8, ctx->r10) = ctx->r9;
    // 0x8009EE00: swc1        $f0, -0x6ADC($t0)
    MEM_W(-0X6ADC, ctx->r8) = ctx->f0.u32l;
    // 0x8009EE04: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009EE08: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8009EE0C: swc1        $f2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f2.u32l;
    // 0x8009EE10: addiu       $t9, $a1, -0x6D78
    ctx->r25 = ADD32(ctx->r5, -0X6D78);
    // 0x8009EE14: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009EE18: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009EE1C: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009EE20: sw          $s4, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r20;
    // 0x8009EE24: sw          $s5, 0x4($t9)
    MEM_W(0X4, ctx->r25) = ctx->r21;
    // 0x8009EE28: sw          $t8, 0x8($t9)
    MEM_W(0X8, ctx->r25) = ctx->r24;
    // 0x8009EE2C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009EE30: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8009EE34: swc1        $f4, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f4.u32l;
    // 0x8009EE38: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009EE3C: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009EE40: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009EE44: sw          $s4, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r20;
    // 0x8009EE48: sw          $s5, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r21;
    // 0x8009EE4C: sw          $t8, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r24;
    // 0x8009EE50: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8009EE54: swc1        $f6, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f6.u32l;
    // 0x8009EE58: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8009EE5C: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009EE60: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009EE64: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x8009EE68: sw          $s4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r20;
    // 0x8009EE6C: sw          $s5, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r21;
    // 0x8009EE70: sw          $t8, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r24;
    // 0x8009EE74: sb          $zero, 0x30($v1)
    MEM_B(0X30, ctx->r3) = 0;
    // 0x8009EE78: sb          $zero, 0x31($v1)
    MEM_B(0X31, ctx->r3) = 0;
L_8009EE7C:
    // 0x8009EE7C: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
    // 0x8009EE80: sw          $zero, -0x4($t6)
    MEM_W(-0X4, ctx->r14) = 0;
    // 0x8009EE84: sw          $zero, 0x0($t6)
    MEM_W(0X0, ctx->r14) = 0;
    // 0x8009EE88: addiu       $t6, $t6, 0xC
    ctx->r14 = ADD32(ctx->r14, 0XC);
    // 0x8009EE8C: addiu       $t7, $t7, -0x1
    ctx->r15 = ADD32(ctx->r15, -0X1);
    // 0x8009EE90: bne         $t7, $s1, L_8009EE7C
    if (ctx->r15 != ctx->r17) {
        // 0x8009EE94: addiu       $s0, $s0, 0xC
        ctx->r16 = ADD32(ctx->r16, 0XC);
            goto L_8009EE7C;
    }
    // 0x8009EE94: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
    // 0x8009EE98: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x8009EE9C: addiu       $v1, $t5, 0x4
    ctx->r3 = ADD32(ctx->r13, 0X4);
    // 0x8009EEA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009EEA4: lwc1        $f0, -0x61B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X61B8);
    // 0x8009EEA8: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x8009EEAC: sw          $v0, 0x24($t5)
    MEM_W(0X24, ctx->r13) = ctx->r2;
    // 0x8009EEB0: sw          $v0, 0x78($t5)
    MEM_W(0X78, ctx->r13) = ctx->r2;
    // 0x8009EEB4: sw          $zero, 0x60($t5)
    MEM_W(0X60, ctx->r13) = 0;
    // 0x8009EEB8: sw          $zero, 0xB4($t5)
    MEM_W(0XB4, ctx->r13) = 0;
    // 0x8009EEBC: sw          $zero, 0x64($t5)
    MEM_W(0X64, ctx->r13) = 0;
    // 0x8009EEC0: sw          $zero, 0xB8($t5)
    MEM_W(0XB8, ctx->r13) = 0;
    // 0x8009EEC4: sw          $zero, 0x68($t5)
    MEM_W(0X68, ctx->r13) = 0;
    // 0x8009EEC8: sw          $zero, 0xBC($t5)
    MEM_W(0XBC, ctx->r13) = 0;
    // 0x8009EECC: swc1        $f0, 0x18($t5)
    MEM_W(0X18, ctx->r13) = ctx->f0.u32l;
    // 0x8009EED0: swc1        $f0, 0x6C($t5)
    MEM_W(0X6C, ctx->r13) = ctx->f0.u32l;
L_8009EED4:
    // 0x8009EED4: sw          $zero, 0x24($v1)
    MEM_W(0X24, ctx->r3) = 0;
    // 0x8009EED8: sw          $zero, 0x78($v1)
    MEM_W(0X78, ctx->r3) = 0;
    // 0x8009EEDC: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8009EEE0: slti        $v0, $a0, 0xB
    ctx->r2 = SIGNED(ctx->r4) < 0XB ? 1 : 0;
    // 0x8009EEE4: bne         $v0, $zero, L_8009EED4
    if (ctx->r2 != 0) {
        // 0x8009EEE8: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_8009EED4;
    }
    // 0x8009EEE8: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x8009EEEC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009EEF0: addu        $a1, $t5, $zero
    ctx->r5 = ADD32(ctx->r13, 0);
    // 0x8009EEF4: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
    // 0x8009EEF8: addiu       $v1, $zero, 0x1F4
    ctx->r3 = ADD32(0, 0X1F4);
    // 0x8009EEFC: sw          $v0, 0xC0($t5)
    MEM_W(0XC0, ctx->r13) = ctx->r2;
    // 0x8009EF00: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    // 0x8009EF04: sw          $v0, 0xC8($t5)
    MEM_W(0XC8, ctx->r13) = ctx->r2;
    // 0x8009EF08: addiu       $v0, $zero, 0xC8
    ctx->r2 = ADD32(0, 0XC8);
    // 0x8009EF0C: sw          $v1, 0xC4($t5)
    MEM_W(0XC4, ctx->r13) = ctx->r3;
    // 0x8009EF10: sw          $v1, 0xCC($t5)
    MEM_W(0XCC, ctx->r13) = ctx->r3;
    // 0x8009EF14: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x8009EF18: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    // 0x8009EF1C: sw          $v0, 0xD0($t5)
    MEM_W(0XD0, ctx->r13) = ctx->r2;
    // 0x8009EF20: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8009EF24: sw          $v1, 0xD4($t5)
    MEM_W(0XD4, ctx->r13) = ctx->r3;
    // 0x8009EF28: sw          $a0, 0xD8($t5)
    MEM_W(0XD8, ctx->r13) = ctx->r4;
    // 0x8009EF2C: sw          $v1, 0xDC($t5)
    MEM_W(0XDC, ctx->r13) = ctx->r3;
    // 0x8009EF30: sw          $v0, 0xE0($t5)
    MEM_W(0XE0, ctx->r13) = ctx->r2;
    // 0x8009EF34: sw          $v1, 0xE4($t5)
    MEM_W(0XE4, ctx->r13) = ctx->r3;
    // 0x8009EF38: sw          $a0, 0xE8($t5)
    MEM_W(0XE8, ctx->r13) = ctx->r4;
    // 0x8009EF3C: sw          $zero, 0x58($t5)
    MEM_W(0X58, ctx->r13) = 0;
    // 0x8009EF40: sw          $zero, 0x5C($t5)
    MEM_W(0X5C, ctx->r13) = 0;
    // 0x8009EF44: sw          $zero, 0x50($t5)
    MEM_W(0X50, ctx->r13) = 0;
    // 0x8009EF48: sw          $zero, 0x54($t5)
    MEM_W(0X54, ctx->r13) = 0;
    // 0x8009EF4C: sw          $zero, 0xAC($t5)
    MEM_W(0XAC, ctx->r13) = 0;
    // 0x8009EF50: sw          $zero, 0xB0($t5)
    MEM_W(0XB0, ctx->r13) = 0;
    // 0x8009EF54: sw          $zero, 0xA4($t5)
    MEM_W(0XA4, ctx->r13) = 0;
    // 0x8009EF58: sw          $zero, 0xA8($t5)
    MEM_W(0XA8, ctx->r13) = 0;
L_8009EF5C:
    // 0x8009EF5C: sw          $zero, 0xF4($a1)
    MEM_W(0XF4, ctx->r5) = 0;
    // 0x8009EF60: sw          $zero, 0xF8($a1)
    MEM_W(0XF8, ctx->r5) = 0;
    // 0x8009EF64: sw          $zero, 0xFC($a1)
    MEM_W(0XFC, ctx->r5) = 0;
    // 0x8009EF68: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x8009EF6C: slti        $v0, $a2, 0x4
    ctx->r2 = SIGNED(ctx->r6) < 0X4 ? 1 : 0;
    // 0x8009EF70: bne         $v0, $zero, L_8009EF5C
    if (ctx->r2 != 0) {
        // 0x8009EF74: addiu       $a1, $a1, 0xC
        ctx->r5 = ADD32(ctx->r5, 0XC);
            goto L_8009EF5C;
    }
    // 0x8009EF74: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    // 0x8009EF78: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x8009EF7C: addiu       $s0, $s1, -0x6C08
    ctx->r16 = ADD32(ctx->r17, -0X6C08);
    // 0x8009EF80: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009EF84: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009EF88: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8009EF8C: sw          $zero, 0x14($t5)
    MEM_W(0X14, ctx->r13) = 0;
    // 0x8009EF90: sw          $zero, 0x10($t5)
    MEM_W(0X10, ctx->r13) = 0;
    // 0x8009EF94: sw          $zero, 0xC($t5)
    MEM_W(0XC, ctx->r13) = 0;
    // 0x8009EF98: sw          $zero, 0x1C($t5)
    MEM_W(0X1C, ctx->r13) = 0;
    // 0x8009EF9C: sw          $zero, 0x70($t5)
    MEM_W(0X70, ctx->r13) = 0;
    // 0x8009EFA0: sw          $zero, 0xEC($t5)
    MEM_W(0XEC, ctx->r13) = 0;
    // 0x8009EFA4: sw          $zero, 0x12C($t5)
    MEM_W(0X12C, ctx->r13) = 0;
    // 0x8009EFA8: sw          $zero, 0x130($t5)
    MEM_W(0X130, ctx->r13) = 0;
    // 0x8009EFAC: sw          $zero, 0x134($t5)
    MEM_W(0X134, ctx->r13) = 0;
    // 0x8009EFB0: jal         0x800A0B90
    // 0x8009EFB4: sw          $zero, 0x124($t5)
    MEM_W(0X124, ctx->r13) = 0;
    func_800A0B90(rdram, ctx);
        goto after_3;
    // 0x8009EFB4: sw          $zero, 0x124($t5)
    MEM_W(0X124, ctx->r13) = 0;
    after_3:
    // 0x8009EFB8: addiu       $s3, $s0, 0x8
    ctx->r19 = ADD32(ctx->r16, 0X8);
    // 0x8009EFBC: lui         $s2, 0xE700
    ctx->r18 = S32(0XE700 << 16);
    // 0x8009EFC0: sw          $s2, -0x6C08($s1)
    MEM_W(-0X6C08, ctx->r17) = ctx->r18;
    // 0x8009EFC4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009EFC8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009EFCC: jal         0x800A0B90
    // 0x8009EFD0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_4;
    // 0x8009EFD0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_4:
    // 0x8009EFD4: lui         $v0, 0xD9DC
    ctx->r2 = S32(0XD9DC << 16);
    // 0x8009EFD8: ori         $v0, $v0, 0xFFFB
    ctx->r2 = ctx->r2 | 0XFFFB;
    // 0x8009EFDC: addiu       $s3, $s0, 0x10
    ctx->r19 = ADD32(ctx->r16, 0X10);
    // 0x8009EFE0: sw          $v0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->r2;
    // 0x8009EFE4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009EFE8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009EFEC: jal         0x800A0B90
    // 0x8009EFF0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_5;
    // 0x8009EFF0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_5:
    // 0x8009EFF4: lui         $v1, 0xFC30
    ctx->r3 = S32(0XFC30 << 16);
    // 0x8009EFF8: ori         $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 | 0XFFFF;
    // 0x8009EFFC: lui         $v0, 0x5FFE
    ctx->r2 = S32(0X5FFE << 16);
    // 0x8009F000: ori         $v0, $v0, 0xF238
    ctx->r2 = ctx->r2 | 0XF238;
    // 0x8009F004: sw          $v1, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r3;
    // 0x8009F008: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F00C: addiu       $s3, $s0, 0x18
    ctx->r19 = ADD32(ctx->r16, 0X18);
    // 0x8009F010: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F014: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F018: jal         0x800A0B90
    // 0x8009F01C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_6;
    // 0x8009F01C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_6:
    // 0x8009F020: lui         $v1, 0xE200
    ctx->r3 = S32(0XE200 << 16);
    // 0x8009F024: ori         $v1, $v1, 0x1C
    ctx->r3 = ctx->r3 | 0X1C;
    // 0x8009F028: lui         $v0, 0x50
    ctx->r2 = S32(0X50 << 16);
    // 0x8009F02C: ori         $v0, $v0, 0x4A50
    ctx->r2 = ctx->r2 | 0X4A50;
    // 0x8009F030: sw          $v1, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r3;
    // 0x8009F034: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F038: addiu       $s3, $s0, 0x20
    ctx->r19 = ADD32(ctx->r16, 0X20);
    // 0x8009F03C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F040: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F044: jal         0x800A0B90
    // 0x8009F048: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_7;
    // 0x8009F048: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_7:
    // 0x8009F04C: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x8009F050: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
    // 0x8009F054: lui         $v0, 0x303
    ctx->r2 = S32(0X303 << 16);
    // 0x8009F058: addiu       $v0, $v0, -0x8000
    ctx->r2 = ADD32(ctx->r2, -0X8000);
    // 0x8009F05C: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F060: addiu       $s3, $s0, 0x28
    ctx->r19 = ADD32(ctx->r16, 0X28);
    // 0x8009F064: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F068: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F06C: jal         0x800A0B90
    // 0x8009F070: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_8;
    // 0x8009F070: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_8:
    // 0x8009F074: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x8009F078: sw          $v0, 0x28($s0)
    MEM_W(0X28, ctx->r16) = ctx->r2;
    // 0x8009F07C: lui         $v0, 0x700
    ctx->r2 = S32(0X700 << 16);
    // 0x8009F080: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F084: addiu       $s3, $s0, 0x30
    ctx->r19 = ADD32(ctx->r16, 0X30);
    // 0x8009F088: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F08C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F090: jal         0x800A0B90
    // 0x8009F094: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_9;
    // 0x8009F094: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_9:
    // 0x8009F098: addiu       $s3, $s0, 0x38
    ctx->r19 = ADD32(ctx->r16, 0X38);
    // 0x8009F09C: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x8009F0A0: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
    // 0x8009F0A4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F0A8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F0AC: jal         0x800A0B90
    // 0x8009F0B0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_10;
    // 0x8009F0B0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_10:
    // 0x8009F0B4: lui         $v1, 0x73F
    ctx->r3 = S32(0X73F << 16);
    // 0x8009F0B8: ori         $v1, $v1, 0xF200
    ctx->r3 = ctx->r3 | 0XF200;
    // 0x8009F0BC: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x8009F0C0: sw          $v0, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r2;
    // 0x8009F0C4: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x8009F0C8: addiu       $s3, $s0, 0x40
    ctx->r19 = ADD32(ctx->r16, 0X40);
    // 0x8009F0CC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F0D0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F0D4: jal         0x800A0B90
    // 0x8009F0D8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_11;
    // 0x8009F0D8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_11:
    // 0x8009F0DC: addiu       $s3, $s0, 0x48
    ctx->r19 = ADD32(ctx->r16, 0X48);
    // 0x8009F0E0: sw          $s2, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r18;
    // 0x8009F0E4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F0E8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F0EC: jal         0x800A0B90
    // 0x8009F0F0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_12;
    // 0x8009F0F0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_12:
    // 0x8009F0F4: lui         $v0, 0xF580
    ctx->r2 = S32(0XF580 << 16);
    // 0x8009F0F8: ori         $v0, $v0, 0x800
    ctx->r2 = ctx->r2 | 0X800;
    // 0x8009F0FC: addiu       $s3, $s0, 0x50
    ctx->r19 = ADD32(ctx->r16, 0X50);
    // 0x8009F100: sw          $v0, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r2;
    // 0x8009F104: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F108: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F10C: jal         0x800A0B90
    // 0x8009F110: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_13;
    // 0x8009F110: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_13:
    // 0x8009F114: lui         $v1, 0xF
    ctx->r3 = S32(0XF << 16);
    // 0x8009F118: ori         $v1, $v1, 0xC0FC
    ctx->r3 = ctx->r3 | 0XC0FC;
    // 0x8009F11C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x8009F120: sw          $v0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r2;
    // 0x8009F124: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x8009F128: addiu       $s3, $s0, 0x58
    ctx->r19 = ADD32(ctx->r16, 0X58);
    // 0x8009F12C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F130: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F134: jal         0x800A0B90
    // 0x8009F138: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_14;
    // 0x8009F138: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_14:
    // 0x8009F13C: lui         $v1, 0xD700
    ctx->r3 = S32(0XD700 << 16);
    // 0x8009F140: ori         $v1, $v1, 0x2
    ctx->r3 = ctx->r3 | 0X2;
    // 0x8009F144: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8009F148: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8009F14C: sw          $v1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r3;
    // 0x8009F150: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F154: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x8009F158: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F15C: jal         0x800A0B90
    // 0x8009F160: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_15;
    // 0x8009F160: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_15:
    // 0x8009F164: addiu       $s3, $s0, 0x68
    ctx->r19 = ADD32(ctx->r16, 0X68);
    // 0x8009F168: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F16C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8009F170: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8009F174: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8009F178: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009F17C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009F180: lbu         $a3, -0x6DF7($v1)
    ctx->r7 = MEM_BU(ctx->r3, -0X6DF7);
    // 0x8009F184: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009F188: lbu         $v0, -0x6DF8($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6DF8);
    // 0x8009F18C: lbu         $v1, -0x6DF6($v1)
    ctx->r3 = MEM_BU(ctx->r3, -0X6DF6);
    // 0x8009F190: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x8009F194: sll         $a3, $a3, 16
    ctx->r7 = S32(ctx->r7 << 16);
    // 0x8009F198: or          $v0, $v0, $a3
    ctx->r2 = ctx->r2 | ctx->r7;
    // 0x8009F19C: sllv        $v1, $v1, $a2
    ctx->r3 = S32(ctx->r3 << (ctx->r6 & 31));
    // 0x8009F1A0: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x8009F1A4: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x8009F1A8: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x8009F1AC: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8009F1B0: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8009F1B4: sw          $s4, 0x60($s0)
    MEM_W(0X60, ctx->r16) = ctx->r20;
    // 0x8009F1B8: sw          $s5, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r21;
    // 0x8009F1BC: jal         0x800A0B90
    // 0x8009F1C0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800A0B90(rdram, ctx);
        goto after_16;
    // 0x8009F1C0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_16:
    // 0x8009F1C4: lui         $v1, 0xFF
    ctx->r3 = S32(0XFF << 16);
    // 0x8009F1C8: ori         $v1, $v1, 0x64
    ctx->r3 = ctx->r3 | 0X64;
    // 0x8009F1CC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x8009F1D0: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x8009F1D4: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x8009F1D8: addiu       $s3, $s0, 0x70
    ctx->r19 = ADD32(ctx->r16, 0X70);
    // 0x8009F1DC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F1E0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F1E4: jal         0x800A0B90
    // 0x8009F1E8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_17;
    // 0x8009F1E8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_17:
    // 0x8009F1EC: lui         $v0, 0xE200
    ctx->r2 = S32(0XE200 << 16);
    // 0x8009F1F0: ori         $v0, $v0, 0x1E01
    ctx->r2 = ctx->r2 | 0X1E01;
    // 0x8009F1F4: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
    // 0x8009F1F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F1FC: sw          $v0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r2;
    // 0x8009F200: addiu       $s3, $s0, 0x78
    ctx->r19 = ADD32(ctx->r16, 0X78);
    // 0x8009F204: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F208: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F20C: jal         0x800A0B90
    // 0x8009F210: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_18;
    // 0x8009F210: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_18:
    // 0x8009F214: lui         $v1, 0x101
    ctx->r3 = S32(0X101 << 16);
    // 0x8009F218: ori         $v1, $v1, 0x101
    ctx->r3 = ctx->r3 | 0X101;
    // 0x8009F21C: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x8009F220: sw          $v0, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r2;
    // 0x8009F224: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x8009F228: addiu       $s3, $s0, 0x80
    ctx->r19 = ADD32(ctx->r16, 0X80);
    // 0x8009F22C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8009F230: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009F234: jal         0x800A0B90
    // 0x8009F238: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_800A0B90(rdram, ctx);
        goto after_19;
    // 0x8009F238: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_19:
    // 0x8009F23C: lui         $v0, 0xDF00
    ctx->r2 = S32(0XDF00 << 16);
    // 0x8009F240: sw          $v0, 0x80($s0)
    MEM_W(0X80, ctx->r16) = ctx->r2;
    // 0x8009F244: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8009F248: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x8009F24C: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8009F250: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x8009F254: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8009F258: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8009F25C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8009F260: jr          $ra
    // 0x8009F264: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8009F264: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
