#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050ED0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050ED0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80050ED4: sb          $v0, 0xD1($a0)
    MEM_B(0XD1, ctx->r4) = ctx->r2;
    // 0x80050ED8: jr          $ra
    // 0x80050EDC: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80050EDC: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
