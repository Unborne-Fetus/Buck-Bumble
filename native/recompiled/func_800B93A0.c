#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B93A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B93A0: jr          $ra
    // 0x800B93A4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    return;
    // 0x800B93A4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
;}
