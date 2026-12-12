#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800755BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800755BC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800755C0: jr          $ra
    // 0x800755C4: addiu       $v0, $v0, 0x6568
    ctx->r2 = ADD32(ctx->r2, 0X6568);
    return;
    // 0x800755C4: addiu       $v0, $v0, 0x6568
    ctx->r2 = ADD32(ctx->r2, 0X6568);
;}
