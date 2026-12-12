#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA5A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA5A4: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800CA5A8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA5AC: bne         $v1, $v0, L_800CA5E0
    if (ctx->r3 != ctx->r2) {
        // 0x800CA5B0: lui         $a2, 0x8003
        ctx->r6 = S32(0X8003 << 16);
            goto L_800CA5E0;
    }
    // 0x800CA5B0: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800CA5B4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA5B8: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA5BC: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA5C0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA5C4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA5C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA5CC: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA5D0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA5D4: lw          $v0, 0xC1C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC1C);
    // 0x800CA5D8: j           L_800CA608
    // 0x800CA5DC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
        goto L_800CA608;
    // 0x800CA5DC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800CA5E0:
    // 0x800CA5E0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800CA5E4: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800CA5E8: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x800CA5EC: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800CA5F0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800CA5F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800CA5F8: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x800CA5FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CA600: lw          $v0, 0xC00($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC00);
    // 0x800CA604: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
L_800CA608:
    // 0x800CA608: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800CA60C: jr          $ra
    // 0x800CA610: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800CA610: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
