#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050DD8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050DD8: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80050DDC: sb          $v0, 0xD9($a0)
    MEM_B(0XD9, ctx->r4) = ctx->r2;
    // 0x80050DE0: jr          $ra
    // 0x80050DE4: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    return;
    // 0x80050DE4: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
;}
