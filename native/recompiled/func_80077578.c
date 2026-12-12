#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077578(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077578: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007757C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80077580: lw          $v1, 0xA0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XA0);
    // 0x80077584: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077588: bnel        $v1, $v0, L_8007759C
    if (ctx->r3 != ctx->r2) {
        // 0x8007758C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8007759C;
    }
    goto skip_0;
    // 0x8007758C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_0:
    // 0x80077590: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80077594: j           L_800775A0
    // 0x80077598: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_800775A0;
    // 0x80077598: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_8007759C:
    // 0x8007759C: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_800775A0:
    // 0x800775A0: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800775A4: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x800775A8: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800775AC: jal         0x80055C50
    // 0x800775B0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800775B0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800775B4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800775B8: jr          $ra
    // 0x800775BC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800775BC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
