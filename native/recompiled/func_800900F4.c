#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800900F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800900F4: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800900F8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800900FC: beq         $v1, $v0, L_80090138
    if (ctx->r3 == ctx->r2) {
        // 0x80090100: sltiu       $v0, $v1, 0x6
        ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
            goto L_80090138;
    }
    // 0x80090100: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x80090104: beq         $v0, $zero, L_8009011C
    if (ctx->r2 == 0) {
        // 0x80090108: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8009011C;
    }
    // 0x80090108: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8009010C: beq         $v1, $v0, L_80090130
    if (ctx->r3 == ctx->r2) {
        // 0x80090110: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80090130;
    }
    // 0x80090110: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_80090114:
    // 0x80090114: jr          $ra
    // 0x80090118: nop

    return;
    // 0x80090118: nop

L_8009011C:
    // 0x8009011C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80090120: bne         $v1, $v0, L_80090114
    if (ctx->r3 != ctx->r2) {
        // 0x80090124: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_80090114;
    }
    // 0x80090124: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80090128: jr          $ra
    // 0x8009012C: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    return;
    // 0x8009012C: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_80090130:
    // 0x80090130: jr          $ra
    // 0x80090134: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    return;
    // 0x80090134: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_80090138:
    // 0x80090138: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009013C: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    // 0x80090140: jr          $ra
    // 0x80090144: nop

    return;
    // 0x80090144: nop

;}
