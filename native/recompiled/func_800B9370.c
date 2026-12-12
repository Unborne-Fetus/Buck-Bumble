#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9370(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9370: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800B9374:
    // 0x800B9374: sw          $zero, 0x16C($a0)
    MEM_W(0X16C, ctx->r4) = 0;
    // 0x800B9378: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800B937C: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x800B9380: bne         $v0, $zero, L_800B9374
    if (ctx->r2 != 0) {
        // 0x800B9384: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_800B9374;
    }
    // 0x800B9384: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B9388: jr          $ra
    // 0x800B938C: nop

    return;
    // 0x800B938C: nop

;}
