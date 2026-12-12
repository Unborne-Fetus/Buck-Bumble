#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800278B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800278B0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800278B4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800278B8: beq         $a0, $zero, L_800278EC
    if (ctx->r4 == 0) {
        // 0x800278BC: sw          $a0, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r4;
            goto L_800278EC;
    }
    // 0x800278BC: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x800278C0: jal         0x8002A6C0
    // 0x800278C4: nop

    osViGetCurrentFramebuffer_recomp(rdram, ctx);
        goto after_0;
    // 0x800278C4: nop

    after_0:
    // 0x800278C8: jal         0x8002A700
    // 0x800278CC: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    osViGetNextFramebuffer_recomp(rdram, ctx);
        goto after_1;
    // 0x800278CC: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_1:
    // 0x800278D0: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x800278D4: beq         $v0, $t7, L_800278E4
    if (ctx->r2 == ctx->r15) {
        // 0x800278D8: nop
    
            goto L_800278E4;
    }
    // 0x800278D8: nop

    // 0x800278DC: b           L_800278F0
    // 0x800278E0: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_800278F0;
    // 0x800278E0: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800278E4:
    // 0x800278E4: b           L_800278F0
    // 0x800278E8: lw          $v0, 0x28($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X28);
        goto L_800278F0;
    // 0x800278E8: lw          $v0, 0x28($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X28);
L_800278EC:
    // 0x800278EC: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800278F0:
    // 0x800278F0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800278F4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x800278F8: jr          $ra
    // 0x800278FC: nop

    return;
    // 0x800278FC: nop

;}
