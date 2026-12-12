#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800807D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800807D8: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800807DC: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800807E0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800807E4: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800807E8: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800807EC: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x800807F0: blez        $v0, L_800807FC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800807F4: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800807FC;
    }
    // 0x800807F4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800807F8: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
L_800807FC:
    // 0x800807FC: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x80080800: bne         $v0, $zero, L_8008096C
    if (ctx->r2 != 0) {
        // 0x80080804: nop
    
            goto L_8008096C;
    }
    // 0x80080804: nop

    // 0x80080808: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x8008080C: beq         $v0, $zero, L_80080948
    if (ctx->r2 == 0) {
        // 0x80080810: nop
    
            goto L_80080948;
    }
    // 0x80080810: nop

    // 0x80080814: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x80080818: beq         $v0, $zero, L_8008096C
    if (ctx->r2 == 0) {
        // 0x8008081C: nop
    
            goto L_8008096C;
    }
    // 0x8008081C: nop

    // 0x80080820: lhu         $v0, 0x92($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X92);
    // 0x80080824: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x80080828: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8008082C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80080830: slti        $v0, $v0, 0x33
    ctx->r2 = SIGNED(ctx->r2) < 0X33 ? 1 : 0;
    // 0x80080834: bne         $v0, $zero, L_8008096C
    if (ctx->r2 != 0) {
        // 0x80080838: sh          $v1, 0x92($s1)
        MEM_H(0X92, ctx->r17) = ctx->r3;
            goto L_8008096C;
    }
    // 0x80080838: sh          $v1, 0x92($s1)
    MEM_H(0X92, ctx->r17) = ctx->r3;
    // 0x8008083C: sh          $zero, 0x92($s1)
    MEM_H(0X92, ctx->r17) = 0;
    // 0x80080840: lw          $a3, 0x50($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X50);
    // 0x80080844: lw          $t0, 0x54($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X54);
    // 0x80080848: lw          $t1, 0x58($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X58);
    // 0x8008084C: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x80080850: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x80080854: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x80080858: jal         0x800A1014
    // 0x8008085C: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8008085C: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_0:
    // 0x80080860: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80080864: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x80080868: jal         0x800527C8
    // 0x8008086C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x8008086C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x80080870: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80080874: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80080878: addiu       $v0, $v0, 0x7DE0
    ctx->r2 = ADD32(ctx->r2, 0X7DE0);
    // 0x8008087C: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x80080880: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x80080884: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x80080888: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008088C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80080890: lw          $a3, 0x40($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X40);
    // 0x80080894: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x80080898: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x8008089C: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x800808A0: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800808A4: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800808A8: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x800808AC: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x800808B0: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x800808B4: sw          $a3, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r7;
    // 0x800808B8: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x800808BC: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x800808C0: jal         0x80052C28
    // 0x800808C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800808C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x800808C8: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800808CC: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800808D0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800808D4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800808D8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800808DC: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x800808E0: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800808E4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800808E8: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800808EC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800808F0: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x800808F4: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x800808F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800808FC: lwc1        $f0, 0x7CF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7CF8);
    // 0x80080900: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80080904: lwc1        $f2, 0x7CFC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7CFC);
    // 0x80080908: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    // 0x8008090C: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x80080910: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80080914: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x80080918: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8008091C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80080920: jal         0x8004F7FC
    // 0x80080924: swc1        $f2, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f2.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80080924: swc1        $f2, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f2.u32l;
    after_3:
    // 0x80080928: beq         $s0, $zero, L_8008096C
    if (ctx->r16 == 0) {
        // 0x8008092C: nop
    
            goto L_8008096C;
    }
    // 0x8008092C: nop

    // 0x80080930: lbu         $v0, 0x90($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X90);
    // 0x80080934: lhu         $v1, 0x7E($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0X7E);
    // 0x80080938: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008093C: sb          $v0, 0x90($s1)
    MEM_B(0X90, ctx->r17) = ctx->r2;
    // 0x80080940: j           L_8008096C
    // 0x80080944: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
        goto L_8008096C;
    // 0x80080944: sh          $v1, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r3;
L_80080948:
    // 0x80080948: lw          $v1, 0x60($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X60);
    // 0x8008094C: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80080950: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80080954: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
    // 0x80080958: lbu         $v0, 0x91($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X91);
    // 0x8008095C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80080960: sw          $v1, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r3;
    // 0x80080964: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80080968: sb          $v0, 0x91($s1)
    MEM_B(0X91, ctx->r17) = ctx->r2;
L_8008096C:
    // 0x8008096C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x80080970: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80080974: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80080978: jr          $ra
    // 0x8008097C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8008097C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
