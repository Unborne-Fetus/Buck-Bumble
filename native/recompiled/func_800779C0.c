#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800779C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800779C0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800779C4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800779C8: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800779CC: addiu       $a0, $a0, -0x1BA0
    ctx->r4 = ADD32(ctx->r4, -0X1BA0);
    // 0x800779D0: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x800779D4: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800779D8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800779DC: jal         0x80055C50
    // 0x800779E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800779E0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800779E4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800779E8: jr          $ra
    // 0x800779EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800779EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
