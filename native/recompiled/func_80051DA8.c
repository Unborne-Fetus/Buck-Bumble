#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051DA8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051DA8: ldr         $t7, 0x7320($v1)
    ctx->r15 = do_ldr(rdram, ctx->r15, ctx->r3, 0X7320);
    // 0x80051DAC: daddi       $t7, $s3, 0x746F
    ctx->r15 = ctx->r19 + 0X746F;
;}
