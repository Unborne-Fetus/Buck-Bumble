#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A7878(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A7878: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A787C: lbu         $v0, 0x598C($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X598C);
    // 0x800A7880: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800A7884: sw          $ra, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r31;
    // 0x800A7888: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x800A788C: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x800A7890: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x800A7894: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x800A7898: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x800A789C: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800A78A0: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x800A78A4: sdc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X70, ctx->r29);
    // 0x800A78A8: bne         $v0, $zero, L_800A78C0
    if (ctx->r2 != 0) {
        // 0x800A78AC: lui         $t0, 0xE300
        ctx->r8 = S32(0XE300 << 16);
            goto L_800A78C0;
    }
    // 0x800A78AC: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800A78B0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A78B4: jal         0x800A5894
    // 0x800A78B8: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    func_800A5894(rdram, ctx);
        goto after_0;
    // 0x800A78B8: sb          $v0, 0x598C($v1)
    MEM_B(0X598C, ctx->r3) = ctx->r2;
    after_0:
    // 0x800A78BC: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
L_800A78C0:
    // 0x800A78C0: ori         $t0, $t0, 0xA01
    ctx->r8 = ctx->r8 | 0XA01;
    // 0x800A78C4: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800A78C8: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x800A78CC: lui         $t1, 0xC08
    ctx->r9 = S32(0XC08 << 16);
    // 0x800A78D0: ori         $t1, $t1, 0x4000
    ctx->r9 = ctx->r9 | 0X4000;
    // 0x800A78D4: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800A78D8: ori         $t4, $t4, 0xC00
    ctx->r12 = ctx->r12 | 0XC00;
    // 0x800A78DC: lui         $t6, 0xFCFF
    ctx->r14 = S32(0XFCFF << 16);
    // 0x800A78E0: ori         $t6, $t6, 0xFFFF
    ctx->r14 = ctx->r14 | 0XFFFF;
    // 0x800A78E4: lui         $t5, 0xFFFD
    ctx->r13 = S32(0XFFFD << 16);
    // 0x800A78E8: ori         $t5, $t5, 0xF6FB
    ctx->r13 = ctx->r13 | 0XF6FB;
    // 0x800A78EC: lui         $t7, 0xA0A
    ctx->r15 = S32(0XA0A << 16);
    // 0x800A78F0: ori         $t7, $t7, 0x64FF
    ctx->r15 = ctx->r15 | 0X64FF;
    // 0x800A78F4: lui         $s1, 0xF64B
    ctx->r17 = S32(0XF64B << 16);
    // 0x800A78F8: ori         $s1, $s1, 0x1DC
    ctx->r17 = ctx->r17 | 0X1DC;
    // 0x800A78FC: lui         $s0, 0x38
    ctx->r16 = S32(0X38 << 16);
    // 0x800A7900: ori         $s0, $s0, 0x40
    ctx->r16 = ctx->r16 | 0X40;
    // 0x800A7904: lui         $s2, 0x640A
    ctx->r18 = S32(0X640A << 16);
    // 0x800A7908: ori         $s2, $s2, 0xAFF
    ctx->r18 = ctx->r18 | 0XAFF;
    // 0x800A790C: lui         $s4, 0xF618
    ctx->r20 = S32(0XF618 << 16);
    // 0x800A7910: ori         $s4, $s4, 0x437C
    ctx->r20 = ctx->r20 | 0X437C;
    // 0x800A7914: lui         $s3, 0x5
    ctx->r19 = S32(0X5 << 16);
    // 0x800A7918: ori         $s3, $s3, 0x1E4
    ctx->r19 = ctx->r19 | 0X1E4;
    // 0x800A791C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A7920: addiu       $a2, $zero, 0xE6
    ctx->r6 = ADD32(0, 0XE6);
    // 0x800A7924: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800A7928: addiu       $a3, $zero, 0x3C
    ctx->r7 = ADD32(0, 0X3C);
    // 0x800A792C: lw          $v0, 0x5F30($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X5F30);
    // 0x800A7930: lui         $t3, 0xE700
    ctx->r11 = S32(0XE700 << 16);
    // 0x800A7934: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A7938: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A793C: sw          $t3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r11;
    // 0x800A7940: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A7944: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800A7948: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x800A794C: addiu       $t0, $v0, 0x10
    ctx->r8 = ADD32(ctx->r2, 0X10);
    // 0x800A7950: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800A7954: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7958: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A795C: sw          $t2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r10;
    // 0x800A7960: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x800A7964: addiu       $v1, $v0, 0x18
    ctx->r3 = ADD32(ctx->r2, 0X18);
    // 0x800A7968: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A796C: sw          $t4, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r12;
    // 0x800A7970: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A7974: addiu       $t0, $v0, 0x20
    ctx->r8 = ADD32(ctx->r2, 0X20);
    // 0x800A7978: addiu       $t1, $v0, 0x28
    ctx->r9 = ADD32(ctx->r2, 0X28);
    // 0x800A797C: lui         $t2, 0xFA00
    ctx->r10 = S32(0XFA00 << 16);
    // 0x800A7980: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A7984: sw          $t6, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r14;
    // 0x800A7988: sw          $t5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r13;
    // 0x800A798C: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x800A7990: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A7994: sw          $t2, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r10;
    // 0x800A7998: sw          $t7, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r15;
    // 0x800A799C: addiu       $t0, $v0, 0x38
    ctx->r8 = ADD32(ctx->r2, 0X38);
    // 0x800A79A0: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x800A79A4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A79A8: sw          $s1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r17;
    // 0x800A79AC: sw          $s0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r16;
    // 0x800A79B0: sw          $t3, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r11;
    // 0x800A79B4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A79B8: addiu       $v1, $v0, 0x40
    ctx->r3 = ADD32(ctx->r2, 0X40);
    // 0x800A79BC: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A79C0: sw          $t2, 0x38($v0)
    MEM_W(0X38, ctx->r2) = ctx->r10;
    // 0x800A79C4: sw          $s2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r18;
    // 0x800A79C8: addiu       $t0, $v0, 0x48
    ctx->r8 = ADD32(ctx->r2, 0X48);
    // 0x800A79CC: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A79D0: sw          $s4, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->r20;
    // 0x800A79D4: sw          $s3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r19;
    // 0x800A79D8: addiu       $v1, $v0, 0x50
    ctx->r3 = ADD32(ctx->r2, 0X50);
    // 0x800A79DC: lui         $s3, 0x800F
    ctx->r19 = S32(0X800F << 16);
    // 0x800A79E0: addiu       $s3, $s3, -0x6D40
    ctx->r19 = ADD32(ctx->r19, -0X6D40);
    // 0x800A79E4: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800A79E8: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800A79EC: sw          $t3, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->r11;
    // 0x800A79F0: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A79F4: lw          $a1, 0x18($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X18);
    // 0x800A79F8: addiu       $s0, $zero, 0x64
    ctx->r16 = ADD32(0, 0X64);
    // 0x800A79FC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A7A00: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800A7A04: jal         0x800A7608
    // 0x800A7A08: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_800A7608(rdram, ctx);
        goto after_1;
    // 0x800A7A08: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_1:
    // 0x800A7A0C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800A7A10: addiu       $a2, $zero, 0x18
    ctx->r6 = ADD32(0, 0X18);
    // 0x800A7A14: lw          $a1, 0x6C($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X6C);
    // 0x800A7A18: addiu       $a3, $zero, 0xA9
    ctx->r7 = ADD32(0, 0XA9);
    // 0x800A7A1C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A7A20: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800A7A24: jal         0x800A7608
    // 0x800A7A28: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    func_800A7608(rdram, ctx);
        goto after_2;
    // 0x800A7A28: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_2:
    // 0x800A7A2C: addiu       $a0, $sp, 0x28
    ctx->r4 = ADD32(ctx->r29, 0X28);
    // 0x800A7A30: lui         $s2, 0x8005
    ctx->r18 = S32(0X8005 << 16);
    // 0x800A7A34: addiu       $s2, $s2, -0x5BF8
    ctx->r18 = ADD32(ctx->r18, -0X5BF8);
    // 0x800A7A38: lw          $a2, 0x60($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X60);
    // 0x800A7A3C: jal         0x80028DB4
    // 0x800A7A40: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800A7A40: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_3:
    // 0x800A7A44: addiu       $s1, $sp, 0x28
    ctx->r17 = ADD32(ctx->r29, 0X28);
    // 0x800A7A48: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7A4C: addiu       $a1, $zero, 0x119
    ctx->r5 = ADD32(0, 0X119);
    // 0x800A7A50: addiu       $a2, $zero, 0x29
    ctx->r6 = ADD32(0, 0X29);
    // 0x800A7A54: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7A58: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7A5C: jal         0x800AA3B8
    // 0x800A7A60: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_4;
    // 0x800A7A60: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_4:
    // 0x800A7A64: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7A68: addiu       $a1, $zero, 0x118
    ctx->r5 = ADD32(0, 0X118);
    // 0x800A7A6C: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    // 0x800A7A70: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7A74: addu        $s4, $a3, $zero
    ctx->r20 = ADD32(ctx->r7, 0);
    // 0x800A7A78: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7A7C: jal         0x800AA3B8
    // 0x800A7A80: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_5;
    // 0x800A7A80: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_5:
    // 0x800A7A84: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A7A88: addiu       $s0, $s0, -0x5BF0
    ctx->r16 = ADD32(ctx->r16, -0X5BF0);
    // 0x800A7A8C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7A90: addiu       $a1, $zero, 0xEF
    ctx->r5 = ADD32(0, 0XEF);
    // 0x800A7A94: addiu       $a2, $zero, 0x29
    ctx->r6 = ADD32(0, 0X29);
    // 0x800A7A98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7A9C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7AA0: jal         0x800AA3B8
    // 0x800A7AA4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_6;
    // 0x800A7AA4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_6:
    // 0x800A7AA8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7AAC: addiu       $a1, $zero, 0xEE
    ctx->r5 = ADD32(0, 0XEE);
    // 0x800A7AB0: addiu       $a2, $zero, 0x28
    ctx->r6 = ADD32(0, 0X28);
    // 0x800A7AB4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7AB8: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7ABC: jal         0x800AA3B8
    // 0x800A7AC0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_7;
    // 0x800A7AC0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_7:
    // 0x800A7AC4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7AC8: lw          $a2, 0xB4($s3)
    ctx->r6 = MEM_W(ctx->r19, 0XB4);
    // 0x800A7ACC: jal         0x80028DB4
    // 0x800A7AD0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_80028DB4(rdram, ctx);
        goto after_8;
    // 0x800A7AD0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_8:
    // 0x800A7AD4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7AD8: addiu       $a1, $zero, 0x42
    ctx->r5 = ADD32(0, 0X42);
    // 0x800A7ADC: addiu       $a2, $zero, 0xBE
    ctx->r6 = ADD32(0, 0XBE);
    // 0x800A7AE0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7AE4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7AE8: jal         0x800AA3B8
    // 0x800A7AEC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_9;
    // 0x800A7AEC: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_9:
    // 0x800A7AF0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7AF4: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A7AF8: addiu       $a2, $zero, 0xBD
    ctx->r6 = ADD32(0, 0XBD);
    // 0x800A7AFC: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7B00: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7B04: jal         0x800AA3B8
    // 0x800A7B08: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_10;
    // 0x800A7B08: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_10:
    // 0x800A7B0C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7B10: addiu       $a1, $zero, 0x19
    ctx->r5 = ADD32(0, 0X19);
    // 0x800A7B14: addiu       $a2, $zero, 0xBE
    ctx->r6 = ADD32(0, 0XBE);
    // 0x800A7B18: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7B1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7B20: jal         0x800AA3B8
    // 0x800A7B24: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_11;
    // 0x800A7B24: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_11:
    // 0x800A7B28: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7B2C: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x800A7B30: addiu       $a2, $zero, 0xBD
    ctx->r6 = ADD32(0, 0XBD);
    // 0x800A7B34: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7B38: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7B3C: jal         0x800AA3B8
    // 0x800A7B40: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_12;
    // 0x800A7B40: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_12:
    // 0x800A7B44: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A7B48: addiu       $s0, $s0, -0x5BE8
    ctx->r16 = ADD32(ctx->r16, -0X5BE8);
    // 0x800A7B4C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7B50: addiu       $a1, $zero, 0x119
    ctx->r5 = ADD32(0, 0X119);
    // 0x800A7B54: addiu       $a2, $zero, 0x17
    ctx->r6 = ADD32(0, 0X17);
    // 0x800A7B58: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7B5C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7B60: jal         0x800AA3B8
    // 0x800A7B64: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_13;
    // 0x800A7B64: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_13:
    // 0x800A7B68: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7B6C: addiu       $a1, $zero, 0x118
    ctx->r5 = ADD32(0, 0X118);
    // 0x800A7B70: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A7B74: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7B78: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7B7C: jal         0x800AA3B8
    // 0x800A7B80: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_14;
    // 0x800A7B80: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_14:
    // 0x800A7B84: lui         $s0, 0x8005
    ctx->r16 = S32(0X8005 << 16);
    // 0x800A7B88: addiu       $s0, $s0, -0x5BE4
    ctx->r16 = ADD32(ctx->r16, -0X5BE4);
    // 0x800A7B8C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7B90: addiu       $a1, $zero, 0x19
    ctx->r5 = ADD32(0, 0X19);
    // 0x800A7B94: addiu       $a2, $zero, 0xD0
    ctx->r6 = ADD32(0, 0XD0);
    // 0x800A7B98: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A7B9C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7BA0: jal         0x800AA3B8
    // 0x800A7BA4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_800AA3B8(rdram, ctx);
        goto after_15;
    // 0x800A7BA4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_15:
    // 0x800A7BA8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7BAC: addiu       $a1, $zero, 0x18
    ctx->r5 = ADD32(0, 0X18);
    // 0x800A7BB0: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A7BB4: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7BB8: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7BBC: jal         0x800AA3B8
    // 0x800A7BC0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    func_800AA3B8(rdram, ctx);
        goto after_16;
    // 0x800A7BC0: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
    after_16:
    // 0x800A7BC4: addiu       $s0, $sp, 0x40
    ctx->r16 = ADD32(ctx->r29, 0X40);
    // 0x800A7BC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7BCC: lw          $v0, 0x58($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X58);
    // 0x800A7BD0: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A7BD4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7BD8: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A7BDC: lw          $a2, 0x24($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X24);
    // 0x800A7BE0: jal         0x80028DB4
    // 0x800A7BE4: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    func_80028DB4(rdram, ctx);
        goto after_17;
    // 0x800A7BE4: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    after_17:
    // 0x800A7BE8: lw          $v0, 0x58($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X58);
    // 0x800A7BEC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7BF0: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800A7BF4: lw          $v1, 0x24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X24);
    // 0x800A7BF8: lw          $v0, 0xC0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC0);
    // 0x800A7BFC: bne         $v1, $v0, L_800A7C1C
    if (ctx->r3 != ctx->r2) {
        // 0x800A7C00: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800A7C1C;
    }
    // 0x800A7C00: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A7C04: addiu       $a1, $zero, 0xF0
    ctx->r5 = ADD32(0, 0XF0);
    // 0x800A7C08: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A7C0C: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7C10: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7C14: j           L_800A7C30
    // 0x800A7C18: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
        goto L_800A7C30;
    // 0x800A7C18: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
L_800A7C1C:
    // 0x800A7C1C: addiu       $a1, $zero, 0xF0
    ctx->r5 = ADD32(0, 0XF0);
    // 0x800A7C20: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x800A7C24: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7C28: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A7C2C: sw          $s4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r20;
L_800A7C30:
    // 0x800A7C30: jal         0x800AA3B8
    // 0x800A7C34: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    func_800AA3B8(rdram, ctx);
        goto after_18;
    // 0x800A7C34: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    after_18:
    // 0x800A7C38: addiu       $s1, $sp, 0x40
    ctx->r17 = ADD32(ctx->r29, 0X40);
    // 0x800A7C3C: addiu       $s0, $s0, -0x6D40
    ctx->r16 = ADD32(ctx->r16, -0X6D40);
    // 0x800A7C40: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7C44: lw          $v0, 0xAC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XAC);
    // 0x800A7C48: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800A7C4C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7C50: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A7C54: lw          $a2, 0x78($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X78);
    // 0x800A7C58: jal         0x80028DB4
    // 0x800A7C5C: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    func_80028DB4(rdram, ctx);
        goto after_19;
    // 0x800A7C5C: addiu       $a1, $a1, -0x5C58
    ctx->r5 = ADD32(ctx->r5, -0X5C58);
    after_19:
    // 0x800A7C60: lw          $v0, 0xAC($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XAC);
    // 0x800A7C64: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A7C68: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800A7C6C: lw          $v1, 0x78($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X78);
    // 0x800A7C70: lw          $v0, 0xC0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC0);
    // 0x800A7C74: bne         $v1, $v0, L_800A7C98
    if (ctx->r3 != ctx->r2) {
        // 0x800A7C78: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800A7C98;
    }
    // 0x800A7C78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A7C7C: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A7C80: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A7C84: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7C88: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A7C8C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A7C90: j           L_800A7CB0
    // 0x800A7C94: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
        goto L_800A7CB0;
    // 0x800A7C94: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
L_800A7C98:
    // 0x800A7C98: addiu       $a1, $zero, 0x41
    ctx->r5 = ADD32(0, 0X41);
    // 0x800A7C9C: addiu       $a2, $zero, 0xCF
    ctx->r6 = ADD32(0, 0XCF);
    // 0x800A7CA0: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800A7CA4: addu        $v0, $a3, $zero
    ctx->r2 = ADD32(ctx->r7, 0);
    // 0x800A7CA8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A7CAC: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
L_800A7CB0:
    // 0x800A7CB0: jal         0x800AA3B8
    // 0x800A7CB4: lui         $s3, 0xFC12
    ctx->r19 = S32(0XFC12 << 16);
    func_800AA3B8(rdram, ctx);
        goto after_20;
    // 0x800A7CB4: lui         $s3, 0xFC12
    ctx->r19 = S32(0XFC12 << 16);
    after_20:
    // 0x800A7CB8: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800A7CBC: ori         $t1, $t1, 0xA01
    ctx->r9 = ctx->r9 | 0XA01;
    // 0x800A7CC0: lui         $t7, 0xE200
    ctx->r15 = S32(0XE200 << 16);
    // 0x800A7CC4: ori         $t7, $t7, 0x1C
    ctx->r15 = ctx->r15 | 0X1C;
    // 0x800A7CC8: lui         $t4, 0xF0A
    ctx->r12 = S32(0XF0A << 16);
    // 0x800A7CCC: ori         $t4, $t4, 0x4000
    ctx->r12 = ctx->r12 | 0X4000;
    // 0x800A7CD0: ori         $s3, $s3, 0x1804
    ctx->r19 = ctx->r19 | 0X1804;
    // 0x800A7CD4: lui         $t5, 0xFF13
    ctx->r13 = S32(0XFF13 << 16);
    // 0x800A7CD8: ori         $t5, $t5, 0xFFFF
    ctx->r13 = ctx->r13 | 0XFFFF;
    // 0x800A7CDC: lui         $s4, 0xD9FF
    ctx->r20 = S32(0XD9FF << 16);
    // 0x800A7CE0: ori         $s4, $s4, 0xFFFF
    ctx->r20 = ctx->r20 | 0XFFFF;
    // 0x800A7CE4: lui         $t6, 0x22
    ctx->r14 = S32(0X22 << 16);
    // 0x800A7CE8: ori         $t6, $t6, 0x4
    ctx->r14 = ctx->r14 | 0X4;
    // 0x800A7CEC: lui         $s5, 0xE300
    ctx->r21 = S32(0XE300 << 16);
    // 0x800A7CF0: ori         $s5, $s5, 0xC00
    ctx->r21 = ctx->r21 | 0XC00;
    // 0x800A7CF4: lui         $s6, 0xE300
    ctx->r22 = S32(0XE300 << 16);
    // 0x800A7CF8: ori         $s6, $s6, 0x1201
    ctx->r22 = ctx->r22 | 0X1201;
    // 0x800A7CFC: addiu       $a1, $sp, 0x48
    ctx->r5 = ADD32(ctx->r29, 0X48);
    // 0x800A7D00: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800A7D04: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A7D08: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800A7D0C: lui         $t3, 0xE700
    ctx->r11 = S32(0XE700 << 16);
    // 0x800A7D10: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A7D14: lw          $t2, 0x5228($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X5228);
    // 0x800A7D18: lui         $a2, 0x41D8
    ctx->r6 = S32(0X41D8 << 16);
    // 0x800A7D1C: lui         $a3, 0x3FAA
    ctx->r7 = S32(0X3FAA << 16);
    // 0x800A7D20: ori         $a3, $a3, 0xAAAB
    ctx->r7 = ctx->r7 | 0XAAAB;
    // 0x800A7D24: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A7D28: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A7D2C: lwc1        $f0, -0x5BE0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5BE0);
    // 0x800A7D30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A7D34: lwc1        $f2, -0x5BDC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5BDC);
    // 0x800A7D38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A7D3C: lwc1        $f20, -0x5BD8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5BD8);
    // 0x800A7D40: addu        $t0, $v1, $zero
    ctx->r8 = ADD32(ctx->r3, 0);
    // 0x800A7D44: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A7D48: sll         $a0, $t2, 6
    ctx->r4 = S32(ctx->r10 << 6);
    // 0x800A7D4C: addiu       $t2, $t2, 0x1
    ctx->r10 = ADD32(ctx->r10, 0X1);
    // 0x800A7D50: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A7D54: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A7D58: sw          $t3, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r11;
    // 0x800A7D5C: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A7D60: addiu       $t0, $v1, 0x8
    ctx->r8 = ADD32(ctx->r3, 0X8);
    // 0x800A7D64: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800A7D68: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A7D6C: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800A7D70: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A7D74: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A7D78: sw          $t1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r9;
    // 0x800A7D7C: sw          $t7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r15;
    // 0x800A7D80: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x800A7D84: addiu       $t0, $v1, 0x18
    ctx->r8 = ADD32(ctx->r3, 0X18);
    // 0x800A7D88: addiu       $t1, $v1, 0x20
    ctx->r9 = ADD32(ctx->r3, 0X20);
    // 0x800A7D8C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A7D90: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A7D94: sw          $s3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r19;
    // 0x800A7D98: sw          $t5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r13;
    // 0x800A7D9C: sw          $s4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r20;
    // 0x800A7DA0: sw          $t6, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r14;
    // 0x800A7DA4: addiu       $t0, $v1, 0x28
    ctx->r8 = ADD32(ctx->r3, 0X28);
    // 0x800A7DA8: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800A7DAC: sw          $t1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r9;
    // 0x800A7DB0: sw          $s5, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r21;
    // 0x800A7DB4: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800A7DB8: addiu       $t1, $v1, 0x30
    ctx->r9 = ADD32(ctx->r3, 0X30);
    // 0x800A7DBC: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800A7DC0: sw          $s6, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r22;
    // 0x800A7DC4: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A7DC8: addiu       $v0, $v1, 0x38
    ctx->r2 = ADD32(ctx->r3, 0X38);
    // 0x800A7DCC: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x800A7DD0: sw          $t1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r9;
    // 0x800A7DD4: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A7DD8: sw          $t3, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r11;
    // 0x800A7DDC: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A7DE0: sw          $t2, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r10;
    // 0x800A7DE4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A7DE8: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800A7DEC: jal         0x8001E030
    // 0x800A7DF0: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    func_8001E030(rdram, ctx);
        goto after_21;
    // 0x800A7DF0: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    after_21:
    // 0x800A7DF4: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A7DF8: lw          $t0, 0x5228($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X5228);
    // 0x800A7DFC: lui         $a2, 0x43BE
    ctx->r6 = S32(0X43BE << 16);
    // 0x800A7E00: lui         $a3, 0xC416
    ctx->r7 = S32(0XC416 << 16);
    // 0x800A7E04: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A7E08: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x800A7E0C: addu        $t1, $v1, $zero
    ctx->r9 = ADD32(ctx->r3, 0);
    // 0x800A7E10: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A7E14: sll         $a0, $t0, 6
    ctx->r4 = S32(ctx->r8 << 6);
    // 0x800A7E18: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x800A7E1C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A7E20: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800A7E24: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x800A7E28: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A7E2C: lhu         $v1, 0x48($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X48);
    // 0x800A7E30: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x800A7E34: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800A7E38: sw          $t0, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r8;
    // 0x800A7E3C: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800A7E40: sw          $a1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r5;
    // 0x800A7E44: sw          $a1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r5;
    // 0x800A7E48: sw          $a1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r5;
    // 0x800A7E4C: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    // 0x800A7E50: sw          $a1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r5;
    // 0x800A7E54: jal         0x8001C688
    // 0x800A7E58: swc1        $f20, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f20.u32l;
    func_8001C688(rdram, ctx);
        goto after_22;
    // 0x800A7E58: swc1        $f20, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f20.u32l;
    after_22:
    // 0x800A7E5C: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A7E60: ori         $v0, $v0, 0x7
    ctx->r2 = ctx->r2 | 0X7;
    // 0x800A7E64: lui         $t0, 0xDA38
    ctx->r8 = S32(0XDA38 << 16);
    // 0x800A7E68: ori         $t0, $t0, 0x5
    ctx->r8 = ctx->r8 | 0X5;
    // 0x800A7E6C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A7E70: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A7E74: lw          $a2, 0x5228($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X5228);
    // 0x800A7E78: lw          $a1, 0x5224($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5224);
    // 0x800A7E7C: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800A7E80: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A7E84: sll         $a2, $a2, 6
    ctx->r6 = S32(ctx->r6 << 6);
    // 0x800A7E88: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x800A7E8C: addiu       $v0, $a2, 0x80
    ctx->r2 = ADD32(ctx->r6, 0X80);
    // 0x800A7E90: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800A7E94: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800A7E98: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A7E9C: addiu       $a2, $a2, 0xC0
    ctx->r6 = ADD32(ctx->r6, 0XC0);
    // 0x800A7EA0: addu        $a1, $a1, $a2
    ctx->r5 = ADD32(ctx->r5, ctx->r6);
    // 0x800A7EA4: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A7EA8: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A7EAC: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800A7EB0: jal         0x800A4B54
    // 0x800A7EB4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_800A4B54(rdram, ctx);
        goto after_23;
    // 0x800A7EB4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_23:
    // 0x800A7EB8: jal         0x800A4B54
    // 0x800A7EBC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800A4B54(rdram, ctx);
        goto after_24;
    // 0x800A7EBC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_24:
    // 0x800A7EC0: lw          $ra, 0x6C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X6C);
    // 0x800A7EC4: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x800A7EC8: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x800A7ECC: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x800A7ED0: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x800A7ED4: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x800A7ED8: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x800A7EDC: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800A7EE0: ldc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X70);
    // 0x800A7EE4: jr          $ra
    // 0x800A7EE8: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800A7EE8: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
