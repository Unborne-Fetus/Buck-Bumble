#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009A2F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009A2F8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009A2FC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009A300: lwc1        $f2, 0xA0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0XA0);
    // 0x8009A304: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009A308: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009A30C: nop

    // 0x8009A310: bc1f        L_8009A330
    if (!c1cs) {
        // 0x8009A314: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009A330;
    }
    // 0x8009A314: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009A318: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x8009A31C: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
    // 0x8009A320: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x8009A324: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8009A328: jal         0x80055C50
    // 0x8009A32C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8009A32C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
L_8009A330:
    // 0x8009A330: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8009A334: jr          $ra
    // 0x8009A338: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009A338: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
