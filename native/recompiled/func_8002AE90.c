#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002AE90(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002AE90: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8002AE94: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002AE98: jal         0x8001A580
    // 0x8002AE9C: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x8002AE9C: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    after_0:
    // 0x8002AEA0: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x8002AEA4: lw          $t7, -0x153C($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X153C);
    // 0x8002AEA8: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x8002AEAC: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8002AEB0: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002AEB4: sw          $t6, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r14;
    // 0x8002AEB8: lw          $t8, -0x153C($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X153C);
    // 0x8002AEBC: lhu         $t9, 0x0($t8)
    ctx->r25 = MEM_HU(ctx->r24, 0X0);
    // 0x8002AEC0: ori         $t0, $t9, 0x10
    ctx->r8 = ctx->r25 | 0X10;
    // 0x8002AEC4: sh          $t0, 0x0($t8)
    MEM_H(0X0, ctx->r24) = ctx->r8;
    // 0x8002AEC8: jal         0x8001A5A0
    // 0x8002AECC: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x8002AECC: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    after_1:
    // 0x8002AED0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002AED4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x8002AED8: jr          $ra
    // 0x8002AEDC: nop

    return;
    // 0x8002AEDC: nop

;}
