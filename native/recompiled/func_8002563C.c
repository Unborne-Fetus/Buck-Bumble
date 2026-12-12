#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002563C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002563C: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x80025640: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80025644: beq         $a3, $zero, L_80025668
    if (ctx->r7 == 0) {
        // 0x80025648: addiu       $a2, $a2, -0x1
        ctx->r6 = ADD32(ctx->r6, -0X1);
            goto L_80025668;
    }
    // 0x80025648: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
L_8002564C:
    // 0x8002564C: lbu         $t6, 0x0($a1)
    ctx->r14 = MEM_BU(ctx->r5, 0X0);
    // 0x80025650: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x80025654: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x80025658: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8002565C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80025660: bne         $a3, $zero, L_8002564C
    if (ctx->r7 != 0) {
        // 0x80025664: sb          $t6, -0x1($a0)
        MEM_B(-0X1, ctx->r4) = ctx->r14;
            goto L_8002564C;
    }
    // 0x80025664: sb          $t6, -0x1($a0)
    MEM_B(-0X1, ctx->r4) = ctx->r14;
L_80025668:
    // 0x80025668: jr          $ra
    // 0x8002566C: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x8002566C: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
