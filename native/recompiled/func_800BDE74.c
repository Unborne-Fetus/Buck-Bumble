#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BDE74(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BDE74: jr          $ra
    // 0x800BDE78: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    return;
    // 0x800BDE78: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
;}
