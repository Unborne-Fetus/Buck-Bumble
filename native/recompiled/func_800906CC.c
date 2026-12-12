#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800906CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800906CC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800906D0: jr          $ra
    // 0x800906D4: addiu       $v0, $v0, -0x71BC
    ctx->r2 = ADD32(ctx->r2, -0X71BC);
    return;
    // 0x800906D4: addiu       $v0, $v0, -0x71BC
    ctx->r2 = ADD32(ctx->r2, -0X71BC);
;}
