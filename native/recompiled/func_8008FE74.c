#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008FE74(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008FE74: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008FE78: jr          $ra
    // 0x8008FE7C: addiu       $v0, $v0, -0x70A4
    ctx->r2 = ADD32(ctx->r2, -0X70A4);
    return;
    // 0x8008FE7C: addiu       $v0, $v0, -0x70A4
    ctx->r2 = ADD32(ctx->r2, -0X70A4);
;}
