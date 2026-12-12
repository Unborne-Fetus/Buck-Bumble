#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028800(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028800: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028804: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028808: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x8002880C: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x80028810: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80028814: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80028818: sw          $t6, -0x15F0($at)
    MEM_W(-0X15F0, ctx->r1) = ctx->r14;
    // 0x8002881C: addiu       $a1, $a1, 0x2690
    ctx->r5 = ADD32(ctx->r5, 0X2690);
    // 0x80028820: addiu       $a0, $a0, 0x2698
    ctx->r4 = ADD32(ctx->r4, 0X2698);
    // 0x80028824: jal         0x80017920
    // 0x80028828: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x80028828: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x8002882C: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80028830: addiu       $a0, $a0, 0x2698
    ctx->r4 = ADD32(ctx->r4, 0X2698);
    // 0x80028834: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80028838: jal         0x80028370
    // 0x8002883C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x8002883C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_1:
    // 0x80028840: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028844: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80028848: jr          $ra
    // 0x8002884C: nop

    return;
    // 0x8002884C: nop

;}
