#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FFDC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FFDC: jr          $ra
    // 0x8007FFE0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    return;
    // 0x8007FFE0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
;}
