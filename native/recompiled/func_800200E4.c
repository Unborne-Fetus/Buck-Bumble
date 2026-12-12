#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800200E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800200E4: addiu       $sp, $sp, -0x10
    ctx->r29 = ADD32(ctx->r29, -0X10);
    // 0x800200E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800200EC: sb          $zero, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = 0;
    // 0x800200F0: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x800200F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800200F8: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x800200FC: addiu       $t7, $t7, -0x4400
    ctx->r15 = ADD32(ctx->r15, -0X4400);
    // 0x80020100: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80020104: addiu       $t9, $zero, 0x3
    ctx->r25 = ADD32(0, 0X3);
    // 0x80020108: addiu       $t0, $zero, 0xFF
    ctx->r8 = ADD32(0, 0XFF);
    // 0x8002010C: addiu       $t1, $zero, 0xFF
    ctx->r9 = ADD32(0, 0XFF);
    // 0x80020110: addiu       $t2, $zero, 0xFF
    ctx->r10 = ADD32(0, 0XFF);
    // 0x80020114: sw          $t6, -0x43C4($at)
    MEM_W(-0X43C4, ctx->r1) = ctx->r14;
    // 0x80020118: sw          $t7, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r15;
    // 0x8002011C: sb          $t8, 0x4($sp)
    MEM_B(0X4, ctx->r29) = ctx->r24;
    // 0x80020120: sb          $t9, 0x5($sp)
    MEM_B(0X5, ctx->r29) = ctx->r25;
    // 0x80020124: sb          $zero, 0x6($sp)
    MEM_B(0X6, ctx->r29) = 0;
    // 0x80020128: sb          $t0, 0x7($sp)
    MEM_B(0X7, ctx->r29) = ctx->r8;
    // 0x8002012C: sb          $t1, 0x8($sp)
    MEM_B(0X8, ctx->r29) = ctx->r9;
    // 0x80020130: sb          $t2, 0x9($sp)
    MEM_B(0X9, ctx->r29) = ctx->r10;
    // 0x80020134: blez        $a0, L_80020164
    if (SIGNED(ctx->r4) <= 0) {
        // 0x80020138: sw          $zero, 0x0($sp)
        MEM_W(0X0, ctx->r29) = 0;
            goto L_80020164;
    }
    // 0x80020138: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
L_8002013C:
    // 0x8002013C: lw          $t3, 0xC($sp)
    ctx->r11 = MEM_W(ctx->r29, 0XC);
    // 0x80020140: sb          $zero, 0x0($t3)
    MEM_B(0X0, ctx->r11) = 0;
    // 0x80020144: lw          $t6, 0x0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X0);
    // 0x80020148: lw          $t4, 0xC($sp)
    ctx->r12 = MEM_W(ctx->r29, 0XC);
    // 0x8002014C: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x80020150: slt         $at, $t7, $a0
    ctx->r1 = SIGNED(ctx->r15) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x80020154: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x80020158: sw          $t7, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r15;
    // 0x8002015C: bne         $at, $zero, L_8002013C
    if (ctx->r1 != 0) {
        // 0x80020160: sw          $t5, 0xC($sp)
        MEM_W(0XC, ctx->r29) = ctx->r13;
            goto L_8002013C;
    }
    // 0x80020160: sw          $t5, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r13;
L_80020164:
    // 0x80020164: addiu       $t9, $sp, 0x4
    ctx->r25 = ADD32(ctx->r29, 0X4);
    // 0x80020168: lw          $at, 0x0($t9)
    ctx->r1 = MEM_W(ctx->r25, 0X0);
    // 0x8002016C: lw          $t8, 0xC($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XC);
    // 0x80020170: addiu       $t4, $zero, 0xFE
    ctx->r12 = ADD32(0, 0XFE);
    // 0x80020174: swl         $at, 0x0($t8)
    do_swl(rdram, 0X0, ctx->r24, ctx->r1);
    // 0x80020178: swr         $at, 0x3($t8)
    do_swr(rdram, 0X3, ctx->r24, ctx->r1);
    // 0x8002017C: lbu         $at, 0x4($t9)
    ctx->r1 = MEM_BU(ctx->r25, 0X4);
    // 0x80020180: sb          $at, 0x4($t8)
    MEM_B(0X4, ctx->r24) = ctx->r1;
    // 0x80020184: lbu         $t1, 0x5($t9)
    ctx->r9 = MEM_BU(ctx->r25, 0X5);
    // 0x80020188: sb          $t1, 0x5($t8)
    MEM_B(0X5, ctx->r24) = ctx->r9;
    // 0x8002018C: lw          $t2, 0xC($sp)
    ctx->r10 = MEM_W(ctx->r29, 0XC);
    // 0x80020190: addiu       $t3, $t2, 0x6
    ctx->r11 = ADD32(ctx->r10, 0X6);
    // 0x80020194: sw          $t3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r11;
    // 0x80020198: sb          $t4, 0x0($t3)
    MEM_B(0X0, ctx->r11) = ctx->r12;
    // 0x8002019C: jr          $ra
    // 0x800201A0: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
    return;
    // 0x800201A0: addiu       $sp, $sp, 0x10
    ctx->r29 = ADD32(ctx->r29, 0X10);
;}
