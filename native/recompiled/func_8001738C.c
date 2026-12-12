#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001738C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001738C: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80017390: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x80017394: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x80017398: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001739C: addiu       $t7, $t7, -0x5940
    ctx->r15 = ADD32(ctx->r15, -0X5940);
    // 0x800173A0: sw          $t6, -0x5904($at)
    MEM_W(-0X5904, ctx->r1) = ctx->r14;
    // 0x800173A4: sw          $t7, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r15;
    // 0x800173A8: sw          $zero, 0x0($sp)
    MEM_W(0X0, ctx->r29) = 0;
L_800173AC:
    // 0x800173AC: lw          $t9, 0x4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4);
    // 0x800173B0: addiu       $t8, $zero, 0xFD
    ctx->r24 = ADD32(0, 0XFD);
    // 0x800173B4: sb          $t8, 0x0($t9)
    MEM_B(0X0, ctx->r25) = ctx->r24;
    // 0x800173B8: lw          $t2, 0x0($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X0);
    // 0x800173BC: lw          $t0, 0x4($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X4);
    // 0x800173C0: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x800173C4: slti        $at, $t3, 0x4
    ctx->r1 = SIGNED(ctx->r11) < 0X4 ? 1 : 0;
    // 0x800173C8: addiu       $t1, $t0, 0x1
    ctx->r9 = ADD32(ctx->r8, 0X1);
    // 0x800173CC: sw          $t3, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r11;
    // 0x800173D0: bne         $at, $zero, L_800173AC
    if (ctx->r1 != 0) {
        // 0x800173D4: sw          $t1, 0x4($sp)
        MEM_W(0X4, ctx->r29) = ctx->r9;
            goto L_800173AC;
    }
    // 0x800173D4: sw          $t1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r9;
    // 0x800173D8: lw          $t5, 0x4($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X4);
    // 0x800173DC: addiu       $t4, $zero, 0xFE
    ctx->r12 = ADD32(0, 0XFE);
    // 0x800173E0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    // 0x800173E4: jr          $ra
    // 0x800173E8: sb          $t4, 0x0($t5)
    MEM_B(0X0, ctx->r13) = ctx->r12;
    return;
    // 0x800173E8: sb          $t4, 0x0($t5)
    MEM_B(0X0, ctx->r13) = ctx->r12;
;}
