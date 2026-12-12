#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800516C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800516C4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800516C8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800516CC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800516D0: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800516D4: lw          $v0, -0x38B0($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X38B0);
    // 0x800516D8: bne         $v0, $zero, L_800516F4
    if (ctx->r2 != 0) {
        // 0x800516DC: nop
    
            goto L_800516F4;
    }
    // 0x800516DC: nop

    // 0x800516E0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800516E4: jal         0x800295B0
    // 0x800516E8: addiu       $a0, $a0, 0x29B0
    ctx->r4 = ADD32(ctx->r4, 0X29B0);
    osStartThread_recomp(rdram, ctx);
        goto after_0;
    // 0x800516E8: addiu       $a0, $a0, 0x29B0
    ctx->r4 = ADD32(ctx->r4, 0X29B0);
    after_0:
    // 0x800516EC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800516F0: sw          $v0, -0x38B0($s0)
    MEM_W(-0X38B0, ctx->r16) = ctx->r2;
L_800516F4:
    // 0x800516F4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800516F8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800516FC: jr          $ra
    // 0x80051700: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80051700: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
