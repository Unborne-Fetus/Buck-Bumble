#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096410(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096410: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80096414: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096418: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009641C: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80096420: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80096424: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80096428: lw          $a1, 0xA0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XA0);
    // 0x8009642C: lw          $a0, 0x0($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X0);
    // 0x80096430: lhu         $a1, 0x7E($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0X7E);
    // 0x80096434: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80096438: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x8009643C: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80096440: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096444: jr          $ra
    // 0x80096448: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80096448: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
