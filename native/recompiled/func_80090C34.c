#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090C34(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090C34: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80090C38: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80090C3C: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80090C40: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80090C44: beq         $v1, $v0, L_80090C64
    if (ctx->r3 == ctx->r2) {
        // 0x80090C48: addu        $a2, $a0, $zero
        ctx->r6 = ADD32(ctx->r4, 0);
            goto L_80090C64;
    }
    // 0x80090C48: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80090C4C: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80090C50: bne         $v1, $v0, L_80090C80
    if (ctx->r3 != ctx->r2) {
        // 0x80090C54: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80090C80;
    }
    // 0x80090C54: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80090C58: sw          $zero, 0x64($a2)
    MEM_W(0X64, ctx->r6) = 0;
    // 0x80090C5C: j           L_80090C80
    // 0x80090C60: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
        goto L_80090C80;
    // 0x80090C60: sw          $v0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->r2;
L_80090C64:
    // 0x80090C64: beq         $a2, $zero, L_80090C80
    if (ctx->r6 == 0) {
        // 0x80090C68: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80090C80;
    }
    // 0x80090C68: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80090C6C: lw          $v0, 0x88($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X88);
    // 0x80090C70: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80090C74: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80090C78: jalr        $v0
    // 0x80090C7C: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80090C7C: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    after_0:
L_80090C80:
    // 0x80090C80: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80090C84: jr          $ra
    // 0x80090C88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80090C88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
