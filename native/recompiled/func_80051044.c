#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051044(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051044: sb          $zero, 0xDB($a0)
    MEM_B(0XDB, ctx->r4) = 0;
    // 0x80051048: jr          $ra
    // 0x8005104C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x8005104C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
