#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050E9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050E9C: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80050EA0: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x80050EA4: sb          $v0, 0xD7($a0)
    MEM_B(0XD7, ctx->r4) = ctx->r2;
    // 0x80050EA8: jr          $ra
    // 0x80050EAC: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    return;
    // 0x80050EAC: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
;}
