#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076EE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076EE0: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x80076EE4: jr          $ra
    // 0x80076EE8: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    return;
    // 0x80076EE8: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
;}
