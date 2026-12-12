#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051150(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051150: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80051154: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80051158: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x8005115C: sh          $zero, 0xC4($a0)
    MEM_H(0XC4, ctx->r4) = 0;
    // 0x80051160: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x80051164: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80051168: sh          $v0, 0xC6($a0)
    MEM_H(0XC6, ctx->r4) = ctx->r2;
    // 0x8005116C: jr          $ra
    // 0x80051170: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    return;
    // 0x80051170: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
;}
