#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B354(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B354: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8009B358: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8009B35C: bne         $v1, $v0, L_8009B36C
    if (ctx->r3 != ctx->r2) {
        // 0x8009B360: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009B36C;
    }
    // 0x8009B360: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009B364: sw          $zero, 0x90($a0)
    MEM_W(0X90, ctx->r4) = 0;
    // 0x8009B368: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_8009B36C:
    // 0x8009B36C: jr          $ra
    // 0x8009B370: nop

    return;
    // 0x8009B370: nop

;}
