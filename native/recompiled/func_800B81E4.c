#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B81E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B81E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B81E8: jr          $ra
    // 0x800B81EC: sw          $a0, 0x7C08($v0)
    MEM_W(0X7C08, ctx->r2) = ctx->r4;
    return;
    // 0x800B81EC: sw          $a0, 0x7C08($v0)
    MEM_W(0X7C08, ctx->r2) = ctx->r4;
;}
