#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800778A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800778A4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800778A8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800778AC: lw          $v1, 0x68($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X68);
    // 0x800778B0: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x800778B4: bnel        $v1, $v0, L_800778C8
    if (ctx->r3 != ctx->r2) {
        // 0x800778B8: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800778C8;
    }
    goto skip_0;
    // 0x800778B8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_0:
    // 0x800778BC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800778C0: j           L_800778CC
    // 0x800778C4: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_800778CC;
    // 0x800778C4: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_800778C8:
    // 0x800778C8: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_800778CC:
    // 0x800778CC: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800778D0: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x800778D4: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800778D8: jal         0x80055C50
    // 0x800778DC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800778DC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800778E0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800778E4: jr          $ra
    // 0x800778E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800778E8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
