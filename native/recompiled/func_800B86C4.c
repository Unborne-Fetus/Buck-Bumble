#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B86C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B86C4: jr          $ra
    // 0x800B86C8: addiu       $v0, $zero, 0x29
    ctx->r2 = ADD32(0, 0X29);
    return;
    // 0x800B86C8: addiu       $v0, $zero, 0x29
    ctx->r2 = ADD32(0, 0X29);
;}
