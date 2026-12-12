#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80098E98(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80098E98: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80098E9C: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80098EA0: addu        $s7, $a0, $zero
    ctx->r23 = ADD32(ctx->r4, 0);
    // 0x80098EA4: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x80098EA8: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80098EAC: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80098EB0: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80098EB4: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80098EB8: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80098EBC: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80098EC0: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80098EC4: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x80098EC8: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x80098ECC: lw          $v1, 0xA4($s7)
    ctx->r3 = MEM_W(ctx->r23, 0XA4);
    // 0x80098ED0: addiu       $v0, $zero, 0xBB8
    ctx->r2 = ADD32(0, 0XBB8);
    // 0x80098ED4: sw          $v0, 0xB4($s7)
    MEM_W(0XB4, ctx->r23) = ctx->r2;
    // 0x80098ED8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80098EDC: bne         $v1, $v0, L_80099058
    if (ctx->r3 != ctx->r2) {
        // 0x80098EE0: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_80099058;
    }
    // 0x80098EE0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80098EE4: lw          $v1, 0x8C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X8C);
    // 0x80098EE8: beq         $v1, $v0, L_8009905C
    if (ctx->r3 == ctx->r2) {
        // 0x80098EEC: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8009905C;
    }
    // 0x80098EEC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80098EF0: beq         $v1, $v0, L_80099060
    if (ctx->r3 == ctx->r2) {
        // 0x80098EF4: lui         $s6, 0xD838
        ctx->r22 = S32(0XD838 << 16);
            goto L_80099060;
    }
    // 0x80098EF4: lui         $s6, 0xD838
    ctx->r22 = S32(0XD838 << 16);
    // 0x80098EF8: ori         $s6, $s6, 0x2
    ctx->r22 = ctx->r22 | 0X2;
    // 0x80098EFC: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x80098F00: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x80098F04: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x80098F08: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x80098F0C: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80098F10: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098F14: lwc1        $f22, -0x6894($at)
    ctx->f22.u32l = MEM_W(ctx->r1, -0X6894);
    // 0x80098F18: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098F1C: lwc1        $f0, -0x6890($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6890);
    // 0x80098F20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098F24: lwc1        $f2, -0x688C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X688C);
    // 0x80098F28: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x80098F2C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80098F30: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80098F34: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80098F38: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80098F3C: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x80098F40: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80098F44: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80098F48: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80098F4C: jal         0x80022EF0
    // 0x80098F50: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x80098F50: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    after_0:
    // 0x80098F54: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80098F58: lui         $s3, 0xDA38
    ctx->r19 = S32(0XDA38 << 16);
    // 0x80098F5C: lui         $s4, 0xDE00
    ctx->r20 = S32(0XDE00 << 16);
    // 0x80098F60: addiu       $s5, $zero, 0x40
    ctx->r21 = ADD32(0, 0X40);
    // 0x80098F64: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80098F68: lw          $a2, 0x5228($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X5228);
    // 0x80098F6C: lw          $t0, 0x5224($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X5224);
    // 0x80098F70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80098F74: lwc1        $f0, -0x6888($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6888);
    // 0x80098F78: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80098F7C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80098F80: sll         $v0, $a2, 6
    ctx->r2 = S32(ctx->r6 << 6);
    // 0x80098F84: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80098F88: addu        $v0, $t0, $v0
    ctx->r2 = ADD32(ctx->r8, ctx->r2);
    // 0x80098F8C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80098F90: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80098F94: addiu       $v0, $v0, 0x7390
    ctx->r2 = ADD32(ctx->r2, 0X7390);
    // 0x80098F98: sw          $s3, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r19;
    // 0x80098F9C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80098FA0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80098FA4: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x80098FA8: sll         $a0, $a2, 6
    ctx->r4 = S32(ctx->r6 << 6);
    // 0x80098FAC: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x80098FB0: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x80098FB4: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x80098FB8: lwc1        $f2, 0xAC($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0XAC);
    // 0x80098FBC: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80098FC0: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80098FC4: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80098FC8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80098FCC: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x80098FD0: lw          $a1, 0xA8($s7)
    ctx->r5 = MEM_W(ctx->r23, 0XA8);
    // 0x80098FD4: lw          $a3, 0xB0($s7)
    ctx->r7 = MEM_W(ctx->r23, 0XB0);
    // 0x80098FD8: addu        $a0, $t0, $a0
    ctx->r4 = ADD32(ctx->r8, ctx->r4);
    // 0x80098FDC: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80098FE0: sw          $a2, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r6;
    // 0x80098FE4: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x80098FE8: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x80098FEC: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x80098FF0: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80098FF4: jal         0x80022EF0
    // 0x80098FF8: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    func_80022EF0(rdram, ctx);
        goto after_1;
    // 0x80098FF8: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    after_1:
    // 0x80098FFC: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80099000: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80099004: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80099008: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x8009900C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80099010: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x80099014: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80099018: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x8009901C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80099020: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80099024: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80099028: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x8009902C: addiu       $v0, $v0, 0x7078
    ctx->r2 = ADD32(ctx->r2, 0X7078);
    // 0x80099030: sw          $s3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r19;
    // 0x80099034: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80099038: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x8009903C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80099040: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x80099044: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x80099048: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x8009904C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80099050: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x80099054: sw          $s5, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r21;
L_80099058:
    // 0x80099058: lw          $v1, 0x8C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X8C);
L_8009905C:
    // 0x8009905C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_80099060:
    // 0x80099060: beq         $v1, $v0, L_80099078
    if (ctx->r3 == ctx->r2) {
        // 0x80099064: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_80099078;
    }
    // 0x80099064: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80099068: bne         $v1, $v0, L_80099090
    if (ctx->r3 != ctx->r2) {
        // 0x8009906C: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_80099090;
    }
    // 0x8009906C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80099070: j           L_800990AC
    // 0x80099074: nop

        goto L_800990AC;
    // 0x80099074: nop

L_80099078:
    // 0x80099078: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009907C: addiu       $a0, $a0, 0x5150
    ctx->r4 = ADD32(ctx->r4, 0X5150);
    // 0x80099080: lw          $a1, 0x98($s7)
    ctx->r5 = MEM_W(ctx->r23, 0X98);
    // 0x80099084: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80099088: j           L_800990A4
    // 0x8009908C: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
        goto L_800990A4;
    // 0x8009908C: sra         $a1, $a1, 1
    ctx->r5 = S32(SIGNED(ctx->r5) >> 1);
L_80099090:
    // 0x80099090: addiu       $a0, $a0, 0x5130
    ctx->r4 = ADD32(ctx->r4, 0X5130);
    // 0x80099094: lwc1        $f0, 0x9C($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X9C);
    // 0x80099098: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009909C: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800990A0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
L_800990A4:
    // 0x800990A4: jal         0x80052560
    // 0x800990A8: nop

    func_80052560(rdram, ctx);
        goto after_2;
    // 0x800990A8: nop

    after_2:
L_800990AC:
    // 0x800990AC: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x800990B0: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x800990B4: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x800990B8: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x800990BC: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800990C0: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800990C4: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800990C8: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800990CC: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800990D0: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800990D4: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800990D8: jr          $ra
    // 0x800990DC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800990DC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
