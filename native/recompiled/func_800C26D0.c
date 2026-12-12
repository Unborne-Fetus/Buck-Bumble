#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C26D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C26D0: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x800C26D4: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800C26D8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C26DC: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800C26E0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800C26E4: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x800C26E8: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x800C26EC: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x800C26F0: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x800C26F4: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800C26F8: jal         0x800527C8
    // 0x800C26FC: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C26FC: addu        $s2, $a3, $zero
    ctx->r18 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800C2700: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C2704: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2708: lwc1        $f20, -0x47A4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X47A4);
    // 0x800C270C: addiu       $v0, $v0, -0x4568
    ctx->r2 = ADD32(ctx->r2, -0X4568);
    // 0x800C2710: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800C2714: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C2718: addiu       $v0, $s1, 0x94
    ctx->r2 = ADD32(ctx->r17, 0X94);
    // 0x800C271C: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x800C2720: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C2724: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C2728: lw          $t0, 0x40($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X40);
    // 0x800C272C: lw          $t1, 0x44($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X44);
    // 0x800C2730: lw          $t2, 0x48($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X48);
    // 0x800C2734: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800C2738: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800C273C: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800C2740: lw          $t0, 0x50($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X50);
    // 0x800C2744: lw          $t1, 0x54($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X54);
    // 0x800C2748: lw          $t2, 0x58($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X58);
    // 0x800C274C: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x800C2750: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x800C2754: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x800C2758: jal         0x80052C28
    // 0x800C275C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C275C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800C2760: lui         $a1, 0x2001
    ctx->r5 = S32(0X2001 << 16);
    // 0x800C2764: ori         $a1, $a1, 0x1
    ctx->r5 = ctx->r5 | 0X1;
    // 0x800C2768: addiu       $a0, $zero, 0x508
    ctx->r4 = ADD32(0, 0X508);
    // 0x800C276C: lhu         $v0, 0x7E($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X7E);
    // 0x800C2770: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2774: lwc1        $f0, -0x47A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X47A0);
    // 0x800C2778: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C277C: sh          $v0, 0x90($s1)
    MEM_H(0X90, ctx->r17) = ctx->r2;
    // 0x800C2780: lbu         $v0, 0x53F($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X53F);
    // 0x800C2784: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800C2788: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800C278C: sw          $zero, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = 0;
    // 0x800C2790: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800C2794: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800C2798: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800C279C: sw          $t0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r8;
    // 0x800C27A0: sw          $t1, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r9;
    // 0x800C27A4: sw          $t2, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r10;
    // 0x800C27A8: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x800C27AC: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800C27B0: sw          $a1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r5;
    // 0x800C27B4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C27B8: sb          $v0, 0x53F($v1)
    MEM_B(0X53F, ctx->r3) = ctx->r2;
    // 0x800C27BC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800C27C0: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800C27C4: jal         0x80083780
    // 0x800C27C8: sb          $s3, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r19;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800C27C8: sb          $s3, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r19;
    after_2:
    // 0x800C27CC: jal         0x800A1014
    // 0x800C27D0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800C27D0: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_3:
    // 0x800C27D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C27D8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C27DC: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x800C27E0: lhu         $s2, 0x7E($s1)
    ctx->r18 = MEM_HU(ctx->r17, 0X7E);
    // 0x800C27E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C27E8: lwc1        $f0, -0x479C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X479C);
    // 0x800C27EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C27F0: lwc1        $f2, -0x4798($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4798);
    // 0x800C27F4: addiu       $v0, $sp, 0x1C
    ctx->r2 = ADD32(ctx->r29, 0X1C);
    // 0x800C27F8: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800C27FC: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800C2800: jal         0x800527C8
    // 0x800C2804: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    func_800527C8(rdram, ctx);
        goto after_4;
    // 0x800C2804: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    after_4:
    // 0x800C2808: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C280C: addiu       $v0, $v0, -0x4648
    ctx->r2 = ADD32(ctx->r2, -0X4648);
    // 0x800C2810: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800C2814: addiu       $v0, $s0, 0x98
    ctx->r2 = ADD32(ctx->r16, 0X98);
    // 0x800C2818: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x800C281C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C2820: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C2824: sh          $s2, 0x94($s0)
    MEM_H(0X94, ctx->r16) = ctx->r18;
    // 0x800C2828: andi        $a1, $s2, 0xFFFF
    ctx->r5 = ctx->r18 & 0XFFFF;
    // 0x800C282C: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x800C2830: jal         0x8009F9EC
    // 0x800C2834: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_5;
    // 0x800C2834: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_5:
    // 0x800C2838: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x800C283C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C2840: lw          $t0, 0x40($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X40);
    // 0x800C2844: lw          $t1, 0x44($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X44);
    // 0x800C2848: lw          $t2, 0x48($v0)
    ctx->r10 = MEM_W(ctx->r2, 0X48);
    // 0x800C284C: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800C2850: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800C2854: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800C2858: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x800C285C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x800C2860: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x800C2864: jal         0x80052C28
    // 0x800C2868: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x800C2868: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    after_6:
    // 0x800C286C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C2870: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C2874: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C2878: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x800C287C: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800C2880: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800C2884: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800C2888: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800C288C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2890: lwc1        $f0, -0x4794($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4794);
    // 0x800C2894: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800C2898: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800C289C: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800C28A0: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x800C28A4: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x800C28A8: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x800C28AC: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x800C28B0: sw          $t0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r8;
    // 0x800C28B4: sw          $t1, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r9;
    // 0x800C28B8: sw          $t2, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r10;
    // 0x800C28BC: sb          $zero, 0xA4($s0)
    MEM_B(0XA4, ctx->r16) = 0;
    // 0x800C28C0: jal         0x8004F7FC
    // 0x800C28C4: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x800C28C4: sb          $s3, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r19;
    after_7:
    // 0x800C28C8: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800C28CC: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x800C28D0: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800C28D4: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800C28D8: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800C28DC: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800C28E0: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800C28E4: jr          $ra
    // 0x800C28E8: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x800C28E8: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
