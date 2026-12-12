#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800229B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800229B0: lui         $t6, 0xA460
    ctx->r14 = S32(0XA460 << 16);
    // 0x800229B4: lw          $a3, 0x10($t6)
    ctx->r7 = MEM_W(ctx->r14, 0X10);
    // 0x800229B8: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x800229BC: andi        $t7, $a3, 0x3
    ctx->r15 = ctx->r7 & 0X3;
    // 0x800229C0: beq         $t7, $zero, L_800229DC
    if (ctx->r15 == 0) {
        // 0x800229C4: nop
    
            goto L_800229DC;
    }
    // 0x800229C4: nop

L_800229C8:
    // 0x800229C8: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x800229CC: lw          $a3, 0x10($t8)
    ctx->r7 = MEM_W(ctx->r24, 0X10);
    // 0x800229D0: andi        $t9, $a3, 0x3
    ctx->r25 = ctx->r7 & 0X3;
    // 0x800229D4: bne         $t9, $zero, L_800229C8
    if (ctx->r25 != 0) {
        // 0x800229D8: nop
    
            goto L_800229C8;
    }
    // 0x800229D8: nop

L_800229DC:
    // 0x800229DC: lbu         $t0, 0x9($a0)
    ctx->r8 = MEM_BU(ctx->r4, 0X9);
    // 0x800229E0: lui         $t2, 0x8003
    ctx->r10 = S32(0X8003 << 16);
    // 0x800229E4: addiu       $t2, $t2, -0x1740
    ctx->r10 = ADD32(ctx->r10, -0X1740);
    // 0x800229E8: sll         $t1, $t0, 2
    ctx->r9 = S32(ctx->r8 << 2);
    // 0x800229EC: addu        $t3, $t1, $t2
    ctx->r11 = ADD32(ctx->r9, ctx->r10);
    // 0x800229F0: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x800229F4: beq         $t4, $a0, L_80022B20
    if (ctx->r12 == ctx->r4) {
        // 0x800229F8: nop
    
            goto L_80022B20;
    }
    // 0x800229F8: nop

    // 0x800229FC: sll         $t5, $t0, 2
    ctx->r13 = S32(ctx->r8 << 2);
    // 0x80022A00: addu        $t6, $t5, $t2
    ctx->r14 = ADD32(ctx->r13, ctx->r10);
    // 0x80022A04: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80022A08: bne         $t0, $zero, L_80022A90
    if (ctx->r8 != 0) {
        // 0x80022A0C: sw          $t7, 0x4($sp)
        MEM_W(0X4, ctx->r29) = ctx->r15;
            goto L_80022A90;
    }
    // 0x80022A0C: sw          $t7, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r15;
    // 0x80022A10: lbu         $t8, 0x5($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X5);
    // 0x80022A14: lbu         $t9, 0x5($a0)
    ctx->r25 = MEM_BU(ctx->r4, 0X5);
    // 0x80022A18: beq         $t8, $t9, L_80022A2C
    if (ctx->r24 == ctx->r25) {
        // 0x80022A1C: nop
    
            goto L_80022A2C;
    }
    // 0x80022A1C: nop

    // 0x80022A20: lbu         $t1, 0x5($a0)
    ctx->r9 = MEM_BU(ctx->r4, 0X5);
    // 0x80022A24: lui         $t3, 0xA460
    ctx->r11 = S32(0XA460 << 16);
    // 0x80022A28: sw          $t1, 0x14($t3)
    MEM_W(0X14, ctx->r11) = ctx->r9;
L_80022A2C:
    // 0x80022A2C: lw          $t4, 0x4($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X4);
    // 0x80022A30: lbu         $t2, 0x6($a0)
    ctx->r10 = MEM_BU(ctx->r4, 0X6);
    // 0x80022A34: lbu         $t5, 0x6($t4)
    ctx->r13 = MEM_BU(ctx->r12, 0X6);
    // 0x80022A38: beq         $t5, $t2, L_80022A4C
    if (ctx->r13 == ctx->r10) {
        // 0x80022A3C: nop
    
            goto L_80022A4C;
    }
    // 0x80022A3C: nop

    // 0x80022A40: lbu         $t6, 0x6($a0)
    ctx->r14 = MEM_BU(ctx->r4, 0X6);
    // 0x80022A44: lui         $t7, 0xA460
    ctx->r15 = S32(0XA460 << 16);
    // 0x80022A48: sw          $t6, 0x1C($t7)
    MEM_W(0X1C, ctx->r15) = ctx->r14;
L_80022A4C:
    // 0x80022A4C: lw          $t8, 0x4($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X4);
    // 0x80022A50: lbu         $t1, 0x7($a0)
    ctx->r9 = MEM_BU(ctx->r4, 0X7);
    // 0x80022A54: lbu         $t9, 0x7($t8)
    ctx->r25 = MEM_BU(ctx->r24, 0X7);
    // 0x80022A58: beq         $t9, $t1, L_80022A6C
    if (ctx->r25 == ctx->r9) {
        // 0x80022A5C: nop
    
            goto L_80022A6C;
    }
    // 0x80022A5C: nop

    // 0x80022A60: lbu         $t3, 0x7($a0)
    ctx->r11 = MEM_BU(ctx->r4, 0X7);
    // 0x80022A64: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x80022A68: sw          $t3, 0x20($t4)
    MEM_W(0X20, ctx->r12) = ctx->r11;
L_80022A6C:
    // 0x80022A6C: lw          $t5, 0x4($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X4);
    // 0x80022A70: lbu         $t6, 0x8($a0)
    ctx->r14 = MEM_BU(ctx->r4, 0X8);
    // 0x80022A74: lbu         $t2, 0x8($t5)
    ctx->r10 = MEM_BU(ctx->r13, 0X8);
    // 0x80022A78: beq         $t2, $t6, L_80022B10
    if (ctx->r10 == ctx->r14) {
        // 0x80022A7C: nop
    
            goto L_80022B10;
    }
    // 0x80022A7C: nop

    // 0x80022A80: lbu         $t7, 0x8($a0)
    ctx->r15 = MEM_BU(ctx->r4, 0X8);
    // 0x80022A84: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x80022A88: b           L_80022B10
    // 0x80022A8C: sw          $t7, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r15;
        goto L_80022B10;
    // 0x80022A8C: sw          $t7, 0x18($t8)
    MEM_W(0X18, ctx->r24) = ctx->r15;
L_80022A90:
    // 0x80022A90: lw          $t9, 0x4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4);
    // 0x80022A94: lbu         $t3, 0x5($a0)
    ctx->r11 = MEM_BU(ctx->r4, 0X5);
    // 0x80022A98: lbu         $t1, 0x5($t9)
    ctx->r9 = MEM_BU(ctx->r25, 0X5);
    // 0x80022A9C: beq         $t1, $t3, L_80022AB0
    if (ctx->r9 == ctx->r11) {
        // 0x80022AA0: nop
    
            goto L_80022AB0;
    }
    // 0x80022AA0: nop

    // 0x80022AA4: lbu         $t4, 0x5($a0)
    ctx->r12 = MEM_BU(ctx->r4, 0X5);
    // 0x80022AA8: lui         $t5, 0xA460
    ctx->r13 = S32(0XA460 << 16);
    // 0x80022AAC: sw          $t4, 0x24($t5)
    MEM_W(0X24, ctx->r13) = ctx->r12;
L_80022AB0:
    // 0x80022AB0: lw          $t2, 0x4($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X4);
    // 0x80022AB4: lbu         $t7, 0x6($a0)
    ctx->r15 = MEM_BU(ctx->r4, 0X6);
    // 0x80022AB8: lbu         $t6, 0x6($t2)
    ctx->r14 = MEM_BU(ctx->r10, 0X6);
    // 0x80022ABC: beq         $t6, $t7, L_80022AD0
    if (ctx->r14 == ctx->r15) {
        // 0x80022AC0: nop
    
            goto L_80022AD0;
    }
    // 0x80022AC0: nop

    // 0x80022AC4: lbu         $t8, 0x6($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X6);
    // 0x80022AC8: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x80022ACC: sw          $t8, 0x2C($t9)
    MEM_W(0X2C, ctx->r25) = ctx->r24;
L_80022AD0:
    // 0x80022AD0: lw          $t1, 0x4($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X4);
    // 0x80022AD4: lbu         $t4, 0x7($a0)
    ctx->r12 = MEM_BU(ctx->r4, 0X7);
    // 0x80022AD8: lbu         $t3, 0x7($t1)
    ctx->r11 = MEM_BU(ctx->r9, 0X7);
    // 0x80022ADC: beq         $t3, $t4, L_80022AF0
    if (ctx->r11 == ctx->r12) {
        // 0x80022AE0: nop
    
            goto L_80022AF0;
    }
    // 0x80022AE0: nop

    // 0x80022AE4: lbu         $t5, 0x7($a0)
    ctx->r13 = MEM_BU(ctx->r4, 0X7);
    // 0x80022AE8: lui         $t2, 0xA460
    ctx->r10 = S32(0XA460 << 16);
    // 0x80022AEC: sw          $t5, 0x30($t2)
    MEM_W(0X30, ctx->r10) = ctx->r13;
L_80022AF0:
    // 0x80022AF0: lw          $t6, 0x4($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X4);
    // 0x80022AF4: lbu         $t8, 0x8($a0)
    ctx->r24 = MEM_BU(ctx->r4, 0X8);
    // 0x80022AF8: lbu         $t7, 0x8($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X8);
    // 0x80022AFC: beq         $t7, $t8, L_80022B10
    if (ctx->r15 == ctx->r24) {
        // 0x80022B00: nop
    
            goto L_80022B10;
    }
    // 0x80022B00: nop

    // 0x80022B04: lbu         $t9, 0x8($a0)
    ctx->r25 = MEM_BU(ctx->r4, 0X8);
    // 0x80022B08: lui         $t1, 0xA460
    ctx->r9 = S32(0XA460 << 16);
    // 0x80022B0C: sw          $t9, 0x28($t1)
    MEM_W(0X28, ctx->r9) = ctx->r25;
L_80022B10:
    // 0x80022B10: sll         $t3, $t0, 2
    ctx->r11 = S32(ctx->r8 << 2);
    // 0x80022B14: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80022B18: addu        $at, $at, $t3
    ctx->r1 = ADD32(ctx->r1, ctx->r11);
    // 0x80022B1C: sw          $a0, -0x1740($at)
    MEM_W(-0X1740, ctx->r1) = ctx->r4;
L_80022B20:
    // 0x80022B20: lw          $t4, 0xC($a0)
    ctx->r12 = MEM_W(ctx->r4, 0XC);
    // 0x80022B24: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80022B28: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    // 0x80022B2C: or          $t5, $t4, $a1
    ctx->r13 = ctx->r12 | ctx->r5;
    // 0x80022B30: or          $t2, $t5, $at
    ctx->r10 = ctx->r13 | ctx->r1;
    // 0x80022B34: sw          $a2, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r6;
    // 0x80022B38: jr          $ra
    // 0x80022B3C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x80022B3C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
;}
