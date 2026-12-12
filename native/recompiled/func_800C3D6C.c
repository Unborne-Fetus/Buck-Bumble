#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C3D6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C3D6C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C3D70: sw          $zero, 0x454($v0)
    MEM_W(0X454, ctx->r2) = 0;
    // 0x800C3D74: addiu       $v0, $v0, 0x454
    ctx->r2 = ADD32(ctx->r2, 0X454);
    // 0x800C3D78: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C3D7C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C3D80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C3D84: sw          $zero, 0x460($v0)
    MEM_W(0X460, ctx->r2) = 0;
    // 0x800C3D88: addiu       $v0, $v0, 0x460
    ctx->r2 = ADD32(ctx->r2, 0X460);
    // 0x800C3D8C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C3D90: jr          $ra
    // 0x800C3D94: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    return;
    // 0x800C3D94: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
;}
