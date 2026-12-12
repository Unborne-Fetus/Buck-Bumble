#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C5764(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C5764: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800C5768: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800C576C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C5770: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800C5774: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800C5778: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800C577C: bltz        $v0, L_800C58A0
    if (SIGNED(ctx->r2) < 0) {
        // 0x800C5780: addiu       $v0, $zero, 0x100
        ctx->r2 = ADD32(0, 0X100);
            goto L_800C58A0;
    }
    // 0x800C5780: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800C5784: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800C5788: bne         $v1, $v0, L_800C5868
    if (ctx->r3 != ctx->r2) {
        // 0x800C578C: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800C5868;
    }
    // 0x800C578C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C5790: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x800C5794: lui         $v0, 0x1000
    ctx->r2 = S32(0X1000 << 16);
    // 0x800C5798: bne         $v1, $v0, L_800C57B0
    if (ctx->r3 != ctx->r2) {
        // 0x800C579C: nop
    
            goto L_800C57B0;
    }
    // 0x800C579C: nop

    // 0x800C57A0: jal         0x8006A72C
    // 0x800C57A4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_8006A72C(rdram, ctx);
        goto after_0;
    // 0x800C57A4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_0:
    // 0x800C57A8: j           L_800C58A0
    // 0x800C57AC: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
        goto L_800C58A0;
    // 0x800C57AC: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
L_800C57B0:
    // 0x800C57B0: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x800C57B4: bne         $v0, $zero, L_800C58A0
    if (ctx->r2 != 0) {
        // 0x800C57B8: nop
    
            goto L_800C58A0;
    }
    // 0x800C57B8: nop

    // 0x800C57BC: jal         0x80053404
    // 0x800C57C0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80053404(rdram, ctx);
        goto after_1;
    // 0x800C57C0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800C57C4: lh          $v0, 0x7C($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X7C);
    // 0x800C57C8: bltz        $v0, L_800C5808
    if (SIGNED(ctx->r2) < 0) {
        // 0x800C57CC: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_800C5808;
    }
    // 0x800C57CC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C57D0: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x800C57D4: beq         $v0, $zero, L_800C57F0
    if (ctx->r2 == 0) {
        // 0x800C57D8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C57F0;
    }
    // 0x800C57D8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C57DC: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x800C57E0: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
    // 0x800C57E4: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x800C57E8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C57EC: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_800C57F0:
    // 0x800C57F0: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800C57F4: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
    // 0x800C57F8: jal         0x800A0160
    // 0x800C57FC: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    func_800A0160(rdram, ctx);
        goto after_2;
    // 0x800C57FC: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    after_2:
    // 0x800C5800: j           L_800C58A0
    // 0x800C5804: nop

        goto L_800C58A0;
    // 0x800C5804: nop

L_800C5808:
    // 0x800C5808: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800C580C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800C5810: jal         0x800A1014
    // 0x800C5814: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800C5814: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    after_3:
    // 0x800C5818: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C581C: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800C5820: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5824: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800C5828: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C582C: jal         0x8008810C
    // 0x800C5830: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x800C5830: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x800C5834: jal         0x800A1014
    // 0x800C5838: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800C5838: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x800C583C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C5840: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C5844: lui         $a1, 0x4040
    ctx->r5 = S32(0X4040 << 16);
    // 0x800C5848: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    // 0x800C584C: jal         0x8008810C
    // 0x800C5850: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x800C5850: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_6:
    // 0x800C5854: jal         0x800A0160
    // 0x800C5858: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_7;
    // 0x800C5858: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_7:
    // 0x800C585C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C5860: j           L_800C58A0
    // 0x800C5864: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800C58A0;
    // 0x800C5864: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800C5868:
    // 0x800C5868: bne         $v1, $v0, L_800C58A0
    if (ctx->r3 != ctx->r2) {
        // 0x800C586C: nop
    
            goto L_800C58A0;
    }
    // 0x800C586C: nop

    // 0x800C5870: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x800C5874: beq         $v0, $zero, L_800C5890
    if (ctx->r2 == 0) {
        // 0x800C5878: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C5890;
    }
    // 0x800C5878: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C587C: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x800C5880: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
    // 0x800C5884: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x800C5888: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C588C: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_800C5890:
    // 0x800C5890: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x800C5894: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800C5898: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C589C: sb          $v0, 0x90($s1)
    MEM_B(0X90, ctx->r17) = ctx->r2;
L_800C58A0:
    // 0x800C58A0: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800C58A4: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800C58A8: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800C58AC: jr          $ra
    // 0x800C58B0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800C58B0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
