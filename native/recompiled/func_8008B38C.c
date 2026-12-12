#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B38C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B38C: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8008B390: sw          $v0, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->r2;
    // 0x8008B394: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008B398: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008B39C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008B3A0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008B3A4: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x8008B3A8: beq         $v0, $zero, L_8008B3C8
    if (ctx->r2 == 0) {
        // 0x8008B3AC: nop
    
            goto L_8008B3C8;
    }
    // 0x8008B3AC: nop

    // 0x8008B3B0: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8008B3B4: bne         $v0, $zero, L_8008B3C8
    if (ctx->r2 != 0) {
        // 0x8008B3B8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8008B3C8;
    }
    // 0x8008B3B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008B3BC: lw          $v1, 0x94($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X94);
    // 0x8008B3C0: beql        $v1, $v0, L_8008B3C8
    if (ctx->r3 == ctx->r2) {
        // 0x8008B3C4: sw          $v1, 0x8C($a0)
        MEM_W(0X8C, ctx->r4) = ctx->r3;
            goto L_8008B3C8;
    }
    goto skip_0;
    // 0x8008B3C4: sw          $v1, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r3;
    skip_0:
L_8008B3C8:
    // 0x8008B3C8: jr          $ra
    // 0x8008B3CC: nop

    return;
    // 0x8008B3CC: nop

;}
