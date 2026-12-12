#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008C240(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008C240: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008C244: jr          $ra
    // 0x8008C248: addiu       $v0, $v0, -0x7A58
    ctx->r2 = ADD32(ctx->r2, -0X7A58);
    return;
    // 0x8008C248: addiu       $v0, $v0, -0x7A58
    ctx->r2 = ADD32(ctx->r2, -0X7A58);
;}
