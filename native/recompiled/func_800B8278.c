#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8278(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8278: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B827C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8280: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B8284: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B8288: lw          $v0, 0x40($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X40);
    // 0x800B828C: bne         $v0, $zero, L_800B82E8
    if (ctx->r2 != 0) {
        // 0x800B8290: nop
    
            goto L_800B82E8;
    }
    // 0x800B8290: nop

    // 0x800B8294: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800B8298: beq         $v0, $zero, L_800B82C0
    if (ctx->r2 == 0) {
        // 0x800B829C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B82C0;
    }
    // 0x800B829C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B82A0: sw          $v0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r2;
    // 0x800B82A4: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
    // 0x800B82A8: jal         0x80019E80
    // 0x800B82AC: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B82AC: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
    after_0:
    // 0x800B82B0: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800B82B4: sw          $v1, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->r3;
    // 0x800B82B8: j           L_800B82E8
    // 0x800B82BC: nop

        goto L_800B82E8;
    // 0x800B82BC: nop

L_800B82C0:
    // 0x800B82C0: lw          $v0, 0x164($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X164);
    // 0x800B82C4: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B82C8: beq         $v0, $zero, L_800B82DC
    if (ctx->r2 == 0) {
        // 0x800B82CC: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B82DC;
    }
    // 0x800B82CC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B82D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B82D4: j           L_800B82E4
    // 0x800B82D8: addiu       $v0, $v0, -0x1B6C
    ctx->r2 = ADD32(ctx->r2, -0X1B6C);
        goto L_800B82E4;
    // 0x800B82D8: addiu       $v0, $v0, -0x1B6C
    ctx->r2 = ADD32(ctx->r2, -0X1B6C);
L_800B82DC:
    // 0x800B82DC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B82E0: addiu       $v0, $v0, -0x1B18
    ctx->r2 = ADD32(ctx->r2, -0X1B18);
L_800B82E4:
    // 0x800B82E4: sw          $v0, -0x1AE8($v1)
    MEM_W(-0X1AE8, ctx->r3) = ctx->r2;
L_800B82E8:
    // 0x800B82E8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B82EC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B82F0: jr          $ra
    // 0x800B82F4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B82F4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
