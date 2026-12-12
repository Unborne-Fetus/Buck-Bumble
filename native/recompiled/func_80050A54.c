#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050A54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050A54: beq         $a0, $zero, L_80050A60
    if (ctx->r4 == 0) {
        // 0x80050A58: addiu       $a2, $zero, 0x1
        ctx->r6 = ADD32(0, 0X1);
            goto L_80050A60;
    }
    // 0x80050A58: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80050A5C: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
L_80050A60:
    // 0x80050A60: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80050A64: addiu       $t0, $zero, 0x2
    ctx->r8 = ADD32(0, 0X2);
    // 0x80050A68: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050A6C: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x80050A70: addiu       $a3, $zero, -0x1
    ctx->r7 = ADD32(0, -0X1);
    // 0x80050A74: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_80050A78:
    // 0x80050A78: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x80050A7C: bne         $v0, $t0, L_80050A98
    if (ctx->r2 != ctx->r8) {
        // 0x80050A80: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80050A98;
    }
    // 0x80050A80: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80050A84: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x80050A88: bne         $v0, $a3, L_80050A98
    if (ctx->r2 != ctx->r7) {
        // 0x80050A8C: nop
    
            goto L_80050A98;
    }
    // 0x80050A8C: nop

    // 0x80050A90: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
    // 0x80050A94: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_80050A98:
    // 0x80050A98: slti        $v0, $a1, 0x14
    ctx->r2 = SIGNED(ctx->r5) < 0X14 ? 1 : 0;
    // 0x80050A9C: bne         $v0, $zero, L_80050A78
    if (ctx->r2 != 0) {
        // 0x80050AA0: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_80050A78;
    }
    // 0x80050AA0: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80050AA4: jr          $ra
    // 0x80050AA8: nop

    return;
    // 0x80050AA8: nop

;}
