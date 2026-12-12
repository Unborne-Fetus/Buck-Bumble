#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FB70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FB70: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009FB74: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8009FB78: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB7C: lhu         $v0, 0x7E($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X7E);
    // 0x8009FB80: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
    // 0x8009FB84: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB88: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8009FB8C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x8009FB90: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FB94: lhu         $v0, 0x7E($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X7E);
    // 0x8009FB98: sh          $v0, 0xC($v1)
    MEM_H(0XC, ctx->r3) = ctx->r2;
    // 0x8009FB9C: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FBA0: lw          $v0, 0x64($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X64);
    // 0x8009FBA4: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x8009FBA8: lw          $v1, 0x1D70($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FBAC: lbu         $v0, 0x84($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X84);
    // 0x8009FBB0: sh          $v0, 0xE($v1)
    MEM_H(0XE, ctx->r3) = ctx->r2;
    // 0x8009FBB4: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FBB8: sw          $a3, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r7;
    // 0x8009FBBC: lw          $v0, 0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X1D70);
    // 0x8009FBC0: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x8009FBC4: jr          $ra
    // 0x8009FBC8: sw          $v0, 0x1D70($a0)
    MEM_W(0X1D70, ctx->r4) = ctx->r2;
    return;
    // 0x8009FBC8: sw          $v0, 0x1D70($a0)
    MEM_W(0X1D70, ctx->r4) = ctx->r2;
;}
