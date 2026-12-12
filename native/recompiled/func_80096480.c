#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096480(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096480: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096484: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80096488: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x8009648C: lw          $v1, 0x7360($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7360);
    // 0x80096490: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80096494: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80096498: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009649C: lw          $a1, 0xA0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0XA0);
    // 0x800964A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800964A4: sw          $v0, 0x70($a1)
    MEM_W(0X70, ctx->r5) = ctx->r2;
    // 0x800964A8: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800964AC: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800964B0: jr          $ra
    // 0x800964B4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x800964B4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
