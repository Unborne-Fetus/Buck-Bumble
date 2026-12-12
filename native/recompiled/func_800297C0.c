#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800297C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800297C0: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
    // 0x800297C4: beq         $a2, $zero, L_800297E4
    if (ctx->r6 == 0) {
        // 0x800297C8: or          $v1, $a1, $zero
        ctx->r3 = ctx->r5 | 0;
            goto L_800297E4;
    }
    // 0x800297C8: or          $v1, $a1, $zero
    ctx->r3 = ctx->r5 | 0;
L_800297CC:
    // 0x800297CC: lbu         $t6, 0x0($v1)
    ctx->r14 = MEM_BU(ctx->r3, 0X0);
    // 0x800297D0: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x800297D4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800297D8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800297DC: bne         $a2, $zero, L_800297CC
    if (ctx->r6 != 0) {
        // 0x800297E0: sb          $t6, -0x1($v0)
        MEM_B(-0X1, ctx->r2) = ctx->r14;
            goto L_800297CC;
    }
    // 0x800297E0: sb          $t6, -0x1($v0)
    MEM_B(-0X1, ctx->r2) = ctx->r14;
L_800297E4:
    // 0x800297E4: jr          $ra
    // 0x800297E8: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
    return;
    // 0x800297E8: or          $v0, $a0, $zero
    ctx->r2 = ctx->r4 | 0;
;}
