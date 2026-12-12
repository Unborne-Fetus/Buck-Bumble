#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void T_80015C60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80015C60: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80015C64: lw          $v0, -0x1D5C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80015C68: jr          $ra
    // 0x80015C6C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    return;
    // 0x80015C6C: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
;}
