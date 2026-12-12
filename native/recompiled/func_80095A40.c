#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095A40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095A40: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095A44: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x80095A48: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80095A4C: sw          $zero, 0x134($v0)
    MEM_W(0X134, ctx->r2) = 0;
    // 0x80095A50: jr          $ra
    // 0x80095A54: sw          $v1, 0x130($v0)
    MEM_W(0X130, ctx->r2) = ctx->r3;
    return;
    // 0x80095A54: sw          $v1, 0x130($v0)
    MEM_W(0X130, ctx->r2) = ctx->r3;
;}
