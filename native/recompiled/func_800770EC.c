#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800770EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800770EC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800770F0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800770F4: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800770F8: bne         $v0, $zero, L_80077118
    if (ctx->r2 != 0) {
        // 0x800770FC: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80077118;
    }
    // 0x800770FC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80077100: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80077104: addiu       $a0, $a0, -0x1B18
    ctx->r4 = ADD32(ctx->r4, -0X1B18);
    // 0x80077108: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x8007710C: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80077110: jal         0x80055C50
    // 0x80077114: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80077114: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
L_80077118:
    // 0x80077118: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007711C: jr          $ra
    // 0x80077120: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80077120: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
