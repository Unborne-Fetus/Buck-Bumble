#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800540F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800540F0: jr          $ra
    // 0x800540F4: sh          $zero, 0x0($a1)
    MEM_H(0X0, ctx->r5) = 0;
    return;
    // 0x800540F4: sh          $zero, 0x0($a1)
    MEM_H(0X0, ctx->r5) = 0;
;}
