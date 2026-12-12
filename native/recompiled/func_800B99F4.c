#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B99F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B99F4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B99F8: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x800B99FC: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800B9A00: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9A04: addiu       $v0, $v0, -0x1A90
    ctx->r2 = ADD32(ctx->r2, -0X1A90);
    // 0x800B9A08: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x800B9A0C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B9A10: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B9A14: sw          $t0, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r8;
    // 0x800B9A18: sw          $t1, 0x6C($a0)
    MEM_W(0X6C, ctx->r4) = ctx->r9;
    // 0x800B9A1C: sw          $zero, 0x40($a0)
    MEM_W(0X40, ctx->r4) = 0;
    // 0x800B9A20: sw          $zero, 0x70($a0)
    MEM_W(0X70, ctx->r4) = 0;
    // 0x800B9A24: lw          $a2, 0x0($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X0);
    // 0x800B9A28: jal         0x800AAC0C
    // 0x800B9A2C: nop

    func_800AAC0C(rdram, ctx);
        goto after_0;
    // 0x800B9A2C: nop

    after_0:
    // 0x800B9A30: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B9A34: jr          $ra
    // 0x800B9A38: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9A38: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
