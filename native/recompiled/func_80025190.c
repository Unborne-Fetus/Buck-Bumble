#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80025190(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80025190: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80025194: jr          $ra
    // 0x80025198: lw          $v0, -0x15C4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X15C4);
    return;
    // 0x80025198: lw          $v0, -0x15C4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X15C4);
;}
