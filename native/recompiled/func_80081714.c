#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80081714(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80081714: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x80081718: lh          $v1, 0x7C($a3)
    ctx->r3 = MEM_H(ctx->r7, 0X7C);
    // 0x8008171C: addiu       $v0, $zero, 0x3E8
    ctx->r2 = ADD32(0, 0X3E8);
    // 0x80081720: blez        $v1, L_800817BC
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80081724: sw          $v0, 0xAC($a3)
        MEM_W(0XAC, ctx->r7) = ctx->r2;
            goto L_800817BC;
    }
    // 0x80081724: sw          $v0, 0xAC($a3)
    MEM_W(0XAC, ctx->r7) = ctx->r2;
    // 0x80081728: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x8008172C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80081730: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x80081734: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x80081738: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8008173C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80081740: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80081744: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x80081748: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008174C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80081750: lw          $v0, 0xF48($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XF48);
    // 0x80081754: lw          $v1, 0x124($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X124);
    // 0x80081758: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x8008175C: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x80081760: bne         $v1, $zero, L_80081784
    if (ctx->r3 != 0) {
        // 0x80081764: sw          $v0, 0x4($a1)
        MEM_W(0X4, ctx->r5) = ctx->r2;
            goto L_80081784;
    }
    // 0x80081764: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x80081768: lbu         $v0, 0xB0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0XB0);
    // 0x8008176C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80081770: sb          $v0, 0xB0($a3)
    MEM_B(0XB0, ctx->r7) = ctx->r2;
    // 0x80081774: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80081778: sltiu       $v0, $v0, 0x3
    ctx->r2 = ctx->r2 < 0X3 ? 1 : 0;
    // 0x8008177C: beql        $v0, $zero, L_80081784
    if (ctx->r2 == 0) {
        // 0x80081780: sb          $zero, 0xB0($a3)
        MEM_B(0XB0, ctx->r7) = 0;
            goto L_80081784;
    }
    goto skip_0;
    // 0x80081780: sb          $zero, 0xB0($a3)
    MEM_B(0XB0, ctx->r7) = 0;
    skip_0:
L_80081784:
    // 0x80081784: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80081788: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8008178C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80081790: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80081794: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80081798: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8008179C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800817A0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800817A4: lbu         $v0, 0xB0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0XB0);
    // 0x800817A8: addiu       $v1, $v1, 0x2ED4
    ctx->r3 = ADD32(ctx->r3, 0X2ED4);
    // 0x800817AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800817B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800817B4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800817B8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800817BC:
    // 0x800817BC: jr          $ra
    // 0x800817C0: nop

    return;
    // 0x800817C0: nop

;}
