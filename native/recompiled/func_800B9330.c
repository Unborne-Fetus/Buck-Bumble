#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9330(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9330: lw          $v0, 0x184($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X184);
    // 0x800B9334: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B9338: sw          $v0, 0x184($a0)
    MEM_W(0X184, ctx->r4) = ctx->r2;
    // 0x800B933C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B9340: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x800B9344: lw          $v0, 0x188($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X188);
    // 0x800B9348: jr          $ra
    // 0x800B934C: nop

    return;
    // 0x800B934C: nop

;}
