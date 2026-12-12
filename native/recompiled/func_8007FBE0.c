#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FBE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FBE0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007FBE4: jr          $ra
    // 0x8007FBE8: addiu       $v0, $v0, 0x7B08
    ctx->r2 = ADD32(ctx->r2, 0X7B08);
    return;
    // 0x8007FBE8: addiu       $v0, $v0, 0x7B08
    ctx->r2 = ADD32(ctx->r2, 0X7B08);
;}
