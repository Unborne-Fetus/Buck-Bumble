#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800957FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800957FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095800: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095804: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095808: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x8009580C: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x80095810: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80095814: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80095818: bne         $v0, $v1, L_80095854
    if (ctx->r2 != ctx->r3) {
        // 0x8009581C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80095854;
    }
    // 0x8009581C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80095820: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095824: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80095828: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009582C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095830: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095834: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80095838: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009583C: lw          $v1, 0x118($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X118);
    // 0x80095840: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095844: beq         $v1, $v0, L_80095860
    if (ctx->r3 == ctx->r2) {
        // 0x80095848: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095860;
    }
    // 0x80095848: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009584C: j           L_80095870
    // 0x80095850: nop

        goto L_80095870;
    // 0x80095850: nop

L_80095854:
    // 0x80095854: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x80095858: bne         $v0, $a1, L_80095870
    if (ctx->r2 != ctx->r5) {
        // 0x8009585C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095870;
    }
    // 0x8009585C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095860:
    // 0x80095860: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095864: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80095868: j           L_8009587C
    // 0x8009586C: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
        goto L_8009587C;
    // 0x8009586C: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
L_80095870:
    // 0x80095870: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095874: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80095878: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
L_8009587C:
    // 0x8009587C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095880: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095884: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095888: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x8009588C: jr          $ra
    // 0x80095890: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095890: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
