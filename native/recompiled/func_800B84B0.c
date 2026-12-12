#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B84B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B84B0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B84B4: lw          $v1, -0x3BEC($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X3BEC);
    // 0x800B84B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B84BC: sw          $zero, -0x3A40($v0)
    MEM_W(-0X3A40, ctx->r2) = 0;
    // 0x800B84C0: addiu       $v0, $v0, -0x3A40
    ctx->r2 = ADD32(ctx->r2, -0X3A40);
    // 0x800B84C4: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800B84C8: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800B84CC: jr          $ra
    // 0x800B84D0: nop

    return;
    // 0x800B84D0: nop

;}
