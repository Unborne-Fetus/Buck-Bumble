#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800574C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800574C0: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800574C4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800574C8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800574CC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800574D0: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800574D4: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800574D8: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800574DC: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800574E0: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800574E4: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x800574E8: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x800574EC: jal         0x800527C8
    // 0x800574F0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800574F0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800574F4: lui         $v1, 0xABBF
    ctx->r3 = S32(0XABBF << 16);
    // 0x800574F8: ori         $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 | 0XFFFF;
    // 0x800574FC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80057500: addiu       $v0, $v0, 0x45E8
    ctx->r2 = ADD32(ctx->r2, 0X45E8);
    // 0x80057504: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80057508: addiu       $v0, $s1, 0x9C
    ctx->r2 = ADD32(ctx->r17, 0X9C);
    // 0x8005750C: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x80057510: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80057514: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80057518: addiu       $v0, $s1, 0xE0
    ctx->r2 = ADD32(ctx->r17, 0XE0);
    // 0x8005751C: sw          $zero, 0xE0($s1)
    MEM_W(0XE0, ctx->r17) = 0;
    // 0x80057520: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80057524: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80057528: addiu       $v0, $s1, 0xFC
    ctx->r2 = ADD32(ctx->r17, 0XFC);
    // 0x8005752C: sw          $zero, 0xFC($s1)
    MEM_W(0XFC, ctx->r17) = 0;
    // 0x80057530: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80057534: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80057538: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005753C: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80057540: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80057544: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80057548: sb          $s0, 0xF4($s1)
    MEM_B(0XF4, ctx->r17) = ctx->r16;
    // 0x8005754C: andi        $s0, $s0, 0xFF
    ctx->r16 = ctx->r16 & 0XFF;
    // 0x80057550: bnel        $s0, $zero, L_80057564
    if (ctx->r16 != 0) {
        // 0x80057554: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80057564;
    }
    goto skip_0;
    // 0x80057554: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    skip_0:
    // 0x80057558: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005755C: j           L_80057568
    // 0x80057560: addiu       $v0, $v0, -0x6DAC
    ctx->r2 = ADD32(ctx->r2, -0X6DAC);
        goto L_80057568;
    // 0x80057560: addiu       $v0, $v0, -0x6DAC
    ctx->r2 = ADD32(ctx->r2, -0X6DAC);
L_80057564:
    // 0x80057564: addiu       $v0, $v0, -0x6D78
    ctx->r2 = ADD32(ctx->r2, -0X6D78);
L_80057568:
    // 0x80057568: sw          $v0, 0xF8($s1)
    MEM_W(0XF8, ctx->r17) = ctx->r2;
    // 0x8005756C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80057570: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x80057574: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80057578: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005757C: lwc1        $f0, 0x3FC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3FC0);
    // 0x80057580: addiu       $a1, $v0, -0x80
    ctx->r5 = ADD32(ctx->r2, -0X80);
    // 0x80057584: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x80057588: lw          $v0, 0xC($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XC);
    // 0x8005758C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80057590: bne         $v0, $zero, L_800575CC
    if (ctx->r2 != 0) {
        // 0x80057594: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800575CC;
    }
    // 0x80057594: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80057598: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005759C: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x800575A0: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x800575A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800575A8: lwc1        $f0, 0x3FC4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3FC4);
    // 0x800575AC: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800575B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800575B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800575B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800575BC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800575C0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800575C4: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x800575C8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800575CC:
    // 0x800575CC: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800575D0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800575D4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800575D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800575DC: lwc1        $f2, 0x3FC8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3FC8);
    // 0x800575E0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800575E4: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800575E8: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800575EC: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800575F0: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800575F4: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800575F8: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800575FC: lw          $t0, 0x0($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X0);
    // 0x80057600: lw          $t1, 0x4($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X4);
    // 0x80057604: lw          $t2, 0x8($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X8);
    // 0x80057608: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x8005760C: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x80057610: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x80057614: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80057618: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x8005761C: sh          $zero, 0xB8($s1)
    MEM_H(0XB8, ctx->r17) = 0;
    // 0x80057620: sw          $zero, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = 0;
    // 0x80057624: sb          $zero, 0xB1($s1)
    MEM_B(0XB1, ctx->r17) = 0;
    // 0x80057628: sb          $zero, 0xB0($s1)
    MEM_B(0XB0, ctx->r17) = 0;
    // 0x8005762C: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    // 0x80057630: sw          $v0, 0xCC($s1)
    MEM_W(0XCC, ctx->r17) = ctx->r2;
    // 0x80057634: sw          $zero, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = 0;
    // 0x80057638: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
    // 0x8005763C: swc1        $f0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->f0.u32l;
    // 0x80057640: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x80057644: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x80057648: swc1        $f0, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->f0.u32l;
    // 0x8005764C: swc1        $f0, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = ctx->f0.u32l;
    // 0x80057650: swc1        $f2, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f2.u32l;
    // 0x80057654: lw          $a0, 0x10($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X10);
    // 0x80057658: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x8005765C: sll         $v0, $a0, 3
    ctx->r2 = S32(ctx->r4 << 3);
    // 0x80057660: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80057664: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80057668: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005766C: lw          $v0, 0x18($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X18);
    // 0x80057670: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x80057674: beq         $v0, $zero, L_80057684
    if (ctx->r2 == 0) {
        // 0x80057678: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_80057684;
    }
    // 0x80057678: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x8005767C: j           L_80057688
    // 0x80057680: sw          $zero, 0xC4($s1)
    MEM_W(0XC4, ctx->r17) = 0;
        goto L_80057688;
    // 0x80057680: sw          $zero, 0xC4($s1)
    MEM_W(0XC4, ctx->r17) = 0;
L_80057684:
    // 0x80057684: sw          $v0, 0xC4($s1)
    MEM_W(0XC4, ctx->r17) = ctx->r2;
L_80057688:
    // 0x80057688: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8005768C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80057690: jal         0x80052C28
    // 0x80057694: sw          $zero, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80057694: sw          $zero, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = 0;
    after_1:
    // 0x80057698: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005769C: addiu       $a0, $a0, 0x3BF0
    ctx->r4 = ADD32(ctx->r4, 0X3BF0);
    // 0x800576A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800576A4: lwc1        $f20, 0x3FCC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X3FCC);
    // 0x800576A8: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x800576AC: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800576B0: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x800576B4: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x800576B8: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x800576BC: sw          $t0, 0xFC($s1)
    MEM_W(0XFC, ctx->r17) = ctx->r8;
    // 0x800576C0: sw          $t1, 0x100($s1)
    MEM_W(0X100, ctx->r17) = ctx->r9;
    // 0x800576C4: sw          $t2, 0x104($s1)
    MEM_W(0X104, ctx->r17) = ctx->r10;
    // 0x800576C8: jal         0x80054364
    // 0x800576CC: addiu       $a1, $a1, 0x690C
    ctx->r5 = ADD32(ctx->r5, 0X690C);
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x800576CC: addiu       $a1, $a1, 0x690C
    ctx->r5 = ADD32(ctx->r5, 0X690C);
    after_2:
    // 0x800576D0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800576D4: addiu       $a0, $a0, 0x3BD0
    ctx->r4 = ADD32(ctx->r4, 0X3BD0);
    // 0x800576D8: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x800576DC: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800576E0: jal         0x80054364
    // 0x800576E4: addiu       $a1, $a1, 0x6178
    ctx->r5 = ADD32(ctx->r5, 0X6178);
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x800576E4: addiu       $a1, $a1, 0x6178
    ctx->r5 = ADD32(ctx->r5, 0X6178);
    after_3:
    // 0x800576E8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800576EC: addiu       $a0, $a0, 0x3C10
    ctx->r4 = ADD32(ctx->r4, 0X3C10);
    // 0x800576F0: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x800576F4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800576F8: jal         0x80054364
    // 0x800576FC: addiu       $a1, $a1, 0x6040
    ctx->r5 = ADD32(ctx->r5, 0X6040);
    func_80054364(rdram, ctx);
        goto after_4;
    // 0x800576FC: addiu       $a1, $a1, 0x6040
    ctx->r5 = ADD32(ctx->r5, 0X6040);
    after_4:
    // 0x80057700: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057704: addiu       $a0, $a0, 0x3C30
    ctx->r4 = ADD32(ctx->r4, 0X3C30);
    // 0x80057708: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x8005770C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057710: jal         0x80054364
    // 0x80057714: addiu       $a1, $a1, -0x7BD8
    ctx->r5 = ADD32(ctx->r5, -0X7BD8);
    func_80054364(rdram, ctx);
        goto after_5;
    // 0x80057714: addiu       $a1, $a1, -0x7BD8
    ctx->r5 = ADD32(ctx->r5, -0X7BD8);
    after_5:
    // 0x80057718: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005771C: addiu       $a0, $a0, 0x3C70
    ctx->r4 = ADD32(ctx->r4, 0X3C70);
    // 0x80057720: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80057724: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057728: jal         0x80054364
    // 0x8005772C: addiu       $a1, $a1, 0x6CF0
    ctx->r5 = ADD32(ctx->r5, 0X6CF0);
    func_80054364(rdram, ctx);
        goto after_6;
    // 0x8005772C: addiu       $a1, $a1, 0x6CF0
    ctx->r5 = ADD32(ctx->r5, 0X6CF0);
    after_6:
    // 0x80057730: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057734: addiu       $a0, $a0, 0x3C90
    ctx->r4 = ADD32(ctx->r4, 0X3C90);
    // 0x80057738: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8005773C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057740: jal         0x80054364
    // 0x80057744: addiu       $a1, $a1, 0x7458
    ctx->r5 = ADD32(ctx->r5, 0X7458);
    func_80054364(rdram, ctx);
        goto after_7;
    // 0x80057744: addiu       $a1, $a1, 0x7458
    ctx->r5 = ADD32(ctx->r5, 0X7458);
    after_7:
    // 0x80057748: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005774C: addiu       $a0, $a0, 0x3CB0
    ctx->r4 = ADD32(ctx->r4, 0X3CB0);
    // 0x80057750: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x80057754: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057758: jal         0x80054364
    // 0x8005775C: addiu       $a1, $a1, 0x74B8
    ctx->r5 = ADD32(ctx->r5, 0X74B8);
    func_80054364(rdram, ctx);
        goto after_8;
    // 0x8005775C: addiu       $a1, $a1, 0x74B8
    ctx->r5 = ADD32(ctx->r5, 0X74B8);
    after_8:
    // 0x80057760: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057764: addiu       $a0, $a0, 0x3C50
    ctx->r4 = ADD32(ctx->r4, 0X3C50);
    // 0x80057768: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x8005776C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057770: jal         0x80054364
    // 0x80057774: addiu       $a1, $a1, -0x7E38
    ctx->r5 = ADD32(ctx->r5, -0X7E38);
    func_80054364(rdram, ctx);
        goto after_9;
    // 0x80057774: addiu       $a1, $a1, -0x7E38
    ctx->r5 = ADD32(ctx->r5, -0X7E38);
    after_9:
    // 0x80057778: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005777C: addiu       $a0, $a0, 0x3CD0
    ctx->r4 = ADD32(ctx->r4, 0X3CD0);
    // 0x80057780: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x80057784: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057788: jal         0x80054364
    // 0x8005778C: addiu       $a1, $a1, -0x5B98
    ctx->r5 = ADD32(ctx->r5, -0X5B98);
    func_80054364(rdram, ctx);
        goto after_10;
    // 0x8005778C: addiu       $a1, $a1, -0x5B98
    ctx->r5 = ADD32(ctx->r5, -0X5B98);
    after_10:
    // 0x80057790: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057794: addiu       $a0, $a0, 0x3CF0
    ctx->r4 = ADD32(ctx->r4, 0X3CF0);
    // 0x80057798: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x8005779C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800577A0: jal         0x80054364
    // 0x800577A4: addiu       $a1, $a1, -0x2848
    ctx->r5 = ADD32(ctx->r5, -0X2848);
    func_80054364(rdram, ctx);
        goto after_11;
    // 0x800577A4: addiu       $a1, $a1, -0x2848
    ctx->r5 = ADD32(ctx->r5, -0X2848);
    after_11:
    // 0x800577A8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800577AC: addiu       $a0, $a0, 0x3D10
    ctx->r4 = ADD32(ctx->r4, 0X3D10);
    // 0x800577B0: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x800577B4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800577B8: jal         0x80054364
    // 0x800577BC: addiu       $a1, $a1, -0x1528
    ctx->r5 = ADD32(ctx->r5, -0X1528);
    func_80054364(rdram, ctx);
        goto after_12;
    // 0x800577BC: addiu       $a1, $a1, -0x1528
    ctx->r5 = ADD32(ctx->r5, -0X1528);
    after_12:
    // 0x800577C0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800577C4: addiu       $a0, $a0, 0x3D30
    ctx->r4 = ADD32(ctx->r4, 0X3D30);
    // 0x800577C8: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x800577CC: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800577D0: jal         0x80054364
    // 0x800577D4: addiu       $a1, $a1, -0x118
    ctx->r5 = ADD32(ctx->r5, -0X118);
    func_80054364(rdram, ctx);
        goto after_13;
    // 0x800577D4: addiu       $a1, $a1, -0x118
    ctx->r5 = ADD32(ctx->r5, -0X118);
    after_13:
    // 0x800577D8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800577DC: addiu       $a0, $a0, 0x3D50
    ctx->r4 = ADD32(ctx->r4, 0X3D50);
    // 0x800577E0: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x800577E4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800577E8: jal         0x80054364
    // 0x800577EC: addiu       $a1, $a1, 0x3570
    ctx->r5 = ADD32(ctx->r5, 0X3570);
    func_80054364(rdram, ctx);
        goto after_14;
    // 0x800577EC: addiu       $a1, $a1, 0x3570
    ctx->r5 = ADD32(ctx->r5, 0X3570);
    after_14:
    // 0x800577F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800577F4: lwc1        $f0, 0x3FD0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3FD0);
    // 0x800577F8: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x800577FC: sw          $zero, 0xC0($s1)
    MEM_W(0XC0, ctx->r17) = 0;
    // 0x80057800: bne         $v0, $zero, L_80057820
    if (ctx->r2 != 0) {
        // 0x80057804: swc1        $f0, 0xBC($s1)
        MEM_W(0XBC, ctx->r17) = ctx->f0.u32l;
            goto L_80057820;
    }
    // 0x80057804: swc1        $f0, 0xBC($s1)
    MEM_W(0XBC, ctx->r17) = ctx->f0.u32l;
    // 0x80057808: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005780C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80057810: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x80057814: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057818: j           L_80057834
    // 0x8005781C: sw          $s1, 0x1D74($v0)
    MEM_W(0X1D74, ctx->r2) = ctx->r17;
        goto L_80057834;
    // 0x8005781C: sw          $s1, 0x1D74($v0)
    MEM_W(0X1D74, ctx->r2) = ctx->r17;
L_80057820:
    // 0x80057820: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80057824: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80057828: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8005782C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80057830: sw          $s1, 0x1D78($v0)
    MEM_W(0X1D78, ctx->r2) = ctx->r17;
L_80057834:
    // 0x80057834: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x80057838: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8005783C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80057840: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80057844: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80057848: addiu       $a0, $v0, 0x7460
    ctx->r4 = ADD32(ctx->r2, 0X7460);
    // 0x8005784C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80057850: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80057854: lw          $t0, 0x10($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X10);
    // 0x80057858: lw          $t1, 0x14($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X14);
    // 0x8005785C: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x80057860: sw          $t0, 0xE0($s1)
    MEM_W(0XE0, ctx->r17) = ctx->r8;
    // 0x80057864: sw          $t1, 0xE4($s1)
    MEM_W(0XE4, ctx->r17) = ctx->r9;
    // 0x80057868: sw          $t2, 0xE8($s1)
    MEM_W(0XE8, ctx->r17) = ctx->r10;
    // 0x8005786C: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x80057870: beql        $v0, $zero, L_80057884
    if (ctx->r2 == 0) {
        // 0x80057874: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80057884;
    }
    goto skip_1;
    // 0x80057874: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    skip_1:
    // 0x80057878: jal         0x8009C9E4
    // 0x8005787C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    func_8009C9E4(rdram, ctx);
        goto after_15;
    // 0x8005787C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    after_15:
    // 0x80057880: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80057884:
    // 0x80057884: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80057888: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8005788C: jal         0x8004F7FC
    // 0x80057890: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_8004F7FC(rdram, ctx);
        goto after_16;
    // 0x80057890: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_16:
    // 0x80057894: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80057898: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005789C: addiu       $a1, $v0, -0x6D40
    ctx->r5 = ADD32(ctx->r2, -0X6D40);
    // 0x800578A0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800578A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800578A8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800578AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800578B0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800578B4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800578B8: sw          $zero, 0x30($v0)
    MEM_W(0X30, ctx->r2) = 0;
    // 0x800578BC: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x800578C0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800578C4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800578C8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800578CC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800578D0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800578D4: addu        $a0, $v0, $a1
    ctx->r4 = ADD32(ctx->r2, ctx->r5);
    // 0x800578D8: lw          $v1, 0x58($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X58);
    // 0x800578DC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800578E0: bne         $v1, $v0, L_80057904
    if (ctx->r3 != ctx->r2) {
        // 0x800578E4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80057904;
    }
    // 0x800578E4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800578E8: sw          $zero, 0x58($a0)
    MEM_W(0X58, ctx->r4) = 0;
    // 0x800578EC: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x800578F0: addiu       $v0, $v0, 0x5E40
    ctx->r2 = ADD32(ctx->r2, 0X5E40);
    // 0x800578F4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800578F8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800578FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80057900: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
L_80057904:
    // 0x80057904: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x80057908: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8005790C: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x80057910: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80057914: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x80057918: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8005791C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x80057920: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x80057924: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80057928: sw          $zero, 0x68($a0)
    MEM_W(0X68, ctx->r4) = 0;
    // 0x8005792C: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80057930: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x80057934: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80057938: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8005793C: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80057940: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80057944: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x80057948: jr          $ra
    // 0x8005794C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8005794C: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
