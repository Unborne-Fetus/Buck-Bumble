#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095E50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095E50: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095E54: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095E58: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x80095E5C: lw          $a1, 0x735C($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X735C);
    // 0x80095E60: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095E64: lw          $v1, 0x0($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X0);
    // 0x80095E68: lw          $a0, -0x6C1C($a0)
    ctx->r4 = MEM_W(ctx->r4, -0X6C1C);
    // 0x80095E6C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80095E70: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095E74: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095E78: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x80095E7C: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80095E80: sw          $a0, 0xB4($a1)
    MEM_W(0XB4, ctx->r5) = ctx->r4;
    // 0x80095E84: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095E88: jr          $ra
    // 0x80095E8C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    return;
    // 0x80095E8C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
;}
