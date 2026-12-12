#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075974(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075974: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075978: jr          $ra
    // 0x8007597C: addiu       $v0, $v0, 0x646C
    ctx->r2 = ADD32(ctx->r2, 0X646C);
    return;
    // 0x8007597C: addiu       $v0, $v0, 0x646C
    ctx->r2 = ADD32(ctx->r2, 0X646C);
;}
