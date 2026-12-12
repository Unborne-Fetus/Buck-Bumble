#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B80BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B80BC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B80C0: lw          $v0, -0x3C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X3C);
    // 0x800B80C4: jr          $ra
    // 0x800B80C8: nop

    return;
    // 0x800B80C8: nop

;}
