#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A8E54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A8E54: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800A8E58: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A8E5C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800A8E60: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800A8E64: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A8E68: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A8E6C: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800A8E70: beq         $v0, $zero, L_800A8EA8
    if (ctx->r2 == 0) {
        // 0x800A8E74: nop
    
            goto L_800A8EA8;
    }
    // 0x800A8E74: nop

    // 0x800A8E78: jal         0x80019E80
    // 0x800A8E7C: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800A8E7C: nop

    after_0:
    // 0x800A8E80: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800A8E84: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800A8E88: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A8E8C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800A8E90: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A8E94: jal         0x8002D010
    // 0x800A8E98: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800A8E98: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_1:
    // 0x800A8E9C: sw          $v0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->r2;
    // 0x800A8EA0: sw          $v1, 0xC($s2)
    MEM_W(0XC, ctx->r18) = ctx->r3;
    // 0x800A8EA4: sw          $zero, 0x0($s2)
    MEM_W(0X0, ctx->r18) = 0;
L_800A8EA8:
    // 0x800A8EA8: jal         0x80019E80
    // 0x800A8EAC: nop

    osGetTime_recomp(rdram, ctx);
        goto after_2;
    // 0x800A8EAC: nop

    after_2:
    // 0x800A8EB0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800A8EB4: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800A8EB8: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A8EBC: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800A8EC0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A8EC4: jal         0x8002D010
    // 0x800A8EC8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D010(rdram, ctx);
        goto after_3;
    // 0x800A8EC8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_3:
    // 0x800A8ECC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A8ED0: lw          $a0, 0x124($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X124);
    // 0x800A8ED4: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A8ED8: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800A8EDC: sw          $a2, 0x18($s2)
    MEM_W(0X18, ctx->r18) = ctx->r6;
    // 0x800A8EE0: sw          $a3, 0x1C($s2)
    MEM_W(0X1C, ctx->r18) = ctx->r7;
    // 0x800A8EE4: beq         $a0, $zero, L_800A8EFC
    if (ctx->r4 == 0) {
        // 0x800A8EE8: nop
    
            goto L_800A8EFC;
    }
    // 0x800A8EE8: nop

    // 0x800A8EEC: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800A8EF0: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x800A8EF4: j           L_800A8F14
    // 0x800A8EF8: nop

        goto L_800A8F14;
    // 0x800A8EF8: nop

L_800A8EFC:
    // 0x800A8EFC: lw          $v0, 0x8($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8);
    // 0x800A8F00: lw          $v1, 0xC($s2)
    ctx->r3 = MEM_W(ctx->r18, 0XC);
    // 0x800A8F04: sltu        $a0, $a3, $v1
    ctx->r4 = ctx->r7 < ctx->r3 ? 1 : 0;
    // 0x800A8F08: subu        $s1, $a3, $v1
    ctx->r17 = SUB32(ctx->r7, ctx->r3);
    // 0x800A8F0C: subu        $s0, $a2, $v0
    ctx->r16 = SUB32(ctx->r6, ctx->r2);
    // 0x800A8F10: subu        $s0, $s0, $a0
    ctx->r16 = SUB32(ctx->r16, ctx->r4);
L_800A8F14:
    // 0x800A8F14: lw          $v0, 0x30($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X30);
    // 0x800A8F18: beq         $v0, $zero, L_800A8F48
    if (ctx->r2 == 0) {
        // 0x800A8F1C: or          $v0, $s1, $s0
        ctx->r2 = ctx->r17 | ctx->r16;
            goto L_800A8F48;
    }
    // 0x800A8F1C: or          $v0, $s1, $s0
    ctx->r2 = ctx->r17 | ctx->r16;
    // 0x800A8F20: beq         $v0, $zero, L_800A8F3C
    if (ctx->r2 == 0) {
        // 0x800A8F24: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800A8F3C;
    }
    // 0x800A8F24: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A8F28: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A8F2C: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A8F30: addiu       $a2, $zero, 0x14
    ctx->r6 = ADD32(0, 0X14);
    // 0x800A8F34: jal         0x800503E8
    // 0x800A8F38: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_4;
    // 0x800A8F38: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_4:
L_800A8F3C:
    // 0x800A8F3C: lw          $v0, 0x30($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X30);
    // 0x800A8F40: bne         $v0, $zero, L_800A8F68
    if (ctx->r2 != 0) {
        // 0x800A8F44: nop
    
            goto L_800A8F68;
    }
    // 0x800A8F44: nop

L_800A8F48:
    // 0x800A8F48: or          $v0, $s1, $s0
    ctx->r2 = ctx->r17 | ctx->r16;
    // 0x800A8F4C: beq         $v0, $zero, L_800A8F68
    if (ctx->r2 == 0) {
        // 0x800A8F50: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A8F68;
    }
    // 0x800A8F50: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A8F54: addiu       $v1, $v0, -0x69C0
    ctx->r3 = ADD32(ctx->r2, -0X69C0);
    // 0x800A8F58: lw          $v0, 0x8($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X8);
    // 0x800A8F5C: blez        $v0, L_800A8F68
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A8F60: addiu       $v0, $v0, -0x5
        ctx->r2 = ADD32(ctx->r2, -0X5);
            goto L_800A8F68;
    }
    // 0x800A8F60: addiu       $v0, $v0, -0x5
    ctx->r2 = ADD32(ctx->r2, -0X5);
    // 0x800A8F64: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
L_800A8F68:
    // 0x800A8F68: lw          $v1, 0x24($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X24);
    // 0x800A8F6C: beq         $v1, $zero, L_800A8F84
    if (ctx->r3 == 0) {
        // 0x800A8F70: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A8F84;
    }
    // 0x800A8F70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A8F74: beq         $v1, $v0, L_800A8FC0
    if (ctx->r3 == ctx->r2) {
        // 0x800A8F78: nop
    
            goto L_800A8FC0;
    }
    // 0x800A8F78: nop

    // 0x800A8F7C: j           L_800A9004
    // 0x800A8F80: nop

        goto L_800A9004;
    // 0x800A8F80: nop

L_800A8F84:
    // 0x800A8F84: lw          $v0, 0x2C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X2C);
    // 0x800A8F88: addu        $v1, $v0, $s1
    ctx->r3 = ADD32(ctx->r2, ctx->r17);
    // 0x800A8F8C: slti        $v0, $v1, 0x3C
    ctx->r2 = SIGNED(ctx->r3) < 0X3C ? 1 : 0;
    // 0x800A8F90: bne         $v0, $zero, L_800A9004
    if (ctx->r2 != 0) {
        // 0x800A8F94: sw          $v1, 0x2C($s2)
        MEM_W(0X2C, ctx->r18) = ctx->r3;
            goto L_800A9004;
    }
    // 0x800A8F94: sw          $v1, 0x2C($s2)
    MEM_W(0X2C, ctx->r18) = ctx->r3;
    // 0x800A8F98: lw          $a0, 0x28($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X28);
    // 0x800A8F9C: addiu       $v0, $v1, -0x3C
    ctx->r2 = ADD32(ctx->r3, -0X3C);
    // 0x800A8FA0: sw          $v0, 0x2C($s2)
    MEM_W(0X2C, ctx->r18) = ctx->r2;
    // 0x800A8FA4: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x800A8FA8: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
    // 0x800A8FAC: slti        $v0, $v0, 0x3C
    ctx->r2 = SIGNED(ctx->r2) < 0X3C ? 1 : 0;
    // 0x800A8FB0: bne         $v0, $zero, L_800A9004
    if (ctx->r2 != 0) {
        // 0x800A8FB4: addiu       $v0, $a0, -0x3B
        ctx->r2 = ADD32(ctx->r4, -0X3B);
            goto L_800A9004;
    }
    // 0x800A8FB4: addiu       $v0, $a0, -0x3B
    ctx->r2 = ADD32(ctx->r4, -0X3B);
    // 0x800A8FB8: j           L_800A9004
    // 0x800A8FBC: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
        goto L_800A9004;
    // 0x800A8FBC: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
L_800A8FC0:
    // 0x800A8FC0: lw          $v0, 0x2C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X2C);
    // 0x800A8FC4: subu        $v1, $v0, $s1
    ctx->r3 = SUB32(ctx->r2, ctx->r17);
    // 0x800A8FC8: bgez        $v1, L_800A9004
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800A8FCC: sw          $v1, 0x2C($s2)
        MEM_W(0X2C, ctx->r18) = ctx->r3;
            goto L_800A9004;
    }
    // 0x800A8FCC: sw          $v1, 0x2C($s2)
    MEM_W(0X2C, ctx->r18) = ctx->r3;
    // 0x800A8FD0: lw          $v0, 0x28($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X28);
    // 0x800A8FD4: blez        $v0, L_800A8FFC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A8FD8: addu        $a0, $v0, $zero
        ctx->r4 = ADD32(ctx->r2, 0);
            goto L_800A8FFC;
    }
    // 0x800A8FD8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A8FDC: addiu       $v0, $v1, 0x3C
    ctx->r2 = ADD32(ctx->r3, 0X3C);
    // 0x800A8FE0: sw          $v0, 0x2C($s2)
    MEM_W(0X2C, ctx->r18) = ctx->r2;
    // 0x800A8FE4: addiu       $v0, $a0, -0x1
    ctx->r2 = ADD32(ctx->r4, -0X1);
    // 0x800A8FE8: bgez        $v0, L_800A9004
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A8FEC: sw          $v0, 0x28($s2)
        MEM_W(0X28, ctx->r18) = ctx->r2;
            goto L_800A9004;
    }
    // 0x800A8FEC: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
    // 0x800A8FF0: addiu       $v0, $a0, 0x3B
    ctx->r2 = ADD32(ctx->r4, 0X3B);
    // 0x800A8FF4: j           L_800A9004
    // 0x800A8FF8: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
        goto L_800A9004;
    // 0x800A8FF8: sw          $v0, 0x28($s2)
    MEM_W(0X28, ctx->r18) = ctx->r2;
L_800A8FFC:
    // 0x800A8FFC: sw          $zero, 0x2C($s2)
    MEM_W(0X2C, ctx->r18) = 0;
    // 0x800A9000: sw          $zero, 0x28($s2)
    MEM_W(0X28, ctx->r18) = 0;
L_800A9004:
    // 0x800A9004: lw          $v0, 0x28($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X28);
    // 0x800A9008: bne         $v0, $zero, L_800A9070
    if (ctx->r2 != 0) {
        // 0x800A900C: nop
    
            goto L_800A9070;
    }
    // 0x800A900C: nop

    // 0x800A9010: lw          $v0, 0x2C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X2C);
    // 0x800A9014: slti        $v0, $v0, 0xB
    ctx->r2 = SIGNED(ctx->r2) < 0XB ? 1 : 0;
    // 0x800A9018: beq         $v0, $zero, L_800A9070
    if (ctx->r2 == 0) {
        // 0x800A901C: nop
    
            goto L_800A9070;
    }
    // 0x800A901C: nop

    // 0x800A9020: jal         0x80019E80
    // 0x800A9024: nop

    osGetTime_recomp(rdram, ctx);
        goto after_5;
    // 0x800A9024: nop

    after_5:
    // 0x800A9028: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800A902C: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800A9030: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A9034: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800A9038: sll         $a0, $v0, 2
    ctx->r4 = S32(ctx->r2 << 2);
    // 0x800A903C: srl         $t0, $v1, 30
    ctx->r8 = S32(U32(ctx->r3) >> 30);
    // 0x800A9040: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800A9044: jal         0x8002D010
    // 0x800A9048: sll         $a1, $v1, 2
    ctx->r5 = S32(ctx->r3 << 2);
    func_8002D010(rdram, ctx);
        goto after_6;
    // 0x800A9048: sll         $a1, $v1, 2
    ctx->r5 = S32(ctx->r3 << 2);
    after_6:
    // 0x800A904C: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800A9050: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800A9054: and         $v0, $v0, $a0
    ctx->r2 = ctx->r2 & ctx->r4;
    // 0x800A9058: and         $v1, $v1, $a1
    ctx->r3 = ctx->r3 & ctx->r5;
    // 0x800A905C: beq         $v1, $zero, L_800A906C
    if (ctx->r3 == 0) {
        // 0x800A9060: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A906C;
    }
    // 0x800A9060: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9064: j           L_800A9070
    // 0x800A9068: sw          $v0, 0x20($s2)
    MEM_W(0X20, ctx->r18) = ctx->r2;
        goto L_800A9070;
    // 0x800A9068: sw          $v0, 0x20($s2)
    MEM_W(0X20, ctx->r18) = ctx->r2;
L_800A906C:
    // 0x800A906C: sw          $zero, 0x20($s2)
    MEM_W(0X20, ctx->r18) = 0;
L_800A9070:
    // 0x800A9070: lw          $v0, 0x18($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X18);
    // 0x800A9074: lw          $v1, 0x1C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X1C);
    // 0x800A9078: sw          $v0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->r2;
    // 0x800A907C: sw          $v1, 0xC($s2)
    MEM_W(0XC, ctx->r18) = ctx->r3;
    // 0x800A9080: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800A9084: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A9088: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A908C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A9090: jr          $ra
    // 0x800A9094: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800A9094: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
