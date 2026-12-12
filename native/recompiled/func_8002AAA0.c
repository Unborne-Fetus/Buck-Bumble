#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002AAA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002AAA0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x8002AAA4: jr          $ra
    // 0x8002AAA8: lw          $v0, -0x1540($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1540);
    return;
    // 0x8002AAA8: lw          $v0, -0x1540($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1540);
;}
