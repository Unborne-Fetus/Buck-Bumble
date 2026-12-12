#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FB30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FB30: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009FB34: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009FB38: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB3C: lhu         $v0, 0x7E($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X7E);
    // 0x8009FB40: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
    // 0x8009FB44: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB48: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x8009FB4C: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB50: sw          $a3, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r7;
    // 0x8009FB54: lw          $v1, 0x10($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X10);
    // 0x8009FB58: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB5C: sw          $v1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r3;
    // 0x8009FB60: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB64: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8009FB68: jr          $ra
    // 0x8009FB6C: sw          $v0, 0x1D70($a0)
    MEM_W(0X1D70, ctx->r4) = ctx->r2;
    return;
    // 0x8009FB6C: sw          $v0, 0x1D70($a0)
    MEM_W(0X1D70, ctx->r4) = ctx->r2;
;}
