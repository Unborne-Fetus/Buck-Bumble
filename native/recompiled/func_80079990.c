#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80079990(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80079990: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x80079994: sw          $s7, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r23;
    // 0x80079998: addu        $s7, $a0, $zero
    ctx->r23 = ADD32(ctx->r4, 0);
    // 0x8007999C: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x800799A0: sw          $s6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r22;
    // 0x800799A4: sw          $s5, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r21;
    // 0x800799A8: sw          $s4, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r20;
    // 0x800799AC: sw          $s3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r19;
    // 0x800799B0: sw          $s2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r18;
    // 0x800799B4: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x800799B8: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x800799BC: sdc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X90, ctx->r29);
    // 0x800799C0: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x800799C4: lw          $v1, 0x8C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X8C);
    // 0x800799C8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800799CC: beq         $v1, $v0, L_80079C28
    if (ctx->r3 == ctx->r2) {
        // 0x800799D0: lui         $s6, 0xD838
        ctx->r22 = S32(0XD838 << 16);
            goto L_80079C28;
    }
    // 0x800799D0: lui         $s6, 0xD838
    ctx->r22 = S32(0XD838 << 16);
    // 0x800799D4: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800799D8: ori         $s6, $s6, 0x2
    ctx->r22 = ctx->r22 | 0X2;
    // 0x800799DC: lui         $s5, 0xDE00
    ctx->r21 = S32(0XDE00 << 16);
    // 0x800799E0: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800799E4: addiu       $v0, $v0, -0x6610
    ctx->r2 = ADD32(ctx->r2, -0X6610);
    // 0x800799E8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800799EC: lui         $s2, 0x8010
    ctx->r18 = S32(0X8010 << 16);
    // 0x800799F0: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x800799F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800799F8: ldc1        $f2, 0x72E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X72E0);
    // 0x800799FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079A00: lwc1        $f22, 0x72E8($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X72E8);
    // 0x80079A04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079A08: lwc1        $f20, 0x72EC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X72EC);
    // 0x80079A0C: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x80079A10: addu        $v1, $t0, $zero
    ctx->r3 = ADD32(ctx->r8, 0);
    // 0x80079A14: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80079A18: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x80079A1C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80079A20: lwc1        $f0, 0xAC($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0XAC);
    // 0x80079A24: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x80079A28: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80079A2C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079A30: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80079A34: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x80079A38: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x80079A3C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80079A40: lw          $a3, 0xA8($s7)
    ctx->r7 = MEM_W(ctx->r23, 0XA8);
    // 0x80079A44: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80079A48: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80079A4C: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80079A50: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80079A54: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80079A58: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x80079A5C: jal         0x80022EF0
    // 0x80079A60: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80022EF0(rdram, ctx);
        goto after_0;
    // 0x80079A60: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80079A64: lui         $s3, 0xDA38
    ctx->r19 = S32(0XDA38 << 16);
    // 0x80079A68: addiu       $s4, $zero, 0x40
    ctx->r20 = ADD32(0, 0X40);
    // 0x80079A6C: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80079A70: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80079A74: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80079A78: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x80079A7C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80079A80: sll         $a2, $a1, 6
    ctx->r6 = S32(ctx->r5 << 6);
    // 0x80079A84: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80079A88: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x80079A8C: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80079A90: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    // 0x80079A94: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x80079A98: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x80079A9C: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x80079AA0: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80079AA4: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x80079AA8: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x80079AAC: addiu       $v0, $v0, -0x68E0
    ctx->r2 = ADD32(ctx->r2, -0X68E0);
    // 0x80079AB0: sw          $s3, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r19;
    // 0x80079AB4: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x80079AB8: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80079ABC: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x80079AC0: sw          $s4, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r20;
    // 0x80079AC4: lwc1        $f0, 0xAC($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0XAC);
    // 0x80079AC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079ACC: ldc1        $f2, 0x72F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X72F0);
    // 0x80079AD0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079AD4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80079AD8: lwc1        $f4, 0xA8($s7)
    ctx->f4.u32l = MEM_W(ctx->r23, 0XA8);
    // 0x80079ADC: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80079AE0: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x80079AE4: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    // 0x80079AE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079AEC: lwc1        $f2, 0x72F8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X72F8);
    // 0x80079AF0: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x80079AF4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80079AF8: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x80079AFC: addiu       $v1, $v1, 0x10
    ctx->r3 = ADD32(ctx->r3, 0X10);
    // 0x80079B00: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80079B04: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80079B08: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x80079B0C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80079B10: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80079B14: jal         0x80022EF0
    // 0x80079B18: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    func_80022EF0(rdram, ctx);
        goto after_1;
    // 0x80079B18: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    after_1:
    // 0x80079B1C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80079B20: lw          $t0, 0x5F30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X5F30);
    // 0x80079B24: lw          $t1, 0x5228($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X5228);
    // 0x80079B28: lw          $v1, 0x5224($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X5224);
    // 0x80079B2C: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x80079B30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079B34: lwc1        $f0, 0x72FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X72FC);
    // 0x80079B38: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079B3C: lwc1        $f2, 0x7300($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7300);
    // 0x80079B40: addu        $a1, $t0, $zero
    ctx->r5 = ADD32(ctx->r8, 0);
    // 0x80079B44: addiu       $t0, $t0, 0x8
    ctx->r8 = ADD32(ctx->r8, 0X8);
    // 0x80079B48: sll         $v0, $t1, 6
    ctx->r2 = S32(ctx->r9 << 6);
    // 0x80079B4C: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80079B50: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80079B54: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x80079B58: addiu       $v0, $v0, -0x6820
    ctx->r2 = ADD32(ctx->r2, -0X6820);
    // 0x80079B5C: sw          $s3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r19;
    // 0x80079B60: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x80079B64: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x80079B68: addiu       $v0, $t0, 0x8
    ctx->r2 = ADD32(ctx->r8, 0X8);
    // 0x80079B6C: sw          $s5, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r21;
    // 0x80079B70: sw          $s6, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r22;
    // 0x80079B74: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x80079B78: swc1        $f22, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f22.u32l;
    // 0x80079B7C: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x80079B80: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80079B84: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x80079B88: lw          $a1, 0xB0($s7)
    ctx->r5 = MEM_W(ctx->r23, 0XB0);
    // 0x80079B8C: lw          $a2, 0xB4($s7)
    ctx->r6 = MEM_W(ctx->r23, 0XB4);
    // 0x80079B90: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x80079B94: addiu       $t1, $t1, 0x1
    ctx->r9 = ADD32(ctx->r9, 0X1);
    // 0x80079B98: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    // 0x80079B9C: addiu       $t0, $t0, 0x10
    ctx->r8 = ADD32(ctx->r8, 0X10);
    // 0x80079BA0: sw          $t1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r9;
    // 0x80079BA4: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80079BA8: jal         0x80096D20
    // 0x80079BAC: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    func_80096D20(rdram, ctx);
        goto after_2;
    // 0x80079BAC: sw          $t0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r8;
    after_2:
    // 0x80079BB0: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80079BB4: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80079BB8: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80079BBC: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80079BC0: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x80079BC4: jal         0x8002CEF0
    // 0x80079BC8: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_3;
    // 0x80079BC8: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_3:
    // 0x80079BCC: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x80079BD0: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x80079BD4: lw          $v0, 0x5224($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5224);
    // 0x80079BD8: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80079BDC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80079BE0: sll         $a0, $a1, 6
    ctx->r4 = S32(ctx->r5 << 6);
    // 0x80079BE4: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80079BE8: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x80079BEC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80079BF0: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x80079BF4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80079BF8: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x80079BFC: addiu       $v0, $v0, -0x6760
    ctx->r2 = ADD32(ctx->r2, -0X6760);
    // 0x80079C00: sw          $s3, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r19;
    // 0x80079C04: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80079C08: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x80079C0C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x80079C10: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x80079C14: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x80079C18: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x80079C1C: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x80079C20: sw          $s6, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r22;
    // 0x80079C24: sw          $s4, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r20;
L_80079C28:
    // 0x80079C28: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x80079C2C: lw          $s7, 0x7C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X7C);
    // 0x80079C30: lw          $s6, 0x78($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X78);
    // 0x80079C34: lw          $s5, 0x74($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X74);
    // 0x80079C38: lw          $s4, 0x70($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X70);
    // 0x80079C3C: lw          $s3, 0x6C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X6C);
    // 0x80079C40: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x80079C44: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x80079C48: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x80079C4C: ldc1        $f22, 0x90($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X90);
    // 0x80079C50: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x80079C54: jr          $ra
    // 0x80079C58: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80079C58: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
