#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095954(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095954: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095958: lw          $a1, 0x735C($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X735C);
    // 0x8009595C: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x80095960: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095964: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095968: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009596C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80095970: bne         $v0, $v1, L_80095998
    if (ctx->r2 != ctx->r3) {
        // 0x80095974: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095998;
    }
    // 0x80095974: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095978: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009597C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095980: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095984: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095988: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009598C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095990: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095994: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095998:
    // 0x80095998: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009599C: sw          $a0, 0xB8($a1)
    MEM_W(0XB8, ctx->r5) = ctx->r4;
    // 0x800959A0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800959A4: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800959A8: jr          $ra
    // 0x800959AC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800959AC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
