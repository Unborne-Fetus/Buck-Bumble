#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A1280(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A1280: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800A1284: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800A1288: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A128C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A1290: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800A1294: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A1298: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A129C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A12A0: addiu       $v0, $v0, -0x6080
    ctx->r2 = ADD32(ctx->r2, -0X6080);
    // 0x800A12A4: jr          $ra
    // 0x800A12A8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x800A12A8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
