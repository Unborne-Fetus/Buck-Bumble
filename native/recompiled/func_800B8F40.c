#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8F40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8F40: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B8F44: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B8F48: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800B8F4C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B8F50: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800B8F54: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B8F58: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B8F5C: addiu       $s1, $v0, -0x6020
    ctx->r17 = ADD32(ctx->r2, -0X6020);
    // 0x800B8F60: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B8F64: addiu       $s0, $zero, 0x9
    ctx->r16 = ADD32(0, 0X9);
    // 0x800B8F68: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
L_800B8F6C:
    // 0x800B8F6C: bne         $a0, $zero, L_800B8F80
    if (ctx->r4 != 0) {
        // 0x800B8F70: addiu       $a0, $a0, -0x1
        ctx->r4 = ADD32(ctx->r4, -0X1);
            goto L_800B8F80;
    }
    // 0x800B8F70: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x800B8F74: jal         0x800B8E04
    // 0x800B8F78: addiu       $a0, $zero, 0x13
    ctx->r4 = ADD32(0, 0X13);
    func_800B8E04(rdram, ctx);
        goto after_0;
    // 0x800B8F78: addiu       $a0, $zero, 0x13
    ctx->r4 = ADD32(0, 0X13);
    after_0:
    // 0x800B8F7C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
L_800B8F80:
    // 0x800B8F80: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x800B8F84: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800B8F88: sll         $a2, $v0, 2
    ctx->r6 = S32(ctx->r2 << 2);
    // 0x800B8F8C: addu        $v1, $a2, $s1
    ctx->r3 = ADD32(ctx->r6, ctx->r17);
    // 0x800B8F90: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B8F94: addiu       $a1, $v0, -0x30
    ctx->r5 = ADD32(ctx->r2, -0X30);
    // 0x800B8F98: bne         $a1, $s0, L_800B8FB0
    if (ctx->r5 != ctx->r16) {
        // 0x800B8F9C: nop
    
            goto L_800B8FB0;
    }
    // 0x800B8F9C: nop

    // 0x800B8FA0: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B8FA4: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B8FA8: beq         $v0, $a1, L_800B8F6C
    if (ctx->r2 == ctx->r5) {
        // 0x800B8FAC: nop
    
            goto L_800B8F6C;
    }
    // 0x800B8FAC: nop

L_800B8FB0:
    // 0x800B8FB0: lw          $v0, 0x18($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X18);
    // 0x800B8FB4: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x800B8FB8: bne         $v0, $zero, L_800B8F6C
    if (ctx->r2 != 0) {
        // 0x800B8FBC: nop
    
            goto L_800B8F6C;
    }
    // 0x800B8FBC: nop

    // 0x800B8FC0: sw          $a0, 0x0($s2)
    MEM_W(0X0, ctx->r18) = ctx->r4;
    // 0x800B8FC4: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B8FC8: addiu       $a0, $a0, -0x6020
    ctx->r4 = ADD32(ctx->r4, -0X6020);
    // 0x800B8FCC: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    // 0x800B8FD0: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B8FD4: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B8FD8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B8FDC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8FE0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B8FE4: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x800B8FE8: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B8FEC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B8FF0: sw          $v0, 0x0($s3)
    MEM_W(0X0, ctx->r19) = ctx->r2;
    // 0x800B8FF4: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800B8FF8: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B8FFC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B9000: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B9004: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9008: jr          $ra
    // 0x800B900C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B900C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
