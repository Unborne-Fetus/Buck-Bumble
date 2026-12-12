#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FAF4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FAF4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009FAF8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009FAFC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8009FB00: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8009FB04: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8009FB08: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009FB0C: beq         $s0, $zero, L_8009FB1C
    if (ctx->r16 == 0) {
        // 0x8009FB10: sw          $s0, 0x1D80($v0)
        MEM_W(0X1D80, ctx->r2) = ctx->r16;
            goto L_8009FB1C;
    }
    // 0x8009FB10: sw          $s0, 0x1D80($v0)
    MEM_W(0X1D80, ctx->r2) = ctx->r16;
    // 0x8009FB14: jal         0x8009C9E4
    // 0x8009FB18: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    func_8009C9E4(rdram, ctx);
        goto after_0;
    // 0x8009FB18: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    after_0:
L_8009FB1C:
    // 0x8009FB1C: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8009FB20: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009FB24: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009FB28: jr          $ra
    // 0x8009FB2C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009FB2C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
