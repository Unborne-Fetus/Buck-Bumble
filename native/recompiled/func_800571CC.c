#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800571CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800571CC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800571D0: jr          $ra
    // 0x800571D4: addiu       $v0, $v0, 0x3CCC
    ctx->r2 = ADD32(ctx->r2, 0X3CCC);
    return;
    // 0x800571D4: addiu       $v0, $v0, 0x3CCC
    ctx->r2 = ADD32(ctx->r2, 0X3CCC);
;}
