#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80011070(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80011070: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x80011074: sw          $ra, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r31;
    // 0x80011078: sw          $s1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r17;
    // 0x8001107C: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
    // 0x80011080: jal         0x80019FC0
    // 0x80011084: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    osInitialize_recomp(rdram, ctx);
        goto after_0;
    // 0x80011084: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    after_0:
    // 0x80011088: jal         0x80013980
    // 0x8001108C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    T_80013980(rdram, ctx);
        goto after_1;
    // 0x8001108C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
    // 0x80011090: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80011094: addiu       $v0, $v0, 0x3F00
    ctx->r2 = ADD32(ctx->r2, 0X3F00);
    // 0x80011098: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8001109C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800110A0: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800110A4: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800110A8: addiu       $a0, $s0, -0x2B0
    ctx->r4 = ADD32(ctx->r16, -0X2B0);
    // 0x800110AC: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800110B0: lui         $a2, 0x8001
    ctx->r6 = S32(0X8001 << 16);
    // 0x800110B4: addiu       $a2, $a2, 0x10DC
    ctx->r6 = ADD32(ctx->r6, 0X10DC);
    // 0x800110B8: jal         0x80017950
    // 0x800110BC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    osCreateThread_recomp(rdram, ctx);
        goto after_2;
    // 0x800110BC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800110C0: jal         0x800295B0
    // 0x800110C4: addiu       $a0, $s0, -0x2B0
    ctx->r4 = ADD32(ctx->r16, -0X2B0);
    osStartThread_recomp(rdram, ctx);
        goto after_3;
    // 0x800110C4: addiu       $a0, $s0, -0x2B0
    ctx->r4 = ADD32(ctx->r16, -0X2B0);
    after_3:
    // 0x800110C8: lw          $ra, 0x60($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X60);
    // 0x800110CC: lw          $s1, 0x5C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X5C);
    // 0x800110D0: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x800110D4: jr          $ra
    // 0x800110D8: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    return;
    // 0x800110D8: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
;}
