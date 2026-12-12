#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022BD4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022BD4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80022BD8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80022BDC: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80022BE0: addiu       $a0, $a0, -0x2B78
    ctx->r4 = ADD32(ctx->r4, -0X2B78);
    // 0x80022BE4: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80022BE8: jal         0x80028370
    // 0x80022BEC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x80022BEC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_0:
    // 0x80022BF0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80022BF4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80022BF8: jr          $ra
    // 0x80022BFC: nop

    return;
    // 0x80022BFC: nop

;}
