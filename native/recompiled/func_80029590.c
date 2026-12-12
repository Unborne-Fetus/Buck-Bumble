#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029590(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029590: lui         $t6, 0xA404
    ctx->r14 = S32(0XA404 << 16);
    // 0x80029594: jr          $ra
    // 0x80029598: lw          $v0, 0x10($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X10);
    return;
    // 0x80029598: lw          $v0, 0x10($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X10);
;}
