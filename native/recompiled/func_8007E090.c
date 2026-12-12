#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007E090(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007E090: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007E094: jr          $ra
    // 0x8007E098: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    return;
    // 0x8007E098: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
;}
