#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098A4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098A4C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x80098A50: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x80098A54: beq         $v1, $v0, L_80098AB0
    if (ctx->r3 == ctx->r2) {
        // 0x80098A58: lui         $a1, 0x8003
        ctx->r5 = S32(0X8003 << 16);
            goto L_80098AB0;
    }
    // 0x80098A58: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80098A5C: lui         $a0, 0xDE00
    ctx->r4 = S32(0XDE00 << 16);
    // 0x80098A60: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80098A64: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80098A68: addiu       $v0, $v0, -0x41B8
    ctx->r2 = ADD32(ctx->r2, -0X41B8);
    // 0x80098A6C: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80098A70: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80098A74: sw          $a0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r4;
    // 0x80098A78: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80098A7C: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x80098A80: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80098A84: addiu       $v0, $v0, -0x4348
    ctx->r2 = ADD32(ctx->r2, -0X4348);
    // 0x80098A88: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80098A8C: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80098A90: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x80098A94: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x80098A98: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80098A9C: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80098AA0: addiu       $v0, $v0, -0x44D8
    ctx->r2 = ADD32(ctx->r2, -0X44D8);
    // 0x80098AA4: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80098AA8: sw          $a0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r4;
    // 0x80098AAC: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
L_80098AB0:
    // 0x80098AB0: jr          $ra
    // 0x80098AB4: nop

    return;
    // 0x80098AB4: nop

;}
