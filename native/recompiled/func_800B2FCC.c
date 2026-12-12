#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B2FCC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B2FCC: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800B2FD0: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x800B2FD4: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800B2FD8: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    // 0x800B2FDC: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800B2FE0: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800B2FE4: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800B2FE8: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800B2FEC: jal         0x800A0080
    // 0x800B2FF0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_800A0080(rdram, ctx);
        goto after_0;
    // 0x800B2FF0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x800B2FF4: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
    // 0x800B2FF8: addiu       $s3, $sp, 0x14
    ctx->r19 = ADD32(ctx->r29, 0X14);
    // 0x800B2FFC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B3000: addiu       $s2, $v0, -0x6020
    ctx->r18 = ADD32(ctx->r2, -0X6020);
    // 0x800B3004: addiu       $s1, $zero, 0x9
    ctx->r17 = ADD32(0, 0X9);
    // 0x800B3008: lw          $a1, 0x10($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X10);
L_800B300C:
    // 0x800B300C: bne         $a1, $zero, L_800B3020
    if (ctx->r5 != 0) {
        // 0x800B3010: addiu       $a1, $a1, -0x1
        ctx->r5 = ADD32(ctx->r5, -0X1);
            goto L_800B3020;
    }
    // 0x800B3010: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    // 0x800B3014: jal         0x800B8E04
    // 0x800B3018: addiu       $a0, $zero, 0x13
    ctx->r4 = ADD32(0, 0X13);
    func_800B8E04(rdram, ctx);
        goto after_1;
    // 0x800B3018: addiu       $a0, $zero, 0x13
    ctx->r4 = ADD32(0, 0X13);
    after_1:
    // 0x800B301C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
L_800B3020:
    // 0x800B3020: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800B3024: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800B3028: sll         $a2, $v0, 2
    ctx->r6 = S32(ctx->r2 << 2);
    // 0x800B302C: addu        $v1, $a2, $s2
    ctx->r3 = ADD32(ctx->r6, ctx->r18);
    // 0x800B3030: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B3034: addiu       $a0, $v0, -0x30
    ctx->r4 = ADD32(ctx->r2, -0X30);
    // 0x800B3038: bne         $a0, $s1, L_800B3050
    if (ctx->r4 != ctx->r17) {
        // 0x800B303C: nop
    
            goto L_800B3050;
    }
    // 0x800B303C: nop

    // 0x800B3040: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B3044: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B3048: beq         $v0, $a0, L_800B300C
    if (ctx->r2 == ctx->r4) {
        // 0x800B304C: nop
    
            goto L_800B300C;
    }
    // 0x800B304C: nop

L_800B3050:
    // 0x800B3050: lw          $v0, 0x18($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X18);
    // 0x800B3054: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x800B3058: bne         $v0, $zero, L_800B300C
    if (ctx->r2 != 0) {
        // 0x800B305C: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_800B300C;
    }
    // 0x800B305C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B3060: addiu       $a0, $a0, -0x6020
    ctx->r4 = ADD32(ctx->r4, -0X6020);
    // 0x800B3064: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    // 0x800B3068: sw          $a1, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r5;
    // 0x800B306C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x800B3070: addiu       $v1, $v1, -0x30
    ctx->r3 = ADD32(ctx->r3, -0X30);
    // 0x800B3074: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800B3078: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B307C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800B3080: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x800B3084: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B3088: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B308C: sw          $v0, 0x0($s3)
    MEM_W(0X0, ctx->r19) = ctx->r2;
    // 0x800B3090: lw          $v1, 0x10($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X10);
    // 0x800B3094: sw          $v1, 0x10($s4)
    MEM_W(0X10, ctx->r20) = ctx->r3;
    // 0x800B3098: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x800B309C: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x800B30A0: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800B30A4: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800B30A8: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800B30AC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800B30B0: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
    // 0x800B30B4: jr          $ra
    // 0x800B30B8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800B30B8: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
