#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8740(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8740: jr          $ra
    // 0x800B8744: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
    return;
    // 0x800B8744: addiu       $v0, $zero, 0x28
    ctx->r2 = ADD32(0, 0X28);
;}
