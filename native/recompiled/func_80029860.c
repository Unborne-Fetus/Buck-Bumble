#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029860(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029860: jr          $ra
    // 0x80029864: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    return;
    // 0x80029864: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
;}
