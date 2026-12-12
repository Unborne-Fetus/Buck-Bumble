#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80022B90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80022B90: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x80022B94: lw          $t6, -0x1730($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1730);
    // 0x80022B98: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80022B9C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80022BA0: bne         $t6, $zero, L_80022BB0
    if (ctx->r14 != 0) {
        // 0x80022BA4: nop
    
            goto L_80022BB0;
    }
    // 0x80022BA4: nop

    // 0x80022BA8: jal         0x80022B40
    // 0x80022BAC: nop

    func_80022B40(rdram, ctx);
        goto after_0;
    // 0x80022BAC: nop

    after_0:
L_80022BB0:
    // 0x80022BB0: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x80022BB4: addiu       $a0, $a0, -0x2B78
    ctx->r4 = ADD32(ctx->r4, -0X2B78);
    // 0x80022BB8: addiu       $a1, $sp, 0x1C
    ctx->r5 = ADD32(ctx->r29, 0X1C);
    // 0x80022BBC: jal         0x80023320
    // 0x80022BC0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_1;
    // 0x80022BC0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x80022BC4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80022BC8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80022BCC: jr          $ra
    // 0x80022BD0: nop

    return;
    // 0x80022BD0: nop

;}
