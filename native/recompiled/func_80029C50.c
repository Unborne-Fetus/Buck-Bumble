#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029C50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029C50: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x80029C54: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x80029C58: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80029C5C: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80029C60: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80029C64: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80029C68: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80029C6C: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80029C70: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80029C74: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80029C78: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80029C7C: lw          $s7, 0x14($a1)
    ctx->r23 = MEM_W(ctx->r5, 0X14);
    // 0x80029C80: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x80029C84: lw          $t6, 0x4($a1)
    ctx->r14 = MEM_W(ctx->r5, 0X4);
    // 0x80029C88: sw          $zero, 0x20($a0)
    MEM_W(0X20, ctx->r4) = 0;
    // 0x80029C8C: sw          $zero, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = 0;
    // 0x80029C90: sw          $t6, 0x3C($a0)
    MEM_W(0X3C, ctx->r4) = ctx->r14;
    // 0x80029C94: lw          $t7, 0x18($a1)
    ctx->r15 = MEM_W(ctx->r5, 0X18);
    // 0x80029C98: addiu       $t8, $zero, 0xA0
    ctx->r24 = ADD32(0, 0XA0);
    // 0x80029C9C: sw          $t8, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r24;
    // 0x80029CA0: sw          $t7, 0x44($a0)
    MEM_W(0X44, ctx->r4) = ctx->r15;
    // 0x80029CA4: lw          $t9, 0x10($a1)
    ctx->r25 = MEM_W(ctx->r5, 0X10);
    // 0x80029CA8: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    // 0x80029CAC: or          $fp, $a1, $zero
    ctx->r30 = ctx->r5 | 0;
    // 0x80029CB0: addiu       $t0, $zero, 0x1C
    ctx->r8 = ADD32(0, 0X1C);
    // 0x80029CB4: sw          $t9, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r25;
    // 0x80029CB8: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x80029CBC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029CC0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029CC4: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x80029CC8: jal         0x80019F20
    // 0x80029CCC: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80019F20(rdram, ctx);
        goto after_0;
    // 0x80029CCC: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_0:
    // 0x80029CD0: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x80029CD4: jal         0x80017AA0
    // 0x80029CD8: or          $a0, $v0, $zero
    ctx->r4 = ctx->r2 | 0;
    func_80017AA0(rdram, ctx);
        goto after_1;
    // 0x80029CD8: or          $a0, $v0, $zero
    ctx->r4 = ctx->r2 | 0;
    after_1:
    // 0x80029CDC: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x80029CE0: addiu       $t2, $zero, 0x4C
    ctx->r10 = ADD32(0, 0X4C);
    // 0x80029CE4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029CE8: sw          $t1, 0x38($s6)
    MEM_W(0X38, ctx->r22) = ctx->r9;
    // 0x80029CEC: sw          $t2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r10;
    // 0x80029CF0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029CF4: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    // 0x80029CF8: jal         0x80019F20
    // 0x80029CFC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_2;
    // 0x80029CFC: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_2:
    // 0x80029D00: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x80029D04: sw          $v0, 0x34($s6)
    MEM_W(0X34, ctx->r22) = ctx->r2;
    // 0x80029D08: sw          $t3, 0x40($s6)
    MEM_W(0X40, ctx->r22) = ctx->r11;
    // 0x80029D0C: lw          $a3, 0x4($fp)
    ctx->r7 = MEM_W(ctx->r30, 0X4);
    // 0x80029D10: addiu       $t4, $zero, 0x4
    ctx->r12 = ADD32(0, 0X4);
    // 0x80029D14: sw          $t4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r12;
    // 0x80029D18: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029D1C: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029D20: jal         0x80019F20
    // 0x80029D24: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80019F20(rdram, ctx);
        goto after_3;
    // 0x80029D24: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_3:
    // 0x80029D28: lw          $a0, 0x34($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X34);
    // 0x80029D2C: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    // 0x80029D30: jal         0x80017B38
    // 0x80029D34: lw          $a2, 0x4($fp)
    ctx->r6 = MEM_W(ctx->r30, 0X4);
    func_80017B38(rdram, ctx);
        goto after_4;
    // 0x80029D34: lw          $a2, 0x4($fp)
    ctx->r6 = MEM_W(ctx->r30, 0X4);
    after_4:
    // 0x80029D38: addiu       $t5, $zero, 0x20
    ctx->r13 = ADD32(0, 0X20);
    // 0x80029D3C: sw          $t5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r13;
    // 0x80029D40: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029D44: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029D48: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    // 0x80029D4C: jal         0x80019F20
    // 0x80029D50: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_80019F20(rdram, ctx);
        goto after_5;
    // 0x80029D50: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_5:
    // 0x80029D54: sw          $v0, 0x30($s6)
    MEM_W(0X30, ctx->r22) = ctx->r2;
    // 0x80029D58: lw          $a3, 0x4($fp)
    ctx->r7 = MEM_W(ctx->r30, 0X4);
    // 0x80029D5C: addiu       $t6, $zero, 0x4
    ctx->r14 = ADD32(0, 0X4);
    // 0x80029D60: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x80029D64: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029D68: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029D6C: jal         0x80019F20
    // 0x80029D70: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80019F20(rdram, ctx);
        goto after_6;
    // 0x80029D70: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_6:
    // 0x80029D74: lw          $a0, 0x30($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X30);
    // 0x80029D78: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
    // 0x80029D7C: jal         0x80017AE4
    // 0x80029D80: lw          $a2, 0x4($fp)
    ctx->r6 = MEM_W(ctx->r30, 0X4);
    func_80017AE4(rdram, ctx);
        goto after_7;
    // 0x80029D80: lw          $a2, 0x4($fp)
    ctx->r6 = MEM_W(ctx->r30, 0X4);
    after_7:
    // 0x80029D84: lbu         $t7, 0x1C($fp)
    ctx->r15 = MEM_BU(ctx->r30, 0X1C);
    // 0x80029D88: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x80029D8C: or          $a2, $fp, $zero
    ctx->r6 = ctx->r30 | 0;
    // 0x80029D90: beq         $t7, $zero, L_80029DAC
    if (ctx->r15 == 0) {
        // 0x80029D94: addiu       $a1, $zero, 0x2
        ctx->r5 = ADD32(0, 0X2);
            goto L_80029DAC;
    }
    // 0x80029D94: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80029D98: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029D9C: jal         0x80029F50
    // 0x80029DA0: or          $a3, $s7, $zero
    ctx->r7 = ctx->r23 | 0;
    func_80029F50(rdram, ctx);
        goto after_8;
    // 0x80029DA0: or          $a3, $s7, $zero
    ctx->r7 = ctx->r23 | 0;
    after_8:
    // 0x80029DA4: b           L_80029DBC
    // 0x80029DA8: sw          $zero, 0x4($s6)
    MEM_W(0X4, ctx->r22) = 0;
        goto L_80029DBC;
    // 0x80029DA8: sw          $zero, 0x4($s6)
    MEM_W(0X4, ctx->r22) = 0;
L_80029DAC:
    // 0x80029DAC: lw          $a0, 0x30($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X30);
    // 0x80029DB0: jal         0x8001C700
    // 0x80029DB4: lw          $a2, 0x34($s6)
    ctx->r6 = MEM_W(ctx->r22, 0X34);
    func_8001C700(rdram, ctx);
        goto after_9;
    // 0x80029DB4: lw          $a2, 0x34($s6)
    ctx->r6 = MEM_W(ctx->r22, 0X34);
    after_9:
    // 0x80029DB8: sw          $zero, 0x4($s6)
    MEM_W(0X4, ctx->r22) = 0;
L_80029DBC:
    // 0x80029DBC: sw          $zero, 0x8($s6)
    MEM_W(0X8, ctx->r22) = 0;
    // 0x80029DC0: sw          $zero, 0x14($s6)
    MEM_W(0X14, ctx->r22) = 0;
    // 0x80029DC4: sw          $zero, 0x18($s6)
    MEM_W(0X18, ctx->r22) = 0;
    // 0x80029DC8: sw          $zero, 0xC($s6)
    MEM_W(0XC, ctx->r22) = 0;
    // 0x80029DCC: sw          $zero, 0x10($s6)
    MEM_W(0X10, ctx->r22) = 0;
    // 0x80029DD0: lw          $a3, 0x4($fp)
    ctx->r7 = MEM_W(ctx->r30, 0X4);
    // 0x80029DD4: addiu       $t8, $zero, 0xDC
    ctx->r24 = ADD32(0, 0XDC);
    // 0x80029DD8: sw          $t8, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r24;
    // 0x80029DDC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029DE0: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029DE4: jal         0x80019F20
    // 0x80029DE8: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80019F20(rdram, ctx);
        goto after_10;
    // 0x80029DE8: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_10:
    // 0x80029DEC: lw          $t9, 0x4($fp)
    ctx->r25 = MEM_W(ctx->r30, 0X4);
    // 0x80029DF0: or          $s4, $zero, $zero
    ctx->r20 = 0 | 0;
    // 0x80029DF4: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80029DF8: blez        $t9, L_80029EB8
    if (SIGNED(ctx->r25) <= 0) {
        // 0x80029DFC: addiu       $a1, $s6, 0x4
        ctx->r5 = ADD32(ctx->r22, 0X4);
            goto L_80029EB8;
    }
    // 0x80029DFC: addiu       $a1, $s6, 0x4
    ctx->r5 = ADD32(ctx->r22, 0X4);
    // 0x80029E00: addiu       $s1, $v0, 0x8C
    ctx->r17 = ADD32(ctx->r2, 0X8C);
    // 0x80029E04: addiu       $s2, $v0, 0x58
    ctx->r18 = ADD32(ctx->r2, 0X58);
    // 0x80029E08: addiu       $s3, $v0, 0x10
    ctx->r19 = ADD32(ctx->r2, 0X10);
    // 0x80029E0C: sw          $a1, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r5;
L_80029E10:
    // 0x80029E10: lw          $a1, 0x48($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X48);
    // 0x80029E14: or          $s5, $s0, $zero
    ctx->r21 = ctx->r16 | 0;
    // 0x80029E18: jal         0x80028C30
    // 0x80029E1C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80028C30(rdram, ctx);
        goto after_11;
    // 0x80029E1C: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_11:
    // 0x80029E20: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x80029E24: lw          $a1, 0x24($s6)
    ctx->r5 = MEM_W(ctx->r22, 0X24);
    // 0x80029E28: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80029E2C: jal         0x80017C14
    // 0x80029E30: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80017C14(rdram, ctx);
        goto after_12;
    // 0x80029E30: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_12:
    // 0x80029E34: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x80029E38: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80029E3C: jal         0x8001B880
    // 0x80029E40: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    func_8001B880(rdram, ctx);
        goto after_13;
    // 0x80029E40: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_13:
    // 0x80029E44: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80029E48: jal         0x80017B8C
    // 0x80029E4C: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    func_80017B8C(rdram, ctx);
        goto after_14;
    // 0x80029E4C: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    after_14:
    // 0x80029E50: or          $a0, $s2, $zero
    ctx->r4 = ctx->r18 | 0;
    // 0x80029E54: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80029E58: jal         0x80023460
    // 0x80029E5C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    func_80023460(rdram, ctx);
        goto after_15;
    // 0x80029E5C: or          $a2, $s3, $zero
    ctx->r6 = ctx->r19 | 0;
    after_15:
    // 0x80029E60: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80029E64: jal         0x80017CBC
    // 0x80029E68: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    func_80017CBC(rdram, ctx);
        goto after_16;
    // 0x80029E68: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    after_16:
    // 0x80029E6C: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    // 0x80029E70: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80029E74: jal         0x80018464
    // 0x80029E78: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    func_80018464(rdram, ctx);
        goto after_17;
    // 0x80029E78: or          $a2, $s2, $zero
    ctx->r6 = ctx->r18 | 0;
    after_17:
    // 0x80029E7C: lw          $a0, 0x34($s6)
    ctx->r4 = MEM_W(ctx->r22, 0X34);
    // 0x80029E80: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80029E84: jal         0x80018240
    // 0x80029E88: or          $a2, $s1, $zero
    ctx->r6 = ctx->r17 | 0;
    func_80018240(rdram, ctx);
        goto after_18;
    // 0x80029E88: or          $a2, $s1, $zero
    ctx->r6 = ctx->r17 | 0;
    after_18:
    // 0x80029E8C: addiu       $t0, $s5, 0x8C
    ctx->r8 = ADD32(ctx->r21, 0X8C);
    // 0x80029E90: sw          $t0, 0xC($s5)
    MEM_W(0XC, ctx->r21) = ctx->r8;
    // 0x80029E94: lw          $t1, 0x4($fp)
    ctx->r9 = MEM_W(ctx->r30, 0X4);
    // 0x80029E98: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x80029E9C: addiu       $s0, $s0, 0xDC
    ctx->r16 = ADD32(ctx->r16, 0XDC);
    // 0x80029EA0: slt         $at, $s4, $t1
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80029EA4: addiu       $s1, $s1, 0xDC
    ctx->r17 = ADD32(ctx->r17, 0XDC);
    // 0x80029EA8: addiu       $s2, $s2, 0xDC
    ctx->r18 = ADD32(ctx->r18, 0XDC);
    // 0x80029EAC: bne         $at, $zero, L_80029E10
    if (ctx->r1 != 0) {
        // 0x80029EB0: addiu       $s3, $s3, 0xDC
        ctx->r19 = ADD32(ctx->r19, 0XDC);
            goto L_80029E10;
    }
    // 0x80029EB0: addiu       $s3, $s3, 0xDC
    ctx->r19 = ADD32(ctx->r19, 0XDC);
    // 0x80029EB4: or          $s4, $zero, $zero
    ctx->r20 = 0 | 0;
L_80029EB8:
    // 0x80029EB8: lw          $a0, 0x5C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X5C);
    // 0x80029EBC: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80029EC0: jal         0x80027750
    // 0x80029EC4: lw          $a2, 0x30($s6)
    ctx->r6 = MEM_W(ctx->r22, 0X30);
    func_80027750(rdram, ctx);
        goto after_19;
    // 0x80029EC4: lw          $a2, 0x30($s6)
    ctx->r6 = MEM_W(ctx->r22, 0X30);
    after_19:
    // 0x80029EC8: lw          $a3, 0x8($fp)
    ctx->r7 = MEM_W(ctx->r30, 0X8);
    // 0x80029ECC: addiu       $t2, $zero, 0x1C
    ctx->r10 = ADD32(0, 0X1C);
    // 0x80029ED0: sw          $t2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r10;
    // 0x80029ED4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80029ED8: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80029EDC: jal         0x80019F20
    // 0x80029EE0: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    func_80019F20(rdram, ctx);
        goto after_20;
    // 0x80029EE0: or          $a2, $s7, $zero
    ctx->r6 = ctx->r23 | 0;
    after_20:
    // 0x80029EE4: sw          $zero, 0x2C($s6)
    MEM_W(0X2C, ctx->r22) = 0;
    // 0x80029EE8: lw          $t3, 0x8($fp)
    ctx->r11 = MEM_W(ctx->r30, 0X8);
    // 0x80029EEC: or          $v1, $v0, $zero
    ctx->r3 = ctx->r2 | 0;
    // 0x80029EF0: blezl       $t3, L_80029F20
    if (SIGNED(ctx->r11) <= 0) {
        // 0x80029EF4: sw          $s7, 0x28($s6)
        MEM_W(0X28, ctx->r22) = ctx->r23;
            goto L_80029F20;
    }
    goto skip_0;
    // 0x80029EF4: sw          $s7, 0x28($s6)
    MEM_W(0X28, ctx->r22) = ctx->r23;
    skip_0:
    // 0x80029EF8: lw          $t4, 0x2C($s6)
    ctx->r12 = MEM_W(ctx->r22, 0X2C);
L_80029EFC:
    // 0x80029EFC: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x80029F00: sw          $t4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r12;
    // 0x80029F04: sw          $v1, 0x2C($s6)
    MEM_W(0X2C, ctx->r22) = ctx->r3;
    // 0x80029F08: lw          $t5, 0x8($fp)
    ctx->r13 = MEM_W(ctx->r30, 0X8);
    // 0x80029F0C: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
    // 0x80029F10: slt         $at, $s4, $t5
    ctx->r1 = SIGNED(ctx->r20) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x80029F14: bnel        $at, $zero, L_80029EFC
    if (ctx->r1 != 0) {
        // 0x80029F18: lw          $t4, 0x2C($s6)
        ctx->r12 = MEM_W(ctx->r22, 0X2C);
            goto L_80029EFC;
    }
    goto skip_1;
    // 0x80029F18: lw          $t4, 0x2C($s6)
    ctx->r12 = MEM_W(ctx->r22, 0X2C);
    skip_1:
    // 0x80029F1C: sw          $s7, 0x28($s6)
    MEM_W(0X28, ctx->r22) = ctx->r23;
L_80029F20:
    // 0x80029F20: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80029F24: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80029F28: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80029F2C: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80029F30: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80029F34: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80029F38: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80029F3C: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80029F40: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80029F44: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80029F48: jr          $ra
    // 0x80029F4C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x80029F4C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
