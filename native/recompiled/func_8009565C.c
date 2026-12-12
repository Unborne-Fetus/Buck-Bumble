#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009565C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009565C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095660: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80095664: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095668: addiu       $a1, $v1, -0x69C0
    ctx->r5 = ADD32(ctx->r3, -0X69C0);
    // 0x8009566C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095670: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80095674: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095678: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009567C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80095680: bne         $v0, $v1, L_800956A8
    if (ctx->r2 != ctx->r3) {
        // 0x80095684: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800956A8;
    }
    // 0x80095684: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095688: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009568C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80095690: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095694: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095698: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009569C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800956A0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800956A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800956A8:
    // 0x800956A8: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x800956AC: sw          $a0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r4;
    // 0x800956B0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800956B4: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800956B8: jr          $ra
    // 0x800956BC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800956BC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
