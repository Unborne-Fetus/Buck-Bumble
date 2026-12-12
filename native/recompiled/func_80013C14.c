#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013C14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013C14: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80013C18: jr          $ra
    // 0x80013C1C: sw          $a0, -0x1D70($v0)
    MEM_W(-0X1D70, ctx->r2) = ctx->r4;
    return;
    // 0x80013C1C: sw          $a0, -0x1D70($v0)
    MEM_W(-0X1D70, ctx->r2) = ctx->r4;
;}
