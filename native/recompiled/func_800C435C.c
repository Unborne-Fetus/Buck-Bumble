#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C435C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C435C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C4360: jr          $ra
    // 0x800C4364: addiu       $v0, $v0, -0x477C
    ctx->r2 = ADD32(ctx->r2, -0X477C);
    return;
    // 0x800C4364: addiu       $v0, $v0, -0x477C
    ctx->r2 = ADD32(ctx->r2, -0X477C);
;}
