#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051028(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051028: sb          $zero, 0xD3($a0)
    MEM_B(0XD3, ctx->r4) = 0;
    // 0x8005102C: jr          $ra
    // 0x80051030: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80051030: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
