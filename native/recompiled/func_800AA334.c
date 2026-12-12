#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA334(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA334: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800AA338: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800AA33C: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800AA340: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AA344: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800AA348: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800AA34C: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800AA350: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AA354: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800AA358: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
L_800AA35C:
    // 0x800AA35C: addu        $v0, $s3, $s0
    ctx->r2 = ADD32(ctx->r19, ctx->r16);
    // 0x800AA360: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x800AA364: beq         $a0, $zero, L_800AA39C
    if (ctx->r4 == 0) {
        // 0x800AA368: sltiu       $v0, $a0, 0x21
        ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
            goto L_800AA39C;
    }
    // 0x800AA368: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800AA36C: bne         $v0, $zero, L_800AA390
    if (ctx->r2 != 0) {
        // 0x800AA370: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800AA390;
    }
    // 0x800AA370: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800AA374: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800AA378: andi        $a1, $s1, 0xFFFF
    ctx->r5 = ctx->r17 & 0XFFFF;
    // 0x800AA37C: andi        $a2, $s2, 0xFFFF
    ctx->r6 = ctx->r18 & 0XFFFF;
    // 0x800AA380: jal         0x800A8AA4
    // 0x800AA384: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A8AA4(rdram, ctx);
        goto after_0;
    // 0x800AA384: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_0:
    // 0x800AA388: j           L_800AA394
    // 0x800AA38C: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
        goto L_800AA394;
    // 0x800AA38C: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
L_800AA390:
    // 0x800AA390: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
L_800AA394:
    // 0x800AA394: j           L_800AA35C
    // 0x800AA398: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
        goto L_800AA35C;
    // 0x800AA398: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
L_800AA39C:
    // 0x800AA39C: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800AA3A0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800AA3A4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800AA3A8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AA3AC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AA3B0: jr          $ra
    // 0x800AA3B4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800AA3B4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
