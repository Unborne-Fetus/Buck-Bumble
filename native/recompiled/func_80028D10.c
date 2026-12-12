#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028D10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028D10: lui         $t6, 0xA404
    ctx->r14 = S32(0XA404 << 16);
    // 0x80028D14: lw          $a0, 0x10($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X10);
    // 0x80028D18: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80028D1C: andi        $t7, $a0, 0x1C
    ctx->r15 = ctx->r4 & 0X1C;
    // 0x80028D20: beq         $t7, $zero, L_80028D30
    if (ctx->r15 == 0) {
        // 0x80028D24: nop
    
            goto L_80028D30;
    }
    // 0x80028D24: nop

    // 0x80028D28: b           L_80028D34
    // 0x80028D2C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80028D34;
    // 0x80028D2C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80028D30:
    // 0x80028D30: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80028D34:
    // 0x80028D34: jr          $ra
    // 0x80028D38: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x80028D38: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
