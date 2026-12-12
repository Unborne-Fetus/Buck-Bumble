#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B95B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B95B4: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800B95B8:
    // 0x800B95B8: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
    // 0x800B95BC: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800B95C0: sltiu       $v0, $v1, 0x20
    ctx->r2 = ctx->r3 < 0X20 ? 1 : 0;
    // 0x800B95C4: bne         $v0, $zero, L_800B95B8
    if (ctx->r2 != 0) {
        // 0x800B95C8: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_800B95B8;
    }
    // 0x800B95C8: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B95CC: jr          $ra
    // 0x800B95D0: nop

    return;
    // 0x800B95D0: nop

;}
