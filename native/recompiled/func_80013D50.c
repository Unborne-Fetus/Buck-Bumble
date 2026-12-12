#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013D50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013D50: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80013D54: lw          $v0, -0x1D5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80013D58: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x80013D5C: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x80013D60: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x80013D64: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x80013D68: addiu       $s4, $zero, 0x170
    ctx->r20 = ADD32(0, 0X170);
    // 0x80013D6C: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x80013D70: addu        $s7, $s5, $zero
    ctx->r23 = ADD32(ctx->r21, 0);
    // 0x80013D74: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80013D78: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x80013D7C: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x80013D80: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x80013D84: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80013D88: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80013D8C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80013D90: lw          $v0, 0x34($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X34);
    // 0x80013D94: lw          $s2, 0x20($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X20);
    // 0x80013D98: jal         0x80014720
    // 0x80013D9C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    func_80014720(rdram, ctx);
        goto after_0;
    // 0x80013D9C: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    after_0:
    // 0x80013DA0: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
    // 0x80013DA4: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x80013DA8: lui         $t0, 0xC00
    ctx->r8 = S32(0XC00 << 16);
    // 0x80013DAC: ori         $t0, $t0, 0xDA83
    ctx->r8 = ctx->r8 | 0XDA83;
    // 0x80013DB0: lui         $a0, 0x7C0
    ctx->r4 = S32(0X7C0 << 16);
    // 0x80013DB4: ori         $a0, $a0, 0x7C0
    ctx->r4 = ctx->r4 | 0X7C0;
    // 0x80013DB8: lui         $a1, 0xC00
    ctx->r5 = S32(0XC00 << 16);
    // 0x80013DBC: ori         $a1, $a1, 0x5A82
    ctx->r5 = ctx->r5 | 0X5A82;
    // 0x80013DC0: lui         $v1, 0x930
    ctx->r3 = S32(0X930 << 16);
    // 0x80013DC4: ori         $v1, $v1, 0x7C0
    ctx->r3 = ctx->r3 | 0X7C0;
    // 0x80013DC8: addiu       $a2, $zero, 0x7C0
    ctx->r6 = ADD32(0, 0X7C0);
    // 0x80013DCC: addiu       $a3, $t1, 0x8
    ctx->r7 = ADD32(ctx->r9, 0X8);
    // 0x80013DD0: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80013DD4: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x80013DD8: addu        $v0, $t1, $zero
    ctx->r2 = ADD32(ctx->r9, 0);
    // 0x80013DDC: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80013DE0: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80013DE4: lw          $a1, 0x18($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X18);
    // 0x80013DE8: jal         0x80014558
    // 0x80013DEC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80014558(rdram, ctx);
        goto after_1;
    // 0x80013DEC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_1:
    // 0x80013DF0: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
    // 0x80013DF4: addu        $v1, $t1, $zero
    ctx->r3 = ADD32(ctx->r9, 0);
    // 0x80013DF8: lui         $v0, 0x200
    ctx->r2 = S32(0X200 << 16);
    // 0x80013DFC: ori         $v0, $v0, 0x930
    ctx->r2 = ctx->r2 | 0X930;
    // 0x80013E00: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80013E04: addiu       $v0, $zero, 0x170
    ctx->r2 = ADD32(0, 0X170);
    // 0x80013E08: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80013E0C: lbu         $v0, 0x24($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X24);
    // 0x80013E10: beq         $v0, $zero, L_80013FD4
    if (ctx->r2 == 0) {
        // 0x80013E14: addiu       $t1, $t1, 0x8
        ctx->r9 = ADD32(ctx->r9, 0X8);
            goto L_80013FD4;
    }
    // 0x80013E14: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x80013E18: lui         $fp, 0xC00
    ctx->r30 = S32(0XC00 << 16);
    // 0x80013E1C: sll         $v0, $s7, 16
    ctx->r2 = S32(ctx->r23 << 16);
L_80013E20:
    // 0x80013E20: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80013E24: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x80013E28: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80013E2C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80013E30: lw          $v0, 0x20($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X20);
    // 0x80013E34: lw          $a0, 0x18($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X18);
    // 0x80013E38: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x80013E3C: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x80013E40: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80013E44: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80013E48: subu        $s3, $a0, $v1
    ctx->r19 = SUB32(ctx->r4, ctx->r3);
    // 0x80013E4C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80013E50: bne         $s3, $s1, L_80013E68
    if (ctx->r19 != ctx->r17) {
        // 0x80013E54: subu        $s6, $a0, $v0
        ctx->r22 = SUB32(ctx->r4, ctx->r2);
            goto L_80013E68;
    }
    // 0x80013E54: subu        $s6, $a0, $v0
    ctx->r22 = SUB32(ctx->r4, ctx->r2);
    // 0x80013E58: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x80013E5C: addu        $s4, $s5, $zero
    ctx->r20 = ADD32(ctx->r21, 0);
    // 0x80013E60: j           L_80013E88
    // 0x80013E64: addu        $s5, $v0, $zero
    ctx->r21 = ADD32(ctx->r2, 0);
        goto L_80013E88;
    // 0x80013E64: addu        $s5, $v0, $zero
    ctx->r21 = ADD32(ctx->r2, 0);
L_80013E68:
    // 0x80013E68: sw          $t1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r9;
    // 0x80013E6C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80013E70: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80013E74: sll         $a2, $s5, 16
    ctx->r6 = S32(ctx->r21 << 16);
    // 0x80013E78: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    // 0x80013E7C: jal         0x80014430
    // 0x80013E80: addiu       $a3, $zero, 0xB8
    ctx->r7 = ADD32(0, 0XB8);
    func_80014430(rdram, ctx);
        goto after_2;
    // 0x80013E80: addiu       $a3, $zero, 0xB8
    ctx->r7 = ADD32(0, 0XB8);
    after_2:
    // 0x80013E84: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
L_80013E88:
    // 0x80013E88: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80013E8C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80013E90: sll         $v0, $s4, 16
    ctx->r2 = S32(ctx->r20 << 16);
    // 0x80013E94: sra         $s1, $v0, 16
    ctx->r17 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80013E98: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80013E9C: jal         0x8001423C
    // 0x80013EA0: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    func_8001423C(rdram, ctx);
        goto after_3;
    // 0x80013EA0: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    after_3:
    // 0x80013EA4: lh          $v1, 0x8($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X8);
    // 0x80013EA8: beq         $v1, $zero, L_80013EFC
    if (ctx->r3 == 0) {
        // 0x80013EAC: addu        $t1, $v0, $zero
        ctx->r9 = ADD32(ctx->r2, 0);
            goto L_80013EFC;
    }
    // 0x80013EAC: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
    // 0x80013EB0: addu        $a1, $t1, $zero
    ctx->r5 = ADD32(ctx->r9, 0);
    // 0x80013EB4: sll         $v0, $s5, 16
    ctx->r2 = S32(ctx->r21 << 16);
    // 0x80013EB8: andi        $a0, $s1, 0xFFFF
    ctx->r4 = ctx->r17 & 0XFFFF;
    // 0x80013EBC: lhu         $v1, 0x8($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X8);
    // 0x80013EC0: or          $v0, $v0, $a0
    ctx->r2 = ctx->r2 | ctx->r4;
    // 0x80013EC4: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80013EC8: or          $v1, $v1, $fp
    ctx->r3 = ctx->r3 | ctx->r30;
    // 0x80013ECC: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x80013ED0: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x80013ED4: bne         $v0, $zero, L_80013EFC
    if (ctx->r2 != 0) {
        // 0x80013ED8: addiu       $t1, $t1, 0x8
        ctx->r9 = ADD32(ctx->r9, 0X8);
            goto L_80013EFC;
    }
    // 0x80013ED8: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x80013EDC: lw          $v0, 0x20($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X20);
    // 0x80013EE0: bne         $v0, $zero, L_80013EFC
    if (ctx->r2 != 0) {
        // 0x80013EE4: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80013EFC;
    }
    // 0x80013EE4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80013EE8: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    // 0x80013EEC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80013EF0: jal         0x80014558
    // 0x80013EF4: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    func_80014558(rdram, ctx);
        goto after_4;
    // 0x80013EF4: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    after_4:
    // 0x80013EF8: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
L_80013EFC:
    // 0x80013EFC: lh          $v0, 0xA($s0)
    ctx->r2 = MEM_H(ctx->r16, 0XA);
    // 0x80013F00: beq         $v0, $zero, L_80013F3C
    if (ctx->r2 == 0) {
        // 0x80013F04: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80013F3C;
    }
    // 0x80013F04: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80013F08: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x80013F0C: sll         $a2, $s5, 16
    ctx->r6 = S32(ctx->r21 << 16);
    // 0x80013F10: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    // 0x80013F14: addiu       $a3, $t1, 0x8
    ctx->r7 = ADD32(ctx->r9, 0X8);
    // 0x80013F18: sll         $v0, $s4, 16
    ctx->r2 = S32(ctx->r20 << 16);
    // 0x80013F1C: andi        $t0, $a2, 0xFFFF
    ctx->r8 = ctx->r6 & 0XFFFF;
    // 0x80013F20: lhu         $v1, 0xA($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0XA);
    // 0x80013F24: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x80013F28: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x80013F2C: or          $v1, $v1, $fp
    ctx->r3 = ctx->r3 | ctx->r30;
    // 0x80013F30: jal         0x80014558
    // 0x80013F34: sw          $v1, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r3;
    func_80014558(rdram, ctx);
        goto after_5;
    // 0x80013F34: sw          $v1, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r3;
    after_5:
    // 0x80013F38: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
L_80013F3C:
    // 0x80013F3C: lw          $a0, 0x20($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X20);
    // 0x80013F40: beq         $a0, $zero, L_80013F58
    if (ctx->r4 == 0) {
        // 0x80013F44: sll         $a1, $s4, 16
        ctx->r5 = S32(ctx->r20 << 16);
            goto L_80013F58;
    }
    // 0x80013F44: sll         $a1, $s4, 16
    ctx->r5 = S32(ctx->r20 << 16);
    // 0x80013F48: sra         $a1, $a1, 16
    ctx->r5 = S32(SIGNED(ctx->r5) >> 16);
    // 0x80013F4C: jal         0x80014670
    // 0x80013F50: addu        $a2, $t1, $zero
    ctx->r6 = ADD32(ctx->r9, 0);
    func_80014670(rdram, ctx);
        goto after_6;
    // 0x80013F50: addu        $a2, $t1, $zero
    ctx->r6 = ADD32(ctx->r9, 0);
    after_6:
    // 0x80013F54: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
L_80013F58:
    // 0x80013F58: lw          $v0, 0x24($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X24);
    // 0x80013F5C: bne         $v0, $zero, L_80013F7C
    if (ctx->r2 != 0) {
        // 0x80013F60: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_80013F7C;
    }
    // 0x80013F60: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80013F64: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    // 0x80013F68: sll         $a2, $s4, 16
    ctx->r6 = S32(ctx->r20 << 16);
    // 0x80013F6C: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    // 0x80013F70: jal         0x80014558
    // 0x80013F74: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    func_80014558(rdram, ctx);
        goto after_7;
    // 0x80013F74: addu        $a3, $t1, $zero
    ctx->r7 = ADD32(ctx->r9, 0);
    after_7:
    // 0x80013F78: addu        $t1, $v0, $zero
    ctx->r9 = ADD32(ctx->r2, 0);
L_80013F7C:
    // 0x80013F7C: lh          $v0, 0xC($s0)
    ctx->r2 = MEM_H(ctx->r16, 0XC);
    // 0x80013F80: beq         $v0, $zero, L_80013FA4
    if (ctx->r2 == 0) {
        // 0x80013F84: addu        $v0, $t1, $zero
        ctx->r2 = ADD32(ctx->r9, 0);
            goto L_80013FA4;
    }
    // 0x80013F84: addu        $v0, $t1, $zero
    ctx->r2 = ADD32(ctx->r9, 0);
    // 0x80013F88: addiu       $t1, $t1, 0x8
    ctx->r9 = ADD32(ctx->r9, 0X8);
    // 0x80013F8C: sll         $v1, $s4, 16
    ctx->r3 = S32(ctx->r20 << 16);
    // 0x80013F90: lhu         $a0, 0xC($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0XC);
    // 0x80013F94: ori         $v1, $v1, 0x930
    ctx->r3 = ctx->r3 | 0X930;
    // 0x80013F98: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x80013F9C: or          $a0, $a0, $fp
    ctx->r4 = ctx->r4 | ctx->r30;
    // 0x80013FA0: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
L_80013FA4:
    // 0x80013FA4: addiu       $v1, $s7, 0x1
    ctx->r3 = ADD32(ctx->r23, 0X1);
    // 0x80013FA8: addu        $s7, $v1, $zero
    ctx->r23 = ADD32(ctx->r3, 0);
    // 0x80013FAC: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x80013FB0: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80013FB4: lw          $a0, 0x18($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X18);
    // 0x80013FB8: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80013FBC: addu        $s1, $a0, $v0
    ctx->r17 = ADD32(ctx->r4, ctx->r2);
    // 0x80013FC0: lbu         $v0, 0x24($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X24);
    // 0x80013FC4: sra         $v1, $v1, 16
    ctx->r3 = S32(SIGNED(ctx->r3) >> 16);
    // 0x80013FC8: slt         $v1, $v1, $v0
    ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80013FCC: bne         $v1, $zero, L_80013E20
    if (ctx->r3 != 0) {
        // 0x80013FD0: sll         $v0, $s7, 16
        ctx->r2 = S32(ctx->r23 << 16);
            goto L_80013E20;
    }
    // 0x80013FD0: sll         $v0, $s7, 16
    ctx->r2 = S32(ctx->r23 << 16);
L_80013FD4:
    // 0x80013FD4: lw          $v0, 0x18($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X18);
    // 0x80013FD8: lw          $v1, 0x1C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X1C);
    // 0x80013FDC: addiu       $a0, $v0, 0x170
    ctx->r4 = ADD32(ctx->r2, 0X170);
    // 0x80013FE0: lw          $v0, 0x14($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X14);
    // 0x80013FE4: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80013FE8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80013FEC: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x80013FF0: beq         $v0, $zero, L_80014000
    if (ctx->r2 == 0) {
        // 0x80013FF4: sw          $a0, 0x18($s2)
        MEM_W(0X18, ctx->r18) = ctx->r4;
            goto L_80014000;
    }
    // 0x80013FF4: sw          $a0, 0x18($s2)
    MEM_W(0X18, ctx->r18) = ctx->r4;
    // 0x80013FF8: subu        $v0, $a0, $v1
    ctx->r2 = SUB32(ctx->r4, ctx->r3);
    // 0x80013FFC: sw          $v0, 0x18($s2)
    MEM_W(0X18, ctx->r18) = ctx->r2;
L_80014000:
    // 0x80014000: lui         $a2, 0x7C0
    ctx->r6 = S32(0X7C0 << 16);
    // 0x80014004: ori         $a2, $a2, 0x170
    ctx->r6 = ctx->r6 | 0X170;
    // 0x80014008: addu        $a1, $t1, $zero
    ctx->r5 = ADD32(ctx->r9, 0);
    // 0x8001400C: lui         $a0, 0xA00
    ctx->r4 = S32(0XA00 << 16);
    // 0x80014010: addiu       $v1, $zero, 0x930
    ctx->r3 = ADD32(0, 0X930);
    // 0x80014014: or          $v1, $v1, $a0
    ctx->r3 = ctx->r3 | ctx->r4;
    // 0x80014018: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x8001401C: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x80014020: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x80014024: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x80014028: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x8001402C: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x80014030: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x80014034: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80014038: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x8001403C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80014040: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80014044: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80014048: addiu       $v0, $t1, 0x8
    ctx->r2 = ADD32(ctx->r9, 0X8);
    // 0x8001404C: jr          $ra
    // 0x80014050: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x80014050: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
