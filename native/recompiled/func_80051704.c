#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051704(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051704: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80051708: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8005170C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80051710: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80051714: lw          $v0, -0x38B0($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X38B0);
    // 0x80051718: beq         $v0, $zero, L_80051730
    if (ctx->r2 == 0) {
        // 0x8005171C: nop
    
            goto L_80051730;
    }
    // 0x8005171C: nop

    // 0x80051720: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80051724: jal         0x80029700
    // 0x80051728: addiu       $a0, $a0, 0x29B0
    ctx->r4 = ADD32(ctx->r4, 0X29B0);
    func_80029700(rdram, ctx);
        goto after_0;
    // 0x80051728: addiu       $a0, $a0, 0x29B0
    ctx->r4 = ADD32(ctx->r4, 0X29B0);
    after_0:
    // 0x8005172C: sw          $zero, -0x38B0($s0)
    MEM_W(-0X38B0, ctx->r16) = 0;
L_80051730:
    // 0x80051730: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80051734: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80051738: jr          $ra
    // 0x8005173C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8005173C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
