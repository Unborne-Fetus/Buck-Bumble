#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA014(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA014: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA018: lw          $v0, 0x7A2C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A2C);
    // 0x800AA01C: jr          $ra
    // 0x800AA020: nop

    return;
    // 0x800AA020: nop

;}
