#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095A58(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095A58: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80095A5C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80095A60: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80095A64: jal         0x80019E80
    // 0x80095A68: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x80095A68: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x80095A6C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80095A70: lw          $s1, 0x735C($a0)
    ctx->r17 = MEM_W(ctx->r4, 0X735C);
    // 0x80095A74: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80095A78: lw          $s0, 0x7360($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X7360);
    // 0x80095A7C: lw          $a1, 0x0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X0);
    // 0x80095A80: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x80095A84: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x80095A88: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x80095A8C: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x80095A90: lw          $a0, 0x0($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X0);
    // 0x80095A94: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x80095A98: addu        $s0, $s0, $a0
    ctx->r16 = ADD32(ctx->r16, ctx->r4);
    // 0x80095A9C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80095AA0: jal         0x8002D010
    // 0x80095AA4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x80095AA4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_1:
    // 0x80095AA8: sw          $v1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r3;
    // 0x80095AAC: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x80095AB0: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095AB4: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    // 0x80095AB8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80095ABC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80095AC0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80095AC4: jr          $ra
    // 0x80095AC8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80095AC8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
