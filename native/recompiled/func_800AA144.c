#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA144(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA144: lw          $v0, 0x28($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X28);
    // 0x800AA148: lw          $v1, 0x2C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X2C);
    // 0x800AA14C: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800AA150: jr          $ra
    // 0x800AA154: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    return;
    // 0x800AA154: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
;}
