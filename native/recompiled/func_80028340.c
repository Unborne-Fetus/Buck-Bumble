#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028340(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028340: lui         $t6, 0xA410
    ctx->r14 = S32(0XA410 << 16);
    // 0x80028344: lw          $a0, 0xC($t6)
    ctx->r4 = MEM_W(ctx->r14, 0XC);
    // 0x80028348: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x8002834C: andi        $t7, $a0, 0x100
    ctx->r15 = ctx->r4 & 0X100;
    // 0x80028350: beq         $t7, $zero, L_80028360
    if (ctx->r15 == 0) {
        // 0x80028354: nop
    
            goto L_80028360;
    }
    // 0x80028354: nop

    // 0x80028358: b           L_80028364
    // 0x8002835C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80028364;
    // 0x8002835C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80028360:
    // 0x80028360: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80028364:
    // 0x80028364: jr          $ra
    // 0x80028368: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x80028368: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
