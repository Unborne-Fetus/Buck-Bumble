#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028C00(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028C00: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80028C04: beql        $v0, $zero, L_80028C18
    if (ctx->r2 == 0) {
        // 0x80028C08: lw          $v0, 0x4($a0)
        ctx->r2 = MEM_W(ctx->r4, 0X4);
            goto L_80028C18;
    }
    goto skip_0;
    // 0x80028C08: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    skip_0:
    // 0x80028C0C: lw          $t6, 0x4($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X4);
    // 0x80028C10: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    // 0x80028C14: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
L_80028C18:
    // 0x80028C18: beq         $v0, $zero, L_80028C28
    if (ctx->r2 == 0) {
        // 0x80028C1C: nop
    
            goto L_80028C28;
    }
    // 0x80028C1C: nop

    // 0x80028C20: lw          $t7, 0x0($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X0);
    // 0x80028C24: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
L_80028C28:
    // 0x80028C28: jr          $ra
    // 0x80028C2C: nop

    return;
    // 0x80028C2C: nop

;}
