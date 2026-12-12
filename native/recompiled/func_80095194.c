#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095194(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095194: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095198: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009519C: jr          $ra
    // 0x800951A0: sb          $v0, 0x6E5C($v1)
    MEM_B(0X6E5C, ctx->r3) = ctx->r2;
    return;
    // 0x800951A0: sb          $v0, 0x6E5C($v1)
    MEM_B(0X6E5C, ctx->r3) = ctx->r2;
;}
