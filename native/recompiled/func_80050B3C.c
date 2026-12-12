#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050B3C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050B3C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80050B40: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80050B44: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80050B48: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050B4C: lw          $a2, 0x7F4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X7F4);
    // 0x80050B50: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    // 0x80050B54: beq         $a2, $v0, L_80050B78
    if (ctx->r6 == ctx->r2) {
        // 0x80050B58: sw          $ra, 0x14($sp)
        MEM_W(0X14, ctx->r29) = ctx->r31;
            goto L_80050B78;
    }
    // 0x80050B58: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80050B5C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80050B60: addiu       $v1, $v1, 0x810
    ctx->r3 = ADD32(ctx->r3, 0X810);
    // 0x80050B64: sll         $v0, $a2, 2
    ctx->r2 = S32(ctx->r6 << 2);
    // 0x80050B68: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80050B6C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80050B70: jal         0x8004DEFC
    // 0x80050B74: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    func_8004DEFC(rdram, ctx);
        goto after_0;
    // 0x80050B74: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    after_0:
L_80050B78:
    // 0x80050B78: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80050B7C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80050B80: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80050B84: jr          $ra
    // 0x80050B88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80050B88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
