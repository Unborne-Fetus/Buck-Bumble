#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FA64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FA64: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009FA68: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009FA6C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009FA70: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x8009FA74: sw          $zero, 0xC84($a0)
    MEM_W(0XC84, ctx->r4) = 0;
    // 0x8009FA78: beq         $v1, $zero, L_8009FAAC
    if (ctx->r3 == 0) {
        // 0x8009FA7C: sw          $zero, 0xC88($a0)
        MEM_W(0XC88, ctx->r4) = 0;
            goto L_8009FAAC;
    }
    // 0x8009FA7C: sw          $zero, 0xC88($a0)
    MEM_W(0XC88, ctx->r4) = 0;
L_8009FA80:
    // 0x8009FA80: lw          $s0, 0x4($v1)
    ctx->r16 = MEM_W(ctx->r3, 0X4);
    // 0x8009FA84: beq         $v1, $zero, L_8009FAA0
    if (ctx->r3 == 0) {
        // 0x8009FA88: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009FAA0;
    }
    // 0x8009FA88: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009FA8C: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x8009FA90: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009FA94: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009FA98: jalr        $v0
    // 0x8009FA9C: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8009FA9C: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_0:
L_8009FAA0:
    // 0x8009FAA0: addu        $v1, $s0, $zero
    ctx->r3 = ADD32(ctx->r16, 0);
    // 0x8009FAA4: bne         $v1, $zero, L_8009FA80
    if (ctx->r3 != 0) {
        // 0x8009FAA8: nop
    
            goto L_8009FA80;
    }
    // 0x8009FAA8: nop

L_8009FAAC:
    // 0x8009FAAC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009FAB0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009FAB4: jr          $ra
    // 0x8009FAB8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009FAB8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
