#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C4608(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C4608: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C460C: jr          $ra
    // 0x800C4610: addiu       $v0, $v0, -0x4940
    ctx->r2 = ADD32(ctx->r2, -0X4940);
    return;
    // 0x800C4610: addiu       $v0, $v0, -0x4940
    ctx->r2 = ADD32(ctx->r2, -0X4940);
;}
