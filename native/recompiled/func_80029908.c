#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80029908(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80029908: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8002990C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80029910: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80029914: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80029918: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8002991C: lw          $s0, 0x14($a0)
    ctx->r16 = MEM_W(ctx->r4, 0X14);
    // 0x80029920: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x80029924: addiu       $s2, $a0, 0x4
    ctx->r18 = ADD32(ctx->r4, 0X4);
    // 0x80029928: beql        $s0, $zero, L_80029954
    if (ctx->r16 == 0) {
        // 0x8002992C: lw          $ra, 0x24($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X24);
            goto L_80029954;
    }
    goto skip_0;
    // 0x8002992C: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    skip_0:
L_80029930:
    // 0x80029930: jal         0x80028C00
    // 0x80029934: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    func_80028C00(rdram, ctx);
        goto after_0;
    // 0x80029934: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    after_0:
    // 0x80029938: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8002993C: jal         0x80028C30
    // 0x80029940: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    func_80028C30(rdram, ctx);
        goto after_1;
    // 0x80029940: or          $a1, $s2, $zero
    ctx->r5 = ctx->r18 | 0;
    after_1:
    // 0x80029944: lw          $s0, 0x14($s1)
    ctx->r16 = MEM_W(ctx->r17, 0X14);
    // 0x80029948: bne         $s0, $zero, L_80029930
    if (ctx->r16 != 0) {
        // 0x8002994C: nop
    
            goto L_80029930;
    }
    // 0x8002994C: nop

    // 0x80029950: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
L_80029954:
    // 0x80029954: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80029958: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8002995C: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x80029960: jr          $ra
    // 0x80029964: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80029964: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
