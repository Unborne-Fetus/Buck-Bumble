#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB274(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB274: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x800BB278: sw          $s0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r16;
    // 0x800BB27C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800BB280: sw          $ra, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r31;
    // 0x800BB284: jal         0x800BA440
    // 0x800BB288: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800BA440(rdram, ctx);
        goto after_0;
    // 0x800BB288: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_0:
    // 0x800BB28C: sll         $s0, $s0, 6
    ctx->r16 = S32(ctx->r16 << 6);
    // 0x800BB290: addiu       $s0, $s0, 0xC0
    ctx->r16 = ADD32(ctx->r16, 0XC0);
    // 0x800BB294: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BB298: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    // 0x800BB29C: jal         0x800BAF94
    // 0x800BB2A0: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    func_800BAF94(rdram, ctx);
        goto after_1;
    // 0x800BB2A0: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x800BB2A4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BB2A8: bne         $v1, $zero, L_800BB2F4
    if (ctx->r3 != 0) {
        // 0x800BB2AC: nop
    
            goto L_800BB2F4;
    }
    // 0x800BB2AC: nop

    // 0x800BB2B0: jal         0x800B9F08
    // 0x800BB2B4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800B9F08(rdram, ctx);
        goto after_2;
    // 0x800BB2B4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_2:
    // 0x800BB2B8: bne         $v0, $zero, L_800BB2F4
    if (ctx->r2 != 0) {
        // 0x800BB2BC: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800BB2F4;
    }
    // 0x800BB2BC: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800BB2C0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BB2C4: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    // 0x800BB2C8: addiu       $s0, $sp, 0x50
    ctx->r16 = ADD32(ctx->r29, 0X50);
    // 0x800BB2CC: jal         0x800BB078
    // 0x800BB2D0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_800BB078(rdram, ctx);
        goto after_3;
    // 0x800BB2D0: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_3:
    // 0x800BB2D4: bne         $v0, $zero, L_800BB2F4
    if (ctx->r2 != 0) {
        // 0x800BB2D8: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800BB2F4;
    }
    // 0x800BB2D8: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800BB2DC: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB2E0: jal         0x800BA724
    // 0x800BB2E4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800BA724(rdram, ctx);
        goto after_4;
    // 0x800BB2E4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_4:
    // 0x800BB2E8: beq         $v0, $zero, L_800BB2F4
    if (ctx->r2 == 0) {
        // 0x800BB2EC: addiu       $v1, $zero, 0x5
        ctx->r3 = ADD32(0, 0X5);
            goto L_800BB2F4;
    }
    // 0x800BB2EC: addiu       $v1, $zero, 0x5
    ctx->r3 = ADD32(0, 0X5);
    // 0x800BB2F0: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800BB2F4:
    // 0x800BB2F4: lw          $ra, 0x94($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X94);
    // 0x800BB2F8: lw          $s0, 0x90($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X90);
    // 0x800BB2FC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800BB300: jr          $ra
    // 0x800BB304: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x800BB304: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
