#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA884(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA884: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800CA888: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800CA88C: beq         $v0, $zero, L_800CA8C0
    if (ctx->r2 == 0) {
        // 0x800CA890: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800CA8C0;
    }
    // 0x800CA890: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800CA894: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA898: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA89C: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA8A0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA8A4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA8A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA8AC: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA8B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA8B4: lw          $v0, 0xBE4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XBE4);
    // 0x800CA8B8: j           L_800CA8E8
    // 0x800CA8BC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
        goto L_800CA8E8;
    // 0x800CA8BC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800CA8C0:
    // 0x800CA8C0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA8C4: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA8C8: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA8CC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA8D0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA8D4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA8D8: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA8DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA8E0: lw          $v0, 0xBC8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XBC8);
    // 0x800CA8E4: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800CA8E8:
    // 0x800CA8E8: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800CA8EC: jr          $ra
    // 0x800CA8F0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800CA8F0: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
