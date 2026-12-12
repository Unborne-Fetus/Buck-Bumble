#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001FEB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001FEB0: addiu       $sp, $sp, -0x130
    ctx->r29 = ADD32(ctx->r29, -0X130);
    // 0x8001FEB4: sw          $a0, 0x130($sp)
    MEM_W(0X130, ctx->r29) = ctx->r4;
    // 0x8001FEB8: lw          $t6, 0x130($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X130);
    // 0x8001FEBC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001FEC0: sw          $a1, 0x134($sp)
    MEM_W(0X134, ctx->r29) = ctx->r5;
    // 0x8001FEC4: sw          $zero, 0x128($sp)
    MEM_W(0X128, ctx->r29) = 0;
    // 0x8001FEC8: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x8001FECC: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x8001FED0: andi        $t8, $t7, 0x1
    ctx->r24 = ctx->r15 & 0X1;
    // 0x8001FED4: bne         $t8, $zero, L_8001FEE4
    if (ctx->r24 != 0) {
        // 0x8001FED8: nop
    
            goto L_8001FEE4;
    }
    // 0x8001FED8: nop

    // 0x8001FEDC: b           L_8001FFEC
    // 0x8001FEE0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001FFEC;
    // 0x8001FEE0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001FEE4:
    // 0x8001FEE4: jal         0x8001F110
    // 0x8001FEE8: lw          $a0, 0x130($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X130);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x8001FEE8: lw          $a0, 0x130($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X130);
    after_0:
    // 0x8001FEEC: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001FEF0: bne         $v0, $at, L_8001FF00
    if (ctx->r2 != ctx->r1) {
        // 0x8001FEF4: nop
    
            goto L_8001FF00;
    }
    // 0x8001FEF4: nop

    // 0x8001FEF8: b           L_8001FFEC
    // 0x8001FEFC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8001FFEC;
    // 0x8001FEFC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8001FF00:
    // 0x8001FF00: lw          $t9, 0x130($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X130);
    // 0x8001FF04: sb          $zero, 0x23($sp)
    MEM_B(0X23, ctx->r29) = 0;
    // 0x8001FF08: lbu         $t0, 0x64($t9)
    ctx->r8 = MEM_BU(ctx->r25, 0X64);
    // 0x8001FF0C: blez        $t0, L_8001FFD4
    if (SIGNED(ctx->r8) <= 0) {
        // 0x8001FF10: nop
    
            goto L_8001FFD4;
    }
    // 0x8001FF10: nop

L_8001FF14:
    // 0x8001FF14: lw          $a0, 0x130($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X130);
    // 0x8001FF18: addiu       $a1, $sp, 0x28
    ctx->r5 = ADD32(ctx->r29, 0X28);
    // 0x8001FF1C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001FF20: jal         0x8001F20C
    // 0x8001FF24: lbu         $a3, 0x23($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X23);
    func_8001F20C(rdram, ctx);
        goto after_1;
    // 0x8001FF24: lbu         $a3, 0x23($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X23);
    after_1:
    // 0x8001FF28: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
    // 0x8001FF2C: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x8001FF30: beq         $t1, $zero, L_8001FF40
    if (ctx->r9 == 0) {
        // 0x8001FF34: nop
    
            goto L_8001FF40;
    }
    // 0x8001FF34: nop

    // 0x8001FF38: b           L_8001FFEC
    // 0x8001FF3C: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001FFEC;
    // 0x8001FF3C: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001FF40:
    // 0x8001FF40: lbu         $t2, 0x23($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X23);
    // 0x8001FF44: blez        $t2, L_8001FF58
    if (SIGNED(ctx->r10) <= 0) {
        // 0x8001FF48: nop
    
            goto L_8001FF58;
    }
    // 0x8001FF48: nop

    // 0x8001FF4C: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x8001FF50: b           L_8001FF64
    // 0x8001FF54: sw          $t3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r11;
        goto L_8001FF64;
    // 0x8001FF54: sw          $t3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r11;
L_8001FF58:
    // 0x8001FF58: lw          $t4, 0x130($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X130);
    // 0x8001FF5C: lw          $t5, 0x60($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X60);
    // 0x8001FF60: sw          $t5, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r13;
L_8001FF64:
    // 0x8001FF64: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x8001FF68: slti        $at, $t6, 0x80
    ctx->r1 = SIGNED(ctx->r14) < 0X80 ? 1 : 0;
    // 0x8001FF6C: beq         $at, $zero, L_8001FFB0
    if (ctx->r1 == 0) {
        // 0x8001FF70: sw          $t6, 0x12C($sp)
        MEM_W(0X12C, ctx->r29) = ctx->r14;
            goto L_8001FFB0;
    }
    // 0x8001FF70: sw          $t6, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r14;
L_8001FF74:
    // 0x8001FF74: lw          $t7, 0x12C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X12C);
    // 0x8001FF78: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x8001FF7C: sll         $t8, $t7, 1
    ctx->r24 = S32(ctx->r15 << 1);
    // 0x8001FF80: addu        $t9, $sp, $t8
    ctx->r25 = ADD32(ctx->r29, ctx->r24);
    // 0x8001FF84: lhu         $t9, 0x28($t9)
    ctx->r25 = MEM_HU(ctx->r25, 0X28);
    // 0x8001FF88: bne         $t9, $at, L_8001FF9C
    if (ctx->r25 != ctx->r1) {
        // 0x8001FF8C: nop
    
            goto L_8001FF9C;
    }
    // 0x8001FF8C: nop

    // 0x8001FF90: lw          $t0, 0x128($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X128);
    // 0x8001FF94: addiu       $t1, $t0, 0x1
    ctx->r9 = ADD32(ctx->r8, 0X1);
    // 0x8001FF98: sw          $t1, 0x128($sp)
    MEM_W(0X128, ctx->r29) = ctx->r9;
L_8001FF9C:
    // 0x8001FF9C: lw          $t2, 0x12C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X12C);
    // 0x8001FFA0: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x8001FFA4: slti        $at, $t3, 0x80
    ctx->r1 = SIGNED(ctx->r11) < 0X80 ? 1 : 0;
    // 0x8001FFA8: bne         $at, $zero, L_8001FF74
    if (ctx->r1 != 0) {
        // 0x8001FFAC: sw          $t3, 0x12C($sp)
        MEM_W(0X12C, ctx->r29) = ctx->r11;
            goto L_8001FF74;
    }
    // 0x8001FFAC: sw          $t3, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r11;
L_8001FFB0:
    // 0x8001FFB0: lbu         $t4, 0x23($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X23);
    // 0x8001FFB4: lw          $t7, 0x130($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X130);
    // 0x8001FFB8: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001FFBC: sb          $t5, 0x23($sp)
    MEM_B(0X23, ctx->r29) = ctx->r13;
    // 0x8001FFC0: lbu         $t8, 0x64($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X64);
    // 0x8001FFC4: andi        $t6, $t5, 0xFF
    ctx->r14 = ctx->r13 & 0XFF;
    // 0x8001FFC8: slt         $at, $t6, $t8
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r24) ? 1 : 0;
    // 0x8001FFCC: bne         $at, $zero, L_8001FF14
    if (ctx->r1 != 0) {
        // 0x8001FFD0: nop
    
            goto L_8001FF14;
    }
    // 0x8001FFD0: nop

L_8001FFD4:
    // 0x8001FFD4: lw          $t9, 0x128($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X128);
    // 0x8001FFD8: lw          $t2, 0x134($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X134);
    // 0x8001FFDC: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8001FFE0: sll         $t0, $t9, 3
    ctx->r8 = S32(ctx->r25 << 3);
    // 0x8001FFE4: sll         $t1, $t0, 5
    ctx->r9 = S32(ctx->r8 << 5);
    // 0x8001FFE8: sw          $t1, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r9;
L_8001FFEC:
    // 0x8001FFEC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001FFF0: addiu       $sp, $sp, 0x130
    ctx->r29 = ADD32(ctx->r29, 0X130);
    // 0x8001FFF4: jr          $ra
    // 0x8001FFF8: nop

    return;
    // 0x8001FFF8: nop

;}
