#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017AE4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017AE4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80017AE8: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x80017AEC: sw          $a2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r6;
    // 0x80017AF0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80017AF4: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80017AF8: lui         $a1, 0x8002
    ctx->r5 = S32(0X8002 << 16);
    // 0x80017AFC: addiu       $a1, $a1, -0x38D0
    ctx->r5 = ADD32(ctx->r5, -0X38D0);
    // 0x80017B00: addiu       $a2, $a2, -0x3900
    ctx->r6 = ADD32(ctx->r6, -0X3900);
    // 0x80017B04: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80017B08: jal         0x80019E40
    // 0x80017B0C: addiu       $a3, $zero, 0x7
    ctx->r7 = ADD32(0, 0X7);
    func_80019E40(rdram, ctx);
        goto after_0;
    // 0x80017B0C: addiu       $a3, $zero, 0x7
    ctx->r7 = ADD32(0, 0X7);
    after_0:
    // 0x80017B10: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    // 0x80017B14: sw          $zero, 0x14($a0)
    MEM_W(0X14, ctx->r4) = 0;
    // 0x80017B18: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x80017B1C: sw          $t6, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r14;
    // 0x80017B20: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x80017B24: sw          $t7, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = ctx->r15;
    // 0x80017B28: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80017B2C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80017B30: jr          $ra
    // 0x80017B34: nop

    return;
    // 0x80017B34: nop

;}
