#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800952EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800952EC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800952F0: jr          $ra
    // 0x800952F4: sw          $zero, 0x7364($v0)
    MEM_W(0X7364, ctx->r2) = 0;
    return;
    // 0x800952F4: sw          $zero, 0x7364($v0)
    MEM_W(0X7364, ctx->r2) = 0;
;}
