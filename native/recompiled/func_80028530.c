#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028530(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028530: cfc1        $v0, $FpcCsr
    ctx->r2 = get_cop1_cs();
    // 0x80028534: ctc1        $a0, $FpcCsr
    set_cop1_cs(ctx->r4);
    // 0x80028538: jr          $ra
    // 0x8002853C: nop

    return;
    // 0x8002853C: nop

;}
