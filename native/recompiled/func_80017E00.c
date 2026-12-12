#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80017E00(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80017E00: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x80017E04: sw          $s6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r22;
    // 0x80017E08: or          $s6, $a2, $zero
    ctx->r22 = ctx->r6 | 0;
    // 0x80017E0C: sw          $ra, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r31;
    // 0x80017E10: sw          $s5, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r21;
    // 0x80017E14: sw          $a1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r5;
    // 0x80017E18: lui         $a2, 0x8002
    ctx->r6 = S32(0X8002 << 16);
    // 0x80017E1C: or          $s5, $a0, $zero
    ctx->r21 = ctx->r4 | 0;
    // 0x80017E20: sw          $fp, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r30;
    // 0x80017E24: sw          $s7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r23;
    // 0x80017E28: sw          $s4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r20;
    // 0x80017E2C: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x80017E30: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x80017E34: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x80017E38: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x80017E3C: sdc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X38, ctx->r29);
    // 0x80017E40: sdc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X30, ctx->r29);
    // 0x80017E44: sdc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X28, ctx->r29);
    // 0x80017E48: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80017E4C: addiu       $a2, $a2, 0x40B4
    ctx->r6 = ADD32(ctx->r6, 0X40B4);
    // 0x80017E50: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017E54: jal         0x80019E40
    // 0x80017E58: addiu       $a3, $zero, 0x5
    ctx->r7 = ADD32(0, 0X5);
    func_80019E40(rdram, ctx);
        goto after_0;
    // 0x80017E58: addiu       $a3, $zero, 0x5
    ctx->r7 = ADD32(0, 0X5);
    after_0:
    // 0x80017E5C: lw          $v0, 0x6C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X6C);
    // 0x80017E60: lui         $t6, 0x8002
    ctx->r14 = S32(0X8002 << 16);
    // 0x80017E64: lui         $t7, 0x8002
    ctx->r15 = S32(0X8002 << 16);
    // 0x80017E68: addiu       $t6, $t6, 0x40CC
    ctx->r14 = ADD32(ctx->r14, 0X40CC);
    // 0x80017E6C: addiu       $t7, $t7, 0x3E58
    ctx->r15 = ADD32(ctx->r15, 0X3E58);
    // 0x80017E70: sw          $t6, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r14;
    // 0x80017E74: sw          $t7, 0x28($s5)
    MEM_W(0X28, ctx->r21) = ctx->r15;
    // 0x80017E78: lbu         $t8, 0x1C($v0)
    ctx->r24 = MEM_BU(ctx->r2, 0X1C);
    // 0x80017E7C: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017E80: addiu       $s3, $s3, -0x1928
    ctx->r19 = ADD32(ctx->r19, -0X1928);
    // 0x80017E84: addiu       $t9, $t8, -0x1
    ctx->r25 = ADD32(ctx->r24, -0X1);
    // 0x80017E88: sltiu       $at, $t9, 0x6
    ctx->r1 = ctx->r25 < 0X6 ? 1 : 0;
    // 0x80017E8C: beq         $at, $zero, L_80017EEC
    if (ctx->r1 == 0) {
        // 0x80017E90: sll         $t9, $t9, 2
        ctx->r25 = S32(ctx->r25 << 2);
            goto L_80017EEC;
    }
    // 0x80017E90: sll         $t9, $t9, 2
    ctx->r25 = S32(ctx->r25 << 2);
    // 0x80017E94: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80017E98: addu        $at, $at, $t9
    gpr jr_addend_80017EA0 = ctx->r25;
    ctx->r1 = ADD32(ctx->r1, ctx->r25);
    // 0x80017E9C: lw          $t9, 0x830($at)
    ctx->r25 = ADD32(ctx->r1, 0X830);
    // 0x80017EA0: jr          $t9
    // 0x80017EA4: nop

    switch (jr_addend_80017EA0 >> 2) {
        case 0: goto L_80017EA8; break;
        case 1: goto L_80017EB4; break;
        case 2: goto L_80017ECC; break;
        case 3: goto L_80017ED8; break;
        case 4: goto L_80017EC0; break;
        case 5: goto L_80017EE4; break;
        default: switch_error(__func__, 0x80017EA0, 0x80010830);
    }
    // 0x80017EA4: nop

L_80017EA8:
    // 0x80017EA8: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017EAC: b           L_80017EEC
    // 0x80017EB0: addiu       $s3, $s3, -0x1A90
    ctx->r19 = ADD32(ctx->r19, -0X1A90);
        goto L_80017EEC;
    // 0x80017EB0: addiu       $s3, $s3, -0x1A90
    ctx->r19 = ADD32(ctx->r19, -0X1A90);
L_80017EB4:
    // 0x80017EB4: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017EB8: b           L_80017EEC
    // 0x80017EBC: addiu       $s3, $s3, -0x1A28
    ctx->r19 = ADD32(ctx->r19, -0X1A28);
        goto L_80017EEC;
    // 0x80017EBC: addiu       $s3, $s3, -0x1A28
    ctx->r19 = ADD32(ctx->r19, -0X1A28);
L_80017EC0:
    // 0x80017EC0: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017EC4: b           L_80017EEC
    // 0x80017EC8: addiu       $s3, $s3, -0x19A0
    ctx->r19 = ADD32(ctx->r19, -0X19A0);
        goto L_80017EEC;
    // 0x80017EC8: addiu       $s3, $s3, -0x19A0
    ctx->r19 = ADD32(ctx->r19, -0X19A0);
L_80017ECC:
    // 0x80017ECC: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017ED0: b           L_80017EEC
    // 0x80017ED4: addiu       $s3, $s3, -0x1978
    ctx->r19 = ADD32(ctx->r19, -0X1978);
        goto L_80017EEC;
    // 0x80017ED4: addiu       $s3, $s3, -0x1978
    ctx->r19 = ADD32(ctx->r19, -0X1978);
L_80017ED8:
    // 0x80017ED8: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80017EDC: b           L_80017EEC
    // 0x80017EE0: addiu       $s3, $s3, -0x1950
    ctx->r19 = ADD32(ctx->r19, -0X1950);
        goto L_80017EEC;
    // 0x80017EE0: addiu       $s3, $s3, -0x1950
    ctx->r19 = ADD32(ctx->r19, -0X1950);
L_80017EE4:
    // 0x80017EE4: b           L_80017EEC
    // 0x80017EE8: lw          $s3, 0x20($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X20);
        goto L_80017EEC;
    // 0x80017EE8: lw          $s3, 0x20($v0)
    ctx->r19 = MEM_W(ctx->r2, 0X20);
L_80017EEC:
    // 0x80017EEC: lw          $t0, 0x0($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X0);
    // 0x80017EF0: addiu       $t2, $zero, 0x28
    ctx->r10 = ADD32(0, 0X28);
    // 0x80017EF4: addiu       $s1, $zero, 0x2
    ctx->r17 = ADD32(0, 0X2);
    // 0x80017EF8: sb          $t0, 0x24($s5)
    MEM_B(0X24, ctx->r21) = ctx->r8;
    // 0x80017EFC: lw          $t1, 0x4($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X4);
    // 0x80017F00: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80017F04: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017F08: sw          $t1, 0x1C($s5)
    MEM_W(0X1C, ctx->r21) = ctx->r9;
    // 0x80017F0C: sw          $t2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r10;
    // 0x80017F10: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x80017F14: jal         0x80019F20
    // 0x80017F18: andi        $a3, $t0, 0xFF
    ctx->r7 = ctx->r8 & 0XFF;
    func_80019F20(rdram, ctx);
        goto after_1;
    // 0x80017F18: andi        $a3, $t0, 0xFF
    ctx->r7 = ctx->r8 & 0XFF;
    after_1:
    // 0x80017F1C: sw          $v0, 0x20($s5)
    MEM_W(0X20, ctx->r21) = ctx->r2;
    // 0x80017F20: lw          $a3, 0x1C($s5)
    ctx->r7 = MEM_W(ctx->r21, 0X1C);
    // 0x80017F24: addiu       $t3, $zero, 0x2
    ctx->r11 = ADD32(0, 0X2);
    // 0x80017F28: sw          $t3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r11;
    // 0x80017F2C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80017F30: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80017F34: jal         0x80019F20
    // 0x80017F38: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    func_80019F20(rdram, ctx);
        goto after_2;
    // 0x80017F38: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    after_2:
    // 0x80017F3C: lw          $t4, 0x1C($s5)
    ctx->r12 = MEM_W(ctx->r21, 0X1C);
    // 0x80017F40: sw          $v0, 0x14($s5)
    MEM_W(0X14, ctx->r21) = ctx->r2;
    // 0x80017F44: sw          $v0, 0x18($s5)
    MEM_W(0X18, ctx->r21) = ctx->r2;
    // 0x80017F48: beq         $t4, $zero, L_80017F7C
    if (ctx->r12 == 0) {
        // 0x80017F4C: or          $v1, $zero, $zero
        ctx->r3 = 0 | 0;
            goto L_80017F7C;
    }
    // 0x80017F4C: or          $v1, $zero, $zero
    ctx->r3 = 0 | 0;
    // 0x80017F50: lw          $t5, 0x14($s5)
    ctx->r13 = MEM_W(ctx->r21, 0X14);
L_80017F54:
    // 0x80017F54: sll         $t6, $v1, 1
    ctx->r14 = S32(ctx->r3 << 1);
    // 0x80017F58: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80017F5C: addu        $t7, $t5, $t6
    ctx->r15 = ADD32(ctx->r13, ctx->r14);
    // 0x80017F60: sh          $zero, 0x0($t7)
    MEM_H(0X0, ctx->r15) = 0;
    // 0x80017F64: lw          $t9, 0x1C($s5)
    ctx->r25 = MEM_W(ctx->r21, 0X1C);
    // 0x80017F68: andi        $t8, $v1, 0xFFFF
    ctx->r24 = ctx->r3 & 0XFFFF;
    // 0x80017F6C: or          $v1, $t8, $zero
    ctx->r3 = ctx->r24 | 0;
    // 0x80017F70: sltu        $at, $t8, $t9
    ctx->r1 = ctx->r24 < ctx->r25 ? 1 : 0;
    // 0x80017F74: bnel        $at, $zero, L_80017F54
    if (ctx->r1 != 0) {
        // 0x80017F78: lw          $t5, 0x14($s5)
        ctx->r13 = MEM_W(ctx->r21, 0X14);
            goto L_80017F54;
    }
    goto skip_0;
    // 0x80017F78: lw          $t5, 0x14($s5)
    ctx->r13 = MEM_W(ctx->r21, 0X14);
    skip_0:
L_80017F7C:
    // 0x80017F7C: lbu         $t0, 0x24($s5)
    ctx->r8 = MEM_BU(ctx->r21, 0X24);
    // 0x80017F80: or          $s4, $zero, $zero
    ctx->r20 = 0 | 0;
    // 0x80017F84: lui         $at, 0x3F80
    ctx->r1 = S32(0X3F80 << 16);
    // 0x80017F88: blez        $t0, L_800181FC
    if (SIGNED(ctx->r8) <= 0) {
        // 0x80017F8C: addiu       $fp, $zero, 0x1
        ctx->r30 = ADD32(0, 0X1);
            goto L_800181FC;
    }
    // 0x80017F8C: addiu       $fp, $zero, 0x1
    ctx->r30 = ADD32(0, 0X1);
    // 0x80017F90: mtc1        $at, $f24
    ctx->f24.u32l = ctx->r1;
    // 0x80017F94: lui         $at, 0x447A
    ctx->r1 = S32(0X447A << 16);
    // 0x80017F98: mtc1        $at, $f22
    ctx->f22.u32l = ctx->r1;
    // 0x80017F9C: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80017FA0: mtc1        $zero, $f26
    ctx->f26.u32l = 0;
    // 0x80017FA4: ldc1        $f20, 0x848($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, 0X848);
    // 0x80017FA8: addiu       $s7, $zero, 0x28
    ctx->r23 = ADD32(0, 0X28);
L_80017FAC:
    // 0x80017FAC: multu       $s4, $s7
    result = U64(U32(ctx->r20)) * U64(U32(ctx->r23)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80017FB0: sll         $t3, $s1, 2
    ctx->r11 = S32(ctx->r17 << 2);
    // 0x80017FB4: lw          $t1, 0x20($s5)
    ctx->r9 = MEM_W(ctx->r21, 0X20);
    // 0x80017FB8: addu        $t4, $s3, $t3
    ctx->r12 = ADD32(ctx->r19, ctx->r11);
    // 0x80017FBC: lw          $t5, 0x0($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X0);
    // 0x80017FC0: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80017FC4: andi        $t6, $s1, 0xFFFF
    ctx->r14 = ctx->r17 & 0XFFFF;
    // 0x80017FC8: sll         $t7, $t6, 2
    ctx->r15 = S32(ctx->r14 << 2);
    // 0x80017FCC: addu        $t8, $s3, $t7
    ctx->r24 = ADD32(ctx->r19, ctx->r15);
    // 0x80017FD0: addiu       $s1, $t6, 0x1
    ctx->r17 = ADD32(ctx->r14, 0X1);
    // 0x80017FD4: mflo        $t2
    ctx->r10 = lo;
    // 0x80017FD8: addu        $s0, $t1, $t2
    ctx->r16 = ADD32(ctx->r9, ctx->r10);
    // 0x80017FDC: sw          $t5, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r13;
    // 0x80017FE0: lw          $t9, 0x0($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X0);
    // 0x80017FE4: andi        $t0, $s1, 0xFFFF
    ctx->r8 = ctx->r17 & 0XFFFF;
    // 0x80017FE8: sll         $t1, $t0, 2
    ctx->r9 = S32(ctx->r8 << 2);
    // 0x80017FEC: addu        $t2, $s3, $t1
    ctx->r10 = ADD32(ctx->r19, ctx->r9);
    // 0x80017FF0: sw          $t9, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r25;
    // 0x80017FF4: lw          $t3, 0x0($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X0);
    // 0x80017FF8: addiu       $s1, $t0, 0x1
    ctx->r17 = ADD32(ctx->r8, 0X1);
    // 0x80017FFC: andi        $t4, $s1, 0xFFFF
    ctx->r12 = ctx->r17 & 0XFFFF;
    // 0x80018000: sll         $t5, $t4, 2
    ctx->r13 = S32(ctx->r12 << 2);
    // 0x80018004: addu        $t6, $s3, $t5
    ctx->r14 = ADD32(ctx->r19, ctx->r13);
    // 0x80018008: sh          $t3, 0xA($s0)
    MEM_H(0XA, ctx->r16) = ctx->r11;
    // 0x8001800C: lw          $t7, 0x0($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X0);
    // 0x80018010: addiu       $s1, $t4, 0x1
    ctx->r17 = ADD32(ctx->r12, 0X1);
    // 0x80018014: andi        $t8, $s1, 0xFFFF
    ctx->r24 = ctx->r17 & 0XFFFF;
    // 0x80018018: sll         $t9, $t8, 2
    ctx->r25 = S32(ctx->r24 << 2);
    // 0x8001801C: addu        $t0, $s3, $t9
    ctx->r8 = ADD32(ctx->r19, ctx->r25);
    // 0x80018020: sh          $t7, 0x8($s0)
    MEM_H(0X8, ctx->r16) = ctx->r15;
    // 0x80018024: lw          $t1, 0x0($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X0);
    // 0x80018028: addiu       $s1, $t8, 0x1
    ctx->r17 = ADD32(ctx->r24, 0X1);
    // 0x8001802C: andi        $t2, $s1, 0xFFFF
    ctx->r10 = ctx->r17 & 0XFFFF;
    // 0x80018030: sll         $t3, $t2, 2
    ctx->r11 = S32(ctx->r10 << 2);
    // 0x80018034: addu        $t4, $s3, $t3
    ctx->r12 = ADD32(ctx->r19, ctx->r11);
    // 0x80018038: sh          $t1, 0xC($s0)
    MEM_H(0XC, ctx->r16) = ctx->r9;
    // 0x8001803C: lw          $v0, 0x0($t4)
    ctx->r2 = MEM_W(ctx->r12, 0X0);
    // 0x80018040: or          $s1, $t2, $zero
    ctx->r17 = ctx->r10 | 0;
    // 0x80018044: or          $t0, $s1, $zero
    ctx->r8 = ctx->r17 | 0;
    // 0x80018048: beq         $v0, $zero, L_8001814C
    if (ctx->r2 == 0) {
        // 0x8001804C: addiu       $s1, $t0, 0x2
        ctx->r17 = ADD32(ctx->r8, 0X2);
            goto L_8001814C;
    }
    // 0x8001804C: addiu       $s1, $t0, 0x2
    ctx->r17 = ADD32(ctx->r8, 0X2);
    // 0x80018050: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x80018054: lw          $t5, 0x6C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X6C);
    // 0x80018058: lw          $t8, 0x4($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X4);
    // 0x8001805C: cvt.s.w     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.fl = CVT_S_W(ctx->f4.u32l);
    // 0x80018060: lw          $t6, 0x18($t5)
    ctx->r14 = MEM_W(ctx->r13, 0X18);
    // 0x80018064: lw          $t9, 0x0($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X0);
    // 0x80018068: addiu       $s1, $t2, 0x1
    ctx->r17 = ADD32(ctx->r10, 0X1);
    // 0x8001806C: mtc1        $t6, $f16
    ctx->f16.u32l = ctx->r14;
    // 0x80018070: andi        $t7, $s1, 0xFFFF
    ctx->r15 = ctx->r17 & 0XFFFF;
    // 0x80018074: div.s       $f8, $f6, $f22
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f8.fl = DIV_S(ctx->f6.fl, ctx->f22.fl);
    // 0x80018078: subu        $t0, $t8, $t9
    ctx->r8 = SUB32(ctx->r24, ctx->r25);
    // 0x8001807C: or          $s1, $t7, $zero
    ctx->r17 = ctx->r15 | 0;
    // 0x80018080: sll         $t1, $s1, 2
    ctx->r9 = S32(ctx->r17 << 2);
    // 0x80018084: cvt.d.w     $f18, $f16
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 16);
    ctx->f18.d = CVT_D_W(ctx->f16.u32l);
    // 0x80018088: addu        $t2, $s3, $t1
    ctx->r10 = ADD32(ctx->r19, ctx->r9);
    // 0x8001808C: lui         $at, 0x41F0
    ctx->r1 = S32(0X41F0 << 16);
    // 0x80018090: cvt.d.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f0.d = CVT_D_S(ctx->f8.fl);
    // 0x80018094: mtc1        $t0, $f8
    ctx->f8.u32l = ctx->r8;
    // 0x80018098: add.d       $f10, $f0, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f0.d); 
    ctx->f10.d = ctx->f0.d + ctx->f0.d;
    // 0x8001809C: cvt.d.w     $f16, $f8
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 8);
    ctx->f16.d = CVT_D_W(ctx->f8.u32l);
    // 0x800180A0: div.d       $f4, $f10, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 18);
    NAN_CHECK(ctx->f10.d); NAN_CHECK(ctx->f18.d); 
    ctx->f4.d = DIV_D(ctx->f10.d, ctx->f18.d);
    // 0x800180A4: cvt.s.d     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f6.fl = CVT_S_D(ctx->f4.d);
    // 0x800180A8: bgez        $t0, L_800180C0
    if (SIGNED(ctx->r8) >= 0) {
        // 0x800180AC: swc1        $f6, 0x10($s0)
        MEM_W(0X10, ctx->r16) = ctx->f6.u32l;
            goto L_800180C0;
    }
    // 0x800180AC: swc1        $f6, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->f6.u32l;
    // 0x800180B0: mtc1        $at, $f11
    ctx->f_odd[(11 - 1) * 2] = ctx->r1;
    // 0x800180B4: mtc1        $zero, $f10
    ctx->f10.u32l = 0;
    // 0x800180B8: nop

    // 0x800180BC: add.d       $f16, $f16, $f10
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f16.d); NAN_CHECK(ctx->f10.d); 
    ctx->f16.d = ctx->f16.d + ctx->f10.d;
L_800180C0:
    // 0x800180C0: lw          $t3, 0x0($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X0);
    // 0x800180C4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800180C8: andi        $t4, $s1, 0xFFFF
    ctx->r12 = ctx->r17 & 0XFFFF;
    // 0x800180CC: mtc1        $t3, $f18
    ctx->f18.u32l = ctx->r11;
    // 0x800180D0: swc1        $f24, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->f24.u32l;
    // 0x800180D4: sw          $zero, 0x18($s0)
    MEM_W(0X18, ctx->r16) = 0;
    // 0x800180D8: cvt.s.w     $f4, $f18
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 18);
    ctx->f4.fl = CVT_S_W(ctx->f18.u32l);
    // 0x800180DC: addiu       $t5, $zero, 0x34
    ctx->r13 = ADD32(0, 0X34);
    // 0x800180E0: or          $s1, $t4, $zero
    ctx->r17 = ctx->r12 | 0;
    // 0x800180E4: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x800180E8: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x800180EC: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x800180F0: cvt.d.s     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f6.d = CVT_D_S(ctx->f4.fl);
    // 0x800180F4: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    // 0x800180F8: div.d       $f8, $f6, $f20
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f20.d); 
    ctx->f8.d = DIV_D(ctx->f6.d, ctx->f20.d);
    // 0x800180FC: mul.d       $f10, $f8, $f16
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f16.d); 
    ctx->f10.d = MUL_D(ctx->f8.d, ctx->f16.d);
    // 0x80018100: cvt.s.d     $f18, $f10
    CHECK_FR(ctx, 18);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f10.d); 
    ctx->f18.fl = CVT_S_D(ctx->f10.d);
    // 0x80018104: swc1        $f18, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->f18.u32l;
    // 0x80018108: jal         0x80019F20
    // 0x8001810C: sw          $t5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r13;
    func_80019F20(rdram, ctx);
        goto after_3;
    // 0x8001810C: sw          $t5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r13;
    after_3:
    // 0x80018110: sw          $v0, 0x24($s0)
    MEM_W(0X24, ctx->r16) = ctx->r2;
    // 0x80018114: addiu       $t6, $zero, 0x20
    ctx->r14 = ADD32(0, 0X20);
    // 0x80018118: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x8001811C: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80018120: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80018124: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x80018128: jal         0x80019F20
    // 0x8001812C: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    func_80019F20(rdram, ctx);
        goto after_4;
    // 0x8001812C: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    after_4:
    // 0x80018130: lw          $t7, 0x24($s0)
    ctx->r15 = MEM_W(ctx->r16, 0X24);
    // 0x80018134: sw          $v0, 0x14($t7)
    MEM_W(0X14, ctx->r15) = ctx->r2;
    // 0x80018138: lw          $t8, 0x24($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X24);
    // 0x8001813C: swc1        $f26, 0x20($t8)
    MEM_W(0X20, ctx->r24) = ctx->f26.u32l;
    // 0x80018140: lw          $t9, 0x24($s0)
    ctx->r25 = MEM_W(ctx->r16, 0X24);
    // 0x80018144: b           L_80018158
    // 0x80018148: sw          $fp, 0x24($t9)
    MEM_W(0X24, ctx->r25) = ctx->r30;
        goto L_80018158;
    // 0x80018148: sw          $fp, 0x24($t9)
    MEM_W(0X24, ctx->r25) = ctx->r30;
L_8001814C:
    // 0x8001814C: andi        $t1, $s1, 0xFFFF
    ctx->r9 = ctx->r17 & 0XFFFF;
    // 0x80018150: sw          $zero, 0x24($s0)
    MEM_W(0X24, ctx->r16) = 0;
    // 0x80018154: or          $s1, $t1, $zero
    ctx->r17 = ctx->r9 | 0;
L_80018158:
    // 0x80018158: sll         $t2, $s1, 2
    ctx->r10 = S32(ctx->r17 << 2);
    // 0x8001815C: addu        $s2, $s3, $t2
    ctx->r18 = ADD32(ctx->r19, ctx->r10);
    // 0x80018160: lw          $t3, 0x0($s2)
    ctx->r11 = MEM_W(ctx->r18, 0X0);
    // 0x80018164: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80018168: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001816C: beq         $t3, $zero, L_800181D4
    if (ctx->r11 == 0) {
        // 0x80018170: or          $a2, $s6, $zero
        ctx->r6 = ctx->r22 | 0;
            goto L_800181D4;
    }
    // 0x80018170: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x80018174: addiu       $t4, $zero, 0x30
    ctx->r12 = ADD32(0, 0X30);
    // 0x80018178: sw          $t4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r12;
    // 0x8001817C: jal         0x80019F20
    // 0x80018180: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    func_80019F20(rdram, ctx);
        goto after_5;
    // 0x80018180: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    after_5:
    // 0x80018184: sw          $v0, 0x20($s0)
    MEM_W(0X20, ctx->r16) = ctx->r2;
    // 0x80018188: addiu       $t5, $zero, 0x8
    ctx->r13 = ADD32(0, 0X8);
    // 0x8001818C: sw          $t5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r13;
    // 0x80018190: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80018194: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80018198: or          $a2, $s6, $zero
    ctx->r6 = ctx->r22 | 0;
    // 0x8001819C: jal         0x80019F20
    // 0x800181A0: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    func_80019F20(rdram, ctx);
        goto after_6;
    // 0x800181A0: or          $a3, $fp, $zero
    ctx->r7 = ctx->r30 | 0;
    after_6:
    // 0x800181A4: lw          $t6, 0x20($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X20);
    // 0x800181A8: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800181AC: andi        $t9, $s1, 0xFFFF
    ctx->r25 = ctx->r17 & 0XFFFF;
    // 0x800181B0: sw          $v0, 0x28($t6)
    MEM_W(0X28, ctx->r14) = ctx->r2;
    // 0x800181B4: lw          $t8, 0x20($s0)
    ctx->r24 = MEM_W(ctx->r16, 0X20);
    // 0x800181B8: lw          $t7, 0x0($s2)
    ctx->r15 = MEM_W(ctx->r18, 0X0);
    // 0x800181BC: or          $s1, $t9, $zero
    ctx->r17 = ctx->r25 | 0;
    // 0x800181C0: sh          $t7, 0x0($t8)
    MEM_H(0X0, ctx->r24) = ctx->r15;
    // 0x800181C4: jal         0x80017D60
    // 0x800181C8: lw          $a0, 0x20($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X20);
    func_80017D60(rdram, ctx);
        goto after_7;
    // 0x800181C8: lw          $a0, 0x20($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X20);
    after_7:
    // 0x800181CC: b           L_800181E8
    // 0x800181D0: lbu         $t2, 0x24($s5)
    ctx->r10 = MEM_BU(ctx->r21, 0X24);
        goto L_800181E8;
    // 0x800181D0: lbu         $t2, 0x24($s5)
    ctx->r10 = MEM_BU(ctx->r21, 0X24);
L_800181D4:
    // 0x800181D4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x800181D8: andi        $t0, $s1, 0xFFFF
    ctx->r8 = ctx->r17 & 0XFFFF;
    // 0x800181DC: sw          $zero, 0x20($s0)
    MEM_W(0X20, ctx->r16) = 0;
    // 0x800181E0: or          $s1, $t0, $zero
    ctx->r17 = ctx->r8 | 0;
    // 0x800181E4: lbu         $t2, 0x24($s5)
    ctx->r10 = MEM_BU(ctx->r21, 0X24);
L_800181E8:
    // 0x800181E8: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x800181EC: andi        $t1, $s4, 0xFFFF
    ctx->r9 = ctx->r20 & 0XFFFF;
    // 0x800181F0: slt         $at, $t1, $t2
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r10) ? 1 : 0;
    // 0x800181F4: bne         $at, $zero, L_80017FAC
    if (ctx->r1 != 0) {
        // 0x800181F8: or          $s4, $t1, $zero
        ctx->r20 = ctx->r9 | 0;
            goto L_80017FAC;
    }
    // 0x800181F8: or          $s4, $t1, $zero
    ctx->r20 = ctx->r9 | 0;
L_800181FC:
    // 0x800181FC: lw          $ra, 0x64($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X64);
    // 0x80018200: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80018204: ldc1        $f22, 0x28($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X28);
    // 0x80018208: ldc1        $f24, 0x30($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X30);
    // 0x8001820C: ldc1        $f26, 0x38($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X38);
    // 0x80018210: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x80018214: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x80018218: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x8001821C: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80018220: lw          $s4, 0x50($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X50);
    // 0x80018224: lw          $s5, 0x54($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X54);
    // 0x80018228: lw          $s6, 0x58($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X58);
    // 0x8001822C: lw          $s7, 0x5C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X5C);
    // 0x80018230: lw          $fp, 0x60($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X60);
    // 0x80018234: jr          $ra
    // 0x80018238: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    return;
    // 0x80018238: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    // 0x8001823C: nop

;}
