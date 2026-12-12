#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A748(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A748: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x8001A74C: lbu         $t6, 0x4($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X4);
    // 0x8001A750: andi        $t9, $a1, 0x3
    ctx->r25 = ctx->r5 & 0X3;
    // 0x8001A754: andi        $t0, $t9, 0x3
    ctx->r8 = ctx->r25 & 0X3;
    // 0x8001A758: andi        $t7, $t6, 0xFF03
    ctx->r15 = ctx->r14 & 0XFF03;
    // 0x8001A75C: ori         $t8, $t7, 0x30
    ctx->r24 = ctx->r15 | 0X30;
    // 0x8001A760: andi        $t1, $t8, 0xFF
    ctx->r9 = ctx->r24 & 0XFF;
    // 0x8001A764: andi        $t2, $t1, 0xFFFC
    ctx->r10 = ctx->r9 & 0XFFFC;
    // 0x8001A768: sb          $t8, 0x4($sp)
    MEM_B(0X4, ctx->r29) = ctx->r24;
    // 0x8001A76C: or          $t3, $t0, $t2
    ctx->r11 = ctx->r8 | ctx->r10;
    // 0x8001A770: sb          $t3, 0x4($sp)
    MEM_B(0X4, ctx->r29) = ctx->r11;
    // 0x8001A774: beq         $a1, $zero, L_8001A7A4
    if (ctx->r5 == 0) {
        // 0x8001A778: sw          $zero, 0x0($sp)
        MEM_W(0X0, ctx->r29) = 0;
            goto L_8001A7A4;
    }
    // 0x8001A778: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
L_8001A77C:
    // 0x8001A77C: lw          $t4, 0x0($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X0);
    // 0x8001A780: addu        $t5, $a0, $t4
    ctx->r13 = ADD32(ctx->r4, ctx->r12);
    // 0x8001A784: lbu         $t6, 0x0($t5)
    ctx->r14 = MEM_BU(ctx->r13, 0X0);
    // 0x8001A788: addu        $t7, $sp, $t4
    ctx->r15 = ADD32(ctx->r29, ctx->r12);
    // 0x8001A78C: sb          $t6, 0x5($t7)
    MEM_B(0X5, ctx->r15) = ctx->r14;
    // 0x8001A790: lw          $t9, 0x0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X0);
    // 0x8001A794: addiu       $t8, $t9, 0x1
    ctx->r24 = ADD32(ctx->r25, 0X1);
    // 0x8001A798: sltu        $at, $t8, $a1
    ctx->r1 = ctx->r24 < ctx->r5 ? 1 : 0;
    // 0x8001A79C: bne         $at, $zero, L_8001A77C
    if (ctx->r1 != 0) {
        // 0x8001A7A0: sw          $t8, 0x0($sp)
        MEM_W(0X0, ctx->r29) = ctx->r24;
            goto L_8001A77C;
    }
    // 0x8001A7A0: sw          $t8, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r24;
L_8001A7A4:
    // 0x8001A7A4: addiu       $t1, $sp, 0x4
    ctx->r9 = ADD32(ctx->r29, 0X4);
    // 0x8001A7A8: lw          $t0, 0x0($t1)
    ctx->r8 = MEM_W(ctx->r9, 0X0);
    // 0x8001A7AC: lui         $t2, 0xC000
    ctx->r10 = S32(0XC000 << 16);
    // 0x8001A7B0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    // 0x8001A7B4: jr          $ra
    // 0x8001A7B8: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
    return;
    // 0x8001A7B8: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
;}
