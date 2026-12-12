#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80020D58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80020D58: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80020D5C: sw          $a1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r5;
    // 0x80020D60: lbu         $t8, 0x34($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X34);
    // 0x80020D64: lbu         $t6, 0x35($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X35);
    // 0x80020D68: sw          $a0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r4;
    // 0x80020D6C: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x80020D70: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80020D74: sw          $a2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r6;
    // 0x80020D78: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80020D7C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80020D80: bgez        $t6, L_80020D90
    if (SIGNED(ctx->r14) >= 0) {
        // 0x80020D84: sra         $t7, $t6, 2
        ctx->r15 = S32(SIGNED(ctx->r14) >> 2);
            goto L_80020D90;
    }
    // 0x80020D84: sra         $t7, $t6, 2
    ctx->r15 = S32(SIGNED(ctx->r14) >> 2);
    // 0x80020D88: addiu       $at, $t6, 0x3
    ctx->r1 = ADD32(ctx->r14, 0X3);
    // 0x80020D8C: sra         $t7, $at, 2
    ctx->r15 = S32(SIGNED(ctx->r1) >> 2);
L_80020D90:
    // 0x80020D90: bgez        $t8, L_80020DA4
    if (SIGNED(ctx->r24) >= 0) {
        // 0x80020D94: andi        $t9, $t8, 0x7
        ctx->r25 = ctx->r24 & 0X7;
            goto L_80020DA4;
    }
    // 0x80020D94: andi        $t9, $t8, 0x7
    ctx->r25 = ctx->r24 & 0X7;
    // 0x80020D98: beq         $t9, $zero, L_80020DA4
    if (ctx->r25 == 0) {
        // 0x80020D9C: nop
    
            goto L_80020DA4;
    }
    // 0x80020D9C: nop

    // 0x80020DA0: addiu       $t9, $t9, -0x8
    ctx->r25 = ADD32(ctx->r25, -0X8);
L_80020DA4:
    // 0x80020DA4: sll         $t0, $t9, 5
    ctx->r8 = S32(ctx->r25 << 5);
    // 0x80020DA8: addu        $t1, $t7, $t0
    ctx->r9 = ADD32(ctx->r15, ctx->r8);
    // 0x80020DAC: sw          $t1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r9;
    // 0x80020DB0: sb          $zero, 0x23($sp)
    MEM_B(0X23, ctx->r29) = 0;
    // 0x80020DB4: lbu         $t3, 0x64($t2)
    ctx->r11 = MEM_BU(ctx->r10, 0X64);
    // 0x80020DB8: blez        $t3, L_80020F2C
    if (SIGNED(ctx->r11) <= 0) {
        // 0x80020DBC: nop
    
            goto L_80020F2C;
    }
    // 0x80020DBC: nop

L_80020DC0:
    // 0x80020DC0: lbu         $t4, 0x23($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X23);
    // 0x80020DC4: blez        $t4, L_80020DD8
    if (SIGNED(ctx->r12) <= 0) {
        // 0x80020DC8: nop
    
            goto L_80020DD8;
    }
    // 0x80020DC8: nop

    // 0x80020DCC: addiu       $t5, $zero, 0x1
    ctx->r13 = ADD32(0, 0X1);
    // 0x80020DD0: b           L_80020DE4
    // 0x80020DD4: sw          $t5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r13;
        goto L_80020DE4;
    // 0x80020DD4: sw          $t5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r13;
L_80020DD8:
    // 0x80020DD8: lw          $t6, 0x30($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X30);
    // 0x80020DDC: lw          $t8, 0x60($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X60);
    // 0x80020DE0: sw          $t8, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r24;
L_80020DE4:
    // 0x80020DE4: lbu         $t9, 0x23($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X23);
    // 0x80020DE8: lbu         $t7, 0x34($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X34);
    // 0x80020DEC: beq         $t9, $t7, L_80020E2C
    if (ctx->r25 == ctx->r15) {
        // 0x80020DF0: nop
    
            goto L_80020E2C;
    }
    // 0x80020DF0: nop

    // 0x80020DF4: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80020DF8: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x80020DFC: addiu       $t5, $zero, 0x1
    ctx->r13 = ADD32(0, 0X1);
    // 0x80020E00: addu        $t2, $t0, $t1
    ctx->r10 = ADD32(ctx->r8, ctx->r9);
    // 0x80020E04: lbu         $t3, 0x101($t2)
    ctx->r11 = MEM_BU(ctx->r10, 0X101);
    // 0x80020E08: bgez        $t9, L_80020E1C
    if (SIGNED(ctx->r25) >= 0) {
        // 0x80020E0C: andi        $t4, $t9, 0x7
        ctx->r12 = ctx->r25 & 0X7;
            goto L_80020E1C;
    }
    // 0x80020E0C: andi        $t4, $t9, 0x7
    ctx->r12 = ctx->r25 & 0X7;
    // 0x80020E10: beq         $t4, $zero, L_80020E1C
    if (ctx->r12 == 0) {
        // 0x80020E14: nop
    
            goto L_80020E1C;
    }
    // 0x80020E14: nop

    // 0x80020E18: addiu       $t4, $t4, -0x8
    ctx->r12 = ADD32(ctx->r12, -0X8);
L_80020E1C:
    // 0x80020E1C: sllv        $t6, $t5, $t4
    ctx->r14 = S32(ctx->r13 << (ctx->r12 & 31));
    // 0x80020E20: and         $t8, $t3, $t6
    ctx->r24 = ctx->r11 & ctx->r14;
    // 0x80020E24: beq         $t8, $zero, L_80020F08
    if (ctx->r24 == 0) {
        // 0x80020E28: nop
    
            goto L_80020F08;
    }
    // 0x80020E28: nop

L_80020E2C:
    // 0x80020E2C: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x80020E30: lbu         $t7, 0x23($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X23);
    // 0x80020E34: lbu         $t1, 0x100($t0)
    ctx->r9 = MEM_BU(ctx->r8, 0X100);
    // 0x80020E38: beq         $t7, $t1, L_80020E80
    if (ctx->r15 == ctx->r9) {
        // 0x80020E3C: nop
    
            goto L_80020E80;
    }
    // 0x80020E3C: nop

    // 0x80020E40: lw          $a0, 0x30($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X30);
    // 0x80020E44: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
    // 0x80020E48: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x80020E4C: jal         0x8001F20C
    // 0x80020E50: or          $a3, $t7, $zero
    ctx->r7 = ctx->r15 | 0;
    func_8001F20C(rdram, ctx);
        goto after_0;
    // 0x80020E50: or          $a3, $t7, $zero
    ctx->r7 = ctx->r15 | 0;
    after_0:
    // 0x80020E54: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80020E58: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x80020E5C: beq         $t2, $zero, L_80020E74
    if (ctx->r10 == 0) {
        // 0x80020E60: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80020E74;
    }
    // 0x80020E60: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80020E64: beq         $t2, $at, L_80020E74
    if (ctx->r10 == ctx->r1) {
        // 0x80020E68: nop
    
            goto L_80020E74;
    }
    // 0x80020E68: nop

    // 0x80020E6C: b           L_80020F30
    // 0x80020E70: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_80020F30;
    // 0x80020E70: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_80020E74:
    // 0x80020E74: lbu         $t9, 0x23($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X23);
    // 0x80020E78: lw          $t5, 0x38($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X38);
    // 0x80020E7C: sb          $t9, 0x100($t5)
    MEM_B(0X100, ctx->r13) = ctx->r25;
L_80020E80:
    // 0x80020E80: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x80020E84: lw          $t4, 0x1C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X1C);
    // 0x80020E88: slti        $at, $t3, 0x2
    ctx->r1 = SIGNED(ctx->r11) < 0X2 ? 1 : 0;
    // 0x80020E8C: beq         $at, $zero, L_80020EF0
    if (ctx->r1 == 0) {
        // 0x80020E90: sw          $t4, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r12;
            goto L_80020EF0;
    }
    // 0x80020E90: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
    // 0x80020E94: slti        $at, $t4, 0x80
    ctx->r1 = SIGNED(ctx->r12) < 0X80 ? 1 : 0;
    // 0x80020E98: beq         $at, $zero, L_80020EF0
    if (ctx->r1 == 0) {
        // 0x80020E9C: nop
    
            goto L_80020EF0;
    }
    // 0x80020E9C: nop

L_80020EA0:
    // 0x80020EA0: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x80020EA4: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x80020EA8: lhu         $t2, 0x34($sp)
    ctx->r10 = MEM_HU(ctx->r29, 0X34);
    // 0x80020EAC: sll         $t1, $t8, 1
    ctx->r9 = S32(ctx->r24 << 1);
    // 0x80020EB0: addu        $t0, $t6, $t1
    ctx->r8 = ADD32(ctx->r14, ctx->r9);
    // 0x80020EB4: lhu         $t7, 0x0($t0)
    ctx->r15 = MEM_HU(ctx->r8, 0X0);
    // 0x80020EB8: bne         $t7, $t2, L_80020ECC
    if (ctx->r15 != ctx->r10) {
        // 0x80020EBC: nop
    
            goto L_80020ECC;
    }
    // 0x80020EBC: nop

    // 0x80020EC0: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x80020EC4: addiu       $t5, $t9, 0x1
    ctx->r13 = ADD32(ctx->r25, 0X1);
    // 0x80020EC8: sw          $t5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r13;
L_80020ECC:
    // 0x80020ECC: lw          $t3, 0x2C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X2C);
    // 0x80020ED0: lw          $t8, 0x24($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X24);
    // 0x80020ED4: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x80020ED8: slti        $at, $t8, 0x2
    ctx->r1 = SIGNED(ctx->r24) < 0X2 ? 1 : 0;
    // 0x80020EDC: beq         $at, $zero, L_80020EF0
    if (ctx->r1 == 0) {
        // 0x80020EE0: sw          $t4, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r12;
            goto L_80020EF0;
    }
    // 0x80020EE0: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
    // 0x80020EE4: slti        $at, $t4, 0x80
    ctx->r1 = SIGNED(ctx->r12) < 0X80 ? 1 : 0;
    // 0x80020EE8: bne         $at, $zero, L_80020EA0
    if (ctx->r1 != 0) {
        // 0x80020EEC: nop
    
            goto L_80020EA0;
    }
    // 0x80020EEC: nop

L_80020EF0:
    // 0x80020EF0: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x80020EF4: slti        $at, $t6, 0x2
    ctx->r1 = SIGNED(ctx->r14) < 0X2 ? 1 : 0;
    // 0x80020EF8: bne         $at, $zero, L_80020F08
    if (ctx->r1 != 0) {
        // 0x80020EFC: nop
    
            goto L_80020F08;
    }
    // 0x80020EFC: nop

    // 0x80020F00: b           L_80020F30
    // 0x80020F04: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_80020F30;
    // 0x80020F04: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_80020F08:
    // 0x80020F08: lbu         $t1, 0x23($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X23);
    // 0x80020F0C: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x80020F10: addiu       $t0, $t1, 0x1
    ctx->r8 = ADD32(ctx->r9, 0X1);
    // 0x80020F14: sb          $t0, 0x23($sp)
    MEM_B(0X23, ctx->r29) = ctx->r8;
    // 0x80020F18: lbu         $t9, 0x64($t2)
    ctx->r25 = MEM_BU(ctx->r10, 0X64);
    // 0x80020F1C: andi        $t7, $t0, 0xFF
    ctx->r15 = ctx->r8 & 0XFF;
    // 0x80020F20: slt         $at, $t7, $t9
    ctx->r1 = SIGNED(ctx->r15) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x80020F24: bne         $at, $zero, L_80020DC0
    if (ctx->r1 != 0) {
        // 0x80020F28: nop
    
            goto L_80020DC0;
    }
    // 0x80020F28: nop

L_80020F2C:
    // 0x80020F2C: lw          $v0, 0x24($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X24);
L_80020F30:
    // 0x80020F30: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80020F34: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    // 0x80020F38: jr          $ra
    // 0x80020F3C: nop

    return;
    // 0x80020F3C: nop

;}
