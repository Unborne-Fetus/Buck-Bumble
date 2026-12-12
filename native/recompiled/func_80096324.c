#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096324(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096324: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80096328: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009632C: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80096330: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096334: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80096338: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009633C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80096340: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80096344: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80096348: sw          $v1, 0x7324($a1)
    MEM_W(0X7324, ctx->r5) = ctx->r3;
    // 0x8009634C: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80096350: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096354: jr          $ra
    // 0x80096358: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x80096358: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
