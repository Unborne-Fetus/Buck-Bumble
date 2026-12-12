#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C44F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C44F0: jr          $ra
    // 0x800C44F4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    return;
    // 0x800C44F4: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
;}
