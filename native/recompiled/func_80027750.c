#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027750(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027750: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80027754: beq         $a1, $at, L_80027770
    if (ctx->r5 == ctx->r1) {
        // 0x80027758: or          $v0, $zero, $zero
        ctx->r2 = 0 | 0;
            goto L_80027770;
    }
    // 0x80027758: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x8002775C: addiu       $at, $zero, 0x6
    ctx->r1 = ADD32(0, 0X6);
    // 0x80027760: beql        $a1, $at, L_8002777C
    if (ctx->r5 == ctx->r1) {
        // 0x80027764: sw          $a2, 0x14($a0)
        MEM_W(0X14, ctx->r4) = ctx->r6;
            goto L_8002777C;
    }
    goto skip_0;
    // 0x80027764: sw          $a2, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r6;
    skip_0:
    // 0x80027768: jr          $ra
    // 0x8002776C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x8002776C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80027770:
    // 0x80027770: jr          $ra
    // 0x80027774: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    return;
    // 0x80027774: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x80027778: sw          $a2, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r6;
L_8002777C:
    // 0x8002777C: jr          $ra
    // 0x80027780: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    return;
    // 0x80027780: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
;}
