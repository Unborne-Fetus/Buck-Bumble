#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800256A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800256A4: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x800256A8: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x800256AC: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800256B0: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x800256B4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800256B8: beq         $a3, $zero, L_800256D8
    if (ctx->r7 == 0) {
        // 0x800256BC: sb          $a2, -0x1($a0)
        MEM_B(-0X1, ctx->r4) = ctx->r6;
            goto L_800256D8;
    }
    // 0x800256BC: sb          $a2, -0x1($a0)
    MEM_B(-0X1, ctx->r4) = ctx->r6;
L_800256C0:
    // 0x800256C0: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x800256C4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800256C8: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800256CC: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x800256D0: bne         $a3, $zero, L_800256C0
    if (ctx->r7 != 0) {
        // 0x800256D4: sb          $a2, -0x1($a0)
        MEM_B(-0X1, ctx->r4) = ctx->r6;
            goto L_800256C0;
    }
    // 0x800256D4: sb          $a2, -0x1($a0)
    MEM_B(-0X1, ctx->r4) = ctx->r6;
L_800256D8:
    // 0x800256D8: jr          $ra
    // 0x800256DC: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x800256DC: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
