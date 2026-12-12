#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80056E88(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80056E88: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80056E8C: jr          $ra
    // 0x80056E90: sw          $v0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r2;
    return;
    // 0x80056E90: sw          $v0, 0x94($a0)
    MEM_W(0X94, ctx->r4) = ctx->r2;
;}
