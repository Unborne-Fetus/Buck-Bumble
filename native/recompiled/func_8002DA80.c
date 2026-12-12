#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002DA80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002DA80: slt         $v0, $a0, $a2
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r6) ? 1 : 0;
    // 0x8002DA84: beq         $v0, $zero, L_8002DA94
    if (ctx->r2 == 0) {
        // 0x8002DA88: slt         $v0, $a2, $a0
        ctx->r2 = SIGNED(ctx->r6) < SIGNED(ctx->r4) ? 1 : 0;
            goto L_8002DA94;
    }
    // 0x8002DA88: slt         $v0, $a2, $a0
    ctx->r2 = SIGNED(ctx->r6) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x8002DA8C: jr          $ra
    // 0x8002DA90: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x8002DA90: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8002DA94:
    // 0x8002DA94: beq         $v0, $zero, L_8002DAA4
    if (ctx->r2 == 0) {
        // 0x8002DA98: sltu        $v0, $a1, $a3
        ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
            goto L_8002DAA4;
    }
    // 0x8002DA98: sltu        $v0, $a1, $a3
    ctx->r2 = ctx->r5 < ctx->r7 ? 1 : 0;
    // 0x8002DA9C: jr          $ra
    // 0x8002DAA0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    return;
    // 0x8002DAA0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8002DAA4:
    // 0x8002DAA4: bne         $v0, $zero, L_8002DAC0
    if (ctx->r2 != 0) {
        // 0x8002DAA8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8002DAC0;
    }
    // 0x8002DAA8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8002DAAC: sltu        $v1, $a3, $a1
    ctx->r3 = ctx->r7 < ctx->r5 ? 1 : 0;
    // 0x8002DAB0: bne         $v1, $zero, L_8002DAC0
    if (ctx->r3 != 0) {
        // 0x8002DAB4: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8002DAC0;
    }
    // 0x8002DAB4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8002DAB8: jr          $ra
    // 0x8002DABC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    return;
    // 0x8002DABC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8002DAC0:
    // 0x8002DAC0: jr          $ra
    // 0x8002DAC4: nop

    return;
    // 0x8002DAC4: nop

;}
