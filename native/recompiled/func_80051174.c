#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051174(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051174: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80051178: sh          $zero, 0xC6($a0)
    MEM_H(0XC6, ctx->r4) = 0;
    // 0x8005117C: sh          $v0, 0xC4($a0)
    MEM_H(0XC4, ctx->r4) = ctx->r2;
    // 0x80051180: jr          $ra
    // 0x80051184: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    return;
    // 0x80051184: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
;}
