#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800510CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800510CC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800510D0: sb          $v0, 0xCB($a0)
    MEM_B(0XCB, ctx->r4) = ctx->r2;
    // 0x800510D4: jr          $ra
    // 0x800510D8: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x800510D8: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
