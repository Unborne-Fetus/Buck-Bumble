#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800952F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800952F8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800952FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80095300: jr          $ra
    // 0x80095304: sw          $v0, 0x7364($v1)
    MEM_W(0X7364, ctx->r3) = ctx->r2;
    return;
    // 0x80095304: sw          $v0, 0x7364($v1)
    MEM_W(0X7364, ctx->r3) = ctx->r2;
;}
