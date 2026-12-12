#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80067714(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80067714: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80067718: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8006771C: addiu       $v1, $v1, -0x1DD0
    ctx->r3 = ADD32(ctx->r3, -0X1DD0);
    // 0x80067720: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80067724: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80067728: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x8006772C: jr          $ra
    // 0x80067730: nop

    return;
    // 0x80067730: nop

;}
