#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80052478(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80052478: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005247C: lw          $v0, -0x37BC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X37BC);
    // 0x80052480: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80052484: sw          $v0, -0x37B8($v1)
    MEM_W(-0X37B8, ctx->r3) = ctx->r2;
    // 0x80052488: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8005248C: addiu       $v0, $v0, 0x1C20
    ctx->r2 = ADD32(ctx->r2, 0X1C20);
    // 0x80052490: jr          $ra
    // 0x80052494: sw          $v0, -0x37B4($v1)
    MEM_W(-0X37B4, ctx->r3) = ctx->r2;
    return;
    // 0x80052494: sw          $v0, -0x37B4($v1)
    MEM_W(-0X37B4, ctx->r3) = ctx->r2;
;}
