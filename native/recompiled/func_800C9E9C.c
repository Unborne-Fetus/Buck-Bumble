#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C9E9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C9E9C: jr          $ra
    // 0x800C9EA0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800C9EA0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
