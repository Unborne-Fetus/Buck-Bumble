#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80016D80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016D80: lui         $t6, 0xA450
    ctx->r14 = S32(0XA450 << 16);
    // 0x80016D84: lw          $a0, 0xC($t6)
    ctx->r4 = MEM_W(ctx->r14, 0XC);
    // 0x80016D88: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80016D8C: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80016D90: and         $t7, $a0, $at
    ctx->r15 = ctx->r4 & ctx->r1;
    // 0x80016D94: beq         $t7, $zero, L_80016DA4
    if (ctx->r15 == 0) {
        // 0x80016D98: nop
    
            goto L_80016DA4;
    }
    // 0x80016D98: nop

    // 0x80016D9C: b           L_80016DA8
    // 0x80016DA0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80016DA8;
    // 0x80016DA0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80016DA4:
    // 0x80016DA4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80016DA8:
    // 0x80016DA8: jr          $ra
    // 0x80016DAC: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x80016DAC: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
