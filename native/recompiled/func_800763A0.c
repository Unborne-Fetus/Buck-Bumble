#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800763A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800763A0: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800763A4: bne         $v0, $zero, L_800763BC
    if (ctx->r2 != 0) {
        // 0x800763A8: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_800763BC;
    }
    // 0x800763A8: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800763AC: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800763B0: bne         $v1, $v0, L_800763BC
    if (ctx->r3 != ctx->r2) {
        // 0x800763B4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800763BC;
    }
    // 0x800763B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800763B8: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_800763BC:
    // 0x800763BC: jr          $ra
    // 0x800763C0: nop

    return;
    // 0x800763C0: nop

;}
