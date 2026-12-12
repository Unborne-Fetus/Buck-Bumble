#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800768A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800768A0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800768A4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800768A8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800768AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800768B0: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800768B4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800768B8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800768BC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800768C0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800768C4: addiu       $v0, $v0, 0x6E10
    ctx->r2 = ADD32(ctx->r2, 0X6E10);
    // 0x800768C8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x800768CC: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800768D0: jal         0x80050420
    // 0x800768D4: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    func_80050420(rdram, ctx);
        goto after_0;
    // 0x800768D4: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    after_0:
    // 0x800768D8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800768DC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800768E0: lw          $v0, 0x6E34($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E34);
    // 0x800768E4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800768E8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800768EC: jal         0x80054174
    // 0x800768F0: sw          $v0, 0x6E34($v1)
    MEM_W(0X6E34, ctx->r3) = ctx->r2;
    func_80054174(rdram, ctx);
        goto after_1;
    // 0x800768F0: sw          $v0, 0x6E34($v1)
    MEM_W(0X6E34, ctx->r3) = ctx->r2;
    after_1:
    // 0x800768F4: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800768F8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800768FC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80076900: jr          $ra
    // 0x80076904: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80076904: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
