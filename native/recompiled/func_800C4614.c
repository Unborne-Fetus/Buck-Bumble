#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C4614(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C4614: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800C4618: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800C461C: lw          $v0, 0xA8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA8);
    // 0x800C4620: beq         $v0, $zero, L_800C4640
    if (ctx->r2 == 0) {
        // 0x800C4624: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800C4640;
    }
    // 0x800C4624: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C4628: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800C462C: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
    // 0x800C4630: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x800C4634: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800C4638: jal         0x80055C50
    // 0x800C463C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800C463C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
L_800C4640:
    // 0x800C4640: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800C4644: jr          $ra
    // 0x800C4648: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800C4648: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
