#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028B30(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028B30: lui         $t6, 0xA480
    ctx->r14 = S32(0XA480 << 16);
    // 0x80028B34: lw          $a0, 0x18($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X18);
    // 0x80028B38: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80028B3C: andi        $t7, $a0, 0x3
    ctx->r15 = ctx->r4 & 0X3;
    // 0x80028B40: beq         $t7, $zero, L_80028B50
    if (ctx->r15 == 0) {
        // 0x80028B44: nop
    
            goto L_80028B50;
    }
    // 0x80028B44: nop

    // 0x80028B48: b           L_80028B54
    // 0x80028B4C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80028B54;
    // 0x80028B4C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80028B50:
    // 0x80028B50: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80028B54:
    // 0x80028B54: jr          $ra
    // 0x80028B58: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x80028B58: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
