#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800754C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800754C0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800754C4: jr          $ra
    // 0x800754C8: addiu       $v0, $v0, 0x65B0
    ctx->r2 = ADD32(ctx->r2, 0X65B0);
    return;
    // 0x800754C8: addiu       $v0, $v0, 0x65B0
    ctx->r2 = ADD32(ctx->r2, 0X65B0);
;}
