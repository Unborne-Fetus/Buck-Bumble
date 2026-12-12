#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096858(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096858: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009685C: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80096860: lw          $v0, 0xB4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XB4);
    // 0x80096864: bltz        $v0, L_80096888
    if (SIGNED(ctx->r2) < 0) {
        // 0x80096868: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80096888;
    }
    // 0x80096868: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009686C: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80096870: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80096874: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80096878: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009687C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80096880: jr          $ra
    // 0x80096884: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    return;
    // 0x80096884: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
L_80096888:
    // 0x80096888: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8009688C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096890: jr          $ra
    // 0x80096894: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x80096894: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
