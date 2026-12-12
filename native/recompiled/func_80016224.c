#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80016224(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80016224: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80016228: lw          $v0, -0x1D5C($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1D5C);
    // 0x8001622C: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80016230: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x80016234: addu        $s6, $a0, $zero
    ctx->r22 = ADD32(ctx->r4, 0);
    // 0x80016238: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x8001623C: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x80016240: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80016244: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80016248: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8001624C: addu        $s2, $s6, $zero
    ctx->r18 = ADD32(ctx->r22, 0);
    // 0x80016250: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x80016254: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80016258: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8001625C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80016260: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80016264: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80016268: bne         $a0, $zero, L_80016278
    if (ctx->r4 != 0) {
        // 0x8001626C: addu        $s4, $a2, $zero
        ctx->r20 = ADD32(ctx->r6, 0);
            goto L_80016278;
    }
    // 0x8001626C: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x80016270: j           L_8001635C
    // 0x80016274: sw          $zero, 0x0($s7)
    MEM_W(0X0, ctx->r23) = 0;
        goto L_8001635C;
    // 0x80016274: sw          $zero, 0x0($s7)
    MEM_W(0X0, ctx->r23) = 0;
L_80016278:
    // 0x80016278: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8001627C: lw          $a0, 0x10($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X10);
    // 0x80016280: lw          $v0, 0x20($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X20);
    // 0x80016284: subu        $v0, $a0, $v0
    ctx->r2 = SUB32(ctx->r4, ctx->r2);
    // 0x80016288: slt         $v0, $v0, $s1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r17) ? 1 : 0;
    // 0x8001628C: beq         $v0, $zero, L_800162E0
    if (ctx->r2 == 0) {
        // 0x80016290: addu        $s3, $v1, $zero
        ctx->r19 = ADD32(ctx->r3, 0);
            goto L_800162E0;
    }
    // 0x80016290: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x80016294: addiu       $s5, $zero, -0x10
    ctx->r21 = ADD32(0, -0X10);
L_80016298:
    // 0x80016298: lw          $v1, -0x1D5C($s3)
    ctx->r3 = MEM_W(ctx->r19, -0X1D5C);
    // 0x8001629C: and         $v0, $a0, $s5
    ctx->r2 = ctx->r4 & ctx->r21;
    // 0x800162A0: sw          $v0, 0x1C($v1)
    MEM_W(0X1C, ctx->r3) = ctx->r2;
    // 0x800162A4: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800162A8: jalr        $v0
    // 0x800162AC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x800162AC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800162B0: jal         0x800164B8
    // 0x800162B4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    T_800164B8(rdram, ctx);
        goto after_1;
    // 0x800162B4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    after_1:
    // 0x800162B8: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x800162BC: lw          $a0, -0x1D5C($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X1D5C);
    // 0x800162C0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800162C4: sw          $v1, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r3;
    // 0x800162C8: lw          $v0, 0x20($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X20);
    // 0x800162CC: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800162D0: subu        $v0, $a0, $v0
    ctx->r2 = SUB32(ctx->r4, ctx->r2);
    // 0x800162D4: slt         $v0, $v0, $s1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r17) ? 1 : 0;
    // 0x800162D8: bne         $v0, $zero, L_80016298
    if (ctx->r2 != 0) {
        // 0x800162DC: nop
    
            goto L_80016298;
    }
    // 0x800162DC: nop

L_800162E0:
    // 0x800162E0: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800162E4: lw          $v0, -0x1D5C($a1)
    ctx->r2 = MEM_W(ctx->r5, -0X1D5C);
    // 0x800162E8: lw          $v1, 0x1C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X1C);
    // 0x800162EC: addiu       $a0, $zero, -0x10
    ctx->r4 = ADD32(0, -0X10);
    // 0x800162F0: and         $v1, $v1, $a0
    ctx->r3 = ctx->r3 & ctx->r4;
    // 0x800162F4: blez        $s1, L_8001634C
    if (SIGNED(ctx->r17) <= 0) {
        // 0x800162F8: sw          $v1, 0x1C($v0)
        MEM_W(0X1C, ctx->r2) = ctx->r3;
            goto L_8001634C;
    }
    // 0x800162F8: sw          $v1, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->r3;
    // 0x800162FC: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
L_80016300:
    // 0x80016300: lw          $v1, -0x1D5C($s3)
    ctx->r3 = MEM_W(ctx->r19, -0X1D5C);
    // 0x80016304: lw          $a0, 0x44($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X44);
    // 0x80016308: slt         $v0, $a0, $s1
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r17) ? 1 : 0;
    // 0x8001630C: beq         $v0, $zero, L_80016318
    if (ctx->r2 == 0) {
        // 0x80016310: addu        $s0, $s1, $zero
        ctx->r16 = ADD32(ctx->r17, 0);
            goto L_80016318;
    }
    // 0x80016310: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80016314: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
L_80016318:
    // 0x80016318: lw          $a0, 0x20($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X20);
    // 0x8001631C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x80016320: jal         0x80016A30
    // 0x80016324: sw          $s4, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r20;
    T_80016A30(rdram, ctx);
        goto after_2;
    // 0x80016324: sw          $s4, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r20;
    after_2:
    // 0x80016328: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x8001632C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x80016330: lw          $a0, -0x1D5C($s3)
    ctx->r4 = MEM_W(ctx->r19, -0X1D5C);
    // 0x80016334: sll         $v1, $s0, 2
    ctx->r3 = S32(ctx->r16 << 2);
    // 0x80016338: lw          $v0, 0x20($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X20);
    // 0x8001633C: addu        $s4, $s4, $v1
    ctx->r20 = ADD32(ctx->r20, ctx->r3);
    // 0x80016340: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80016344: bgtz        $s1, L_80016300
    if (SIGNED(ctx->r17) > 0) {
        // 0x80016348: sw          $v0, 0x20($a0)
        MEM_W(0X20, ctx->r4) = ctx->r2;
            goto L_80016300;
    }
    // 0x80016348: sw          $v0, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r2;
L_8001634C:
    // 0x8001634C: subu        $v0, $s2, $s6
    ctx->r2 = SUB32(ctx->r18, ctx->r22);
    // 0x80016350: sra         $v0, $v0, 3
    ctx->r2 = S32(SIGNED(ctx->r2) >> 3);
    // 0x80016354: jal         0x80016408
    // 0x80016358: sw          $v0, 0x0($s7)
    MEM_W(0X0, ctx->r23) = ctx->r2;
    func_80016408(rdram, ctx);
        goto after_3;
    // 0x80016358: sw          $v0, 0x0($s7)
    MEM_W(0X0, ctx->r23) = ctx->r2;
    after_3:
L_8001635C:
    // 0x8001635C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80016360: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80016364: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x80016368: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x8001636C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x80016370: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80016374: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80016378: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8001637C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80016380: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80016384: jr          $ra
    // 0x80016388: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80016388: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
