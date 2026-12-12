#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FF60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FF60: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8009FF64: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009FF68: lw          $a2, -0x6E04($v0)
    ctx->r6 = MEM_W(ctx->r2, -0X6E04);
    // 0x8009FF6C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009FF70: addiu       $a1, $v0, -0x6AB4
    ctx->r5 = ADD32(ctx->r2, -0X6AB4);
L_8009FF74:
    // 0x8009FF74: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x8009FF78: beq         $v0, $zero, L_8009FF9C
    if (ctx->r2 == 0) {
        // 0x8009FF7C: slti        $v0, $v1, 0x1F
        ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
            goto L_8009FF9C;
    }
    // 0x8009FF7C: slti        $v0, $v1, 0x1F
    ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
    // 0x8009FF80: beq         $v1, $a0, L_8009FF98
    if (ctx->r3 == ctx->r4) {
        // 0x8009FF84: slt         $v0, $a0, $v1
        ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
            goto L_8009FF98;
    }
    // 0x8009FF84: slt         $v0, $a0, $v1
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8009FF88: beq         $v0, $zero, L_8009FF9C
    if (ctx->r2 == 0) {
        // 0x8009FF8C: slti        $v0, $v1, 0x1F
        ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
            goto L_8009FF9C;
    }
    // 0x8009FF8C: slti        $v0, $v1, 0x1F
    ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
    // 0x8009FF90: jr          $ra
    // 0x8009FF94: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x8009FF94: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_8009FF98:
    // 0x8009FF98: slti        $v0, $v1, 0x1F
    ctx->r2 = SIGNED(ctx->r3) < 0X1F ? 1 : 0;
L_8009FF9C:
    // 0x8009FF9C: beq         $v0, $zero, L_8009FFAC
    if (ctx->r2 == 0) {
        // 0x8009FFA0: addiu       $a1, $a1, 0x4
        ctx->r5 = ADD32(ctx->r5, 0X4);
            goto L_8009FFAC;
    }
    // 0x8009FFA0: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x8009FFA4: j           L_8009FF74
    // 0x8009FFA8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
        goto L_8009FF74;
    // 0x8009FFA8: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
L_8009FFAC:
    // 0x8009FFAC: jr          $ra
    // 0x8009FFB0: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    return;
    // 0x8009FFB0: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    // 0x8009FFB4: nop

    // 0x8009FFB8: nop

    // 0x8009FFBC: nop

;}
