#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8244(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8244: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8248: jr          $ra
    // 0x800B824C: sw          $a0, -0x1334($v0)
    MEM_W(-0X1334, ctx->r2) = ctx->r4;
    return;
    // 0x800B824C: sw          $a0, -0x1334($v0)
    MEM_W(-0X1334, ctx->r2) = ctx->r4;
;}
