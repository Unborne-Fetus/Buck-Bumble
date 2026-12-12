#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017AA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017AA0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80017AA4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80017AA8: lui         $a1, 0x8002
    ctx->r5 = S32(0X8002 << 16);
    // 0x80017AAC: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80017AB0: addiu       $a2, $a2, 0x7750
    ctx->r6 = ADD32(ctx->r6, 0X7750);
    // 0x80017AB4: addiu       $a1, $a1, 0x7784
    ctx->r5 = ADD32(ctx->r5, 0X7784);
    // 0x80017AB8: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80017ABC: jal         0x80019E40
    // 0x80017AC0: addiu       $a3, $zero, 0x3
    ctx->r7 = ADD32(0, 0X3);
    func_80019E40(rdram, ctx);
        goto after_0;
    // 0x80017AC0: addiu       $a3, $zero, 0x3
    ctx->r7 = ADD32(0, 0X3);
    after_0:
    // 0x80017AC4: lw          $a0, 0x18($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X18);
    // 0x80017AC8: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x80017ACC: sw          $zero, 0x14($a0)
    MEM_W(0X14, ctx->r4) = 0;
    // 0x80017AD0: sw          $t6, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r14;
    // 0x80017AD4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80017AD8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80017ADC: jr          $ra
    // 0x80017AE0: nop

    return;
    // 0x80017AE0: nop

;}
