#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80019B4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80019B4C: lw          $t8, 0x0($a0)
    ctx->r24 = MEM_W(ctx->r4, 0X0);
    // 0x80019B50: lw          $t7, 0x4($a1)
    ctx->r15 = MEM_W(ctx->r5, 0X4);
    // 0x80019B54: or          $t9, $a0, $zero
    ctx->r25 = ctx->r4 | 0;
    // 0x80019B58: lw          $t6, 0x4($t8)
    ctx->r14 = MEM_W(ctx->r24, 0X4);
    // 0x80019B5C: slt         $at, $t6, $t7
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x80019B60: bne         $at, $zero, L_80019B80
    if (ctx->r1 != 0) {
        // 0x80019B64: nop
    
            goto L_80019B80;
    }
    // 0x80019B64: nop

L_80019B68:
    // 0x80019B68: or          $t9, $t8, $zero
    ctx->r25 = ctx->r24 | 0;
    // 0x80019B6C: lw          $t8, 0x0($t8)
    ctx->r24 = MEM_W(ctx->r24, 0X0);
    // 0x80019B70: lw          $t6, 0x4($t8)
    ctx->r14 = MEM_W(ctx->r24, 0X4);
    // 0x80019B74: slt         $at, $t6, $t7
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x80019B78: beq         $at, $zero, L_80019B68
    if (ctx->r1 == 0) {
        // 0x80019B7C: nop
    
            goto L_80019B68;
    }
    // 0x80019B7C: nop

L_80019B80:
    // 0x80019B80: lw          $t8, 0x0($t9)
    ctx->r24 = MEM_W(ctx->r25, 0X0);
    // 0x80019B84: sw          $t8, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r24;
    // 0x80019B88: sw          $a1, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r5;
    // 0x80019B8C: jr          $ra
    // 0x80019B90: sw          $a0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r4;
    return;
    // 0x80019B90: sw          $a0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r4;
;}
