#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A5C60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A5C60: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5C64: lw          $v0, 0x5AF0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5AF0);
    // 0x800A5C68: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800A5C6C: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x800A5C70: sw          $fp, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r30;
    // 0x800A5C74: sw          $s7, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r23;
    // 0x800A5C78: sw          $s6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r22;
    // 0x800A5C7C: sw          $s5, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r21;
    // 0x800A5C80: sw          $s4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r20;
    // 0x800A5C84: sw          $s3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r19;
    // 0x800A5C88: sw          $s2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r18;
    // 0x800A5C8C: sw          $s1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r17;
    // 0x800A5C90: sw          $s0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r16;
    // 0x800A5C94: sdc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X70, ctx->r29);
    // 0x800A5C98: sdc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X68, ctx->r29);
    // 0x800A5C9C: sdc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X60, ctx->r29);
    // 0x800A5CA0: beq         $v0, $zero, L_800A5CD0
    if (ctx->r2 == 0) {
        // 0x800A5CA4: addiu       $a0, $zero, 0x75
        ctx->r4 = ADD32(0, 0X75);
            goto L_800A5CD0;
    }
    // 0x800A5CA4: addiu       $a0, $zero, 0x75
    ctx->r4 = ADD32(0, 0X75);
    // 0x800A5CA8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5CAC: lw          $v0, 0x5984($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5984);
    // 0x800A5CB0: addiu       $v1, $zero, 0x3FF
    ctx->r3 = ADD32(0, 0X3FF);
    // 0x800A5CB4: addiu       $v0, $v0, 0xFFC
    ctx->r2 = ADD32(ctx->r2, 0XFFC);
L_800A5CB8:
    // 0x800A5CB8: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800A5CBC: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800A5CC0: bgez        $v1, L_800A5CB8
    if (SIGNED(ctx->r3) >= 0) {
        // 0x800A5CC4: addiu       $v0, $v0, -0x4
        ctx->r2 = ADD32(ctx->r2, -0X4);
            goto L_800A5CB8;
    }
    // 0x800A5CC4: addiu       $v0, $v0, -0x4
    ctx->r2 = ADD32(ctx->r2, -0X4);
    // 0x800A5CC8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A5CCC: sw          $zero, 0x5AF0($v0)
    MEM_W(0X5AF0, ctx->r2) = 0;
L_800A5CD0:
    // 0x800A5CD0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A5CD4: lbu         $v0, 0x598C($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X598C);
    // 0x800A5CD8: bne         $v0, $zero, L_800A5CF0
    if (ctx->r2 != 0) {
        // 0x800A5CDC: addiu       $a1, $sp, 0x30
        ctx->r5 = ADD32(ctx->r29, 0X30);
            goto L_800A5CF0;
    }
    // 0x800A5CDC: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800A5CE0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A5CE4: jal         0x800A5894
    // 0x800A5CE8: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    func_800A5894(rdram, ctx);
        goto after_0;
    // 0x800A5CE8: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    after_0:
    // 0x800A5CEC: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
L_800A5CF0:
    // 0x800A5CF0: lui         $s6, 0xE200
    ctx->r22 = S32(0XE200 << 16);
    // 0x800A5CF4: ori         $s6, $s6, 0x1C
    ctx->r22 = ctx->r22 | 0X1C;
    // 0x800A5CF8: lui         $t8, 0xE300
    ctx->r24 = S32(0XE300 << 16);
    // 0x800A5CFC: ori         $t8, $t8, 0xC00
    ctx->r24 = ctx->r24 | 0XC00;
    // 0x800A5D00: lui         $s4, 0xFCFF
    ctx->r20 = S32(0XFCFF << 16);
    // 0x800A5D04: ori         $s4, $s4, 0xFFFF
    ctx->r20 = ctx->r20 | 0XFFFF;
    // 0x800A5D08: lui         $fp, 0x8003
    ctx->r30 = S32(0X8003 << 16);
    // 0x800A5D0C: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A5D10: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A5D14: lw          $v1, 0x5F30($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A5D18: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800A5D1C: lui         $a2, 0x41D8
    ctx->r6 = S32(0X41D8 << 16);
    // 0x800A5D20: lui         $a3, 0x3FAA
    ctx->r7 = S32(0X3FAA << 16);
    // 0x800A5D24: ori         $a3, $a3, 0xAAAB
    ctx->r7 = ctx->r7 | 0XAAAB;
    // 0x800A5D28: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A5D2C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5D30: lwc1        $f0, -0x5C50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C50);
    // 0x800A5D34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5D38: lwc1        $f2, -0x5C4C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C4C);
    // 0x800A5D3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5D40: lwc1        $f22, -0x5C48($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5C48);
    // 0x800A5D44: lui         $s5, 0xDA38
    ctx->r21 = S32(0XDA38 << 16);
    // 0x800A5D48: sw          $t8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r24;
    // 0x800A5D4C: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800A5D50: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A5D54: sll         $a0, $t0, 6
    ctx->r4 = S32(ctx->r8 << 6);
    // 0x800A5D58: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800A5D5C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A5D60: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A5D64: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x800A5D68: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A5D6C: sw          $t8, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r24;
    // 0x800A5D70: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A5D74: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800A5D78: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A5D7C: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800A5D80: jal         0x8001E030
    // 0x800A5D84: swc1        $f22, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f22.u32l;
    func_8001E030(rdram, ctx);
        goto after_1;
    // 0x800A5D84: swc1        $f22, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f22.u32l;
    after_1:
    // 0x800A5D88: lw          $v1, 0x5F30($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A5D8C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800A5D90: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800A5D94: lui         $a2, 0x43BE
    ctx->r6 = S32(0X43BE << 16);
    // 0x800A5D98: lui         $a3, 0xC416
    ctx->r7 = S32(0XC416 << 16);
    // 0x800A5D9C: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A5DA0: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800A5DA4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A5DA8: sll         $a0, $t0, 6
    ctx->r4 = S32(ctx->r8 << 6);
    // 0x800A5DAC: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800A5DB0: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A5DB4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800A5DB8: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A5DBC: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A5DC0: lhu         $v1, 0x30($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X30);
    // 0x800A5DC4: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x800A5DC8: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800A5DCC: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800A5DD0: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800A5DD4: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800A5DD8: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800A5DDC: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x800A5DE0: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x800A5DE4: swc1        $f20, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f20.u32l;
    // 0x800A5DE8: jal         0x8001C688
    // 0x800A5DEC: swc1        $f22, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f22.u32l;
    func_8001C688(rdram, ctx);
        goto after_2;
    // 0x800A5DEC: swc1        $f22, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f22.u32l;
    after_2:
    // 0x800A5DF0: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A5DF4: ori         $v0, $v0, 0x7
    ctx->r2 = ctx->r2 | 0X7;
    // 0x800A5DF8: lui         $t2, 0xDA38
    ctx->r10 = S32(0XDA38 << 16);
    // 0x800A5DFC: ori         $t2, $t2, 0x5
    ctx->r10 = ctx->r10 | 0X5;
    // 0x800A5E00: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800A5E04: ori         $t3, $t3, 0xA01
    ctx->r11 = ctx->r11 | 0XA01;
    // 0x800A5E08: lui         $t4, 0x40
    ctx->r12 = S32(0X40 << 16);
    // 0x800A5E0C: ori         $t4, $t4, 0x41C8
    ctx->r12 = ctx->r12 | 0X41C8;
    // 0x800A5E10: lui         $t5, 0xD9DC
    ctx->r13 = S32(0XD9DC << 16);
    // 0x800A5E14: ori         $t5, $t5, 0xFFFB
    ctx->r13 = ctx->r13 | 0XFFFB;
    // 0x800A5E18: lui         $t6, 0xE200
    ctx->r14 = S32(0XE200 << 16);
    // 0x800A5E1C: ori         $t6, $t6, 0x1E01
    ctx->r14 = ctx->r14 | 0X1E01;
    // 0x800A5E20: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800A5E24: ori         $t7, $t7, 0x1201
    ctx->r15 = ctx->r15 | 0X1201;
    // 0x800A5E28: lui         $s0, 0xFFFC
    ctx->r16 = S32(0XFFFC << 16);
    // 0x800A5E2C: ori         $s0, $s0, 0xF279
    ctx->r16 = ctx->r16 | 0XF279;
    // 0x800A5E30: lui         $s7, 0xFA00
    ctx->r23 = S32(0XFA00 << 16);
    // 0x800A5E34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5E38: lwc1        $f24, -0x5C44($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X5C44);
    // 0x800A5E3C: lw          $v1, 0x5F30($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A5E40: lw          $a2, 0x5228($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X5228);
    // 0x800A5E44: lw          $t0, 0x5224($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X5224);
    // 0x800A5E48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5E4C: lwc1        $f2, -0x5C40($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C40);
    // 0x800A5E50: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800A5E54: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A5E58: sll         $a2, $a2, 6
    ctx->r6 = S32(ctx->r6 << 6);
    // 0x800A5E5C: addiu       $a0, $a2, 0x100
    ctx->r4 = ADD32(ctx->r6, 0X100);
    // 0x800A5E60: addu        $a0, $t0, $a0
    ctx->r4 = ADD32(ctx->r8, ctx->r4);
    // 0x800A5E64: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800A5E68: addiu       $v0, $a2, 0x80
    ctx->r2 = ADD32(ctx->r6, 0X80);
    // 0x800A5E6C: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x800A5E70: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800A5E74: addiu       $t1, $v1, 0x8
    ctx->r9 = ADD32(ctx->r3, 0X8);
    // 0x800A5E78: addiu       $a2, $a2, 0xC0
    ctx->r6 = ADD32(ctx->r6, 0XC0);
    // 0x800A5E7C: addu        $t0, $t0, $a2
    ctx->r8 = ADD32(ctx->r8, ctx->r6);
    // 0x800A5E80: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A5E84: addiu       $a2, $v1, 0x18
    ctx->r6 = ADD32(ctx->r3, 0X18);
    // 0x800A5E88: sw          $t0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r8;
    // 0x800A5E8C: addiu       $t0, $v1, 0x20
    ctx->r8 = ADD32(ctx->r3, 0X20);
    // 0x800A5E90: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A5E94: sw          $t1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r9;
    // 0x800A5E98: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x800A5E9C: sw          $t3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r11;
    // 0x800A5EA0: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A5EA4: addiu       $t1, $v1, 0x28
    ctx->r9 = ADD32(ctx->r3, 0X28);
    // 0x800A5EA8: sw          $v0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r2;
    // 0x800A5EAC: sw          $s6, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r22;
    // 0x800A5EB0: sw          $t4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r12;
    // 0x800A5EB4: addiu       $v0, $zero, 0x50
    ctx->r2 = ADD32(0, 0X50);
    // 0x800A5EB8: sw          $a2, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r6;
    // 0x800A5EBC: sw          $t5, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r13;
    // 0x800A5EC0: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A5EC4: addiu       $a2, $v1, 0x30
    ctx->r6 = ADD32(ctx->r3, 0X30);
    // 0x800A5EC8: sw          $s7, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r23;
    // 0x800A5ECC: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A5ED0: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x800A5ED4: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800A5ED8: sw          $t0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r8;
    // 0x800A5EDC: addiu       $t0, $v1, 0x38
    ctx->r8 = ADD32(ctx->r3, 0X38);
    // 0x800A5EE0: sw          $t1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r9;
    // 0x800A5EE4: sw          $a2, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r6;
    // 0x800A5EE8: sw          $t0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r8;
    // 0x800A5EEC: sw          $t8, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r24;
    // 0x800A5EF0: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800A5EF4: sw          $t6, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r14;
    // 0x800A5EF8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A5EFC: addiu       $a2, $v1, 0x40
    ctx->r6 = ADD32(ctx->r3, 0X40);
    // 0x800A5F00: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A5F04: sw          $t7, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r15;
    // 0x800A5F08: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A5F0C: sw          $s4, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r20;
    // 0x800A5F10: sw          $s0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r16;
    // 0x800A5F14: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x800A5F18: addiu       $s0, $s0, 0x7460
    ctx->r16 = ADD32(ctx->r16, 0X7460);
    // 0x800A5F1C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x800A5F20: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800A5F24: sw          $a2, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r6;
    // 0x800A5F28: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x800A5F2C: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x800A5F30: lwc1        $f4, 0x5990($a2)
    ctx->f4.u32l = MEM_W(ctx->r6, 0X5990);
    // 0x800A5F34: lwc1        $f0, 0x54($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X54);
    // 0x800A5F38: addiu       $v1, $v1, 0x48
    ctx->r3 = ADD32(ctx->r3, 0X48);
    // 0x800A5F3C: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A5F40: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    // 0x800A5F44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5F48: ldc1        $f2, -0x5C38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5C38);
    // 0x800A5F4C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A5F50: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A5F54: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800A5F58: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A5F5C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800A5F60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5F64: lwc1        $f22, -0x5C30($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X5C30);
    // 0x800A5F68: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800A5F6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A5F70: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800A5F74: ori         $s5, $s5, 0x3
    ctx->r21 = ctx->r21 | 0X3;
    // 0x800A5F78: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800A5F7C: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x800A5F80: jal         0x80022EF0
    // 0x800A5F84: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    func_80022EF0(rdram, ctx);
        goto after_3;
    // 0x800A5F84: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    after_3:
    // 0x800A5F88: lui         $s3, 0xDE00
    ctx->r19 = S32(0XDE00 << 16);
    // 0x800A5F8C: lw          $v1, 0x5F30($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A5F90: lw          $a2, 0x5228($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X5228);
    // 0x800A5F94: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800A5F98: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x800A5F9C: lw          $t1, 0x5224($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X5224);
    // 0x800A5FA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A5FA4: lwc1        $f2, -0x5C2C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5C2C);
    // 0x800A5FA8: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800A5FAC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A5FB0: sll         $v0, $a2, 6
    ctx->r2 = S32(ctx->r6 << 6);
    // 0x800A5FB4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800A5FB8: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x800A5FBC: addu        $v0, $t1, $v0
    ctx->r2 = ADD32(ctx->r9, ctx->r2);
    // 0x800A5FC0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A5FC4: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800A5FC8: addiu       $v0, $v0, -0x4E20
    ctx->r2 = ADD32(ctx->r2, -0X4E20);
    // 0x800A5FCC: sw          $s5, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r21;
    // 0x800A5FD0: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x800A5FD4: addiu       $t0, $v1, 0x8
    ctx->r8 = ADD32(ctx->r3, 0X8);
    // 0x800A5FD8: sll         $a0, $a2, 6
    ctx->r4 = S32(ctx->r6 << 6);
    // 0x800A5FDC: sw          $s3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r19;
    // 0x800A5FE0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A5FE4: sw          $t8, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r24;
    // 0x800A5FE8: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A5FEC: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x800A5FF0: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A5FF4: lwc1        $f0, 0x54($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X54);
    // 0x800A5FF8: addu        $a0, $t1, $a0
    ctx->r4 = ADD32(ctx->r9, ctx->r4);
    // 0x800A5FFC: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    // 0x800A6000: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A6004: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800A6008: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A600C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A6010: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A6014: sw          $a2, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r6;
    // 0x800A6018: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A601C: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800A6020: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x800A6024: sw          $t0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r8;
    // 0x800A6028: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A602C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800A6030: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x800A6034: jal         0x80022EF0
    // 0x800A6038: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    func_80022EF0(rdram, ctx);
        goto after_4;
    // 0x800A6038: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    after_4:
    // 0x800A603C: lw          $v1, 0x5F30($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A6040: lw          $t1, 0x5228($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X5228);
    // 0x800A6044: mfc1        $a1, $f24
    ctx->r5 = (int32_t)ctx->f24.u32l;
    // 0x800A6048: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800A604C: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A6050: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A6054: lwc1        $f0, -0x5C28($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C28);
    // 0x800A6058: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A605C: addu        $t2, $v1, $zero
    ctx->r10 = ADD32(ctx->r3, 0);
    // 0x800A6060: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A6064: sll         $t0, $t1, 6
    ctx->r8 = S32(ctx->r9 << 6);
    // 0x800A6068: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A606C: sll         $a0, $t1, 6
    ctx->r4 = S32(ctx->r9 << 6);
    // 0x800A6070: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A6074: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A6078: addiu       $t0, $t0, 0x100
    ctx->r8 = ADD32(ctx->r8, 0X100);
    // 0x800A607C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x800A6080: addiu       $t0, $v1, 0x8
    ctx->r8 = ADD32(ctx->r3, 0X8);
    // 0x800A6084: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x800A6088: addiu       $v0, $zero, -0x38
    ctx->r2 = ADD32(0, -0X38);
    // 0x800A608C: sw          $t1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r9;
    // 0x800A6090: addiu       $t1, $v1, 0x10
    ctx->r9 = ADD32(ctx->r3, 0X10);
    // 0x800A6094: sw          $s5, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r21;
    // 0x800A6098: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A609C: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800A60A0: addiu       $v0, $v0, -0x5A18
    ctx->r2 = ADD32(ctx->r2, -0X5A18);
    // 0x800A60A4: sw          $s7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r23;
    // 0x800A60A8: sw          $s3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r19;
    // 0x800A60AC: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A60B0: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x800A60B4: lui         $t8, 0xE700
    ctx->r24 = S32(0XE700 << 16);
    // 0x800A60B8: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A60BC: sw          $t0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r8;
    // 0x800A60C0: sw          $t1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r9;
    // 0x800A60C4: sw          $v0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r2;
    // 0x800A60C8: sw          $t8, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r24;
    // 0x800A60CC: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A60D0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A60D4: sw          $a2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r6;
    // 0x800A60D8: sw          $a2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r6;
    // 0x800A60DC: jal         0x80022EF0
    // 0x800A60E0: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    func_80022EF0(rdram, ctx);
        goto after_5;
    // 0x800A60E0: swc1        $f22, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f22.u32l;
    after_5:
    // 0x800A60E4: lui         $a2, 0x40
    ctx->r6 = S32(0X40 << 16);
    // 0x800A60E8: ori         $a2, $a2, 0x4240
    ctx->r6 = ctx->r6 | 0X4240;
    // 0x800A60EC: lui         $a3, 0xFFFD
    ctx->r7 = S32(0XFFFD << 16);
    // 0x800A60F0: ori         $a3, $a3, 0xF6FB
    ctx->r7 = ctx->r7 | 0XF6FB;
    // 0x800A60F4: lw          $t0, 0x5F30($fp)
    ctx->r8 = MEM_W(ctx->r30, 0X5F30);
    // 0x800A60F8: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800A60FC: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A6100: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x800A6104: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x800A6108: sll         $v1, $a0, 6
    ctx->r3 = S32(ctx->r4 << 6);
    // 0x800A610C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A6110: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800A6114: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A6118: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A611C: addiu       $v0, $t0, 0x8
    ctx->r2 = ADD32(ctx->r8, 0X8);
    // 0x800A6120: sw          $s5, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r21;
    // 0x800A6124: sw          $s6, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r22;
    // 0x800A6128: sw          $a2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r6;
    // 0x800A612C: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x800A6130: addiu       $v1, $t0, 0x10
    ctx->r3 = ADD32(ctx->r8, 0X10);
    // 0x800A6134: sw          $t0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r8;
    // 0x800A6138: sw          $a0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r4;
    // 0x800A613C: sw          $v0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r2;
    // 0x800A6140: sw          $t8, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r24;
    // 0x800A6144: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A6148: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A614C: lw          $v0, 0x59A0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X59A0);
    // 0x800A6150: addiu       $a0, $t0, 0x18
    ctx->r4 = ADD32(ctx->r8, 0X18);
    // 0x800A6154: sw          $v1, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r3;
    // 0x800A6158: sw          $a0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r4;
    // 0x800A615C: sw          $s4, 0x10($t0)
    MEM_W(0X10, ctx->r8) = ctx->r20;
    // 0x800A6160: beq         $v0, $zero, L_800A6184
    if (ctx->r2 == 0) {
        // 0x800A6164: sw          $a3, 0x4($v1)
        MEM_W(0X4, ctx->r3) = ctx->r7;
            goto L_800A6184;
    }
    // 0x800A6164: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x800A6168: lui         $v1, 0xFF00
    ctx->r3 = S32(0XFF00 << 16);
    // 0x800A616C: ori         $v1, $v1, 0xC8
    ctx->r3 = ctx->r3 | 0XC8;
    // 0x800A6170: addiu       $v0, $t0, 0x20
    ctx->r2 = ADD32(ctx->r8, 0X20);
    // 0x800A6174: sw          $v0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r2;
    // 0x800A6178: sw          $s7, 0x18($t0)
    MEM_W(0X18, ctx->r8) = ctx->r23;
    // 0x800A617C: j           L_800A6194
    // 0x800A6180: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
        goto L_800A6194;
    // 0x800A6180: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
L_800A6184:
    // 0x800A6184: addiu       $v0, $t0, 0x20
    ctx->r2 = ADD32(ctx->r8, 0X20);
    // 0x800A6188: sw          $v0, 0x5F30($fp)
    MEM_W(0X5F30, ctx->r30) = ctx->r2;
    // 0x800A618C: sw          $s7, 0x18($t0)
    MEM_W(0X18, ctx->r8) = ctx->r23;
    // 0x800A6190: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
L_800A6194:
    // 0x800A6194: lui         $a3, 0xFCFF
    ctx->r7 = S32(0XFCFF << 16);
    // 0x800A6198: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
    // 0x800A619C: lui         $t0, 0xFFFC
    ctx->r8 = S32(0XFFFC << 16);
    // 0x800A61A0: ori         $t0, $t0, 0xF279
    ctx->r8 = ctx->r8 | 0XF279;
    // 0x800A61A4: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x800A61A8: ori         $a2, $a2, 0xC00
    ctx->r6 = ctx->r6 | 0XC00;
    // 0x800A61AC: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800A61B0: ori         $t3, $t3, 0x1201
    ctx->r11 = ctx->r11 | 0X1201;
    // 0x800A61B4: lui         $t4, 0xE448
    ctx->r12 = S32(0XE448 << 16);
    // 0x800A61B8: ori         $t4, $t4, 0xC0C0
    ctx->r12 = ctx->r12 | 0XC0C0;
    // 0x800A61BC: lui         $t5, 0x35
    ctx->r13 = S32(0X35 << 16);
    // 0x800A61C0: ori         $t5, $t5, 0x98
    ctx->r13 = ctx->r13 | 0X98;
    // 0x800A61C4: lui         $t6, 0x199
    ctx->r14 = S32(0X199 << 16);
    // 0x800A61C8: ori         $t6, $t6, 0x100
    ctx->r14 = ctx->r14 | 0X100;
    // 0x800A61CC: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A61D0: lui         $t7, 0x4BDA
    ctx->r15 = S32(0X4BDA << 16);
    // 0x800A61D4: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A61D8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A61DC: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800A61E0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A61E4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A61E8: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800A61EC: addiu       $v0, $v0, -0x5AF8
    ctx->r2 = ADD32(ctx->r2, -0X5AF8);
    // 0x800A61F0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A61F4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A61F8: addiu       $t2, $v1, 0x8
    ctx->r10 = ADD32(ctx->r3, 0X8);
    // 0x800A61FC: addiu       $t1, $v1, 0x10
    ctx->r9 = ADD32(ctx->r3, 0X10);
    // 0x800A6200: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A6204: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A6208: sw          $a3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r7;
    // 0x800A620C: sw          $t0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r8;
    // 0x800A6210: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x800A6214: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A6218: addiu       $a3, $v1, 0x20
    ctx->r7 = ADD32(ctx->r3, 0X20);
    // 0x800A621C: sw          $a2, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r6;
    // 0x800A6220: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A6224: sw          $t3, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r11;
    // 0x800A6228: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A622C: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A6230: addiu       $a0, $v1, 0x28
    ctx->r4 = ADD32(ctx->r3, 0X28);
    // 0x800A6234: sw          $t4, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r12;
    // 0x800A6238: sw          $t5, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r13;
    // 0x800A623C: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x800A6240: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A6244: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A6248: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A624C: addiu       $a2, $v1, 0x30
    ctx->r6 = ADD32(ctx->r3, 0X30);
    // 0x800A6250: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x800A6254: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6258: sw          $t6, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r14;
    // 0x800A625C: lwc1        $f0, -0x6D28($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x800A6260: ori         $t7, $t7, 0x12F7
    ctx->r15 = ctx->r15 | 0X12F7;
    // 0x800A6264: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A6268: addiu       $v1, $v1, 0x38
    ctx->r3 = ADD32(ctx->r3, 0X38);
    // 0x800A626C: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x800A6270: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800A6274: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A6278: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800A627C: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800A6280: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A6284: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A6288: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A628C: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x800A6290: sll         $a0, $a0, 5
    ctx->r4 = S32(ctx->r4 << 5);
    // 0x800A6294: mult        $a0, $t7
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r15)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A6298: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A629C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A62A0: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800A62A4: sra         $a0, $a0, 31
    ctx->r4 = S32(SIGNED(ctx->r4) >> 31);
    // 0x800A62A8: mfhi        $t8
    ctx->r24 = hi;
    // 0x800A62AC: sra         $v1, $t8, 5
    ctx->r3 = S32(SIGNED(ctx->r24) >> 5);
    // 0x800A62B0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A62B4: bne         $v0, $zero, L_800A635C
    if (ctx->r2 != 0) {
        // 0x800A62B8: sw          $v1, 0x75E8($a1)
        MEM_W(0X75E8, ctx->r5) = ctx->r3;
            goto L_800A635C;
    }
    // 0x800A62B8: sw          $v1, 0x75E8($a1)
    MEM_W(0X75E8, ctx->r5) = ctx->r3;
    // 0x800A62BC: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A62C0: lw          $a0, 0x5970($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5970);
    // 0x800A62C4: slt         $v0, $a0, $v1
    ctx->r2 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800A62C8: beq         $v0, $zero, L_800A6314
    if (ctx->r2 == 0) {
        // 0x800A62CC: lui         $s0, 0x800F
        ctx->r16 = S32(0X800F << 16);
            goto L_800A6314;
    }
    // 0x800A62CC: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A62D0: lw          $v1, 0x5AF4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5AF4);
    // 0x800A62D4: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x800A62D8: bne         $v1, $zero, L_800A6324
    if (ctx->r3 != 0) {
        // 0x800A62DC: sw          $v0, 0x5970($a1)
        MEM_W(0X5970, ctx->r5) = ctx->r2;
            goto L_800A6324;
    }
    // 0x800A62DC: sw          $v0, 0x5970($a1)
    MEM_W(0X5970, ctx->r5) = ctx->r2;
    // 0x800A62E0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A62E4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800A62E8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A62EC: addiu       $a2, $zero, 0x1E
    ctx->r6 = ADD32(0, 0X1E);
    // 0x800A62F0: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    // 0x800A62F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A62F8: lwc1        $f0, -0x5C24($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5C24);
    // 0x800A62FC: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
    // 0x800A6300: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A6304: jal         0x8004FC00
    // 0x800A6308: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8004FC00(rdram, ctx);
        goto after_6;
    // 0x800A6308: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_6:
    // 0x800A630C: j           L_800A6324
    // 0x800A6310: sw          $v0, 0x5AF4($s0)
    MEM_W(0X5AF4, ctx->r16) = ctx->r2;
        goto L_800A6324;
    // 0x800A6310: sw          $v0, 0x5AF4($s0)
    MEM_W(0X5AF4, ctx->r16) = ctx->r2;
L_800A6314:
    // 0x800A6314: slt         $v0, $v1, $a0
    ctx->r2 = SIGNED(ctx->r3) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x800A6318: beq         $v0, $zero, L_800A6324
    if (ctx->r2 == 0) {
        // 0x800A631C: addiu       $v0, $a0, -0x1
        ctx->r2 = ADD32(ctx->r4, -0X1);
            goto L_800A6324;
    }
    // 0x800A631C: addiu       $v0, $a0, -0x1
    ctx->r2 = ADD32(ctx->r4, -0X1);
    // 0x800A6320: sw          $v0, 0x5970($a1)
    MEM_W(0X5970, ctx->r5) = ctx->r2;
L_800A6324:
    // 0x800A6324: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6328: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A632C: lw          $a0, 0x5970($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X5970);
    // 0x800A6330: lw          $v0, 0x75E8($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X75E8);
    // 0x800A6334: bne         $a0, $v0, L_800A6360
    if (ctx->r4 != ctx->r2) {
        // 0x800A6338: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A6360;
    }
    // 0x800A6338: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A633C: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6340: lw          $a1, 0x5AF4($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X5AF4);
    // 0x800A6344: beq         $a1, $zero, L_800A6360
    if (ctx->r5 == 0) {
        // 0x800A6348: nop
    
            goto L_800A6360;
    }
    // 0x800A6348: nop

    // 0x800A634C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800A6350: jal         0x800503A8
    // 0x800A6354: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    func_800503A8(rdram, ctx);
        goto after_7;
    // 0x800A6354: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    after_7:
    // 0x800A6358: sw          $zero, 0x5AF4($s0)
    MEM_W(0X5AF4, ctx->r16) = 0;
L_800A635C:
    // 0x800A635C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A6360:
    // 0x800A6360: lw          $v0, 0x5970($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5970);
    // 0x800A6364: blez        $v0, L_800A6394
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A6368: addu        $t1, $zero, $zero
        ctx->r9 = ADD32(0, 0);
            goto L_800A6394;
    }
    // 0x800A6368: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800A636C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800A6370: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6374: lw          $a0, 0x599C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X599C);
    // 0x800A6378: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A637C: lw          $v1, 0x5984($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5984);
L_800A6380:
    // 0x800A6380: sw          $a0, 0x100($v1)
    MEM_W(0X100, ctx->r3) = ctx->r4;
    // 0x800A6384: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A6388: slt         $v0, $t1, $a1
    ctx->r2 = SIGNED(ctx->r9) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x800A638C: bne         $v0, $zero, L_800A6380
    if (ctx->r2 != 0) {
        // 0x800A6390: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800A6380;
    }
    // 0x800A6390: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_800A6394:
    // 0x800A6394: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6398: lw          $t1, 0x5970($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X5970);
    // 0x800A639C: slti        $v0, $t1, 0x20
    ctx->r2 = SIGNED(ctx->r9) < 0X20 ? 1 : 0;
    // 0x800A63A0: beq         $v0, $zero, L_800A63D0
    if (ctx->r2 == 0) {
        // 0x800A63A4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A63D0;
    }
    // 0x800A63A4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A63A8: lui         $a0, 0x40
    ctx->r4 = S32(0X40 << 16);
    // 0x800A63AC: ori         $a0, $a0, 0x4050
    ctx->r4 = ctx->r4 | 0X4050;
    // 0x800A63B0: lw          $v1, 0x5984($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5984);
    // 0x800A63B4: sll         $v0, $t1, 2
    ctx->r2 = S32(ctx->r9 << 2);
    // 0x800A63B8: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
L_800A63BC:
    // 0x800A63BC: sw          $a0, 0x100($v1)
    MEM_W(0X100, ctx->r3) = ctx->r4;
    // 0x800A63C0: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A63C4: slti        $v0, $t1, 0x20
    ctx->r2 = SIGNED(ctx->r9) < 0X20 ? 1 : 0;
    // 0x800A63C8: bne         $v0, $zero, L_800A63BC
    if (ctx->r2 != 0) {
        // 0x800A63CC: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800A63BC;
    }
    // 0x800A63CC: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_800A63D0:
    // 0x800A63D0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A63D4: lw          $v0, 0x7364($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7364);
    // 0x800A63D8: beq         $v0, $zero, L_800A6690
    if (ctx->r2 == 0) {
        // 0x800A63DC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A6690;
    }
    // 0x800A63DC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A63E0: lw          $v0, 0x5964($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5964);
    // 0x800A63E4: blez        $v0, L_800A6628
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800A63E8: lui         $a2, 0x701
        ctx->r6 = S32(0X701 << 16);
            goto L_800A6628;
    }
    // 0x800A63E8: lui         $a2, 0x701
    ctx->r6 = S32(0X701 << 16);
    // 0x800A63EC: ori         $a2, $a2, 0x4050
    ctx->r6 = ctx->r6 | 0X4050;
    // 0x800A63F0: lui         $a3, 0x73F
    ctx->r7 = S32(0X73F << 16);
    // 0x800A63F4: ori         $a3, $a3, 0xF080
    ctx->r7 = ctx->r7 | 0XF080;
    // 0x800A63F8: lui         $t1, 0xF518
    ctx->r9 = S32(0XF518 << 16);
    // 0x800A63FC: ori         $t1, $t1, 0x1000
    ctx->r9 = ctx->r9 | 0X1000;
    // 0x800A6400: lui         $t0, 0x1
    ctx->r8 = S32(0X1 << 16);
    // 0x800A6404: ori         $t0, $t0, 0x4050
    ctx->r8 = ctx->r8 | 0X4050;
    // 0x800A6408: lui         $t2, 0x7
    ctx->r10 = S32(0X7 << 16);
    // 0x800A640C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A6410: ori         $t2, $t2, 0xC07C
    ctx->r10 = ctx->r10 | 0XC07C;
    // 0x800A6414: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A6418: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x800A641C: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800A6420: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A6424: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A6428: lui         $v0, 0x300
    ctx->r2 = S32(0X300 << 16);
    // 0x800A642C: addiu       $v0, $v0, 0x0
    ctx->r2 = ADD32(ctx->r2, 0X0);
    // 0x800A6430: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A6434: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800A6438: lui         $v0, 0xF518
    ctx->r2 = S32(0XF518 << 16);
    // 0x800A643C: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800A6440: addiu       $a2, $v1, 0x10
    ctx->r6 = ADD32(ctx->r3, 0X10);
    // 0x800A6444: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A6448: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800A644C: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A6450: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A6454: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A6458: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A645C: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x800A6460: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800A6464: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800A6468: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800A646C: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x800A6470: lui         $a3, 0xE700
    ctx->r7 = S32(0XE700 << 16);
    // 0x800A6474: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A6478: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A647C: sw          $a3, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r7;
    // 0x800A6480: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A6484: addiu       $a1, $v1, 0x28
    ctx->r5 = ADD32(ctx->r3, 0X28);
    // 0x800A6488: addiu       $a2, $v1, 0x30
    ctx->r6 = ADD32(ctx->r3, 0X30);
    // 0x800A648C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A6490: sw          $t1, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r9;
    // 0x800A6494: sw          $t0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r8;
    // 0x800A6498: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800A649C: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800A64A0: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A64A4: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x800A64A8: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800A64AC: lw          $a1, 0x5968($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X5968);
    // 0x800A64B0: addiu       $v0, $v1, 0x38
    ctx->r2 = ADD32(ctx->r3, 0X38);
    // 0x800A64B4: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A64B8: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A64BC: sw          $a3, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r7;
    // 0x800A64C0: bne         $a1, $zero, L_800A6530
    if (ctx->r5 != 0) {
        // 0x800A64C4: sw          $zero, 0x4($a2)
        MEM_W(0X4, ctx->r6) = 0;
            goto L_800A6530;
    }
    // 0x800A64C4: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A64C8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A64CC: lw          $v1, 0x596C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X596C);
    // 0x800A64D0: slti        $v0, $v1, 0xD5
    ctx->r2 = SIGNED(ctx->r3) < 0XD5 ? 1 : 0;
    // 0x800A64D4: bne         $v0, $zero, L_800A6524
    if (ctx->r2 != 0) {
        // 0x800A64D8: addiu       $v0, $zero, 0xD4
        ctx->r2 = ADD32(0, 0XD4);
            goto L_800A6524;
    }
    // 0x800A64D8: addiu       $v0, $zero, 0xD4
    ctx->r2 = ADD32(0, 0XD4);
    // 0x800A64DC: slti        $v0, $v1, 0x119
    ctx->r2 = SIGNED(ctx->r3) < 0X119 ? 1 : 0;
    // 0x800A64E0: bne         $v0, $zero, L_800A64F4
    if (ctx->r2 != 0) {
        // 0x800A64E4: slti        $v0, $v1, 0xFB
        ctx->r2 = SIGNED(ctx->r3) < 0XFB ? 1 : 0;
            goto L_800A64F4;
    }
    // 0x800A64E4: slti        $v0, $v1, 0xFB
    ctx->r2 = SIGNED(ctx->r3) < 0XFB ? 1 : 0;
    // 0x800A64E8: addiu       $v0, $v1, -0x8
    ctx->r2 = ADD32(ctx->r3, -0X8);
    // 0x800A64EC: j           L_800A6530
    // 0x800A64F0: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6530;
    // 0x800A64F0: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A64F4:
    // 0x800A64F4: bne         $v0, $zero, L_800A6508
    if (ctx->r2 != 0) {
        // 0x800A64F8: slti        $v0, $v1, 0xE7
        ctx->r2 = SIGNED(ctx->r3) < 0XE7 ? 1 : 0;
            goto L_800A6508;
    }
    // 0x800A64F8: slti        $v0, $v1, 0xE7
    ctx->r2 = SIGNED(ctx->r3) < 0XE7 ? 1 : 0;
    // 0x800A64FC: addiu       $v0, $v1, -0x6
    ctx->r2 = ADD32(ctx->r3, -0X6);
    // 0x800A6500: j           L_800A6530
    // 0x800A6504: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6530;
    // 0x800A6504: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A6508:
    // 0x800A6508: bne         $v0, $zero, L_800A651C
    if (ctx->r2 != 0) {
        // 0x800A650C: addiu       $v0, $v1, -0x2
        ctx->r2 = ADD32(ctx->r3, -0X2);
            goto L_800A651C;
    }
    // 0x800A650C: addiu       $v0, $v1, -0x2
    ctx->r2 = ADD32(ctx->r3, -0X2);
    // 0x800A6510: addiu       $v0, $v1, -0x4
    ctx->r2 = ADD32(ctx->r3, -0X4);
    // 0x800A6514: j           L_800A6530
    // 0x800A6518: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6530;
    // 0x800A6518: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A651C:
    // 0x800A651C: j           L_800A6530
    // 0x800A6520: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6530;
    // 0x800A6520: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A6524:
    // 0x800A6524: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
    // 0x800A6528: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A652C: sw          $v0, 0x5968($t0)
    MEM_W(0X5968, ctx->r8) = ctx->r2;
L_800A6530:
    // 0x800A6530: lui         $a3, 0xE400
    ctx->r7 = S32(0XE400 << 16);
    // 0x800A6534: ori         $a3, $a3, 0x104
    ctx->r7 = ctx->r7 | 0X104;
    // 0x800A6538: lui         $t0, 0x199
    ctx->r8 = S32(0X199 << 16);
    // 0x800A653C: ori         $t0, $t0, 0x100
    ctx->r8 = ctx->r8 | 0X100;
    // 0x800A6540: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A6544: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800A6548: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A654C: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A6550: lw          $v1, 0x596C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X596C);
    // 0x800A6554: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A6558: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800A655C: addiu       $v0, $v1, 0x4F
    ctx->r2 = ADD32(ctx->r3, 0X4F);
    // 0x800A6560: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A6564: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A6568: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A656C: or          $v0, $v0, $a3
    ctx->r2 = ctx->r2 | ctx->r7;
    // 0x800A6570: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A6574: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A6578: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800A657C: ori         $v1, $v1, 0xDC
    ctx->r3 = ctx->r3 | 0XDC;
    // 0x800A6580: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x800A6584: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x800A6588: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A658C: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800A6590: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A6594: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A6598: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A659C: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x800A65A0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800A65A4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A65A8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800A65AC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A65B0: lw          $a1, 0x5964($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X5964);
    // 0x800A65B4: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800A65B8: sw          $v0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r2;
    // 0x800A65BC: blez        $a1, L_800A65E8
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800A65C0: sw          $t0, 0x4($v1)
        MEM_W(0X4, ctx->r3) = ctx->r8;
            goto L_800A65E8;
    }
    // 0x800A65C0: sw          $t0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r8;
    // 0x800A65C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A65C8: lw          $a0, 0x59A8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X59A8);
    // 0x800A65CC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A65D0: lw          $v1, 0x5988($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5988);
L_800A65D4:
    // 0x800A65D4: sw          $a0, 0x100($v1)
    MEM_W(0X100, ctx->r3) = ctx->r4;
    // 0x800A65D8: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A65DC: slt         $v0, $t1, $a1
    ctx->r2 = SIGNED(ctx->r9) < SIGNED(ctx->r5) ? 1 : 0;
    // 0x800A65E0: bne         $v0, $zero, L_800A65D4
    if (ctx->r2 != 0) {
        // 0x800A65E4: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800A65D4;
    }
    // 0x800A65E4: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
L_800A65E8:
    // 0x800A65E8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A65EC: lw          $t1, 0x5964($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X5964);
    // 0x800A65F0: slti        $v0, $t1, 0x20
    ctx->r2 = SIGNED(ctx->r9) < 0X20 ? 1 : 0;
    // 0x800A65F4: beq         $v0, $zero, L_800A6690
    if (ctx->r2 == 0) {
        // 0x800A65F8: addiu       $a0, $zero, 0x50
        ctx->r4 = ADD32(0, 0X50);
            goto L_800A6690;
    }
    // 0x800A65F8: addiu       $a0, $zero, 0x50
    ctx->r4 = ADD32(0, 0X50);
    // 0x800A65FC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6600: lw          $v1, 0x5988($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5988);
    // 0x800A6604: sll         $v0, $t1, 2
    ctx->r2 = S32(ctx->r9 << 2);
    // 0x800A6608: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
L_800A660C:
    // 0x800A660C: sw          $a0, 0x100($v1)
    MEM_W(0X100, ctx->r3) = ctx->r4;
    // 0x800A6610: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x800A6614: slti        $v0, $t1, 0x20
    ctx->r2 = SIGNED(ctx->r9) < 0X20 ? 1 : 0;
    // 0x800A6618: bne         $v0, $zero, L_800A660C
    if (ctx->r2 != 0) {
        // 0x800A661C: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_800A660C;
    }
    // 0x800A661C: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800A6620: j           L_800A6694
    // 0x800A6624: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
        goto L_800A6694;
    // 0x800A6624: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
L_800A6628:
    // 0x800A6628: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800A662C: lw          $v1, 0x596C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X596C);
    // 0x800A6630: slti        $v0, $v1, 0x12C
    ctx->r2 = SIGNED(ctx->r3) < 0X12C ? 1 : 0;
    // 0x800A6634: beq         $v0, $zero, L_800A6680
    if (ctx->r2 == 0) {
        // 0x800A6638: slti        $v0, $v1, 0xE6
        ctx->r2 = SIGNED(ctx->r3) < 0XE6 ? 1 : 0;
            goto L_800A6680;
    }
    // 0x800A6638: slti        $v0, $v1, 0xE6
    ctx->r2 = SIGNED(ctx->r3) < 0XE6 ? 1 : 0;
    // 0x800A663C: beq         $v0, $zero, L_800A664C
    if (ctx->r2 == 0) {
        // 0x800A6640: addiu       $v0, $v1, 0x2
        ctx->r2 = ADD32(ctx->r3, 0X2);
            goto L_800A664C;
    }
    // 0x800A6640: addiu       $v0, $v1, 0x2
    ctx->r2 = ADD32(ctx->r3, 0X2);
    // 0x800A6644: j           L_800A6690
    // 0x800A6648: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6690;
    // 0x800A6648: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A664C:
    // 0x800A664C: slti        $v0, $v1, 0xFA
    ctx->r2 = SIGNED(ctx->r3) < 0XFA ? 1 : 0;
    // 0x800A6650: beq         $v0, $zero, L_800A6660
    if (ctx->r2 == 0) {
        // 0x800A6654: addiu       $v0, $v1, 0x4
        ctx->r2 = ADD32(ctx->r3, 0X4);
            goto L_800A6660;
    }
    // 0x800A6654: addiu       $v0, $v1, 0x4
    ctx->r2 = ADD32(ctx->r3, 0X4);
    // 0x800A6658: j           L_800A6690
    // 0x800A665C: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6690;
    // 0x800A665C: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A6660:
    // 0x800A6660: slti        $v0, $v1, 0x118
    ctx->r2 = SIGNED(ctx->r3) < 0X118 ? 1 : 0;
    // 0x800A6664: beq         $v0, $zero, L_800A6674
    if (ctx->r2 == 0) {
        // 0x800A6668: addiu       $v0, $v1, 0x6
        ctx->r2 = ADD32(ctx->r3, 0X6);
            goto L_800A6674;
    }
    // 0x800A6668: addiu       $v0, $v1, 0x6
    ctx->r2 = ADD32(ctx->r3, 0X6);
    // 0x800A666C: j           L_800A6690
    // 0x800A6670: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6690;
    // 0x800A6670: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A6674:
    // 0x800A6674: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A6678: j           L_800A6690
    // 0x800A667C: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
        goto L_800A6690;
    // 0x800A667C: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
L_800A6680:
    // 0x800A6680: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x800A6684: sw          $v0, 0x596C($a0)
    MEM_W(0X596C, ctx->r4) = ctx->r2;
    // 0x800A6688: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A668C: sw          $zero, 0x5968($v0)
    MEM_W(0X5968, ctx->r2) = 0;
L_800A6690:
    // 0x800A6690: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
L_800A6694:
    // 0x800A6694: addiu       $s0, $s0, -0x6D40
    ctx->r16 = ADD32(ctx->r16, -0X6D40);
    // 0x800A6698: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800A669C: lw          $v0, 0x58($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X58);
    // 0x800A66A0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A66A4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A66A8: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A66AC: lw          $a2, 0x24($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X24);
    // 0x800A66B0: jal         0x80028DB4
    // 0x800A66B4: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800A66B4: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    after_8:
    // 0x800A66B8: lw          $v0, 0x58($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X58);
    // 0x800A66BC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A66C0: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A66C4: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x800A66C8: lw          $v0, 0xC0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC0);
    // 0x800A66CC: bne         $v1, $v0, L_800A66EC
    if (ctx->r3 != ctx->r2) {
        // 0x800A66D0: addiu       $a0, $sp, 0x28
        ctx->r4 = ADD32(ctx->r29, 0X28);
            goto L_800A66EC;
    }
    // 0x800A66D0: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800A66D4: addiu       $a1, $zero, 0x44
    ctx->r5 = ADD32(0, 0X44);
    // 0x800A66D8: addiu       $a2, $zero, 0x19
    ctx->r6 = ADD32(0, 0X19);
    // 0x800A66DC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A66E0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A66E4: j           L_800A6704
    // 0x800A66E8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
        goto L_800A6704;
    // 0x800A66E8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
L_800A66EC:
    // 0x800A66EC: addiu       $a1, $zero, 0x44
    ctx->r5 = ADD32(0, 0X44);
    // 0x800A66F0: addiu       $a2, $zero, 0x19
    ctx->r6 = ADD32(0, 0X19);
    // 0x800A66F4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A66F8: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A66FC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A6700: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
L_800A6704:
    // 0x800A6704: jal         0x800AA3B8
    // 0x800A6708: nop

    func_800AA3B8(rdram, ctx);
        goto after_9;
    // 0x800A6708: nop

    after_9:
    // 0x800A670C: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800A6710: ori         $a3, $a3, 0xA01
    ctx->r7 = ctx->r7 | 0XA01;
    // 0x800A6714: lui         $t3, 0xE200
    ctx->r11 = S32(0XE200 << 16);
    // 0x800A6718: ori         $t3, $t3, 0x1C
    ctx->r11 = ctx->r11 | 0X1C;
    // 0x800A671C: lui         $t0, 0xF0A
    ctx->r8 = S32(0XF0A << 16);
    // 0x800A6720: ori         $t0, $t0, 0x4000
    ctx->r8 = ctx->r8 | 0X4000;
    // 0x800A6724: lui         $t4, 0xFC12
    ctx->r12 = S32(0XFC12 << 16);
    // 0x800A6728: ori         $t4, $t4, 0x1804
    ctx->r12 = ctx->r12 | 0X1804;
    // 0x800A672C: lui         $t1, 0xFF13
    ctx->r9 = S32(0XFF13 << 16);
    // 0x800A6730: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x800A6734: lui         $t5, 0xD9FF
    ctx->r13 = S32(0XD9FF << 16);
    // 0x800A6738: ori         $t5, $t5, 0xFFFF
    ctx->r13 = ctx->r13 | 0XFFFF;
    // 0x800A673C: lui         $t2, 0x22
    ctx->r10 = S32(0X22 << 16);
    // 0x800A6740: ori         $t2, $t2, 0x4
    ctx->r10 = ctx->r10 | 0X4;
    // 0x800A6744: lui         $t6, 0xE300
    ctx->r14 = S32(0XE300 << 16);
    // 0x800A6748: ori         $t6, $t6, 0xC00
    ctx->r14 = ctx->r14 | 0XC00;
    // 0x800A674C: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800A6750: ori         $t7, $t7, 0x1201
    ctx->r15 = ctx->r15 | 0X1201;
    // 0x800A6754: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A6758: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A675C: lw          $v0, 0x5F30($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A6760: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800A6764: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A6768: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A676C: sw          $v1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r3;
    // 0x800A6770: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A6774: addiu       $a2, $v0, 0x8
    ctx->r6 = ADD32(ctx->r2, 0X8);
    // 0x800A6778: lui         $v1, 0x10
    ctx->r3 = S32(0X10 << 16);
    // 0x800A677C: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800A6780: addiu       $v1, $v0, 0x10
    ctx->r3 = ADD32(ctx->r2, 0X10);
    // 0x800A6784: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800A6788: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A678C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x800A6790: sw          $t3, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r11;
    // 0x800A6794: sw          $t0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r8;
    // 0x800A6798: addiu       $a2, $v0, 0x18
    ctx->r6 = ADD32(ctx->r2, 0X18);
    // 0x800A679C: addiu       $a3, $v0, 0x20
    ctx->r7 = ADD32(ctx->r2, 0X20);
    // 0x800A67A0: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A67A4: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A67A8: sw          $t4, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r12;
    // 0x800A67AC: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x800A67B0: sw          $t5, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r13;
    // 0x800A67B4: sw          $t2, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r10;
    // 0x800A67B8: addiu       $a2, $v0, 0x28
    ctx->r6 = ADD32(ctx->r2, 0X28);
    // 0x800A67BC: lui         $v1, 0x8
    ctx->r3 = S32(0X8 << 16);
    // 0x800A67C0: sw          $t6, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r14;
    // 0x800A67C4: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800A67C8: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x800A67CC: sw          $t7, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r15;
    // 0x800A67D0: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A67D4: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800A67D8: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800A67DC: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A67E0: jal         0x800A4B54
    // 0x800A67E4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    func_800A4B54(rdram, ctx);
        goto after_10;
    // 0x800A67E4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    after_10:
    // 0x800A67E8: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x800A67EC: lw          $fp, 0x58($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X58);
    // 0x800A67F0: lw          $s7, 0x54($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X54);
    // 0x800A67F4: lw          $s6, 0x50($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X50);
    // 0x800A67F8: lw          $s5, 0x4C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X4C);
    // 0x800A67FC: lw          $s4, 0x48($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X48);
    // 0x800A6800: lw          $s3, 0x44($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X44);
    // 0x800A6804: lw          $s2, 0x40($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X40);
    // 0x800A6808: lw          $s1, 0x3C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X3C);
    // 0x800A680C: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800A6810: ldc1        $f24, 0x70($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X70);
    // 0x800A6814: ldc1        $f22, 0x68($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X68);
    // 0x800A6818: ldc1        $f20, 0x60($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X60);
    // 0x800A681C: jr          $ra
    // 0x800A6820: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800A6820: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
