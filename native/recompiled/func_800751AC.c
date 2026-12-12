#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800751AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800751AC: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800751B0: bne         $v0, $zero, L_800751DC
    if (ctx->r2 != 0) {
        // 0x800751B4: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800751DC;
    }
    // 0x800751B4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800751B8: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800751BC: bne         $v1, $v0, L_800751DC
    if (ctx->r3 != ctx->r2) {
        // 0x800751C0: nop
    
            goto L_800751DC;
    }
    // 0x800751C0: nop

    // 0x800751C4: lw          $v0, 0x94($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X94);
    // 0x800751C8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800751CC: bne         $v0, $zero, L_800751DC
    if (ctx->r2 != 0) {
        // 0x800751D0: sw          $v0, 0x94($a0)
        MEM_W(0X94, ctx->r4) = ctx->r2;
            goto L_800751DC;
    }
    // 0x800751D0: sw          $v0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r2;
    // 0x800751D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800751D8: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_800751DC:
    // 0x800751DC: jr          $ra
    // 0x800751E0: nop

    return;
    // 0x800751E0: nop

;}
