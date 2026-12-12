#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096AE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096AE0: lw          $v0, 0x84($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X84);
    // 0x80096AE4: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x80096AE8: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096AEC: jr          $ra
    // 0x80096AF0: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
    return;
    // 0x80096AF0: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
;}
