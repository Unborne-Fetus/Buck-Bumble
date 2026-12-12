#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028894(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028894: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028898: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002889C: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x800288A0: addiu       $a0, $a0, 0x2698
    ctx->r4 = ADD32(ctx->r4, 0X2698);
    // 0x800288A4: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x800288A8: jal         0x80028370
    // 0x800288AC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800288AC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_0:
    // 0x800288B0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800288B4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800288B8: jr          $ra
    // 0x800288BC: nop

    return;
    // 0x800288BC: nop

;}
