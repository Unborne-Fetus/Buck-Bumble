#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028630(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028630: mtc0        $a0, Status
    cop0_status_write(ctx, ctx->r4);    // 0x80028634: nop

    // 0x80028638: jr          $ra
    // 0x8002863C: nop

    return;
    // 0x8002863C: nop

;}
