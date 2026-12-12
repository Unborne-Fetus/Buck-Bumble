#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022B40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022B40: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80022B44: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80022B48: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x80022B4C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80022B50: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80022B54: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80022B58: sw          $t6, -0x1730($at)
    MEM_W(-0X1730, ctx->r1) = ctx->r14;
    // 0x80022B5C: addiu       $a1, $a1, -0x2B80
    ctx->r5 = ADD32(ctx->r5, -0X2B80);
    // 0x80022B60: addiu       $a0, $a0, -0x2B78
    ctx->r4 = ADD32(ctx->r4, -0X2B78);
    // 0x80022B64: jal         0x80017920
    // 0x80022B68: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x80022B68: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x80022B6C: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80022B70: addiu       $a0, $a0, -0x2B78
    ctx->r4 = ADD32(ctx->r4, -0X2B78);
    // 0x80022B74: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80022B78: jal         0x80028370
    // 0x80022B7C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80022B7C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_1:
    // 0x80022B80: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80022B84: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80022B88: jr          $ra
    // 0x80022B8C: nop

    return;
    // 0x80022B8C: nop

;}
