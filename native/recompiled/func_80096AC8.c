#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096AC8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096AC8: lw          $v1, 0x84($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X84);
    // 0x80096ACC: addiu       $v0, $v1, -0x4
    ctx->r2 = ADD32(ctx->r3, -0X4);
    // 0x80096AD0: sw          $v0, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r2;
    // 0x80096AD4: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x80096AD8: jr          $ra
    // 0x80096ADC: nop

    return;
    // 0x80096ADC: nop

;}
