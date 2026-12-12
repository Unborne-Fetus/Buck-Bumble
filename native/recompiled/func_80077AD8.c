#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077AD8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077AD8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80077ADC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80077AE0: lw          $v0, 0x90($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X90);
    // 0x80077AE4: beq         $v0, $zero, L_80077AF4
    if (ctx->r2 == 0) {
        // 0x80077AE8: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80077AF4;
    }
    // 0x80077AE8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80077AEC: j           L_80077AFC
    // 0x80077AF0: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_80077AFC;
    // 0x80077AF0: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_80077AF4:
    // 0x80077AF4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80077AF8: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_80077AFC:
    // 0x80077AFC: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80077B00: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x80077B04: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80077B08: jal         0x80055C50
    // 0x80077B0C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80077B0C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x80077B10: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80077B14: jr          $ra
    // 0x80077B18: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80077B18: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
