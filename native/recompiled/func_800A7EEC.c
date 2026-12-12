#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A7EEC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A7EEC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A7EF0: lbu         $v0, 0x598C($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X598C);
    // 0x800A7EF4: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800A7EF8: sw          $ra, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r31;
    // 0x800A7EFC: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x800A7F00: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x800A7F04: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x800A7F08: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x800A7F0C: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x800A7F10: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800A7F14: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x800A7F18: sdc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X70, ctx->r29);
    // 0x800A7F1C: bne         $v0, $zero, L_800A7F34
    if (ctx->r2 != 0) {
        // 0x800A7F20: lui         $t0, 0xE300
        ctx->r8 = S32(0XE300 << 16);
            goto L_800A7F34;
    }
    // 0x800A7F20: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800A7F24: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A7F28: jal         0x800A5894
    // 0x800A7F2C: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    func_800A5894(rdram, ctx);
        goto after_0;
    // 0x800A7F2C: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    after_0:
    // 0x800A7F30: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
L_800A7F34:
    // 0x800A7F34: ori         $t0, $t0, 0xA01
    ctx->r8 = ctx->r8 | 0XA01;
    // 0x800A7F38: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800A7F3C: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x800A7F40: lui         $t1, 0xC08
    ctx->r9 = S32(0XC08 << 16);
    // 0x800A7F44: ori         $t1, $t1, 0x4000
    ctx->r9 = ctx->r9 | 0X4000;
    // 0x800A7F48: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800A7F4C: ori         $t4, $t4, 0xC00
    ctx->r12 = ctx->r12 | 0XC00;
    // 0x800A7F50: lui         $t6, 0xFCFF
    ctx->r14 = S32(0XFCFF << 16);
    // 0x800A7F54: ori         $t6, $t6, 0xFFFF
    ctx->r14 = ctx->r14 | 0XFFFF;
    // 0x800A7F58: lui         $t5, 0xFFFD
    ctx->r13 = S32(0XFFFD << 16);
    // 0x800A7F5C: ori         $t5, $t5, 0xF6FB
    ctx->r13 = ctx->r13 | 0XF6FB;
    // 0x800A7F60: lui         $t7, 0xA0A
    ctx->r15 = S32(0XA0A << 16);
    // 0x800A7F64: ori         $t7, $t7, 0x64FF
    ctx->r15 = ctx->r15 | 0X64FF;
    // 0x800A7F68: lui         $s1, 0xF64B
    ctx->r17 = S32(0XF64B << 16);
    // 0x800A7F6C: ori         $s1, $s1, 0x1DC
    ctx->r17 = ctx->r17 | 0X1DC;
    // 0x800A7F70: lui         $s0, 0x38
    ctx->r16 = S32(0X38 << 16);
    // 0x800A7F74: ori         $s0, $s0, 0x40
    ctx->r16 = ctx->r16 | 0X40;
    // 0x800A7F78: lui         $s2, 0x640A
    ctx->r18 = S32(0X640A << 16);
    // 0x800A7F7C: ori         $s2, $s2, 0xAFF
    ctx->r18 = ctx->r18 | 0XAFF;
    // 0x800A7F80: lui         $s4, 0xF618
    ctx->r20 = S32(0XF618 << 16);
    // 0x800A7F84: ori         $s4, $s4, 0x437C
    ctx->r20 = ctx->r20 | 0X437C;
    // 0x800A7F88: lui         $s3, 0x5
    ctx->r19 = S32(0X5 << 16);
    // 0x800A7F8C: ori         $s3, $s3, 0x1E4
    ctx->r19 = ctx->r19 | 0X1E4;
    // 0x800A7F90: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A7F94: addiu       $a2, $zero, 0xE6
    ctx->r6 = ADD32(0, 0XE6);
    // 0x800A7F98: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A7F9C: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    // 0x800A7FA0: lw          $v0, 0x5F30($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A7FA4: lui         $t3, 0xE700
    ctx->r11 = S32(0XE700 << 16);
    // 0x800A7FA8: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A7FAC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A7FB0: sw          $t3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r11;
    // 0x800A7FB4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A7FB8: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800A7FBC: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x800A7FC0: addiu       $t0, $v0, 0x10
    ctx->r8 = ADD32(ctx->r2, 0X10);
    // 0x800A7FC4: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800A7FC8: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7FCC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A7FD0: sw          $t2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r10;
    // 0x800A7FD4: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x800A7FD8: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
    // 0x800A7FDC: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A7FE0: sw          $t4, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r12;
    // 0x800A7FE4: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A7FE8: addiu       $t0, $v0, 0x20
    ctx->r8 = ADD32(ctx->r2, 0X20);
    // 0x800A7FEC: addiu       $t1, $v0, 0x28
    ctx->r9 = ADD32(ctx->r2, 0X28);
    // 0x800A7FF0: lui         $t2, 0xFA00
    ctx->r10 = S32(0XFA00 << 16);
    // 0x800A7FF4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7FF8: sw          $t6, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r14;
    // 0x800A7FFC: sw          $t5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r13;
    // 0x800A8000: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x800A8004: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A8008: sw          $t2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r10;
    // 0x800A800C: sw          $t7, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r15;
    // 0x800A8010: addiu       $t0, $v0, 0x38
    ctx->r8 = ADD32(ctx->r2, 0X38);
    // 0x800A8014: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800A8018: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A801C: sw          $s1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r17;
    // 0x800A8020: sw          $s0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r16;
    // 0x800A8024: sw          $t3, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r11;
    // 0x800A8028: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A802C: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x800A8030: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A8034: sw          $t2, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r10;
    // 0x800A8038: sw          $s2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r18;
    // 0x800A803C: addiu       $t0, $v0, 0x48
    ctx->r8 = ADD32(ctx->r2, 0X48);
    // 0x800A8040: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A8044: sw          $s4, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->r20;
    // 0x800A8048: sw          $s3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r19;
    // 0x800A804C: addiu       $v1, $v0, 0x50
    ctx->r3 = ADD32(ctx->r2, 0X50);
    // 0x800A8050: lui         $s3, 0x800F
    ctx->r19 = S32(0X800F << 16);
    // 0x800A8054: addiu       $s3, $s3, -0x6D40
    ctx->r19 = ADD32(ctx->r19, -0X6D40);
    // 0x800A8058: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A805C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A8060: sw          $t3, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->r11;
    // 0x800A8064: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A8068: lw          $a1, 0x18($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X18);
    // 0x800A806C: addiu       $s0, $zero, 0x64
    ctx->r16 = ADD32(0, 0X64);
    // 0x800A8070: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A8074: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800A8078: jal         0x800A7608
    // 0x800A807C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_800A7608(rdram, ctx);
        goto after_1;
    // 0x800A807C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_1:
    // 0x800A8080: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800A8084: addiu       $a2, $zero, 0x18
    ctx->r6 = ADD32(0, 0X18);
    // 0x800A8088: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x800A808C: addiu       $a3, $zero, 0xA9
    ctx->r7 = ADD32(0, 0XA9);
    // 0x800A8090: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A8094: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800A8098: jal         0x800A7608
    // 0x800A809C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_800A7608(rdram, ctx);
        goto after_2;
    // 0x800A809C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_2:
    // 0x800A80A0: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800A80A4: lui         $s2, 0x8005
    ctx->r18 = S32(0X8005 << 16);
    // 0x800A80A8: addiu       $s2, $s2, -0x5BF8
    ctx->r18 = ADD32(ctx->r18, -0X5BF8);
    // 0x800A80AC: lw          $a2, 0x64($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X64);
    // 0x800A80B0: jal         0x80028DB4
    // 0x800A80B4: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800A80B4: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_3:
    // 0x800A80B8: addiu       $s1, $sp, 0x28
    ctx->r17 = ADD32(ctx->r29, 0X28);
    // 0x800A80BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A80C0: addiu       $a1, $zero, 0x119
    ctx->r5 = ADD32(0, 0X119);
    // 0x800A80C4: addiu       $a2, $zero, 0x29
    ctx->r6 = ADD32(0, 0X29);
    // 0x800A80C8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A80CC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A80D0: jal         0x800AA3B8
    // 0x800A80D4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_4;
    // 0x800A80D4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_4:
    // 0x800A80D8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A80DC: addiu       $a1, $zero, 0x118
    ctx->r5 = ADD32(0, 0X118);
    // 0x800A80E0: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    // 0x800A80E4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A80E8: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800A80EC: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A80F0: jal         0x800AA3B8
    // 0x800A80F4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_5;
    // 0x800A80F4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_5:
    // 0x800A80F8: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A80FC: addiu       $s0, $s0, -0x5BD4
    ctx->r16 = ADD32(ctx->r16, -0X5BD4);
    // 0x800A8100: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8104: addiu       $a1, $zero, 0xEF
    ctx->r5 = ADD32(0, 0XEF);
    // 0x800A8108: addiu       $a2, $zero, 0x29
    ctx->r6 = ADD32(0, 0X29);
    // 0x800A810C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A8110: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A8114: jal         0x800AA3B8
    // 0x800A8118: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_6;
    // 0x800A8118: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_6:
    // 0x800A811C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8120: addiu       $a1, $zero, 0xEE
    ctx->r5 = ADD32(0, 0XEE);
    // 0x800A8124: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    // 0x800A8128: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A812C: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A8130: jal         0x800AA3B8
    // 0x800A8134: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_7;
    // 0x800A8134: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_7:
    // 0x800A8138: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A813C: lw          $a2, 0xB8($s3)
    ctx->r6 = MEM_W(ctx->r19, 0XB8);
    // 0x800A8140: jal         0x80028DB4
    // 0x800A8144: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800A8144: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_8:
    // 0x800A8148: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A814C: addiu       $a1, $zero, 0x42
    ctx->r5 = ADD32(0, 0X42);
    // 0x800A8150: addiu       $a2, $zero, 0xBA
    ctx->r6 = ADD32(0, 0XBA);
    // 0x800A8154: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A8158: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A815C: jal         0x800AA3B8
    // 0x800A8160: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_9;
    // 0x800A8160: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_9:
    // 0x800A8164: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A8168: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A816C: addiu       $a2, $zero, 0xB9
    ctx->r6 = ADD32(0, 0XB9);
    // 0x800A8170: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A8174: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A8178: jal         0x800AA3B8
    // 0x800A817C: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_10;
    // 0x800A817C: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_10:
    // 0x800A8180: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8184: addiu       $a1, $zero, 0x19
    ctx->r5 = ADD32(0, 0X19);
    // 0x800A8188: addiu       $a2, $zero, 0xBA
    ctx->r6 = ADD32(0, 0XBA);
    // 0x800A818C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A8190: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A8194: jal         0x800AA3B8
    // 0x800A8198: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_11;
    // 0x800A8198: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_11:
    // 0x800A819C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A81A0: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x800A81A4: addiu       $a2, $zero, 0xB9
    ctx->r6 = ADD32(0, 0XB9);
    // 0x800A81A8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A81AC: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A81B0: jal         0x800AA3B8
    // 0x800A81B4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_12;
    // 0x800A81B4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_12:
    // 0x800A81B8: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A81BC: addiu       $s0, $s0, -0x5BE8
    ctx->r16 = ADD32(ctx->r16, -0X5BE8);
    // 0x800A81C0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A81C4: addiu       $a1, $zero, 0x119
    ctx->r5 = ADD32(0, 0X119);
    // 0x800A81C8: addiu       $a2, $zero, 0x17
    ctx->r6 = ADD32(0, 0X17);
    // 0x800A81CC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A81D0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A81D4: jal         0x800AA3B8
    // 0x800A81D8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_13;
    // 0x800A81D8: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_13:
    // 0x800A81DC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A81E0: addiu       $a1, $zero, 0x118
    ctx->r5 = ADD32(0, 0X118);
    // 0x800A81E4: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A81E8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A81EC: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A81F0: jal         0x800AA3B8
    // 0x800A81F4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_14;
    // 0x800A81F4: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_14:
    // 0x800A81F8: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A81FC: addiu       $s0, $s0, -0x5BE4
    ctx->r16 = ADD32(ctx->r16, -0X5BE4);
    // 0x800A8200: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8204: addiu       $a1, $zero, 0x19
    ctx->r5 = ADD32(0, 0X19);
    // 0x800A8208: addiu       $a2, $zero, 0xD0
    ctx->r6 = ADD32(0, 0XD0);
    // 0x800A820C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A8210: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A8214: jal         0x800AA3B8
    // 0x800A8218: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_15;
    // 0x800A8218: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_15:
    // 0x800A821C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8220: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x800A8224: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A8228: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A822C: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A8230: jal         0x800AA3B8
    // 0x800A8234: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_16;
    // 0x800A8234: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_16:
    // 0x800A8238: addiu       $s0, $sp, 0x40
    ctx->r16 = ADD32(ctx->r29, 0X40);
    // 0x800A823C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8240: lw          $v0, 0x58($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X58);
    // 0x800A8244: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A8248: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A824C: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A8250: lw          $a2, 0x24($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X24);
    // 0x800A8254: jal         0x80028DB4
    // 0x800A8258: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    func_80028DB4(rdram, ctx);
        goto after_17;
    // 0x800A8258: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    after_17:
    // 0x800A825C: lw          $v0, 0x58($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X58);
    // 0x800A8260: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A8264: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A8268: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x800A826C: lw          $v0, 0xC0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC0);
    // 0x800A8270: bne         $v1, $v0, L_800A8290
    if (ctx->r3 != ctx->r2) {
        // 0x800A8274: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800A8290;
    }
    // 0x800A8274: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A8278: addiu       $a1, $zero, 0xF0
    ctx->r5 = ADD32(0, 0XF0);
    // 0x800A827C: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A8280: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A8284: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A8288: j           L_800A82A4
    // 0x800A828C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
        goto L_800A82A4;
    // 0x800A828C: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
L_800A8290:
    // 0x800A8290: addiu       $a1, $zero, 0xF0
    ctx->r5 = ADD32(0, 0XF0);
    // 0x800A8294: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A8298: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A829C: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A82A0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
L_800A82A4:
    // 0x800A82A4: jal         0x800AA3B8
    // 0x800A82A8: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    func_800AA3B8(rdram, ctx);
        goto after_18;
    // 0x800A82A8: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    after_18:
    // 0x800A82AC: addiu       $s1, $sp, 0x40
    ctx->r17 = ADD32(ctx->r29, 0X40);
    // 0x800A82B0: addiu       $s0, $s0, -0x6D40
    ctx->r16 = ADD32(ctx->r16, -0X6D40);
    // 0x800A82B4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A82B8: lw          $v0, 0xAC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XAC);
    // 0x800A82BC: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A82C0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A82C4: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A82C8: lw          $a2, 0x78($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X78);
    // 0x800A82CC: jal         0x80028DB4
    // 0x800A82D0: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    func_80028DB4(rdram, ctx);
        goto after_19;
    // 0x800A82D0: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    after_19:
    // 0x800A82D4: lw          $v0, 0xAC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XAC);
    // 0x800A82D8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A82DC: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A82E0: lw          $v1, 0x78($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X78);
    // 0x800A82E4: lw          $v0, 0xC0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC0);
    // 0x800A82E8: bne         $v1, $v0, L_800A830C
    if (ctx->r3 != ctx->r2) {
        // 0x800A82EC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800A830C;
    }
    // 0x800A82EC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A82F0: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A82F4: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A82F8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A82FC: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A8300: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A8304: j           L_800A8324
    // 0x800A8308: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
        goto L_800A8324;
    // 0x800A8308: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
L_800A830C:
    // 0x800A830C: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A8310: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A8314: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A8318: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A831C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A8320: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
L_800A8324:
    // 0x800A8324: jal         0x800AA3B8
    // 0x800A8328: lui         $s3, 0xFC12
    ctx->r19 = S32(0XFC12 << 16);
    func_800AA3B8(rdram, ctx);
        goto after_20;
    // 0x800A8328: lui         $s3, 0xFC12
    ctx->r19 = S32(0XFC12 << 16);
    after_20:
    // 0x800A832C: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800A8330: ori         $t1, $t1, 0xA01
    ctx->r9 = ctx->r9 | 0XA01;
    // 0x800A8334: lui         $t7, 0xE200
    ctx->r15 = S32(0XE200 << 16);
    // 0x800A8338: ori         $t7, $t7, 0x1C
    ctx->r15 = ctx->r15 | 0X1C;
    // 0x800A833C: lui         $t4, 0xF0A
    ctx->r12 = S32(0XF0A << 16);
    // 0x800A8340: ori         $t4, $t4, 0x4000
    ctx->r12 = ctx->r12 | 0X4000;
    // 0x800A8344: ori         $s3, $s3, 0x1804
    ctx->r19 = ctx->r19 | 0X1804;
    // 0x800A8348: lui         $t5, 0xFF13
    ctx->r13 = S32(0XFF13 << 16);
    // 0x800A834C: ori         $t5, $t5, 0xFFFF
    ctx->r13 = ctx->r13 | 0XFFFF;
    // 0x800A8350: lui         $s4, 0xD9FF
    ctx->r20 = S32(0XD9FF << 16);
    // 0x800A8354: ori         $s4, $s4, 0xFFFF
    ctx->r20 = ctx->r20 | 0XFFFF;
    // 0x800A8358: lui         $t6, 0x22
    ctx->r14 = S32(0X22 << 16);
    // 0x800A835C: ori         $t6, $t6, 0x4
    ctx->r14 = ctx->r14 | 0X4;
    // 0x800A8360: lui         $s5, 0xE300
    ctx->r21 = S32(0XE300 << 16);
    // 0x800A8364: ori         $s5, $s5, 0xC00
    ctx->r21 = ctx->r21 | 0XC00;
    // 0x800A8368: lui         $s6, 0xE300
    ctx->r22 = S32(0XE300 << 16);
    // 0x800A836C: ori         $s6, $s6, 0x1201
    ctx->r22 = ctx->r22 | 0X1201;
    // 0x800A8370: addiu       $a1, $sp, 0x48
    ctx->r5 = ADD32(ctx->r29, 0X48);
    // 0x800A8374: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800A8378: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A837C: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A8380: lui         $t3, 0xE700
    ctx->r11 = S32(0XE700 << 16);
    // 0x800A8384: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A8388: lw          $t2, 0x5228($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X5228);
    // 0x800A838C: lui         $a2, 0x41D8
    ctx->r6 = S32(0X41D8 << 16);
    // 0x800A8390: lui         $a3, 0x3FAA
    ctx->r7 = S32(0X3FAA << 16);
    // 0x800A8394: ori         $a3, $a3, 0xAAAB
    ctx->r7 = ctx->r7 | 0XAAAB;
    // 0x800A8398: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A839C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A83A0: lwc1        $f0, -0x5BCC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5BCC);
    // 0x800A83A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A83A8: lwc1        $f2, -0x5BC8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5BC8);
    // 0x800A83AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A83B0: lwc1        $f20, -0x5BC4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5BC4);
    // 0x800A83B4: addu        $t0, $v1, $zero
    ctx->r8 = ADD32(ctx->r3, 0);
    // 0x800A83B8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A83BC: sll         $a0, $t2, 6
    ctx->r4 = S32(ctx->r10 << 6);
    // 0x800A83C0: addiu       $t2, $t2, 0x1
    ctx->r10 = ADD32(ctx->r10, 0X1);
    // 0x800A83C4: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A83C8: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A83CC: sw          $t3, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r11;
    // 0x800A83D0: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A83D4: addiu       $t0, $v1, 0x8
    ctx->r8 = ADD32(ctx->r3, 0X8);
    // 0x800A83D8: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800A83DC: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A83E0: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A83E4: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A83E8: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A83EC: sw          $t1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r9;
    // 0x800A83F0: sw          $t7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r15;
    // 0x800A83F4: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x800A83F8: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x800A83FC: addiu       $t1, $v1, 0x20
    ctx->r9 = ADD32(ctx->r3, 0X20);
    // 0x800A8400: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A8404: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A8408: sw          $s3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r19;
    // 0x800A840C: sw          $t5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r13;
    // 0x800A8410: sw          $s4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r20;
    // 0x800A8414: sw          $t6, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r14;
    // 0x800A8418: addiu       $t0, $v1, 0x28
    ctx->r8 = ADD32(ctx->r3, 0X28);
    // 0x800A841C: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800A8420: sw          $t1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r9;
    // 0x800A8424: sw          $s5, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r21;
    // 0x800A8428: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800A842C: addiu       $t1, $v1, 0x30
    ctx->r9 = ADD32(ctx->r3, 0X30);
    // 0x800A8430: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A8434: sw          $s6, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r22;
    // 0x800A8438: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A843C: addiu       $v0, $v1, 0x38
    ctx->r2 = ADD32(ctx->r3, 0X38);
    // 0x800A8440: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A8444: sw          $t1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r9;
    // 0x800A8448: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A844C: sw          $t3, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r11;
    // 0x800A8450: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A8454: sw          $t2, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r10;
    // 0x800A8458: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A845C: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800A8460: jal         0x8001E030
    // 0x800A8464: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    func_8001E030(rdram, ctx);
        goto after_21;
    // 0x800A8464: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    after_21:
    // 0x800A8468: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A846C: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800A8470: lui         $a2, 0x43BE
    ctx->r6 = S32(0X43BE << 16);
    // 0x800A8474: lui         $a3, 0xC416
    ctx->r7 = S32(0XC416 << 16);
    // 0x800A8478: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A847C: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A8480: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800A8484: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A8488: sll         $a0, $t0, 6
    ctx->r4 = S32(ctx->r8 << 6);
    // 0x800A848C: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800A8490: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A8494: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A8498: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A849C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A84A0: lhu         $v1, 0x48($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X48);
    // 0x800A84A4: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x800A84A8: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800A84AC: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800A84B0: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800A84B4: sw          $a1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r5;
    // 0x800A84B8: sw          $a1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r5;
    // 0x800A84BC: sw          $a1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r5;
    // 0x800A84C0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x800A84C4: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    // 0x800A84C8: jal         0x8001C688
    // 0x800A84CC: swc1        $f20, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f20.u32l;
    func_8001C688(rdram, ctx);
        goto after_22;
    // 0x800A84CC: swc1        $f20, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f20.u32l;
    after_22:
    // 0x800A84D0: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A84D4: ori         $v0, $v0, 0x7
    ctx->r2 = ctx->r2 | 0X7;
    // 0x800A84D8: lui         $t0, 0xDA38
    ctx->r8 = S32(0XDA38 << 16);
    // 0x800A84DC: ori         $t0, $t0, 0x5
    ctx->r8 = ctx->r8 | 0X5;
    // 0x800A84E0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A84E4: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A84E8: lw          $a2, 0x5228($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X5228);
    // 0x800A84EC: lw          $a1, 0x5224($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5224);
    // 0x800A84F0: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800A84F4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A84F8: sll         $a2, $a2, 6
    ctx->r6 = S32(ctx->r6 << 6);
    // 0x800A84FC: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800A8500: addiu       $v0, $a2, 0x80
    ctx->r2 = ADD32(ctx->r6, 0X80);
    // 0x800A8504: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800A8508: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800A850C: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A8510: addiu       $a2, $a2, 0xC0
    ctx->r6 = ADD32(ctx->r6, 0XC0);
    // 0x800A8514: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x800A8518: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A851C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A8520: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800A8524: jal         0x800A4B54
    // 0x800A8528: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_800A4B54(rdram, ctx);
        goto after_23;
    // 0x800A8528: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_23:
    // 0x800A852C: jal         0x800A4B54
    // 0x800A8530: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800A4B54(rdram, ctx);
        goto after_24;
    // 0x800A8530: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_24:
    // 0x800A8534: lw          $ra, 0x6C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X6C);
    // 0x800A8538: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x800A853C: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x800A8540: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x800A8544: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x800A8548: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x800A854C: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x800A8550: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800A8554: ldc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X70);
    // 0x800A8558: jr          $ra
    // 0x800A855C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800A855C: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
