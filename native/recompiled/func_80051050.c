#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051050(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051050: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80051054: sb          $v0, 0xDB($a0)
    MEM_B(0XDB, ctx->r4) = ctx->r2;
    // 0x80051058: jr          $ra
    // 0x8005105C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x8005105C: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
