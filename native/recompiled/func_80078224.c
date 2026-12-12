#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078224(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078224: jr          $ra
    // 0x80078228: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x80078228: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
