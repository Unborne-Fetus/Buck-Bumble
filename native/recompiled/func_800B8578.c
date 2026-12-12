#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8578(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8578: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B857C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8580: addiu       $v0, $v0, -0x3B34
    ctx->r2 = ADD32(ctx->r2, -0X3B34);
    // 0x800B8584: sw          $v0, -0x3AA8($v1)
    MEM_W(-0X3AA8, ctx->r3) = ctx->r2;
    // 0x800B8588: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B858C: jr          $ra
    // 0x800B8590: nop

    return;
    // 0x800B8590: nop

;}
