#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800951A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800951A4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800951A8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800951AC: jr          $ra
    // 0x800951B0: sw          $v0, -0x1C48($v1)
    MEM_W(-0X1C48, ctx->r3) = ctx->r2;
    return;
    // 0x800951B0: sw          $v0, -0x1C48($v1)
    MEM_W(-0X1C48, ctx->r3) = ctx->r2;
;}
