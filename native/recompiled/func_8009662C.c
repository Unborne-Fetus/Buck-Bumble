#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009662C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009662C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096630: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80096634: lw          $a0, 0x84($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X84);
    // 0x80096638: addiu       $v0, $a0, -0x4
    ctx->r2 = ADD32(ctx->r4, -0X4);
    // 0x8009663C: sw          $v0, 0x84($v1)
    MEM_W(0X84, ctx->r3) = ctx->r2;
    // 0x80096640: lw          $v0, -0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X4);
    // 0x80096644: jr          $ra
    // 0x80096648: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80096648: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
