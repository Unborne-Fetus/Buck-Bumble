#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800210E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800210E0: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x800210E4: lui         $t5, 0x8004
    ctx->r13 = S32(0X8004 << 16);
    // 0x800210E8: lbu         $t5, -0x58FF($t5)
    ctx->r13 = MEM_BU(ctx->r13, -0X58FF);
    // 0x800210EC: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x800210F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800210F4: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x800210F8: sb          $a0, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = ctx->r4;
    // 0x800210FC: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x80021100: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80021104: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x80021108: addiu       $t8, $zero, 0xFF
    ctx->r24 = ADD32(0, 0XFF);
    // 0x8002110C: addiu       $t9, $zero, 0x1
    ctx->r25 = ADD32(0, 0X1);
    // 0x80021110: addiu       $t0, $zero, 0x3
    ctx->r8 = ADD32(0, 0X3);
    // 0x80021114: addiu       $t1, $zero, 0xFF
    ctx->r9 = ADD32(0, 0XFF);
    // 0x80021118: addiu       $t2, $zero, 0xFF
    ctx->r10 = ADD32(0, 0XFF);
    // 0x8002111C: addiu       $t3, $zero, 0xFF
    ctx->r11 = ADD32(0, 0XFF);
    // 0x80021120: addiu       $t4, $zero, 0xFF
    ctx->r12 = ADD32(0, 0XFF);
    // 0x80021124: sw          $t6, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r14;
    // 0x80021128: sw          $t7, -0x43C4($at)
    MEM_W(-0X43C4, ctx->r1) = ctx->r15;
    // 0x8002112C: sb          $t8, 0x4($sp)
    MEM_B(0X4, ctx->r29) = ctx->r24;
    // 0x80021130: sb          $t9, 0x5($sp)
    MEM_B(0X5, ctx->r29) = ctx->r25;
    // 0x80021134: sb          $t0, 0x6($sp)
    MEM_B(0X6, ctx->r29) = ctx->r8;
    // 0x80021138: sb          $a0, 0x7($sp)
    MEM_B(0X7, ctx->r29) = ctx->r4;
    // 0x8002113C: sb          $t1, 0x8($sp)
    MEM_B(0X8, ctx->r29) = ctx->r9;
    // 0x80021140: sb          $t2, 0x9($sp)
    MEM_B(0X9, ctx->r29) = ctx->r10;
    // 0x80021144: sb          $t3, 0xA($sp)
    MEM_B(0XA, ctx->r29) = ctx->r11;
    // 0x80021148: sb          $t4, 0xB($sp)
    MEM_B(0XB, ctx->r29) = ctx->r12;
    // 0x8002114C: blez        $t5, L_8002119C
    if (SIGNED(ctx->r13) <= 0) {
        // 0x80021150: sw          $zero, 0x0($sp)
        MEM_W(0X0, ctx->r29) = 0;
            goto L_8002119C;
    }
    // 0x80021150: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
L_80021154:
    // 0x80021154: addiu       $t7, $sp, 0x4
    ctx->r15 = ADD32(ctx->r29, 0X4);
    // 0x80021158: lw          $at, 0x0($t7)
    ctx->r1 = MEM_W(ctx->r15, 0X0);
    // 0x8002115C: lw          $t6, 0xC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XC);
    // 0x80021160: lui         $t4, 0x8004
    ctx->r12 = S32(0X8004 << 16);
    // 0x80021164: swl         $at, 0x0($t6)
    do_swl(rdram, 0X0, ctx->r14, ctx->r1);
    // 0x80021168: swr         $at, 0x3($t6)
    do_swr(rdram, 0X3, ctx->r14, ctx->r1);
    // 0x8002116C: lw          $t9, 0x4($t7)
    ctx->r25 = MEM_W(ctx->r15, 0X4);
    // 0x80021170: swl         $t9, 0x4($t6)
    do_swl(rdram, 0X4, ctx->r14, ctx->r25);
    // 0x80021174: swr         $t9, 0x7($t6)
    do_swr(rdram, 0X7, ctx->r14, ctx->r25);
    // 0x80021178: lw          $t2, 0x0($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X0);
    // 0x8002117C: lbu         $t4, -0x58FF($t4)
    ctx->r12 = MEM_BU(ctx->r12, -0X58FF);
    // 0x80021180: lw          $t0, 0xC($sp)
    ctx->r8 = MEM_W(ctx->r29, 0XC);
    // 0x80021184: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x80021188: slt         $at, $t3, $t4
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x8002118C: addiu       $t1, $t0, 0x8
    ctx->r9 = ADD32(ctx->r8, 0X8);
    // 0x80021190: sw          $t3, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r11;
    // 0x80021194: bne         $at, $zero, L_80021154
    if (ctx->r1 != 0) {
        // 0x80021198: sw          $t1, 0xC($sp)
        MEM_W(0XC, ctx->r29) = ctx->r9;
            goto L_80021154;
    }
    // 0x80021198: sw          $t1, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r9;
L_8002119C:
    // 0x8002119C: lw          $t8, 0xC($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XC);
    // 0x800211A0: addiu       $t5, $zero, 0xFE
    ctx->r13 = ADD32(0, 0XFE);
    // 0x800211A4: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    // 0x800211A8: jr          $ra
    // 0x800211AC: sb          $t5, 0x0($t8)
    MEM_B(0X0, ctx->r24) = ctx->r13;
    return;
    // 0x800211AC: sb          $t5, 0x0($t8)
    MEM_B(0X0, ctx->r24) = ctx->r13;
;}
