#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090148(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090148: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009014C: jr          $ra
    // 0x80090150: addiu       $v0, $v0, -0x7140
    ctx->r2 = ADD32(ctx->r2, -0X7140);
    return;
    // 0x80090150: addiu       $v0, $v0, -0x7140
    ctx->r2 = ADD32(ctx->r2, -0X7140);
;}
