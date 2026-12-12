#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C6088(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C6088: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C608C: jr          $ra
    // 0x800C6090: addiu       $v0, $v0, -0x4330
    ctx->r2 = ADD32(ctx->r2, -0X4330);
    return;
    // 0x800C6090: addiu       $v0, $v0, -0x4330
    ctx->r2 = ADD32(ctx->r2, -0X4330);
;}
