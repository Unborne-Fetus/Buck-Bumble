#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80089CE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80089CE0: addiu       $sp, $sp, -0xC0
    ctx->r29 = ADD32(ctx->r29, -0XC0);
    // 0x80089CE4: sdc1        $f20, 0xB8($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XB8, ctx->r29);
    // 0x80089CE8: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x80089CEC: sw          $s1, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r17;
    // 0x80089CF0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80089CF4: sw          $s2, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r18;
    // 0x80089CF8: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x80089CFC: sw          $s5, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r21;
    // 0x80089D00: addu        $s5, $a3, $zero
    ctx->r21 = ADD32(ctx->r7, 0);
    // 0x80089D04: sw          $s4, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r20;
    // 0x80089D08: lw          $s4, 0xD0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XD0);
    // 0x80089D0C: sw          $s3, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r19;
    // 0x80089D10: lbu         $s3, 0xD7($sp)
    ctx->r19 = MEM_BU(ctx->r29, 0XD7);
    // 0x80089D14: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x80089D18: sw          $ra, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r31;
    // 0x80089D1C: jal         0x800527C8
    // 0x80089D20: sw          $s0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r16;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80089D20: sw          $s0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r16;
    after_0:
    // 0x80089D24: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80089D28: addiu       $v0, $v0, -0x7820
    ctx->r2 = ADD32(ctx->r2, -0X7820);
    // 0x80089D2C: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80089D30: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80089D34: lw          $v0, -0x74($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X74);
    // 0x80089D38: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80089D3C: bne         $v0, $zero, L_80089D54
    if (ctx->r2 != 0) {
        // 0x80089D40: addiu       $v0, $zero, 0x4E20
        ctx->r2 = ADD32(0, 0X4E20);
            goto L_80089D54;
    }
    // 0x80089D40: addiu       $v0, $zero, 0x4E20
    ctx->r2 = ADD32(0, 0X4E20);
    // 0x80089D44: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80089D48: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x80089D4C: j           L_80089ED8
    // 0x80089D50: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
        goto L_80089ED8;
    // 0x80089D50: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
L_80089D54:
    // 0x80089D54: jal         0x80022F60
    // 0x80089D58: nop

    func_80022F60(rdram, ctx);
        goto after_1;
    // 0x80089D58: nop

    after_1:
    // 0x80089D5C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80089D60: lwc1        $f2, 0x0($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X0);
    // 0x80089D64: lwc1        $f0, -0x6DAC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, -0X6DAC);
    // 0x80089D68: lui         $a0, 0xB60B
    ctx->r4 = S32(0XB60B << 16);
    // 0x80089D6C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80089D70: ori         $a0, $a0, 0x60B7
    ctx->r4 = ctx->r4 | 0X60B7;
    // 0x80089D74: addiu       $v1, $v1, -0x6DAC
    ctx->r3 = ADD32(ctx->r3, -0X6DAC);
    // 0x80089D78: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80089D7C: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80089D80: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x80089D84: lwc1        $f2, 0x8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80089D88: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80089D8C: sra         $a1, $v0, 31
    ctx->r5 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80089D90: lwc1        $f4, 0x4($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80089D94: mfhi        $t0
    ctx->r8 = hi;
    // 0x80089D98: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80089D9C: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x80089DA0: sra         $v1, $v1, 8
    ctx->r3 = S32(SIGNED(ctx->r3) >> 8);
    // 0x80089DA4: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80089DA8: sll         $a1, $v1, 1
    ctx->r5 = S32(ctx->r3 << 1);
    // 0x80089DAC: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    // 0x80089DB0: sll         $v1, $a1, 4
    ctx->r3 = S32(ctx->r5 << 4);
    // 0x80089DB4: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x80089DB8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80089DBC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80089DC0: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80089DC4: mtc1        $v0, $f6
    ctx->f6.u32l = ctx->r2;
    // 0x80089DC8: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x80089DCC: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x80089DD0: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x80089DD4: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80089DD8: jal         0x80016DB0
    // 0x80089DDC: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    func_80016DB0(rdram, ctx);
        goto after_2;
    // 0x80089DDC: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    after_2:
    // 0x80089DE0: addiu       $s0, $sp, 0x58
    ctx->r16 = ADD32(ctx->r29, 0X58);
    // 0x80089DE4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80089DE8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80089DEC: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80089DF0: jal         0x80027810
    // 0x80089DF4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80027810(rdram, ctx);
        goto after_3;
    // 0x80089DF4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x80089DF8: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80089DFC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80089E00: jal         0x8001D930
    // 0x80089E04: addiu       $a2, $s1, 0x10
    ctx->r6 = ADD32(ctx->r17, 0X10);
    func_8001D930(rdram, ctx);
        goto after_4;
    // 0x80089E04: addiu       $a2, $s1, 0x10
    ctx->r6 = ADD32(ctx->r17, 0X10);
    after_4:
    // 0x80089E08: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x80089E0C: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x80089E10: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x80089E14: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x80089E18: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x80089E1C: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x80089E20: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x80089E24: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x80089E28: sw          $s5, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r21;
    // 0x80089E2C: swc1        $f20, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f20.u32l;
    // 0x80089E30: beq         $v0, $zero, L_80089E6C
    if (ctx->r2 == 0) {
        // 0x80089E34: sw          $s4, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r20;
            goto L_80089E6C;
    }
    // 0x80089E34: sw          $s4, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r20;
    // 0x80089E38: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80089E3C: lwc1        $f2, 0x30($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X30);
    // 0x80089E40: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80089E44: addiu       $v0, $s1, 0x30
    ctx->r2 = ADD32(ctx->r17, 0X30);
    // 0x80089E48: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80089E4C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80089E50: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80089E54: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80089E58: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x80089E5C: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80089E60: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80089E64: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80089E68: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
L_80089E6C:
    // 0x80089E6C: andi        $v0, $s3, 0xFF
    ctx->r2 = ctx->r19 & 0XFF;
    // 0x80089E70: beq         $v0, $zero, L_80089E98
    if (ctx->r2 == 0) {
        // 0x80089E74: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80089E98;
    }
    // 0x80089E74: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80089E78: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80089E7C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80089E80: jal         0x8004F7FC
    // 0x80089E84: lui         $a2, 0x80
    ctx->r6 = S32(0X80 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x80089E84: lui         $a2, 0x80
    ctx->r6 = S32(0X80 << 16);
    after_5:
    // 0x80089E88: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80089E8C: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x80089E90: jal         0x8005326C
    // 0x80089E94: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_8005326C(rdram, ctx);
        goto after_6;
    // 0x80089E94: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_6:
L_80089E98:
    // 0x80089E98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80089E9C: lwc1        $f0, -0x794C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X794C);
    // 0x80089EA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80089EA4: lwc1        $f2, -0x7948($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7948);
    // 0x80089EA8: lui         $v0, 0x2000
    ctx->r2 = S32(0X2000 << 16);
    // 0x80089EAC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80089EB0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80089EB4: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80089EB8: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80089EBC: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x80089EC0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x80089EC4: sh          $zero, 0x80($s1)
    MEM_H(0X80, ctx->r17) = 0;
    // 0x80089EC8: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x80089ECC: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x80089ED0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x80089ED4: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
L_80089ED8:
    // 0x80089ED8: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80089EDC: lw          $ra, 0xB0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB0);
    // 0x80089EE0: lw          $s5, 0xAC($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XAC);
    // 0x80089EE4: lw          $s4, 0xA8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XA8);
    // 0x80089EE8: lw          $s3, 0xA4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XA4);
    // 0x80089EEC: lw          $s2, 0xA0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA0);
    // 0x80089EF0: lw          $s1, 0x9C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X9C);
    // 0x80089EF4: lw          $s0, 0x98($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X98);
    // 0x80089EF8: ldc1        $f20, 0xB8($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XB8);
    // 0x80089EFC: jr          $ra
    // 0x80089F00: addiu       $sp, $sp, 0xC0
    ctx->r29 = ADD32(ctx->r29, 0XC0);
    return;
    // 0x80089F00: addiu       $sp, $sp, 0xC0
    ctx->r29 = ADD32(ctx->r29, 0XC0);
;}
