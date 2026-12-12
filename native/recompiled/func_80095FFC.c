#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095FFC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095FFC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096000: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80096004: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096008: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009600C: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x80096010: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80096014: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80096018: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x8009601C: lw          $a0, 0x4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X4);
    // 0x80096020: addu        $a3, $a1, $v1
    ctx->r7 = ADD32(ctx->r5, ctx->r3);
    // 0x80096024: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80096028: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009602C: bne         $v0, $v1, L_80096048
    if (ctx->r2 != ctx->r3) {
        // 0x80096030: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80096048;
    }
    // 0x80096030: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096034: addu        $v0, $a1, $a0
    ctx->r2 = ADD32(ctx->r5, ctx->r4);
    // 0x80096038: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x8009603C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80096040: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80096044: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80096048:
    // 0x80096048: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009604C: sw          $a0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r4;
    // 0x80096050: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x80096054: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80096058: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8009605C: jr          $ra
    // 0x80096060: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80096060: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
