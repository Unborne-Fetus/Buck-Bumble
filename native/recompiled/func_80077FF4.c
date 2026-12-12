#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077FF4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077FF4: jr          $ra
    // 0x80077FF8: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    return;
    // 0x80077FF8: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
;}
