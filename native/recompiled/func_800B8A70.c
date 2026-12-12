#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8A70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8A70: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800B8A74: addiu       $v0, $zero, 0x19
    ctx->r2 = ADD32(0, 0X19);
    // 0x800B8A78: bne         $v1, $v0, L_800B8AB0
    if (ctx->r3 != ctx->r2) {
        // 0x800B8A7C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800B8AB0;
    }
    // 0x800B8A7C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800B8A80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8A84: lw          $v1, 0x7B20($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7B20);
    // 0x800B8A88: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B8A8C: bne         $v1, $v0, L_800B8AB0
    if (ctx->r3 != ctx->r2) {
        // 0x800B8A90: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800B8AB0;
    }
    // 0x800B8A90: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800B8A94: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8A98: lw          $a0, -0x2B70($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X2B70);
    // 0x800B8A9C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8AA0: addiu       $v1, $v1, -0x1700
    ctx->r3 = ADD32(ctx->r3, -0X1700);
    // 0x800B8AA4: beq         $a0, $v1, L_800B8AB0
    if (ctx->r4 == ctx->r3) {
        // 0x800B8AA8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B8AB0;
    }
    // 0x800B8AA8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B8AAC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800B8AB0:
    // 0x800B8AB0: jr          $ra
    // 0x800B8AB4: nop

    return;
    // 0x800B8AB4: nop

;}
