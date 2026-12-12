#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80093300(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80093300: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093304: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x80093308: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009330C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093310: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x80093314: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x80093318: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009331C: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80093320: lw          $a0, 0x4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X4);
    // 0x80093324: addu        $a3, $a1, $v1
    ctx->r7 = ADD32(ctx->r5, ctx->r3);
    // 0x80093328: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x8009332C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093330: bnel        $v0, $v1, L_80093350
    if (ctx->r2 != ctx->r3) {
        // 0x80093334: addu        $a1, $a0, $zero
        ctx->r5 = ADD32(ctx->r4, 0);
            goto L_80093350;
    }
    goto skip_0;
    // 0x80093334: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    skip_0:
    // 0x80093338: addu        $v0, $a1, $a0
    ctx->r2 = ADD32(ctx->r5, ctx->r4);
    // 0x8009333C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093340: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093344: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80093348: j           L_80093354
    // 0x8009334C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80093354;
    // 0x8009334C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093350:
    // 0x80093350: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093354:
    // 0x80093354: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80093358: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009335C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093360: lw          $a0, 0x8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X8);
    // 0x80093364: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80093368: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x8009336C: bnel        $v0, $v1, L_80093394
    if (ctx->r2 != ctx->r3) {
        // 0x80093370: addu        $a0, $a1, $a0
        ctx->r4 = ADD32(ctx->r5, ctx->r4);
            goto L_80093394;
    }
    goto skip_1;
    // 0x80093370: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    skip_1:
    // 0x80093374: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093378: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009337C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093380: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093384: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80093388: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009338C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093390: addu        $a0, $a1, $v0
    ctx->r4 = ADD32(ctx->r5, ctx->r2);
L_80093394:
    // 0x80093394: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80093398: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009339C: sw          $a0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r4;
    // 0x800933A0: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x800933A4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800933A8: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x800933AC: jr          $ra
    // 0x800933B0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x800933B0: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
