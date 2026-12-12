#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0B90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0B90: beq         $a2, $zero, L_800A0BA8
    if (ctx->r6 == 0) {
        // 0x800A0B94: nop
    
            goto L_800A0BA8;
    }
    // 0x800A0B94: nop

L_800A0B98:
    // 0x800A0B98: sb          $a1, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r5;
    // 0x800A0B9C: addiu       $a2, $a2, -0x1
    ctx->r6 = ADD32(ctx->r6, -0X1);
    // 0x800A0BA0: bne         $a2, $zero, L_800A0B98
    if (ctx->r6 != 0) {
        // 0x800A0BA4: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800A0B98;
    }
    // 0x800A0BA4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800A0BA8:
    // 0x800A0BA8: jr          $ra
    // 0x800A0BAC: nop

    return;
    // 0x800A0BAC: nop

;}
