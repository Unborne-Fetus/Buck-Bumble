#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB1A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB1A4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_800BB1A8:
    // 0x800BB1A8: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x800BB1AC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BB1B0: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800BB1B4: beq         $v0, $v1, L_800BB1C4
    if (ctx->r2 == ctx->r3) {
        // 0x800BB1B8: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800BB1C4;
    }
    // 0x800BB1B8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800BB1BC: jr          $ra
    // 0x800BB1C0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800BB1C0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800BB1C4:
    // 0x800BB1C4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BB1C8: sltiu       $v0, $a2, 0x20
    ctx->r2 = ctx->r6 < 0X20 ? 1 : 0;
    // 0x800BB1CC: bne         $v0, $zero, L_800BB1A8
    if (ctx->r2 != 0) {
        // 0x800BB1D0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BB1A8;
    }
    // 0x800BB1D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BB1D4: jr          $ra
    // 0x800BB1D8: nop

    return;
    // 0x800BB1D8: nop

;}
