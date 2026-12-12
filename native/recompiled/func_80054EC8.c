#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80054EC8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80054EC8: addiu       $sp, $sp, -0x88
    ctx->r29 = ADD32(ctx->r29, -0X88);
    // 0x80054ECC: sw          $s1, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r17;
    // 0x80054ED0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80054ED4: lui         $v0, 0xDC08
    ctx->r2 = S32(0XDC08 << 16);
    // 0x80054ED8: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x80054EDC: lui         $t2, 0xED02
    ctx->r10 = S32(0XED02 << 16);
    // 0x80054EE0: ori         $t2, $t2, 0x8040
    ctx->r10 = ctx->r10 | 0X8040;
    // 0x80054EE4: lui         $t1, 0x4D
    ctx->r9 = S32(0X4D << 16);
    // 0x80054EE8: ori         $t1, $t1, 0x8380
    ctx->r9 = ctx->r9 | 0X8380;
    // 0x80054EEC: sw          $s0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r16;
    // 0x80054EF0: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x80054EF4: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80054EF8: lui         $a2, 0x4220
    ctx->r6 = S32(0X4220 << 16);
    // 0x80054EFC: lui         $a3, 0x3FB8
    ctx->r7 = S32(0X3FB8 << 16);
    // 0x80054F00: ori         $a3, $a3, 0x51EC
    ctx->r7 = ctx->r7 | 0X51EC;
    // 0x80054F04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80054F08: lwc1        $f6, 0x3C9C($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3C9C);
    // 0x80054F0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80054F10: lwc1        $f2, 0x3CA0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3CA0);
    // 0x80054F14: addiu       $a1, $sp, 0x70
    ctx->r5 = ADD32(ctx->r29, 0X70);
    // 0x80054F18: sw          $ra, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r31;
    // 0x80054F1C: sw          $s2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r18;
    // 0x80054F20: addu        $t0, $v1, $zero
    ctx->r8 = ADD32(ctx->r3, 0);
    // 0x80054F24: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80054F28: sw          $v0, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r2;
    // 0x80054F2C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80054F30: addiu       $v0, $v0, -0x3738
    ctx->r2 = ADD32(ctx->r2, -0X3738);
    // 0x80054F34: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x80054F38: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80054F3C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80054F40: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80054F44: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80054F48: lwc1        $f0, -0x6ADC($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6ADC);
    // 0x80054F4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80054F50: lwc1        $f4, 0x3CA4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3CA4);
    // 0x80054F54: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80054F58: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x80054F5C: sw          $t1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r9;
    // 0x80054F60: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x80054F64: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80054F68: jal         0x8001E030
    // 0x80054F6C: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    func_8001E030(rdram, ctx);
        goto after_0;
    // 0x80054F6C: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x80054F70: lui         $a2, 0xDA38
    ctx->r6 = S32(0XDA38 << 16);
    // 0x80054F74: ori         $a2, $a2, 0x7
    ctx->r6 = ctx->r6 | 0X7;
    // 0x80054F78: lui         $v0, 0xDB0E
    ctx->r2 = S32(0XDB0E << 16);
    // 0x80054F7C: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80054F80: lhu         $a0, 0x70($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X70);
    // 0x80054F84: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80054F88: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80054F8C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80054F90: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80054F94: addiu       $s2, $v0, -0x6DAC
    ctx->r18 = ADD32(ctx->r2, -0X6DAC);
    // 0x80054F98: sw          $a0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r4;
    // 0x80054F9C: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x80054FA0: addiu       $s1, $s1, 0x40
    ctx->r17 = ADD32(ctx->r17, 0X40);
    // 0x80054FA4: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x80054FA8: lw          $a1, -0x6DAC($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X6DAC);
    // 0x80054FAC: lw          $a2, 0x4($s2)
    ctx->r6 = MEM_W(ctx->r18, 0X4);
    // 0x80054FB0: lw          $a3, 0x8($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X8);
    // 0x80054FB4: lwc1        $f0, 0xC($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XC);
    // 0x80054FB8: lwc1        $f2, 0x10($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X10);
    // 0x80054FBC: lwc1        $f4, 0x14($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X14);
    // 0x80054FC0: lwc1        $f6, 0x18($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X18);
    // 0x80054FC4: lwc1        $f8, 0x1C($s2)
    ctx->f8.u32l = MEM_W(ctx->r18, 0X1C);
    // 0x80054FC8: lwc1        $f10, 0x20($s2)
    ctx->f10.u32l = MEM_W(ctx->r18, 0X20);
    // 0x80054FCC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80054FD0: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80054FD4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80054FD8: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80054FDC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x80054FE0: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80054FE4: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x80054FE8: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x80054FEC: swc1        $f8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f8.u32l;
    // 0x80054FF0: jal         0x8001C688
    // 0x80054FF4: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    func_8001C688(rdram, ctx);
        goto after_1;
    // 0x80054FF4: swc1        $f10, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f10.u32l;
    after_1:
    // 0x80054FF8: lui         $a1, 0xDA38
    ctx->r5 = S32(0XDA38 << 16);
    // 0x80054FFC: ori         $a1, $a1, 0x5
    ctx->r5 = ctx->r5 | 0X5;
    // 0x80055000: lui         $a2, 0xD9FF
    ctx->r6 = S32(0XD9FF << 16);
    // 0x80055004: ori         $a2, $a2, 0xF9FF
    ctx->r6 = ctx->r6 | 0XF9FF;
    // 0x80055008: lui         $t1, 0xD9FF
    ctx->r9 = S32(0XD9FF << 16);
    // 0x8005500C: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x80055010: lui         $a3, 0x2
    ctx->r7 = S32(0X2 << 16);
    // 0x80055014: ori         $a3, $a3, 0x405
    ctx->r7 = ctx->r7 | 0X405;
    // 0x80055018: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x8005501C: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x80055020: lui         $t0, 0xC811
    ctx->r8 = S32(0XC811 << 16);
    // 0x80055024: ori         $t0, $t0, 0x2078
    ctx->r8 = ctx->r8 | 0X2078;
    // 0x80055028: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x8005502C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80055030: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80055034: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055038: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x8005503C: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80055040: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x80055044: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x80055048: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8005504C: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80055050: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80055054: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x80055058: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8005505C: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x80055060: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80055064: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80055068: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x8005506C: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x80055070: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
    // 0x80055074: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x80055078: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x8005507C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80055080: sw          $t2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r10;
    // 0x80055084: jal         0x80087274
    // 0x80055088: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    func_80087274(rdram, ctx);
        goto after_2;
    // 0x80055088: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    after_2:
    // 0x8005508C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80055090: lw          $v0, -0x4C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4C);
    // 0x80055094: beq         $v0, $zero, L_80055130
    if (ctx->r2 == 0) {
        // 0x80055098: addiu       $v0, $sp, 0x38
        ctx->r2 = ADD32(ctx->r29, 0X38);
            goto L_80055130;
    }
    // 0x80055098: addiu       $v0, $sp, 0x38
    ctx->r2 = ADD32(ctx->r29, 0X38);
    // 0x8005509C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800550A0: addiu       $v1, $a0, 0x30
    ctx->r3 = ADD32(ctx->r4, 0X30);
L_800550A4:
    // 0x800550A4: lw          $t5, 0x0($a0)
    ctx->r13 = MEM_W(ctx->r4, 0X0);
    // 0x800550A8: lw          $t6, 0x4($a0)
    ctx->r14 = MEM_W(ctx->r4, 0X4);
    // 0x800550AC: lw          $t7, 0x8($a0)
    ctx->r15 = MEM_W(ctx->r4, 0X8);
    // 0x800550B0: lw          $t8, 0xC($a0)
    ctx->r24 = MEM_W(ctx->r4, 0XC);
    // 0x800550B4: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x800550B8: sw          $t6, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r14;
    // 0x800550BC: sw          $t7, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r15;
    // 0x800550C0: sw          $t8, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r24;
    // 0x800550C4: addiu       $a0, $a0, 0x10
    ctx->r4 = ADD32(ctx->r4, 0X10);
    // 0x800550C8: bne         $a0, $v1, L_800550A4
    if (ctx->r4 != ctx->r3) {
        // 0x800550CC: addiu       $v0, $v0, 0x10
        ctx->r2 = ADD32(ctx->r2, 0X10);
            goto L_800550A4;
    }
    // 0x800550CC: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800550D0: lw          $t5, 0x0($a0)
    ctx->r13 = MEM_W(ctx->r4, 0X0);
    // 0x800550D4: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x800550D8: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
    // 0x800550DC: addiu       $v0, $sp, 0x48
    ctx->r2 = ADD32(ctx->r29, 0X48);
    // 0x800550E0: addiu       $a0, $sp, 0x68
    ctx->r4 = ADD32(ctx->r29, 0X68);
L_800550E4:
    // 0x800550E4: lw          $t5, 0x0($v0)
    ctx->r13 = MEM_W(ctx->r2, 0X0);
    // 0x800550E8: lw          $t6, 0x4($v0)
    ctx->r14 = MEM_W(ctx->r2, 0X4);
    // 0x800550EC: lw          $t7, 0x8($v0)
    ctx->r15 = MEM_W(ctx->r2, 0X8);
    // 0x800550F0: lw          $t8, 0xC($v0)
    ctx->r24 = MEM_W(ctx->r2, 0XC);
    // 0x800550F4: sw          $t5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r13;
    // 0x800550F8: sw          $t6, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r14;
    // 0x800550FC: sw          $t7, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r15;
    // 0x80055100: sw          $t8, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r24;
    // 0x80055104: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x80055108: bne         $v0, $a0, L_800550E4
    if (ctx->r2 != ctx->r4) {
        // 0x8005510C: addiu       $v1, $v1, 0x10
        ctx->r3 = ADD32(ctx->r3, 0X10);
            goto L_800550E4;
    }
    // 0x8005510C: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x80055110: lw          $t5, 0x0($v0)
    ctx->r13 = MEM_W(ctx->r2, 0X0);
    // 0x80055114: sw          $t5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r13;
    // 0x80055118: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    // 0x8005511C: lw          $a1, 0x3C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X3C);
    // 0x80055120: lw          $a2, 0x40($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X40);
    // 0x80055124: lw          $a3, 0x44($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X44);
    // 0x80055128: jal         0x80084F50
    // 0x8005512C: nop

    func_80084F50(rdram, ctx);
        goto after_3;
    // 0x8005512C: nop

    after_3:
L_80055130:
    // 0x80055130: lui         $t0, 0xD700
    ctx->r8 = S32(0XD700 << 16);
    // 0x80055134: ori         $t0, $t0, 0x2
    ctx->r8 = ctx->r8 | 0X2;
    // 0x80055138: lui         $a2, 0x4000
    ctx->r6 = S32(0X4000 << 16);
    // 0x8005513C: ori         $a2, $a2, 0x4000
    ctx->r6 = ctx->r6 | 0X4000;
    // 0x80055140: lui         $t1, 0xD9FF
    ctx->r9 = S32(0XD9FF << 16);
    // 0x80055144: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x80055148: lui         $a3, 0x22
    ctx->r7 = S32(0X22 << 16);
    // 0x8005514C: ori         $a3, $a3, 0x4
    ctx->r7 = ctx->r7 | 0X4;
    // 0x80055150: lui         $t3, 0xFC12
    ctx->r11 = S32(0XFC12 << 16);
    // 0x80055154: ori         $t3, $t3, 0x1804
    ctx->r11 = ctx->r11 | 0X1804;
    // 0x80055158: lui         $t2, 0xFF13
    ctx->r10 = S32(0XFF13 << 16);
    // 0x8005515C: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x80055160: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x80055164: ori         $t4, $t4, 0x1001
    ctx->r12 = ctx->r12 | 0X1001;
    // 0x80055168: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x8005516C: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x80055170: addiu       $s0, $s0, -0x6DAC
    ctx->r16 = ADD32(ctx->r16, -0X6DAC);
    // 0x80055174: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80055178: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005517C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80055180: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055184: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80055188: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x8005518C: sw          $t0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r8;
    // 0x80055190: sw          $a3, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r7;
    // 0x80055194: addiu       $a3, $v1, 0x10
    ctx->r7 = ADD32(ctx->r3, 0X10);
    // 0x80055198: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x8005519C: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800551A0: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800551A4: sw          $t1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r9;
    // 0x800551A8: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800551AC: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800551B0: addiu       $a2, $v1, 0x18
    ctx->r6 = ADD32(ctx->r3, 0X18);
    // 0x800551B4: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800551B8: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800551BC: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800551C0: sw          $t3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r11;
    // 0x800551C4: sw          $t2, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r10;
    // 0x800551C8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800551CC: sw          $t4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r12;
    // 0x800551D0: jal         0x8009D408
    // 0x800551D4: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    func_8009D408(rdram, ctx);
        goto after_4;
    // 0x800551D4: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    after_4:
    // 0x800551D8: jal         0x8005598C
    // 0x800551DC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_8005598C(rdram, ctx);
        goto after_5;
    // 0x800551DC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_5:
    // 0x800551E0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800551E4: lw          $ra, 0x84($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X84);
    // 0x800551E8: lw          $s2, 0x80($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X80);
    // 0x800551EC: lw          $s1, 0x7C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X7C);
    // 0x800551F0: lw          $s0, 0x78($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X78);
    // 0x800551F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800551F8: sw          $v0, -0x6D38($v1)
    MEM_W(-0X6D38, ctx->r3) = ctx->r2;
    // 0x800551FC: jr          $ra
    // 0x80055200: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
    return;
    // 0x80055200: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
;}
