#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80056B24(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80056B24: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80056B28: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80056B2C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80056B30: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x80056B34: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80056B38: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80056B3C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x80056B40: blez        $v0, L_80056B4C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x80056B44: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80056B4C;
    }
    // 0x80056B44: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80056B48: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
L_80056B4C:
    // 0x80056B4C: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x80056B50: bne         $v0, $zero, L_80056D0C
    if (ctx->r2 != 0) {
        // 0x80056B54: nop
    
            goto L_80056D0C;
    }
    // 0x80056B54: nop

    // 0x80056B58: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x80056B5C: beq         $v0, $zero, L_80056CE8
    if (ctx->r2 == 0) {
        // 0x80056B60: nop
    
            goto L_80056CE8;
    }
    // 0x80056B60: nop

    // 0x80056B64: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x80056B68: beq         $v0, $zero, L_80056D0C
    if (ctx->r2 == 0) {
        // 0x80056B6C: nop
    
            goto L_80056D0C;
    }
    // 0x80056B6C: nop

    // 0x80056B70: lhu         $v0, 0x92($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X92);
    // 0x80056B74: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x80056B78: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80056B7C: sra         $v0, $v0, 16
    ctx->r2 = S32(SIGNED(ctx->r2) >> 16);
    // 0x80056B80: slti        $v0, $v0, 0x33
    ctx->r2 = SIGNED(ctx->r2) < 0X33 ? 1 : 0;
    // 0x80056B84: bne         $v0, $zero, L_80056D0C
    if (ctx->r2 != 0) {
        // 0x80056B88: sh          $v1, 0x92($s2)
        MEM_H(0X92, ctx->r18) = ctx->r3;
            goto L_80056D0C;
    }
    // 0x80056B88: sh          $v1, 0x92($s2)
    MEM_H(0X92, ctx->r18) = ctx->r3;
    // 0x80056B8C: sh          $zero, 0x92($s2)
    MEM_H(0X92, ctx->r18) = 0;
    // 0x80056B90: lw          $a3, 0x50($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X50);
    // 0x80056B94: lw          $t0, 0x54($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X54);
    // 0x80056B98: lw          $t1, 0x58($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X58);
    // 0x80056B9C: sw          $a3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r7;
    // 0x80056BA0: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x80056BA4: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x80056BA8: jal         0x800A1014
    // 0x80056BAC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x80056BAC: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_0:
    // 0x80056BB0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x80056BB4: lw          $a1, 0x94($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X94);
    // 0x80056BB8: lw          $s0, 0x9C($s2)
    ctx->r16 = MEM_W(ctx->r18, 0X9C);
    // 0x80056BBC: jal         0x800527C8
    // 0x80056BC0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x80056BC0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x80056BC4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80056BC8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80056BCC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80056BD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056BD4: lwc1        $f0, 0x3EB0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3EB0);
    // 0x80056BD8: addiu       $v0, $v0, 0x3F40
    ctx->r2 = ADD32(ctx->r2, 0X3F40);
    // 0x80056BDC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80056BE0: lw          $a3, 0x40($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X40);
    // 0x80056BE4: lw          $t0, 0x44($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X44);
    // 0x80056BE8: lw          $t1, 0x48($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X48);
    // 0x80056BEC: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x80056BF0: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x80056BF4: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x80056BF8: lw          $a3, 0x10($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X10);
    // 0x80056BFC: lw          $t0, 0x14($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X14);
    // 0x80056C00: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80056C04: sw          $a3, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r7;
    // 0x80056C08: sw          $t0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r8;
    // 0x80056C0C: sw          $t1, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r9;
    // 0x80056C10: jal         0x80052C28
    // 0x80056C14: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80056C14: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x80056C18: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80056C1C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80056C20: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80056C24: addiu       $a0, $a0, 0x3A50
    ctx->r4 = ADD32(ctx->r4, 0X3A50);
    // 0x80056C28: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80056C2C: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80056C30: addiu       $a1, $a1, -0x31D0
    ctx->r5 = ADD32(ctx->r5, -0X31D0);
    // 0x80056C34: sw          $s0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r16;
    // 0x80056C38: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80056C3C: lhu         $v1, 0xAA($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0XAA);
    // 0x80056C40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80056C44: lwc1        $f0, 0x3EB4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3EB4);
    // 0x80056C48: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80056C4C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80056C50: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x80056C54: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80056C58: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80056C5C: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x80056C60: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x80056C64: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x80056C68: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80056C6C: sh          $v1, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r3;
    // 0x80056C70: jal         0x80054364
    // 0x80056C74: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x80056C74: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
    after_3:
    // 0x80056C78: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80056C7C: addiu       $a0, $a0, 0x3A70
    ctx->r4 = ADD32(ctx->r4, 0X3A70);
    // 0x80056C80: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80056C84: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80056C88: jal         0x80054364
    // 0x80056C8C: addiu       $a1, $a1, -0x3058
    ctx->r5 = ADD32(ctx->r5, -0X3058);
    func_80054364(rdram, ctx);
        goto after_4;
    // 0x80056C8C: addiu       $a1, $a1, -0x3058
    ctx->r5 = ADD32(ctx->r5, -0X3058);
    after_4:
    // 0x80056C90: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80056C94: addiu       $a0, $a0, 0x3A90
    ctx->r4 = ADD32(ctx->r4, 0X3A90);
    // 0x80056C98: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80056C9C: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x80056CA0: jal         0x80054364
    // 0x80056CA4: addiu       $a1, $a1, -0x2EE0
    ctx->r5 = ADD32(ctx->r5, -0X2EE0);
    func_80054364(rdram, ctx);
        goto after_5;
    // 0x80056CA4: addiu       $a1, $a1, -0x2EE0
    ctx->r5 = ADD32(ctx->r5, -0X2EE0);
    after_5:
    // 0x80056CA8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80056CAC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80056CB0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80056CB4: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x80056CB8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80056CBC: jal         0x8004F7FC
    // 0x80056CC0: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_6;
    // 0x80056CC0: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_6:
    // 0x80056CC4: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x80056CC8: beq         $s1, $zero, L_80056D0C
    if (ctx->r17 == 0) {
        // 0x80056CCC: sh          $v0, 0x82($s1)
        MEM_H(0X82, ctx->r17) = ctx->r2;
            goto L_80056D0C;
    }
    // 0x80056CCC: sh          $v0, 0x82($s1)
    MEM_H(0X82, ctx->r17) = ctx->r2;
    // 0x80056CD0: lbu         $v0, 0x90($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X90);
    // 0x80056CD4: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x80056CD8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80056CDC: sb          $v0, 0x90($s2)
    MEM_B(0X90, ctx->r18) = ctx->r2;
    // 0x80056CE0: j           L_80056D0C
    // 0x80056CE4: sh          $v1, 0x80($s1)
    MEM_H(0X80, ctx->r17) = ctx->r3;
        goto L_80056D0C;
    // 0x80056CE4: sh          $v1, 0x80($s1)
    MEM_H(0X80, ctx->r17) = ctx->r3;
L_80056CE8:
    // 0x80056CE8: lw          $v1, 0x60($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X60);
    // 0x80056CEC: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80056CF0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80056CF4: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
    // 0x80056CF8: lbu         $v0, 0x91($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X91);
    // 0x80056CFC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80056D00: sw          $v1, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r3;
    // 0x80056D04: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80056D08: sb          $v0, 0x91($s2)
    MEM_B(0X91, ctx->r18) = ctx->r2;
L_80056D0C:
    // 0x80056D0C: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80056D10: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80056D14: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80056D18: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80056D1C: jr          $ra
    // 0x80056D20: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80056D20: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
