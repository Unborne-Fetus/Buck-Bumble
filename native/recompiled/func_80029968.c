#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029968(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029968: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x8002996C: lw          $v0, -0x15E0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X15E0);
    // 0x80029970: lw          $t6, 0x2C($v0)
    ctx->r14 = MEM_W(ctx->r2, 0X2C);
    // 0x80029974: sw          $t6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r14;
    // 0x80029978: jr          $ra
    // 0x8002997C: sw          $a0, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r4;
    return;
    // 0x8002997C: sw          $a0, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r4;
;}
