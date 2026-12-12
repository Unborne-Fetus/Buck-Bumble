#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B4C8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B4C8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008B4CC: jr          $ra
    // 0x8008B4D0: addiu       $v0, $v0, -0x7900
    ctx->r2 = ADD32(ctx->r2, -0X7900);
    return;
    // 0x8008B4D0: addiu       $v0, $v0, -0x7900
    ctx->r2 = ADD32(ctx->r2, -0X7900);
;}
