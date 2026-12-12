#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065F38(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065F38: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80065F3C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80065F40: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80065F44: addiu       $a1, $a1, 0x56C0
    ctx->r5 = ADD32(ctx->r5, 0X56C0);
    // 0x80065F48: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80065F4C: lui         $a3, 0x3F00
    ctx->r7 = S32(0X3F00 << 16);
    // 0x80065F50: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80065F54: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80065F58: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80065F5C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80065F60: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80065F64: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80065F68: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80065F6C: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80065F70: addiu       $v0, $v0, 0x55E8
    ctx->r2 = ADD32(ctx->r2, 0X55E8);
    // 0x80065F74: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80065F78: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80065F7C: jal         0x80055C50
    // 0x80065F80: addiu       $a0, $a0, 0x2A30
    ctx->r4 = ADD32(ctx->r4, 0X2A30);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80065F80: addiu       $a0, $a0, 0x2A30
    ctx->r4 = ADD32(ctx->r4, 0X2A30);
    after_0:
    // 0x80065F84: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80065F88: jr          $ra
    // 0x80065F8C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80065F8C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
