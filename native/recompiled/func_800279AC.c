#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800279AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800279AC: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800279B0: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800279B4: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800279B8: or          $t0, $a0, $zero
    ctx->r8 = ctx->r4 | 0;
    // 0x800279BC: addiu       $t1, $zero, -0x3
    ctx->r9 = ADD32(0, -0X3);
L_800279C0:
    // 0x800279C0: lw          $t6, 0x280($t0)
    ctx->r14 = MEM_W(ctx->r8, 0X280);
    // 0x800279C4: or          $v1, $a3, $zero
    ctx->r3 = ctx->r7 | 0;
    // 0x800279C8: lw          $s0, 0x268($t0)
    ctx->r16 = MEM_W(ctx->r8, 0X268);
    // 0x800279CC: beq         $t6, $zero, L_80027A28
    if (ctx->r14 == 0) {
        // 0x800279D0: lw          $v0, 0x264($t0)
        ctx->r2 = MEM_W(ctx->r8, 0X264);
            goto L_80027A28;
    }
    // 0x800279D0: lw          $v0, 0x264($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X264);
    // 0x800279D4: andi        $t7, $a3, 0x2
    ctx->r15 = ctx->r7 & 0X2;
    // 0x800279D8: beql        $t7, $zero, L_80027A2C
    if (ctx->r15 == 0) {
        // 0x800279DC: or          $a0, $s0, $zero
        ctx->r4 = ctx->r16 | 0;
            goto L_80027A2C;
    }
    goto skip_0;
    // 0x800279DC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    skip_0:
    // 0x800279E0: beql        $s0, $zero, L_80027A08
    if (ctx->r16 == 0) {
        // 0x800279E4: sw          $v0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r2;
            goto L_80027A08;
    }
    goto skip_1;
    // 0x800279E4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    skip_1:
    // 0x800279E8: lw          $t8, 0x8($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X8);
    // 0x800279EC: and         $v1, $a3, $t1
    ctx->r3 = ctx->r7 & ctx->r9;
    // 0x800279F0: andi        $t9, $t8, 0x10
    ctx->r25 = ctx->r24 & 0X10;
    // 0x800279F4: beql        $t9, $zero, L_80027A08
    if (ctx->r25 == 0) {
        // 0x800279F8: sw          $v0, 0x0($a1)
        MEM_W(0X0, ctx->r5) = ctx->r2;
            goto L_80027A08;
    }
    goto skip_2;
    // 0x800279F8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    skip_2:
    // 0x800279FC: b           L_80027B6C
    // 0x80027A00: sw          $s0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r16;
        goto L_80027B6C;
    // 0x80027A00: sw          $s0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r16;
    // 0x80027A04: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
L_80027A08:
    // 0x80027A08: lw          $t3, 0x264($t0)
    ctx->r11 = MEM_W(ctx->r8, 0X264);
    // 0x80027A0C: sw          $zero, 0x280($t0)
    MEM_W(0X280, ctx->r8) = 0;
    // 0x80027A10: and         $v1, $a3, $t1
    ctx->r3 = ctx->r7 & ctx->r9;
    // 0x80027A14: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80027A18: bne         $t4, $zero, L_80027B6C
    if (ctx->r12 != 0) {
        // 0x80027A1C: sw          $t4, 0x264($t0)
        MEM_W(0X264, ctx->r8) = ctx->r12;
            goto L_80027B6C;
    }
    // 0x80027A1C: sw          $t4, 0x264($t0)
    MEM_W(0X264, ctx->r8) = ctx->r12;
    // 0x80027A20: b           L_80027B6C
    // 0x80027A24: sw          $zero, 0x26C($t0)
    MEM_W(0X26C, ctx->r8) = 0;
        goto L_80027B6C;
    // 0x80027A24: sw          $zero, 0x26C($t0)
    MEM_W(0X26C, ctx->r8) = 0;
L_80027A28:
    // 0x80027A28: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
L_80027A2C:
    // 0x80027A2C: sw          $v1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r3;
    // 0x80027A30: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x80027A34: sw          $a2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r6;
    // 0x80027A38: sw          $a3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r7;
    // 0x80027A3C: jal         0x800278B0
    // 0x80027A40: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    func_800278B0(rdram, ctx);
        goto after_0;
    // 0x80027A40: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
    after_0:
    // 0x80027A44: lw          $v1, 0x24($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X24);
    // 0x80027A48: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    // 0x80027A4C: lw          $a2, 0x30($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X30);
    // 0x80027A50: lw          $a3, 0x34($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X34);
    // 0x80027A54: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x80027A58: addiu       $t1, $zero, -0x3
    ctx->r9 = ADD32(0, -0X3);
    // 0x80027A5C: beq         $v0, $zero, L_80027B6C
    if (ctx->r2 == 0) {
        // 0x80027A60: addiu       $t2, $zero, -0x2
        ctx->r10 = ADD32(0, -0X2);
            goto L_80027B6C;
    }
    // 0x80027A60: addiu       $t2, $zero, -0x2
    ctx->r10 = ADD32(0, -0X2);
    // 0x80027A64: lw          $t6, 0x8($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X8);
    // 0x80027A68: andi        $t7, $t6, 0x7
    ctx->r15 = ctx->r14 & 0X7;
    // 0x80027A6C: addiu       $t8, $t7, -0x1
    ctx->r24 = ADD32(ctx->r15, -0X1);
    // 0x80027A70: sltiu       $at, $t8, 0x7
    ctx->r1 = ctx->r24 < 0X7 ? 1 : 0;
    // 0x80027A74: beq         $at, $zero, L_80027B6C
    if (ctx->r1 == 0) {
        // 0x80027A78: sll         $t8, $t8, 2
        ctx->r24 = S32(ctx->r24 << 2);
            goto L_80027B6C;
    }
    // 0x80027A78: sll         $t8, $t8, 2
    ctx->r24 = S32(ctx->r24 << 2);
    // 0x80027A7C: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80027A80: addu        $at, $at, $t8
    gpr jr_addend_80027A88 = ctx->r24;
    ctx->r1 = ADD32(ctx->r1, ctx->r24);
    // 0x80027A84: lw          $t8, 0xE10($at)
    ctx->r24 = ADD32(ctx->r1, 0XE10);
    // 0x80027A88: jr          $t8
    // 0x80027A8C: nop

    switch (jr_addend_80027A88 >> 2) {
        case 0: goto L_80027B6C; break;
        case 1: goto L_80027B18; break;
        case 2: goto L_80027A90; break;
        case 3: goto L_80027B6C; break;
        case 4: goto L_80027B6C; break;
        case 5: goto L_80027B18; break;
        case 6: goto L_80027B18; break;
        default: switch_error(__func__, 0x80027A88, 0x80010E10);
    }
    // 0x80027A8C: nop

L_80027A90:
    // 0x80027A90: lw          $t9, 0x4($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X4);
    // 0x80027A94: andi        $t4, $a3, 0x2
    ctx->r12 = ctx->r7 & 0X2;
    // 0x80027A98: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80027A9C: andi        $t3, $t9, 0x20
    ctx->r11 = ctx->r25 & 0X20;
    // 0x80027AA0: beq         $t3, $zero, L_80027AE8
    if (ctx->r11 == 0) {
        // 0x80027AA4: nop
    
            goto L_80027AE8;
    }
    // 0x80027AA4: nop

    // 0x80027AA8: beq         $t4, $zero, L_80027B6C
    if (ctx->r12 == 0) {
        // 0x80027AAC: nop
    
            goto L_80027B6C;
    }
    // 0x80027AAC: nop

    // 0x80027AB0: sw          $s0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r16;
    // 0x80027AB4: lw          $t5, 0x4($s0)
    ctx->r13 = MEM_W(ctx->r16, 0X4);
    // 0x80027AB8: and         $v1, $a3, $t1
    ctx->r3 = ctx->r7 & ctx->r9;
    // 0x80027ABC: andi        $t6, $t5, 0x1
    ctx->r14 = ctx->r13 & 0X1;
    // 0x80027AC0: beql        $t6, $zero, L_80027AD4
    if (ctx->r14 == 0) {
        // 0x80027AC4: lw          $t7, 0x268($t0)
        ctx->r15 = MEM_W(ctx->r8, 0X268);
            goto L_80027AD4;
    }
    goto skip_3;
    // 0x80027AC4: lw          $t7, 0x268($t0)
    ctx->r15 = MEM_W(ctx->r8, 0X268);
    skip_3:
    // 0x80027AC8: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    // 0x80027ACC: and         $v1, $v1, $t2
    ctx->r3 = ctx->r3 & ctx->r10;
    // 0x80027AD0: lw          $t7, 0x268($t0)
    ctx->r15 = MEM_W(ctx->r8, 0X268);
L_80027AD4:
    // 0x80027AD4: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x80027AD8: bne         $t8, $zero, L_80027B6C
    if (ctx->r24 != 0) {
        // 0x80027ADC: sw          $t8, 0x268($t0)
        MEM_W(0X268, ctx->r8) = ctx->r24;
            goto L_80027B6C;
    }
    // 0x80027ADC: sw          $t8, 0x268($t0)
    MEM_W(0X268, ctx->r8) = ctx->r24;
    // 0x80027AE0: b           L_80027B6C
    // 0x80027AE4: sw          $zero, 0x270($t0)
    MEM_W(0X270, ctx->r8) = 0;
        goto L_80027B6C;
    // 0x80027AE4: sw          $zero, 0x270($t0)
    MEM_W(0X270, ctx->r8) = 0;
L_80027AE8:
    // 0x80027AE8: bne         $a3, $at, L_80027B6C
    if (ctx->r7 != ctx->r1) {
        // 0x80027AEC: nop
    
            goto L_80027B6C;
    }
    // 0x80027AEC: nop

    // 0x80027AF0: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    // 0x80027AF4: sw          $s0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r16;
    // 0x80027AF8: lw          $t3, 0x268($t0)
    ctx->r11 = MEM_W(ctx->r8, 0X268);
    // 0x80027AFC: addiu       $at, $zero, -0x4
    ctx->r1 = ADD32(0, -0X4);
    // 0x80027B00: and         $v1, $a3, $at
    ctx->r3 = ctx->r7 & ctx->r1;
    // 0x80027B04: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80027B08: bne         $t4, $zero, L_80027B6C
    if (ctx->r12 != 0) {
        // 0x80027B0C: sw          $t4, 0x268($t0)
        MEM_W(0X268, ctx->r8) = ctx->r12;
            goto L_80027B6C;
    }
    // 0x80027B0C: sw          $t4, 0x268($t0)
    MEM_W(0X268, ctx->r8) = ctx->r12;
    // 0x80027B10: b           L_80027B6C
    // 0x80027B14: sw          $zero, 0x270($t0)
    MEM_W(0X270, ctx->r8) = 0;
        goto L_80027B6C;
    // 0x80027B14: sw          $zero, 0x270($t0)
    MEM_W(0X270, ctx->r8) = 0;
L_80027B18:
    // 0x80027B18: lw          $v0, 0x4($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X4);
    // 0x80027B1C: andi        $t7, $a3, 0x2
    ctx->r15 = ctx->r7 & 0X2;
    // 0x80027B20: andi        $t6, $v0, 0x2
    ctx->r14 = ctx->r2 & 0X2;
    // 0x80027B24: beq         $t6, $zero, L_80027B40
    if (ctx->r14 == 0) {
        // 0x80027B28: andi        $t8, $v0, 0x1
        ctx->r24 = ctx->r2 & 0X1;
            goto L_80027B40;
    }
    // 0x80027B28: andi        $t8, $v0, 0x1
    ctx->r24 = ctx->r2 & 0X1;
    // 0x80027B2C: beq         $t7, $zero, L_80027B6C
    if (ctx->r15 == 0) {
        // 0x80027B30: nop
    
            goto L_80027B6C;
    }
    // 0x80027B30: nop

    // 0x80027B34: sw          $s0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r16;
    // 0x80027B38: b           L_80027B6C
    // 0x80027B3C: and         $v1, $a3, $t1
    ctx->r3 = ctx->r7 & ctx->r9;
        goto L_80027B6C;
    // 0x80027B3C: and         $v1, $a3, $t1
    ctx->r3 = ctx->r7 & ctx->r9;
L_80027B40:
    // 0x80027B40: beq         $t8, $zero, L_80027B6C
    if (ctx->r24 == 0) {
        // 0x80027B44: andi        $t9, $a3, 0x1
        ctx->r25 = ctx->r7 & 0X1;
            goto L_80027B6C;
    }
    // 0x80027B44: andi        $t9, $a3, 0x1
    ctx->r25 = ctx->r7 & 0X1;
    // 0x80027B48: beq         $t9, $zero, L_80027B6C
    if (ctx->r25 == 0) {
        // 0x80027B4C: nop
    
            goto L_80027B6C;
    }
    // 0x80027B4C: nop

    // 0x80027B50: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    // 0x80027B54: lw          $t3, 0x268($t0)
    ctx->r11 = MEM_W(ctx->r8, 0X268);
    // 0x80027B58: and         $v1, $a3, $t2
    ctx->r3 = ctx->r7 & ctx->r10;
    // 0x80027B5C: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80027B60: bne         $t4, $zero, L_80027B6C
    if (ctx->r12 != 0) {
        // 0x80027B64: sw          $t4, 0x268($t0)
        MEM_W(0X268, ctx->r8) = ctx->r12;
            goto L_80027B6C;
    }
    // 0x80027B64: sw          $t4, 0x268($t0)
    MEM_W(0X268, ctx->r8) = ctx->r12;
    // 0x80027B68: sw          $zero, 0x270($t0)
    MEM_W(0X270, ctx->r8) = 0;
L_80027B6C:
    // 0x80027B6C: beql        $v1, $a3, L_80027B80
    if (ctx->r3 == ctx->r7) {
        // 0x80027B70: lw          $ra, 0x1C($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X1C);
            goto L_80027B80;
    }
    goto skip_4;
    // 0x80027B70: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    skip_4:
    // 0x80027B74: b           L_800279C0
    // 0x80027B78: or          $a3, $v1, $zero
    ctx->r7 = ctx->r3 | 0;
        goto L_800279C0;
    // 0x80027B78: or          $a3, $v1, $zero
    ctx->r7 = ctx->r3 | 0;
    // 0x80027B7C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
L_80027B80:
    // 0x80027B80: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80027B84: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80027B88: jr          $ra
    // 0x80027B8C: or          $v0, $v1, $zero
    ctx->r2 = ctx->r3 | 0;
    return;
    // 0x80027B8C: or          $v0, $v1, $zero
    ctx->r2 = ctx->r3 | 0;
;}
