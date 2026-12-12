#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009C98C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009C98C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009C990: addu        $a1, $a0, $v0
    ctx->r5 = ADD32(ctx->r4, ctx->r2);
    // 0x8009C994: lw          $v0, 0x1D7C($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1D7C);
    // 0x8009C998: lw          $v1, 0x1D70($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1D70);
    // 0x8009C99C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009C9A0: sw          $v0, 0x1D7C($a1)
    MEM_W(0X1D7C, ctx->r5) = ctx->r2;
    // 0x8009C9A4: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    // 0x8009C9A8: lw          $v0, 0x1D7C($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1D7C);
    // 0x8009C9AC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x8009C9B0: beq         $v0, $zero, L_8009C9C8
    if (ctx->r2 == 0) {
        // 0x8009C9B4: ori         $v0, $zero, 0xEE8C
        ctx->r2 = 0 | 0XEE8C;
            goto L_8009C9C8;
    }
    // 0x8009C9B4: ori         $v0, $zero, 0xEE8C
    ctx->r2 = 0 | 0XEE8C;
    // 0x8009C9B8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009C9BC: sw          $v0, 0x1D70($a1)
    MEM_W(0X1D70, ctx->r5) = ctx->r2;
    // 0x8009C9C0: j           L_8009C9D8
    // 0x8009C9C4: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
        goto L_8009C9D8;
    // 0x8009C9C4: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
L_8009C9C8:
    // 0x8009C9C8: ori         $v0, $zero, 0xBFAC
    ctx->r2 = 0 | 0XBFAC;
    // 0x8009C9CC: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009C9D0: sw          $v0, 0x1D70($a1)
    MEM_W(0X1D70, ctx->r5) = ctx->r2;
    // 0x8009C9D4: ori         $v0, $zero, 0xEE8C
    ctx->r2 = 0 | 0XEE8C;
L_8009C9D8:
    // 0x8009C9D8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009C9DC: jr          $ra
    // 0x8009C9E0: sw          $v0, 0x1D6C($a1)
    MEM_W(0X1D6C, ctx->r5) = ctx->r2;
    return;
    // 0x8009C9E0: sw          $v0, 0x1D6C($a1)
    MEM_W(0X1D6C, ctx->r5) = ctx->r2;
;}
