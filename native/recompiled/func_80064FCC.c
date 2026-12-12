#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80064FCC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80064FCC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80064FD0: jr          $ra
    // 0x80064FD4: addiu       $v0, $v0, 0x4B94
    ctx->r2 = ADD32(ctx->r2, 0X4B94);
    return;
    // 0x80064FD4: addiu       $v0, $v0, 0x4B94
    ctx->r2 = ADD32(ctx->r2, 0X4B94);
;}
