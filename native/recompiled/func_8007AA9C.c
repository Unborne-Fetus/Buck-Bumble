#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007AA9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007AA9C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007AAA0: jr          $ra
    // 0x8007AAA4: addiu       $v0, $v0, 0x7404
    ctx->r2 = ADD32(ctx->r2, 0X7404);
    return;
    // 0x8007AAA4: addiu       $v0, $v0, 0x7404
    ctx->r2 = ADD32(ctx->r2, 0X7404);
;}
