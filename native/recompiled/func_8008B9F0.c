#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B9F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B9F0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8008B9F4: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x8008B9F8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8008B9FC: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008BA00: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008BA04: lw          $v0, 0xA8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA8);
    // 0x8008BA08: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008BA0C: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x8008BA10: jr          $ra
    // 0x8008BA14: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x8008BA14: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
