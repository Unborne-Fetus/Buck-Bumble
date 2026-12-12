#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800163B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800163B8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800163BC: lw          $v1, -0x1D5C($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X1D5C);
    // 0x800163C0: lw          $v0, 0x2C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X2C);
    // 0x800163C4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800163C8: jr          $ra
    // 0x800163CC: sw          $a0, 0x2C($v1)
    MEM_W(0X2C, ctx->r3) = ctx->r4;
    return;
    // 0x800163CC: sw          $a0, 0x2C($v1)
    MEM_W(0X2C, ctx->r3) = ctx->r4;
;}
