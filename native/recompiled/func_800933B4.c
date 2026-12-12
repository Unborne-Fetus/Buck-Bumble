#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800933B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800933B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800933B8: lw          $a2, 0x735C($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X735C);
    // 0x800933BC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800933C0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800933C4: sll         $a1, $v0, 2
    ctx->r5 = S32(ctx->r2 << 2);
    // 0x800933C8: lw          $a0, 0x0($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X0);
    // 0x800933CC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800933D0: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800933D4: lw          $a0, 0x4($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X4);
    // 0x800933D8: addu        $a3, $a1, $v1
    ctx->r7 = ADD32(ctx->r5, ctx->r3);
    // 0x800933DC: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800933E0: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800933E4: bnel        $v0, $v1, L_80093404
    if (ctx->r2 != ctx->r3) {
        // 0x800933E8: addu        $a1, $a0, $zero
        ctx->r5 = ADD32(ctx->r4, 0);
            goto L_80093404;
    }
    goto skip_0;
    // 0x800933E8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    skip_0:
    // 0x800933EC: addu        $v0, $a1, $a0
    ctx->r2 = ADD32(ctx->r5, ctx->r4);
    // 0x800933F0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x800933F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800933F8: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800933FC: j           L_80093408
    // 0x80093400: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_80093408;
    // 0x80093400: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093404:
    // 0x80093404: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80093408:
    // 0x80093408: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x8009340C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093410: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80093414: lw          $a0, 0x8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X8);
    // 0x80093418: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009341C: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x80093420: bnel        $v0, $v1, L_80093448
    if (ctx->r2 != ctx->r3) {
        // 0x80093424: subu        $a0, $a1, $a0
        ctx->r4 = SUB32(ctx->r5, ctx->r4);
            goto L_80093448;
    }
    goto skip_1;
    // 0x80093424: subu        $a0, $a1, $a0
    ctx->r4 = SUB32(ctx->r5, ctx->r4);
    skip_1:
    // 0x80093428: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009342C: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80093430: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80093434: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80093438: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009343C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80093440: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80093444: subu        $a0, $a1, $v0
    ctx->r4 = SUB32(ctx->r5, ctx->r2);
L_80093448:
    // 0x80093448: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009344C: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80093450: sw          $a0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r4;
    // 0x80093454: sw          $a0, 0xB4($a2)
    MEM_W(0XB4, ctx->r6) = ctx->r4;
    // 0x80093458: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009345C: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80093460: jr          $ra
    // 0x80093464: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80093464: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
