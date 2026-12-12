#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077C3C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077C3C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077C40: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80077C44: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x80077C48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077C4C: bnel        $v1, $v0, L_80077C60
    if (ctx->r3 != ctx->r2) {
        // 0x80077C50: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80077C60;
    }
    goto skip_0;
    // 0x80077C50: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_0:
    // 0x80077C54: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80077C58: j           L_80077C64
    // 0x80077C5C: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_80077C64;
    // 0x80077C5C: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_80077C60:
    // 0x80077C60: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_80077C64:
    // 0x80077C64: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80077C68: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x80077C6C: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80077C70: jal         0x80055C50
    // 0x80077C74: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80077C74: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x80077C78: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80077C7C: jr          $ra
    // 0x80077C80: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80077C80: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
