#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001B290(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001B290: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8001B294: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001B298: sw          $a0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r4;
    // 0x8001B29C: sw          $a1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r5;
    // 0x8001B2A0: sw          $a2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r6;
    // 0x8001B2A4: sw          $a3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r7;
    // 0x8001B2A8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8001B2AC: lui         $t6, 0xA460
    ctx->r14 = S32(0XA460 << 16);
    // 0x8001B2B0: lw          $t7, 0x10($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X10);
    // 0x8001B2B4: andi        $t8, $t7, 0x3
    ctx->r24 = ctx->r15 & 0X3;
    // 0x8001B2B8: beq         $t8, $zero, L_8001B2DC
    if (ctx->r24 == 0) {
        // 0x8001B2BC: sw          $t7, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r15;
            goto L_8001B2DC;
    }
    // 0x8001B2BC: sw          $t7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r15;
L_8001B2C0:
    // 0x8001B2C0: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8001B2C4: lw          $t0, 0x10($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X10);
    // 0x8001B2C8: sw          $t0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r8;
    // 0x8001B2CC: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8001B2D0: andi        $t2, $t1, 0x3
    ctx->r10 = ctx->r9 & 0X3;
    // 0x8001B2D4: bne         $t2, $zero, L_8001B2C0
    if (ctx->r10 != 0) {
        // 0x8001B2D8: nop
    
            goto L_8001B2C0;
    }
    // 0x8001B2D8: nop

L_8001B2DC:
    // 0x8001B2DC: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x8001B2E0: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8001B2E4: lbu         $t4, 0x9($t3)
    ctx->r12 = MEM_BU(ctx->r11, 0X9);
    // 0x8001B2E8: sll         $t5, $t4, 2
    ctx->r13 = S32(ctx->r12 << 2);
    // 0x8001B2EC: addu        $t6, $t6, $t5
    ctx->r14 = ADD32(ctx->r14, ctx->r13);
    // 0x8001B2F0: lw          $t6, -0x1740($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1740);
    // 0x8001B2F4: sw          $t4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r12;
    // 0x8001B2F8: beq         $t6, $t3, L_8001B41C
    if (ctx->r14 == ctx->r11) {
        // 0x8001B2FC: nop
    
            goto L_8001B41C;
    }
    // 0x8001B2FC: nop

    // 0x8001B300: bne         $t4, $zero, L_8001B384
    if (ctx->r12 != 0) {
        // 0x8001B304: sw          $t6, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r14;
            goto L_8001B384;
    }
    // 0x8001B304: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    // 0x8001B308: lbu         $t7, 0x5($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X5);
    // 0x8001B30C: lbu         $t8, 0x5($t3)
    ctx->r24 = MEM_BU(ctx->r11, 0X5);
    // 0x8001B310: beq         $t7, $t8, L_8001B320
    if (ctx->r15 == ctx->r24) {
        // 0x8001B314: nop
    
            goto L_8001B320;
    }
    // 0x8001B314: nop

    // 0x8001B318: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8001B31C: sw          $t8, 0x14($t9)
    MEM_W(0X14, ctx->r25) = ctx->r24;
L_8001B320:
    // 0x8001B320: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x8001B324: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x8001B328: lbu         $t1, 0x6($t0)
    ctx->r9 = MEM_BU(ctx->r8, 0X6);
    // 0x8001B32C: lbu         $t5, 0x6($t2)
    ctx->r13 = MEM_BU(ctx->r10, 0X6);
    // 0x8001B330: beq         $t1, $t5, L_8001B340
    if (ctx->r9 == ctx->r13) {
        // 0x8001B334: nop
    
            goto L_8001B340;
    }
    // 0x8001B334: nop

    // 0x8001B338: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B33C: sw          $t5, 0x1C($t4)
    MEM_W(0X1C, ctx->r12) = ctx->r13;
L_8001B340:
    // 0x8001B340: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8001B344: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x8001B348: lbu         $t3, 0x7($t6)
    ctx->r11 = MEM_BU(ctx->r14, 0X7);
    // 0x8001B34C: lbu         $t8, 0x7($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X7);
    // 0x8001B350: beq         $t3, $t8, L_8001B360
    if (ctx->r11 == ctx->r24) {
        // 0x8001B354: nop
    
            goto L_8001B360;
    }
    // 0x8001B354: nop

    // 0x8001B358: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8001B35C: sw          $t8, 0x20($t9)
    MEM_W(0X20, ctx->r25) = ctx->r24;
L_8001B360:
    // 0x8001B360: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x8001B364: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8001B368: lbu         $t2, 0x8($t0)
    ctx->r10 = MEM_BU(ctx->r8, 0X8);
    // 0x8001B36C: lbu         $t5, 0x8($t1)
    ctx->r13 = MEM_BU(ctx->r9, 0X8);
    // 0x8001B370: beq         $t2, $t5, L_8001B404
    if (ctx->r10 == ctx->r13) {
        // 0x8001B374: nop
    
            goto L_8001B404;
    }
    // 0x8001B374: nop

    // 0x8001B378: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B37C: b           L_8001B404
    // 0x8001B380: sw          $t5, 0x18($t4)
    MEM_W(0X18, ctx->r12) = ctx->r13;
        goto L_8001B404;
    // 0x8001B380: sw          $t5, 0x18($t4)
    MEM_W(0X18, ctx->r12) = ctx->r13;
L_8001B384:
    // 0x8001B384: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8001B388: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x8001B38C: lbu         $t7, 0x5($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X5);
    // 0x8001B390: lbu         $t8, 0x5($t3)
    ctx->r24 = MEM_BU(ctx->r11, 0X5);
    // 0x8001B394: beq         $t7, $t8, L_8001B3A4
    if (ctx->r15 == ctx->r24) {
        // 0x8001B398: nop
    
            goto L_8001B3A4;
    }
    // 0x8001B398: nop

    // 0x8001B39C: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8001B3A0: sw          $t8, 0x24($t9)
    MEM_W(0X24, ctx->r25) = ctx->r24;
L_8001B3A4:
    // 0x8001B3A4: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x8001B3A8: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x8001B3AC: lbu         $t1, 0x6($t0)
    ctx->r9 = MEM_BU(ctx->r8, 0X6);
    // 0x8001B3B0: lbu         $t5, 0x6($t2)
    ctx->r13 = MEM_BU(ctx->r10, 0X6);
    // 0x8001B3B4: beq         $t1, $t5, L_8001B3C4
    if (ctx->r9 == ctx->r13) {
        // 0x8001B3B8: nop
    
            goto L_8001B3C4;
    }
    // 0x8001B3B8: nop

    // 0x8001B3BC: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B3C0: sw          $t5, 0x2C($t4)
    MEM_W(0X2C, ctx->r12) = ctx->r13;
L_8001B3C4:
    // 0x8001B3C4: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x8001B3C8: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x8001B3CC: lbu         $t3, 0x7($t6)
    ctx->r11 = MEM_BU(ctx->r14, 0X7);
    // 0x8001B3D0: lbu         $t8, 0x7($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X7);
    // 0x8001B3D4: beq         $t3, $t8, L_8001B3E4
    if (ctx->r11 == ctx->r24) {
        // 0x8001B3D8: nop
    
            goto L_8001B3E4;
    }
    // 0x8001B3D8: nop

    // 0x8001B3DC: lui         $t9, 0xA460
    ctx->r25 = S32(0XA460 << 16);
    // 0x8001B3E0: sw          $t8, 0x30($t9)
    MEM_W(0X30, ctx->r25) = ctx->r24;
L_8001B3E4:
    // 0x8001B3E4: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x8001B3E8: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8001B3EC: lbu         $t2, 0x8($t0)
    ctx->r10 = MEM_BU(ctx->r8, 0X8);
    // 0x8001B3F0: lbu         $t5, 0x8($t1)
    ctx->r13 = MEM_BU(ctx->r9, 0X8);
    // 0x8001B3F4: beq         $t2, $t5, L_8001B404
    if (ctx->r10 == ctx->r13) {
        // 0x8001B3F8: nop
    
            goto L_8001B404;
    }
    // 0x8001B3F8: nop

    // 0x8001B3FC: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B400: sw          $t5, 0x28($t4)
    MEM_W(0X28, ctx->r12) = ctx->r13;
L_8001B404:
    // 0x8001B404: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x8001B408: lw          $t6, 0x30($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X30);
    // 0x8001B40C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001B410: sll         $t3, $t7, 2
    ctx->r11 = S32(ctx->r15 << 2);
    // 0x8001B414: addu        $at, $at, $t3
    ctx->r1 = ADD32(ctx->r1, ctx->r11);
    // 0x8001B418: sw          $t6, -0x1740($at)
    MEM_W(-0X1740, ctx->r1) = ctx->r14;
L_8001B41C:
    // 0x8001B41C: jal         0x8002AAB0
    // 0x8001B420: lw          $a0, 0x3C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X3C);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_0;
    // 0x8001B420: lw          $a0, 0x3C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X3C);
    after_0:
    // 0x8001B424: lui         $t8, 0xA460
    ctx->r24 = S32(0XA460 << 16);
    // 0x8001B428: sw          $v0, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r2;
    // 0x8001B42C: lw          $t9, 0x30($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X30);
    // 0x8001B430: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x8001B434: lui         $at, 0x1FFF
    ctx->r1 = S32(0X1FFF << 16);
    // 0x8001B438: lw          $t0, 0xC($t9)
    ctx->r8 = MEM_W(ctx->r25, 0XC);
    // 0x8001B43C: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8001B440: lui         $t4, 0xA460
    ctx->r12 = S32(0XA460 << 16);
    // 0x8001B444: or          $t2, $t0, $t1
    ctx->r10 = ctx->r8 | ctx->r9;
    // 0x8001B448: and         $t5, $t2, $at
    ctx->r13 = ctx->r10 & ctx->r1;
    // 0x8001B44C: sw          $t5, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r13;
    // 0x8001B450: lw          $s0, 0x34($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X34);
    // 0x8001B454: beq         $s0, $zero, L_8001B46C
    if (ctx->r16 == 0) {
        // 0x8001B458: addiu       $at, $zero, 0x1
        ctx->r1 = ADD32(0, 0X1);
            goto L_8001B46C;
    }
    // 0x8001B458: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001B45C: beq         $s0, $at, L_8001B480
    if (ctx->r16 == ctx->r1) {
        // 0x8001B460: nop
    
            goto L_8001B480;
    }
    // 0x8001B460: nop

    // 0x8001B464: b           L_8001B494
    // 0x8001B468: nop

        goto L_8001B494;
    // 0x8001B468: nop

L_8001B46C:
    // 0x8001B46C: lw          $t7, 0x40($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X40);
    // 0x8001B470: lui         $t3, 0xA460
    ctx->r11 = S32(0XA460 << 16);
    // 0x8001B474: addiu       $t6, $t7, -0x1
    ctx->r14 = ADD32(ctx->r15, -0X1);
    // 0x8001B478: b           L_8001B49C
    // 0x8001B47C: sw          $t6, 0xC($t3)
    MEM_W(0XC, ctx->r11) = ctx->r14;
        goto L_8001B49C;
    // 0x8001B47C: sw          $t6, 0xC($t3)
    MEM_W(0XC, ctx->r11) = ctx->r14;
L_8001B480:
    // 0x8001B480: lw          $t8, 0x40($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X40);
    // 0x8001B484: lui         $t0, 0xA460
    ctx->r8 = S32(0XA460 << 16);
    // 0x8001B488: addiu       $t9, $t8, -0x1
    ctx->r25 = ADD32(ctx->r24, -0X1);
    // 0x8001B48C: b           L_8001B49C
    // 0x8001B490: sw          $t9, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r25;
        goto L_8001B49C;
    // 0x8001B490: sw          $t9, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r25;
L_8001B494:
    // 0x8001B494: b           L_8001B4A0
    // 0x8001B498: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_8001B4A0;
    // 0x8001B498: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_8001B49C:
    // 0x8001B49C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001B4A0:
    // 0x8001B4A0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001B4A4: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8001B4A8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    // 0x8001B4AC: jr          $ra
    // 0x8001B4B0: nop

    return;
    // 0x8001B4B0: nop

;}
