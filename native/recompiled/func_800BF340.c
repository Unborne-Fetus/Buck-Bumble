#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BF340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BF340: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BF344: jr          $ra
    // 0x800BF348: addiu       $v0, $v0, -0x4C88
    ctx->r2 = ADD32(ctx->r2, -0X4C88);
    return;
    // 0x800BF348: addiu       $v0, $v0, -0x4C88
    ctx->r2 = ADD32(ctx->r2, -0X4C88);
;}
