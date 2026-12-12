#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005598C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005598C: addiu       $sp, $sp, -0x118
    ctx->r29 = ADD32(ctx->r29, -0X118);
    // 0x80055990: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x80055994: ori         $a1, $a1, 0x800
    ctx->r5 = ctx->r5 | 0X800;
    // 0x80055998: sw          $s3, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r19;
    // 0x8005599C: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800559A0: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800559A4: sw          $s1, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r17;
    // 0x800559A8: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800559AC: sw          $s7, 0xF4($sp)
    MEM_W(0XF4, ctx->r29) = ctx->r23;
    // 0x800559B0: lui         $s7, 0xDA38
    ctx->r23 = S32(0XDA38 << 16);
    // 0x800559B4: ori         $s7, $s7, 0x2
    ctx->r23 = ctx->r23 | 0X2;
    // 0x800559B8: sw          $s2, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r18;
    // 0x800559BC: lui         $s2, 0xDE00
    ctx->r18 = S32(0XDE00 << 16);
    // 0x800559C0: sw          $s6, 0xF0($sp)
    MEM_W(0XF0, ctx->r29) = ctx->r22;
    // 0x800559C4: lui         $s6, 0xD838
    ctx->r22 = S32(0XD838 << 16);
    // 0x800559C8: ori         $s6, $s6, 0x2
    ctx->r22 = ctx->r22 | 0X2;
    // 0x800559CC: sw          $s5, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r21;
    // 0x800559D0: addiu       $s5, $sp, 0x58
    ctx->r21 = ADD32(ctx->r29, 0X58);
    // 0x800559D4: sw          $s4, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r20;
    // 0x800559D8: addiu       $s4, $sp, 0x98
    ctx->r20 = ADD32(ctx->r29, 0X98);
    // 0x800559DC: sw          $fp, 0xF8($sp)
    MEM_W(0XF8, ctx->r29) = ctx->r30;
    // 0x800559E0: lui         $fp, 0x8010
    ctx->r30 = S32(0X8010 << 16);
    // 0x800559E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800559E8: sw          $s0, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r16;
    // 0x800559EC: addiu       $s0, $v0, 0x2C30
    ctx->r16 = ADD32(ctx->r2, 0X2C30);
    // 0x800559F0: lw          $v1, 0x5F30($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5F30);
    // 0x800559F4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800559F8: sw          $ra, 0xFC($sp)
    MEM_W(0XFC, ctx->r29) = ctx->r31;
    // 0x800559FC: sdc1        $f24, 0x110($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X110, ctx->r29);
    // 0x80055A00: sdc1        $f22, 0x108($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X108, ctx->r29);
    // 0x80055A04: sdc1        $f20, 0x100($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X100, ctx->r29);
    // 0x80055A08: sw          $a0, 0x118($sp)
    MEM_W(0X118, ctx->r29) = ctx->r4;
    // 0x80055A0C: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80055A10: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055A14: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80055A18: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80055A1C: sw          $v1, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r3;
    // 0x80055A20: sw          $v0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r2;
    // 0x80055A24: lui         $v0, 0x80
    ctx->r2 = S32(0X80 << 16);
    // 0x80055A28: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80055A2C: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x80055A30: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80055A34:
    // 0x80055A34: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80055A38: lw          $v0, -0x373C($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X373C);
    // 0x80055A3C: slt         $v0, $s3, $v0
    ctx->r2 = SIGNED(ctx->r19) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80055A40: beq         $v0, $zero, L_80055BE0
    if (ctx->r2 == 0) {
        // 0x80055A44: lui         $a2, 0xE300
        ctx->r6 = S32(0XE300 << 16);
            goto L_80055BE0;
    }
    // 0x80055A44: lui         $a2, 0xE300
    ctx->r6 = S32(0XE300 << 16);
    // 0x80055A48: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x80055A4C: beq         $v1, $zero, L_80055A64
    if (ctx->r3 == 0) {
        // 0x80055A50: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80055A64;
    }
    // 0x80055A50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80055A54: beq         $v1, $v0, L_80055AB8
    if (ctx->r3 == ctx->r2) {
        // 0x80055A58: addiu       $a0, $sp, 0x18
        ctx->r4 = ADD32(ctx->r29, 0X18);
            goto L_80055AB8;
    }
    // 0x80055A58: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80055A5C: j           L_80055BD8
    // 0x80055A60: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
        goto L_80055BD8;
    // 0x80055A60: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
L_80055A64:
    // 0x80055A64: lw          $v1, 0x5F30($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X5F30);
    // 0x80055A68: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x80055A6C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80055A70: sw          $s7, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r23;
    // 0x80055A74: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x80055A78: addiu       $a2, $v1, 0x8
    ctx->r6 = ADD32(ctx->r3, 0X8);
    // 0x80055A7C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80055A80: sw          $s2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r18;
    // 0x80055A84: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80055A88: addiu       $a1, $v1, 0x10
    ctx->r5 = ADD32(ctx->r3, 0X10);
    // 0x80055A8C: sw          $v1, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r3;
    // 0x80055A90: sw          $a2, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r6;
    // 0x80055A94: sw          $a1, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r5;
    // 0x80055A98: sw          $s2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r18;
    // 0x80055A9C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80055AA0: lw          $a0, 0xC($s0)
    ctx->r4 = MEM_W(ctx->r16, 0XC);
    // 0x80055AA4: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x80055AA8: sw          $v0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r2;
    // 0x80055AAC: sw          $a0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r4;
    // 0x80055AB0: j           L_80055BCC
    // 0x80055AB4: sw          $s6, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r22;
        goto L_80055BCC;
    // 0x80055AB4: sw          $s6, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r22;
L_80055AB8:
    // 0x80055AB8: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x80055ABC: lw          $t0, 0x118($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X118);
    // 0x80055AC0: lh          $v0, 0x18($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X18);
    // 0x80055AC4: lwc1        $f0, 0x0($t0)
    ctx->f0.u32l = MEM_W(ctx->r8, 0X0);
    // 0x80055AC8: mtc1        $v0, $f24
    ctx->f24.u32l = ctx->r2;
    // 0x80055ACC: cvt.s.w     $f24, $f24
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 24);
    ctx->f24.fl = CVT_S_W(ctx->f24.u32l);
    // 0x80055AD0: lh          $v0, 0x1C($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X1C);
    // 0x80055AD4: sub.s       $f0, $f24, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f24.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f24.fl - ctx->f0.fl;
    // 0x80055AD8: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x80055ADC: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x80055AE0: lh          $v0, 0x1A($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X1A);
    // 0x80055AE4: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x80055AE8: lwc1        $f0, 0x4($t0)
    ctx->f0.u32l = MEM_W(ctx->r8, 0X4);
    // 0x80055AEC: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x80055AF0: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x80055AF4: sub.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl - ctx->f0.fl;
    // 0x80055AF8: lwc1        $f2, 0x8($t0)
    ctx->f2.u32l = MEM_W(ctx->r8, 0X8);
    // 0x80055AFC: sub.s       $f2, $f22, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f22.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f22.fl - ctx->f2.fl;
    // 0x80055B00: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x80055B04: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80055B08: jal         0x80016DB0
    // 0x80055B0C: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    func_80016DB0(rdram, ctx);
        goto after_0;
    // 0x80055B0C: swc1        $f2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f2.u32l;
    after_0:
    // 0x80055B10: lw          $a1, 0x10($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X10);
    // 0x80055B14: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x80055B18: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80055B1C: jal         0x80027810
    // 0x80055B20: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    func_80027810(rdram, ctx);
        goto after_1;
    // 0x80055B20: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    after_1:
    // 0x80055B24: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80055B28: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    // 0x80055B2C: jal         0x8001D930
    // 0x80055B30: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    func_8001D930(rdram, ctx);
        goto after_2;
    // 0x80055B30: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    after_2:
    // 0x80055B34: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x80055B38: lw          $a1, 0x5228($fp)
    ctx->r5 = MEM_W(ctx->r30, 0X5228);
    // 0x80055B3C: lw          $v0, 0x5224($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X5224);
    // 0x80055B40: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x80055B44: swc1        $f24, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->f24.u32l;
    // 0x80055B48: swc1        $f20, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->f20.u32l;
    // 0x80055B4C: swc1        $f22, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->f22.u32l;
    // 0x80055B50: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80055B54: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80055B58: jal         0x8002CEF0
    // 0x80055B5C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_3;
    // 0x80055B5C: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_3:
    // 0x80055B60: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x80055B64: lw          $a0, 0x5F30($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5F30);
    // 0x80055B68: lw          $a1, 0x5228($fp)
    ctx->r5 = MEM_W(ctx->r30, 0X5228);
    // 0x80055B6C: lw          $v0, 0x5224($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X5224);
    // 0x80055B70: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80055B74: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80055B78: sll         $v1, $a1, 6
    ctx->r3 = S32(ctx->r5 << 6);
    // 0x80055B7C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80055B80: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80055B84: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80055B88: sw          $s7, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r23;
    // 0x80055B8C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80055B90: sw          $s2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r18;
    // 0x80055B94: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x80055B98: addiu       $a2, $a0, 0x8
    ctx->r6 = ADD32(ctx->r4, 0X8);
    // 0x80055B9C: sw          $a1, 0x5228($fp)
    MEM_W(0X5228, ctx->r30) = ctx->r5;
    // 0x80055BA0: addiu       $a1, $a0, 0x10
    ctx->r5 = ADD32(ctx->r4, 0X10);
    // 0x80055BA4: sw          $a0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r4;
    // 0x80055BA8: sw          $a2, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r6;
    // 0x80055BAC: sw          $a1, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r5;
    // 0x80055BB0: sw          $s2, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r18;
    // 0x80055BB4: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80055BB8: lw          $v1, 0xC($s0)
    ctx->r3 = MEM_W(ctx->r16, 0XC);
    // 0x80055BBC: addiu       $v0, $a0, 0x18
    ctx->r2 = ADD32(ctx->r4, 0X18);
    // 0x80055BC0: sw          $v0, 0x5F30($s1)
    MEM_W(0X5F30, ctx->r17) = ctx->r2;
    // 0x80055BC4: sw          $v1, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r3;
    // 0x80055BC8: sw          $s6, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r22;
L_80055BCC:
    // 0x80055BCC: addiu       $t0, $zero, 0x40
    ctx->r8 = ADD32(0, 0X40);
    // 0x80055BD0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x80055BD4: addiu       $s0, $s0, 0x14
    ctx->r16 = ADD32(ctx->r16, 0X14);
L_80055BD8:
    // 0x80055BD8: j           L_80055A34
    // 0x80055BDC: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
        goto L_80055A34;
    // 0x80055BDC: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
L_80055BE0:
    // 0x80055BE0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80055BE4: ori         $a2, $a2, 0x800
    ctx->r6 = ctx->r6 | 0X800;
    // 0x80055BE8: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x80055BEC: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x80055BF0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x80055BF4: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80055BF8: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x80055BFC: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80055C00: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x80055C04: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80055C08: lw          $ra, 0xFC($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XFC);
    // 0x80055C0C: lw          $fp, 0xF8($sp)
    ctx->r30 = MEM_W(ctx->r29, 0XF8);
    // 0x80055C10: lw          $s7, 0xF4($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XF4);
    // 0x80055C14: lw          $s6, 0xF0($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XF0);
    // 0x80055C18: lw          $s5, 0xEC($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XEC);
    // 0x80055C1C: lw          $s4, 0xE8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XE8);
    // 0x80055C20: lw          $s3, 0xE4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XE4);
    // 0x80055C24: lw          $s2, 0xE0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XE0);
    // 0x80055C28: lw          $s1, 0xDC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XDC);
    // 0x80055C2C: lw          $s0, 0xD8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD8);
    // 0x80055C30: ldc1        $f24, 0x110($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X110);
    // 0x80055C34: ldc1        $f22, 0x108($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X108);
    // 0x80055C38: ldc1        $f20, 0x100($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X100);
    // 0x80055C3C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80055C40: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80055C44: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80055C48: jr          $ra
    // 0x80055C4C: addiu       $sp, $sp, 0x118
    ctx->r29 = ADD32(ctx->r29, 0X118);
    return;
    // 0x80055C4C: addiu       $sp, $sp, 0x118
    ctx->r29 = ADD32(ctx->r29, 0X118);
;}
