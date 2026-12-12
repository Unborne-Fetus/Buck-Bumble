#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA6F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA6F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AA6FC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800AA700: sw          $zero, 0x5968($v0)
    MEM_W(0X5968, ctx->r2) = 0;
    // 0x800AA704: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x800AA708: jr          $ra
    // 0x800AA70C: sw          $v0, 0x596C($v1)
    MEM_W(0X596C, ctx->r3) = ctx->r2;
    return;
    // 0x800AA70C: sw          $v0, 0x596C($v1)
    MEM_W(0X596C, ctx->r3) = ctx->r2;
;}
