#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096AA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096AA4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096AA8: sw          $zero, 0x731C($v0)
    MEM_W(0X731C, ctx->r2) = 0;
    // 0x80096AAC: addiu       $v0, $v0, 0x731C
    ctx->r2 = ADD32(ctx->r2, 0X731C);
    // 0x80096AB0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80096AB4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80096AB8: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x80096ABC: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x80096AC0: jr          $ra
    // 0x80096AC4: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    return;
    // 0x80096AC4: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
;}
