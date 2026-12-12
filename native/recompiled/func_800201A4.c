#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800201A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800201A4: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x800201A8: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x800201AC: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x800201B0: sw          $t6, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r14;
    // 0x800201B4: blez        $a0, L_800201DC
    if (SIGNED(ctx->r4) <= 0) {
        // 0x800201B8: sw          $zero, 0x0($sp)
        MEM_W(0X0, ctx->r29) = 0;
            goto L_800201DC;
    }
    // 0x800201B8: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
L_800201BC:
    // 0x800201BC: lw          $t9, 0x0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X0);
    // 0x800201C0: lw          $t7, 0xC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XC);
    // 0x800201C4: addiu       $t0, $t9, 0x1
    ctx->r8 = ADD32(ctx->r25, 0X1);
    // 0x800201C8: slt         $at, $t0, $a0
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x800201CC: addiu       $t8, $t7, 0x1
    ctx->r24 = ADD32(ctx->r15, 0X1);
    // 0x800201D0: sw          $t0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r8;
    // 0x800201D4: bne         $at, $zero, L_800201BC
    if (ctx->r1 != 0) {
        // 0x800201D8: sw          $t8, 0xC($sp)
        MEM_W(0XC, ctx->r29) = ctx->r24;
            goto L_800201BC;
    }
    // 0x800201D8: sw          $t8, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r24;
L_800201DC:
    // 0x800201DC: lw          $t2, 0xC($sp)
    ctx->r10 = MEM_W(ctx->r29, 0XC);
    // 0x800201E0: addiu       $t1, $sp, 0x4
    ctx->r9 = ADD32(ctx->r29, 0X4);
    // 0x800201E4: lwl         $at, 0x0($t2)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r10, 0X0);
    // 0x800201E8: lwr         $at, 0x3($t2)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r10, 0X3);
    // 0x800201EC: sw          $at, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r1;
    // 0x800201F0: lbu         $at, 0x4($t2)
    ctx->r1 = MEM_BU(ctx->r10, 0X4);
    // 0x800201F4: sb          $at, 0x4($t1)
    MEM_B(0X4, ctx->r9) = ctx->r1;
    // 0x800201F8: lbu         $t4, 0x5($t2)
    ctx->r12 = MEM_BU(ctx->r10, 0X5);
    // 0x800201FC: sb          $t4, 0x5($t1)
    MEM_B(0X5, ctx->r9) = ctx->r12;
    // 0x80020200: lbu         $t5, 0x5($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X5);
    // 0x80020204: andi        $t6, $t5, 0xC0
    ctx->r14 = ctx->r13 & 0XC0;
    // 0x80020208: sra         $t7, $t6, 4
    ctx->r15 = S32(SIGNED(ctx->r14) >> 4);
    // 0x8002020C: sb          $t7, 0x3($a1)
    MEM_B(0X3, ctx->r5) = ctx->r15;
    // 0x80020210: lbu         $t8, 0x3($a1)
    ctx->r24 = MEM_BU(ctx->r5, 0X3);
    // 0x80020214: bne         $t8, $zero, L_80020238
    if (ctx->r24 != 0) {
        // 0x80020218: nop
    
            goto L_80020238;
    }
    // 0x80020218: nop

    // 0x8002021C: lbu         $t9, 0x8($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X8);
    // 0x80020220: lbu         $t3, 0x7($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X7);
    // 0x80020224: sll         $t0, $t9, 8
    ctx->r8 = S32(ctx->r25 << 8);
    // 0x80020228: or          $t1, $t0, $t3
    ctx->r9 = ctx->r8 | ctx->r11;
    // 0x8002022C: sh          $t1, 0x0($a1)
    MEM_H(0X0, ctx->r5) = ctx->r9;
    // 0x80020230: lbu         $t2, 0x9($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X9);
    // 0x80020234: sb          $t2, 0x2($a1)
    MEM_B(0X2, ctx->r5) = ctx->r10;
L_80020238:
    // 0x80020238: jr          $ra
    // 0x8002023C: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x8002023C: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
