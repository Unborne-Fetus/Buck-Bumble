#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800779B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800779B4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800779B8: jr          $ra
    // 0x800779BC: addiu       $v0, $v0, 0x55A0
    ctx->r2 = ADD32(ctx->r2, 0X55A0);
    return;
    // 0x800779BC: addiu       $v0, $v0, 0x55A0
    ctx->r2 = ADD32(ctx->r2, 0X55A0);
;}
