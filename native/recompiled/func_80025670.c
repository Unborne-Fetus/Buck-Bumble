#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80025670(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80025670: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x80025674: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80025678: beq         $a3, $zero, L_8002569C
    if (ctx->r7 == 0) {
        // 0x8002567C: addiu       $a2, $a2, -0x1
        ctx->r6 = ADD32(ctx->r6, -0X1);
            goto L_8002569C;
    }
    // 0x8002567C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
L_80025680:
    // 0x80025680: lw          $t6, 0x0($a1)
    ctx->r14 = MEM_W(ctx->r5, 0X0);
    // 0x80025684: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x80025688: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x8002568C: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80025690: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x80025694: bne         $a3, $zero, L_80025680
    if (ctx->r7 != 0) {
        // 0x80025698: sw          $t6, -0x4($a0)
        MEM_W(-0X4, ctx->r4) = ctx->r14;
            goto L_80025680;
    }
    // 0x80025698: sw          $t6, -0x4($a0)
    MEM_W(-0X4, ctx->r4) = ctx->r14;
L_8002569C:
    // 0x8002569C: jr          $ra
    // 0x800256A0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x800256A0: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
