#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9390(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9390: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800B9394: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800B9398: jr          $ra
    // 0x800B939C: sw          $a2, 0x16C($a0)
    MEM_W(0X16C, ctx->r4) = ctx->r6;
    return;
    // 0x800B939C: sw          $a2, 0x16C($a0)
    MEM_W(0X16C, ctx->r4) = ctx->r6;
;}
