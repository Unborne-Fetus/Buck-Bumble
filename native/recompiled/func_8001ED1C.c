#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001ED1C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001ED1C: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8001ED20: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x8001ED24: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x8001ED28: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001ED2C: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    // 0x8001ED30: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x8001ED34: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x8001ED38: beq         $t7, $zero, L_8001ED64
    if (ctx->r15 == 0) {
        // 0x8001ED3C: nop
    
            goto L_8001ED64;
    }
    // 0x8001ED3C: nop

    // 0x8001ED40: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001ED44: jal         0x8001F52C
    // 0x8001ED48: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x8001ED48: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    after_0:
    // 0x8001ED4C: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001ED50: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8001ED54: beq         $t8, $zero, L_8001ED64
    if (ctx->r24 == 0) {
        // 0x8001ED58: nop
    
            goto L_8001ED64;
    }
    // 0x8001ED58: nop

    // 0x8001ED5C: b           L_8001EEA4
    // 0x8001ED60: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001EEA4;
    // 0x8001ED60: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001ED64:
    // 0x8001ED64: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x8001ED68: addiu       $t0, $sp, 0x30
    ctx->r8 = ADD32(ctx->r29, 0X30);
    // 0x8001ED6C: sh          $t9, 0x0($t0)
    MEM_H(0X0, ctx->r8) = ctx->r25;
    // 0x8001ED70: addiu       $t1, $zero, 0x3
    ctx->r9 = ADD32(0, 0X3);
    // 0x8001ED74: addiu       $t2, $sp, 0x30
    ctx->r10 = ADD32(ctx->r29, 0X30);
    // 0x8001ED78: sh          $t1, 0x2($t2)
    MEM_H(0X2, ctx->r10) = ctx->r9;
    // 0x8001ED7C: addiu       $t3, $zero, 0x4
    ctx->r11 = ADD32(0, 0X4);
    // 0x8001ED80: addiu       $t4, $sp, 0x30
    ctx->r12 = ADD32(ctx->r29, 0X30);
    // 0x8001ED84: sh          $t3, 0x4($t4)
    MEM_H(0X4, ctx->r12) = ctx->r11;
    // 0x8001ED88: addiu       $t5, $zero, 0x6
    ctx->r13 = ADD32(0, 0X6);
    // 0x8001ED8C: addiu       $t7, $sp, 0x30
    ctx->r15 = ADD32(ctx->r29, 0X30);
    // 0x8001ED90: sh          $t5, 0x6($t7)
    MEM_H(0X6, ctx->r15) = ctx->r13;
    // 0x8001ED94: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x8001ED98: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
L_8001ED9C:
    // 0x8001ED9C: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x8001EDA0: lw          $t8, 0x38($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X38);
    // 0x8001EDA4: lw          $a3, 0x3C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X3C);
    // 0x8001EDA8: sll         $t0, $t9, 1
    ctx->r8 = S32(ctx->r25 << 1);
    // 0x8001EDAC: addu        $a2, $sp, $t0
    ctx->r6 = ADD32(ctx->r29, ctx->r8);
    // 0x8001EDB0: lhu         $a2, 0x30($a2)
    ctx->r6 = MEM_HU(ctx->r6, 0X30);
    // 0x8001EDB4: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    // 0x8001EDB8: jal         0x8001D050
    // 0x8001EDBC: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    func_8001D050(rdram, ctx);
        goto after_1;
    // 0x8001EDBC: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    after_1:
    // 0x8001EDC0: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001EDC4: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EDC8: beq         $t1, $zero, L_8001EDD8
    if (ctx->r9 == 0) {
        // 0x8001EDCC: nop
    
            goto L_8001EDD8;
    }
    // 0x8001EDCC: nop

    // 0x8001EDD0: b           L_8001EEA4
    // 0x8001EDD4: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001EEA4;
    // 0x8001EDD4: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001EDD8:
    // 0x8001EDD8: lw          $a0, 0x3C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X3C);
    // 0x8001EDDC: addiu       $a1, $sp, 0x2A
    ctx->r5 = ADD32(ctx->r29, 0X2A);
    // 0x8001EDE0: jal         0x8001E89C
    // 0x8001EDE4: addiu       $a2, $sp, 0x28
    ctx->r6 = ADD32(ctx->r29, 0X28);
    func_8001E89C(rdram, ctx);
        goto after_2;
    // 0x8001EDE4: addiu       $a2, $sp, 0x28
    ctx->r6 = ADD32(ctx->r29, 0X28);
    after_2:
    // 0x8001EDE8: lw          $t2, 0x3C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X3C);
    // 0x8001EDEC: lhu         $t4, 0x2A($sp)
    ctx->r12 = MEM_HU(ctx->r29, 0X2A);
    // 0x8001EDF0: lhu         $t3, 0x1C($t2)
    ctx->r11 = MEM_HU(ctx->r10, 0X1C);
    // 0x8001EDF4: bne         $t3, $t4, L_8001EE0C
    if (ctx->r11 != ctx->r12) {
        // 0x8001EDF8: nop
    
            goto L_8001EE0C;
    }
    // 0x8001EDF8: nop

    // 0x8001EDFC: lhu         $t5, 0x1E($t2)
    ctx->r13 = MEM_HU(ctx->r10, 0X1E);
    // 0x8001EE00: lhu         $t7, 0x28($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X28);
    // 0x8001EE04: beq         $t5, $t7, L_8001EE20
    if (ctx->r13 == ctx->r15) {
        // 0x8001EE08: nop
    
            goto L_8001EE20;
    }
    // 0x8001EE08: nop

L_8001EE0C:
    // 0x8001EE0C: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8001EE10: addiu       $t8, $t6, 0x1
    ctx->r24 = ADD32(ctx->r14, 0X1);
    // 0x8001EE14: slti        $at, $t8, 0x4
    ctx->r1 = SIGNED(ctx->r24) < 0X4 ? 1 : 0;
    // 0x8001EE18: bne         $at, $zero, L_8001ED9C
    if (ctx->r1 != 0) {
        // 0x8001EE1C: sw          $t8, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r24;
            goto L_8001ED9C;
    }
    // 0x8001EE1C: sw          $t8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r24;
L_8001EE20:
    // 0x8001EE20: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x8001EE24: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x8001EE28: bne         $t9, $at, L_8001EE38
    if (ctx->r25 != ctx->r1) {
        // 0x8001EE2C: nop
    
            goto L_8001EE38;
    }
    // 0x8001EE2C: nop

    // 0x8001EE30: b           L_8001EEA4
    // 0x8001EE34: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
        goto L_8001EEA4;
    // 0x8001EE34: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
L_8001EE38:
    // 0x8001EE38: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
L_8001EE3C:
    // 0x8001EE3C: lw          $t0, 0x20($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X20);
    // 0x8001EE40: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x8001EE44: beq         $t0, $t1, L_8001EE8C
    if (ctx->r8 == ctx->r9) {
        // 0x8001EE48: nop
    
            goto L_8001EE8C;
    }
    // 0x8001EE48: nop

    // 0x8001EE4C: lw          $t3, 0x38($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X38);
    // 0x8001EE50: sll         $t4, $t0, 1
    ctx->r12 = S32(ctx->r8 << 1);
    // 0x8001EE54: addu        $a2, $sp, $t4
    ctx->r6 = ADD32(ctx->r29, ctx->r12);
    // 0x8001EE58: lhu         $a2, 0x30($a2)
    ctx->r6 = MEM_HU(ctx->r6, 0X30);
    // 0x8001EE5C: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x8001EE60: lw          $a0, 0x4($t3)
    ctx->r4 = MEM_W(ctx->r11, 0X4);
    // 0x8001EE64: lw          $a1, 0x8($t3)
    ctx->r5 = MEM_W(ctx->r11, 0X8);
    // 0x8001EE68: sw          $t2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r10;
    // 0x8001EE6C: jal         0x8001D3B0
    // 0x8001EE70: lw          $a3, 0x3C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X3C);
    func_8001D3B0(rdram, ctx);
        goto after_3;
    // 0x8001EE70: lw          $a3, 0x3C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X3C);
    after_3:
    // 0x8001EE74: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001EE78: lw          $t5, 0x2C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EE7C: beq         $t5, $zero, L_8001EE8C
    if (ctx->r13 == 0) {
        // 0x8001EE80: nop
    
            goto L_8001EE8C;
    }
    // 0x8001EE80: nop

    // 0x8001EE84: b           L_8001EEA4
    // 0x8001EE88: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
        goto L_8001EEA4;
    // 0x8001EE88: or          $v0, $t5, $zero
    ctx->r2 = ctx->r13 | 0;
L_8001EE8C:
    // 0x8001EE8C: lw          $t7, 0x20($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X20);
    // 0x8001EE90: addiu       $t6, $t7, 0x1
    ctx->r14 = ADD32(ctx->r15, 0X1);
    // 0x8001EE94: slti        $at, $t6, 0x4
    ctx->r1 = SIGNED(ctx->r14) < 0X4 ? 1 : 0;
    // 0x8001EE98: bne         $at, $zero, L_8001EE3C
    if (ctx->r1 != 0) {
        // 0x8001EE9C: sw          $t6, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r14;
            goto L_8001EE3C;
    }
    // 0x8001EE9C: sw          $t6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r14;
    // 0x8001EEA0: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001EEA4:
    // 0x8001EEA4: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001EEA8: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    // 0x8001EEAC: jr          $ra
    // 0x8001EEB0: nop

    return;
    // 0x8001EEB0: nop

;}
