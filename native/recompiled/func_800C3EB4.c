#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C3EB4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C3EB4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800C3EB8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C3EBC: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800C3EC0: addiu       $a0, $a0, 0x4B0
    ctx->r4 = ADD32(ctx->r4, 0X4B0);
    // 0x800C3EC4: addiu       $a1, $a1, 0x6FB8
    ctx->r5 = ADD32(ctx->r5, 0X6FB8);
    // 0x800C3EC8: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x800C3ECC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800C3ED0: jal         0x80055C50
    // 0x800C3ED4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800C3ED4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800C3ED8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800C3EDC: jr          $ra
    // 0x800C3EE0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800C3EE0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
