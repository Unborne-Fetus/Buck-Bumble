#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001D26C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001D26C: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8001D270: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001D274: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001D278: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x8001D27C: sw          $a1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r5;
    // 0x8001D280: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001D284: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x8001D288: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001D28C: addiu       $t8, $zero, 0xFF
    ctx->r24 = ADD32(0, 0XFF);
    // 0x8001D290: addiu       $t9, $zero, 0x3
    ctx->r25 = ADD32(0, 0X3);
    // 0x8001D294: addiu       $t0, $zero, 0x21
    ctx->r8 = ADD32(0, 0X21);
    // 0x8001D298: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
    // 0x8001D29C: sw          $t6, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r14;
    // 0x8001D2A0: sw          $t7, -0x43C4($at)
    MEM_W(-0X43C4, ctx->r1) = ctx->r15;
    // 0x8001D2A4: sb          $t8, 0x1C($sp)
    MEM_B(0X1C, ctx->r29) = ctx->r24;
    // 0x8001D2A8: sb          $t9, 0x1D($sp)
    MEM_B(0X1D, ctx->r29) = ctx->r25;
    // 0x8001D2AC: sb          $t0, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r8;
    // 0x8001D2B0: sb          $t1, 0x1F($sp)
    MEM_B(0X1F, ctx->r29) = ctx->r9;
    // 0x8001D2B4: jal         0x8001D710
    // 0x8001D2B8: lhu         $a0, 0x4E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X4E);
    func_8001D710(rdram, ctx);
        goto after_0;
    // 0x8001D2B8: lhu         $a0, 0x4E($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X4E);
    after_0:
    // 0x8001D2BC: lhu         $t2, 0x4E($sp)
    ctx->r10 = MEM_HU(ctx->r29, 0X4E);
    // 0x8001D2C0: addiu       $t5, $zero, 0xFF
    ctx->r13 = ADD32(0, 0XFF);
    // 0x8001D2C4: sb          $t5, 0x42($sp)
    MEM_B(0X42, ctx->r29) = ctx->r13;
    // 0x8001D2C8: sll         $t3, $t2, 5
    ctx->r11 = S32(ctx->r10 << 5);
    // 0x8001D2CC: or          $t4, $v0, $t3
    ctx->r12 = ctx->r2 | ctx->r11;
    // 0x8001D2D0: sh          $t4, 0x20($sp)
    MEM_H(0X20, ctx->r29) = ctx->r12;
    // 0x8001D2D4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
L_8001D2D8:
    // 0x8001D2D8: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x8001D2DC: addiu       $t6, $zero, 0xFF
    ctx->r14 = ADD32(0, 0XFF);
    // 0x8001D2E0: addu        $t8, $sp, $t7
    ctx->r24 = ADD32(ctx->r29, ctx->r15);
    // 0x8001D2E4: sb          $t6, 0x22($t8)
    MEM_B(0X22, ctx->r24) = ctx->r14;
    // 0x8001D2E8: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x8001D2EC: addiu       $t0, $t9, 0x1
    ctx->r8 = ADD32(ctx->r25, 0X1);
    // 0x8001D2F0: slti        $at, $t0, 0x20
    ctx->r1 = SIGNED(ctx->r8) < 0X20 ? 1 : 0;
    // 0x8001D2F4: bne         $at, $zero, L_8001D2D8
    if (ctx->r1 != 0) {
        // 0x8001D2F8: sw          $t0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r8;
            goto L_8001D2D8;
    }
    // 0x8001D2F8: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8001D2FC: lw          $t1, 0x48($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X48);
    // 0x8001D300: beq         $t1, $zero, L_8001D33C
    if (ctx->r9 == 0) {
        // 0x8001D304: nop
    
            goto L_8001D33C;
    }
    // 0x8001D304: nop

    // 0x8001D308: blez        $t1, L_8001D33C
    if (SIGNED(ctx->r9) <= 0) {
        // 0x8001D30C: sw          $zero, 0x18($sp)
        MEM_W(0X18, ctx->r29) = 0;
            goto L_8001D33C;
    }
    // 0x8001D30C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
L_8001D310:
    // 0x8001D310: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x8001D314: sb          $zero, 0x0($t2)
    MEM_B(0X0, ctx->r10) = 0;
    // 0x8001D318: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x8001D31C: lw          $t7, 0x48($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X48);
    // 0x8001D320: lw          $t3, 0x44($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X44);
    // 0x8001D324: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x8001D328: slt         $at, $t6, $t7
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001D32C: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x8001D330: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x8001D334: bne         $at, $zero, L_8001D310
    if (ctx->r1 != 0) {
        // 0x8001D338: sw          $t4, 0x44($sp)
        MEM_W(0X44, ctx->r29) = ctx->r12;
            goto L_8001D310;
    }
    // 0x8001D338: sw          $t4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r12;
L_8001D33C:
    // 0x8001D33C: addiu       $t9, $sp, 0x1C
    ctx->r25 = ADD32(ctx->r29, 0X1C);
    // 0x8001D340: addiu       $t1, $t9, 0x24
    ctx->r9 = ADD32(ctx->r25, 0X24);
    // 0x8001D344: lw          $t8, 0x44($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X44);
L_8001D348:
    // 0x8001D348: lw          $at, 0x0($t9)
    ctx->r1 = MEM_W(ctx->r25, 0X0);
    // 0x8001D34C: addiu       $t9, $t9, 0xC
    ctx->r25 = ADD32(ctx->r25, 0XC);
    // 0x8001D350: addiu       $t8, $t8, 0xC
    ctx->r24 = ADD32(ctx->r24, 0XC);
    // 0x8001D354: swl         $at, -0xC($t8)
    do_swl(rdram, -0XC, ctx->r24, ctx->r1);
    // 0x8001D358: swr         $at, -0x9($t8)
    do_swr(rdram, -0X9, ctx->r24, ctx->r1);
    // 0x8001D35C: lw          $at, -0x8($t9)
    ctx->r1 = MEM_W(ctx->r25, -0X8);
    // 0x8001D360: swl         $at, -0x8($t8)
    do_swl(rdram, -0X8, ctx->r24, ctx->r1);
    // 0x8001D364: swr         $at, -0x5($t8)
    do_swr(rdram, -0X5, ctx->r24, ctx->r1);
    // 0x8001D368: lw          $at, -0x4($t9)
    ctx->r1 = MEM_W(ctx->r25, -0X4);
    // 0x8001D36C: swl         $at, -0x4($t8)
    do_swl(rdram, -0X4, ctx->r24, ctx->r1);
    // 0x8001D370: bne         $t9, $t1, L_8001D348
    if (ctx->r25 != ctx->r9) {
        // 0x8001D374: swr         $at, -0x1($t8)
        do_swr(rdram, -0X1, ctx->r24, ctx->r1);
            goto L_8001D348;
    }
    // 0x8001D374: swr         $at, -0x1($t8)
    do_swr(rdram, -0X1, ctx->r24, ctx->r1);
    // 0x8001D378: lw          $at, 0x0($t9)
    ctx->r1 = MEM_W(ctx->r25, 0X0);
    // 0x8001D37C: addiu       $t4, $zero, 0xFE
    ctx->r12 = ADD32(0, 0XFE);
    // 0x8001D380: swl         $at, 0x0($t8)
    do_swl(rdram, 0X0, ctx->r24, ctx->r1);
    // 0x8001D384: swr         $at, 0x3($t8)
    do_swr(rdram, 0X3, ctx->r24, ctx->r1);
    // 0x8001D388: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x8001D38C: addiu       $t3, $t2, 0x28
    ctx->r11 = ADD32(ctx->r10, 0X28);
    // 0x8001D390: sw          $t3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r11;
    // 0x8001D394: sb          $t4, 0x0($t3)
    MEM_B(0X0, ctx->r11) = ctx->r12;
    // 0x8001D398: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001D39C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x8001D3A0: jr          $ra
    // 0x8001D3A4: nop

    return;
    // 0x8001D3A4: nop

;}
