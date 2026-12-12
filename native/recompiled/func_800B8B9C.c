#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8B9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8B9C: jr          $ra
    // 0x800B8BA0: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    return;
    // 0x800B8BA0: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
;}
