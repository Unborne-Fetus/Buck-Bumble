#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028850(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028850: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x80028854: lw          $t6, -0x15F0($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X15F0);
    // 0x80028858: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8002885C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028860: bne         $t6, $zero, L_80028870
    if (ctx->r14 != 0) {
        // 0x80028864: nop
    
            goto L_80028870;
    }
    // 0x80028864: nop

    // 0x80028868: jal         0x80028800
    // 0x8002886C: nop

    func_80028800(rdram, ctx);
        goto after_0;
    // 0x8002886C: nop

    after_0:
L_80028870:
    // 0x80028870: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80028874: addiu       $a0, $a0, 0x2698
    ctx->r4 = ADD32(ctx->r4, 0X2698);
    // 0x80028878: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    // 0x8002887C: jal         0x80023320
    // 0x80028880: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80028880: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x80028884: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028888: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8002888C: jr          $ra
    // 0x80028890: nop

    return;
    // 0x80028890: nop

;}
