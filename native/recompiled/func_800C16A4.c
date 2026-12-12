#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C16A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C16A4: addiu       $sp, $sp, -0xC8
    ctx->r29 = ADD32(ctx->r29, -0XC8);
    // 0x800C16A8: sw          $s2, 0xA0($sp)
    MEM_W(0XA0, ctx->r29) = ctx->r18;
    // 0x800C16AC: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C16B0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C16B4: lw          $v1, 0x49C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X49C);
    // 0x800C16B8: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800C16BC: sw          $ra, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r31;
    // 0x800C16C0: sw          $s7, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r23;
    // 0x800C16C4: sw          $s6, 0xB0($sp)
    MEM_W(0XB0, ctx->r29) = ctx->r22;
    // 0x800C16C8: sw          $s5, 0xAC($sp)
    MEM_W(0XAC, ctx->r29) = ctx->r21;
    // 0x800C16CC: sw          $s4, 0xA8($sp)
    MEM_W(0XA8, ctx->r29) = ctx->r20;
    // 0x800C16D0: sw          $s3, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = ctx->r19;
    // 0x800C16D4: sw          $s1, 0x9C($sp)
    MEM_W(0X9C, ctx->r29) = ctx->r17;
    // 0x800C16D8: sw          $s0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r16;
    // 0x800C16DC: sdc1        $f20, 0xC0($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XC0, ctx->r29);
    // 0x800C16E0: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800C16E4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C16E8: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C16EC: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800C16F0: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x800C16F4: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x800C16F8: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800C16FC: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x800C1700: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x800C1704: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x800C1708: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x800C170C: bne         $v1, $zero, L_800C1730
    if (ctx->r3 != 0) {
        // 0x800C1710: sw          $zero, 0x58($sp)
        MEM_W(0X58, ctx->r29) = 0;
            goto L_800C1730;
    }
    // 0x800C1710: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x800C1714: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C1718: sw          $v0, 0x49C($a0)
    MEM_W(0X49C, ctx->r4) = ctx->r2;
    // 0x800C171C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1720: sw          $zero, 0x7F00($v0)
    MEM_W(0X7F00, ctx->r2) = 0;
    // 0x800C1724: addiu       $v0, $v0, 0x7F00
    ctx->r2 = ADD32(ctx->r2, 0X7F00);
    // 0x800C1728: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C172C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
L_800C1730:
    // 0x800C1730: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C1734: lw          $v0, 0x4A0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4A0);
    // 0x800C1738: bne         $v0, $zero, L_800C1760
    if (ctx->r2 != 0) {
        // 0x800C173C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C1760;
    }
    // 0x800C173C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1740: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C1744: sw          $v0, 0x4A0($v1)
    MEM_W(0X4A0, ctx->r3) = ctx->r2;
    // 0x800C1748: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C174C: sw          $zero, 0x7F10($v0)
    MEM_W(0X7F10, ctx->r2) = 0;
    // 0x800C1750: addiu       $v0, $v0, 0x7F10
    ctx->r2 = ADD32(ctx->r2, 0X7F10);
    // 0x800C1754: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C1758: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C175C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800C1760:
    // 0x800C1760: lw          $v1, 0x544($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X544);
    // 0x800C1764: lw          $a0, 0x8C($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X8C);
    // 0x800C1768: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800C176C: sw          $v1, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = ctx->r3;
    // 0x800C1770: sltiu       $v0, $a0, 0x7
    ctx->r2 = ctx->r4 < 0X7 ? 1 : 0;
    // 0x800C1774: beq         $v0, $zero, L_800C2368
    if (ctx->r2 == 0) {
        // 0x800C1778: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800C2368;
    }
    // 0x800C1778: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C177C: addiu       $v0, $v0, -0x48E0
    ctx->r2 = ADD32(ctx->r2, -0X48E0);
    // 0x800C1780: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800C1784: addu        $v1, $v1, $v0
    gpr jr_addend_800C178C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800C1788: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800C178C: jr          $v0
    // 0x800C1790: nop

    switch (jr_addend_800C178C >> 2) {
        case 0: goto L_800C1794; break;
        case 1: goto L_800C1A28; break;
        case 2: goto L_800C1E24; break;
        case 3: goto L_800C2368; break;
        case 4: goto L_800C1FBC; break;
        case 5: goto L_800C22A4; break;
        case 6: goto L_800C22D0; break;
        default: switch_error(__func__, 0x800C178C, 0x8004B720);
    }
    // 0x800C1790: nop

L_800C1794:
    // 0x800C1794: lui         $s6, 0x8010
    ctx->r22 = S32(0X8010 << 16);
    // 0x800C1798: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800C179C: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800C17A0: addiu       $s0, $s1, 0x7F00
    ctx->r16 = ADD32(ctx->r17, 0X7F00);
    // 0x800C17A4: lui         $s3, 0x1062
    ctx->r19 = S32(0X1062 << 16);
    // 0x800C17A8: ori         $s3, $s3, 0x4DD3
    ctx->r19 = ctx->r19 | 0X4DD3;
    // 0x800C17AC: addiu       $s5, $s2, 0x40
    ctx->r21 = ADD32(ctx->r18, 0X40);
    // 0x800C17B0: lui         $s7, 0x8010
    ctx->r23 = S32(0X8010 << 16);
L_800C17B4:
    // 0x800C17B4: addiu       $t3, $s6, 0x460
    ctx->r11 = ADD32(ctx->r22, 0X460);
    // 0x800C17B8: addiu       $t2, $s1, 0x7F00
    ctx->r10 = ADD32(ctx->r17, 0X7F00);
    // 0x800C17BC: lw          $t0, 0x0($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X0);
    // 0x800C17C0: lw          $t1, 0x4($t3)
    ctx->r9 = MEM_W(ctx->r11, 0X4);
    // 0x800C17C4: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
    // 0x800C17C8: sw          $t1, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r9;
    // 0x800C17CC: lw          $t0, 0x8($t3)
    ctx->r8 = MEM_W(ctx->r11, 0X8);
    // 0x800C17D0: sw          $t0, 0x8($t2)
    MEM_W(0X8, ctx->r10) = ctx->r8;
L_800C17D4:
    // 0x800C17D4: lbu         $v0, 0x499($s4)
    ctx->r2 = MEM_BU(ctx->r20, 0X499);
    // 0x800C17D8: beq         $v0, $zero, L_800C186C
    if (ctx->r2 == 0) {
        // 0x800C17DC: nop
    
            goto L_800C186C;
    }
    // 0x800C17DC: nop

    // 0x800C17E0: jal         0x80013C20
    // 0x800C17E4: nop

    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x800C17E4: nop

    after_0:
    // 0x800C17E8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C17EC: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C17F0: lwc1        $f0, 0x7F00($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X7F00);
    // 0x800C17F4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C17F8: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800C17FC: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x800C1800: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C1804: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C1808: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C180C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C1810: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C1814: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C1818: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C181C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C1820: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C1824: jal         0x80013C20
    // 0x800C1828: swc1        $f0, 0x7F00($s1)
    MEM_W(0X7F00, ctx->r17) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x800C1828: swc1        $f0, 0x7F00($s1)
    MEM_W(0X7F00, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x800C182C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C1830: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C1834: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C1838: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C183C: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800C1840: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x800C1844: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C1848: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C184C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C1850: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C1854: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C1858: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C185C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C1860: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C1864: j           L_800C18F4
    // 0x800C1868: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_800C18F4;
    // 0x800C1868: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_800C186C:
    // 0x800C186C: jal         0x80013C20
    // 0x800C1870: nop

    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x800C1870: nop

    after_2:
    // 0x800C1874: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C1878: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C187C: lwc1        $f0, 0x7F00($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X7F00);
    // 0x800C1880: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C1884: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800C1888: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x800C188C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C1890: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C1894: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C1898: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C189C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C18A0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C18A4: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C18A8: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C18AC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C18B0: jal         0x80013C20
    // 0x800C18B4: swc1        $f0, 0x7F00($s1)
    MEM_W(0X7F00, ctx->r17) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800C18B4: swc1        $f0, 0x7F00($s1)
    MEM_W(0X7F00, ctx->r17) = ctx->f0.u32l;
    after_3:
    // 0x800C18B8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C18BC: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C18C0: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C18C4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C18C8: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800C18CC: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x800C18D0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800C18D4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C18D8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C18DC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C18E0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C18E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C18E8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C18EC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800C18F0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_800C18F4:
    // 0x800C18F4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800C18F8: lwc1        $f6, 0x7F00($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X7F00);
    // 0x800C18FC: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C1900: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C1904: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C1908: lwc1        $f0, 0x4($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X4);
    // 0x800C190C: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C1910: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C1914: lwc1        $f0, 0x8($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X8);
    // 0x800C1918: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C191C: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800C1920: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800C1924: swc1        $f2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f2.u32l;
    // 0x800C1928: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C192C: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C1930: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C1934: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
    // 0x800C1938: sw          $t2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r10;
    // 0x800C193C: sw          $t3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r11;
    // 0x800C1940: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C1944: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C1948: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C194C: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C1950: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C1954: lbu         $v1, 0x499($s4)
    ctx->r3 = MEM_BU(ctx->r20, 0X499);
    // 0x800C1958: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C195C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1960: lwc1        $f0, -0x48C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X48C4);
    // 0x800C1964: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C1968: sb          $v0, 0x499($s4)
    MEM_B(0X499, ctx->r20) = ctx->r2;
    // 0x800C196C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C1970: nop

    // 0x800C1974: bc1t        L_800C17D4
    if (c1cs) {
        // 0x800C1978: swc1        $f2, 0x7EF0($s7)
        MEM_W(0X7EF0, ctx->r23) = ctx->f2.u32l;
            goto L_800C17D4;
    }
    // 0x800C1978: swc1        $f2, 0x7EF0($s7)
    MEM_W(0X7EF0, ctx->r23) = ctx->f2.u32l;
    // 0x800C197C: addiu       $v0, $s6, 0x460
    ctx->r2 = ADD32(ctx->r22, 0X460);
    // 0x800C1980: lwc1        $f6, 0x7F00($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X7F00);
    // 0x800C1984: lwc1        $f0, 0x460($s6)
    ctx->f0.u32l = MEM_W(ctx->r22, 0X460);
    // 0x800C1988: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800C198C: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C1990: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C1994: lwc1        $f2, 0x8($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800C1998: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C199C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C19A0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C19A4: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800C19A8: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800C19AC: swc1        $f2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f2.u32l;
    // 0x800C19B0: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C19B4: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C19B8: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C19BC: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
    // 0x800C19C0: sw          $t2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r10;
    // 0x800C19C4: sw          $t3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r11;
    // 0x800C19C8: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C19CC: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C19D0: lwc1        $f4, 0x34($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800C19D4: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800C19D8: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C19DC: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C19E0: add.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x800C19E4: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C19E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C19EC: lwc1        $f0, -0x48C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X48C0);
    // 0x800C19F0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800C19F4: nop

    // 0x800C19F8: bc1t        L_800C17B4
    if (c1cs) {
        // 0x800C19FC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C17B4;
    }
    // 0x800C19FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1A00: addiu       $t0, $v0, 0x7F10
    ctx->r8 = ADD32(ctx->r2, 0X7F10);
    // 0x800C1A04: lw          $t1, 0x40($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X40);
    // 0x800C1A08: lw          $t2, 0x44($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X44);
    // 0x800C1A0C: lw          $t3, 0x48($s2)
    ctx->r11 = MEM_W(ctx->r18, 0X48);
    // 0x800C1A10: sw          $t1, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r9;
    // 0x800C1A14: sw          $t2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r10;
    // 0x800C1A18: sw          $t3, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r11;
    // 0x800C1A1C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C1A20: j           L_800C2368
    // 0x800C1A24: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C2368;
    // 0x800C1A24: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C1A28:
    // 0x800C1A28: lwc1        $f0, 0x58($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C1A2C: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
    // 0x800C1A30: mtc1        $zero, $f5
    ctx->f_odd[(5 - 1) * 2] = 0;
    // 0x800C1A34: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1A38: c.eq.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d == ctx->f4.d;
    // 0x800C1A3C: nop

    // 0x800C1A40: bc1t        L_800C1A5C
    if (c1cs) {
        // 0x800C1A44: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C1A5C;
    }
    // 0x800C1A44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1A48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1A4C: ldc1        $f0, -0x48B8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X48B8);
    // 0x800C1A50: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C1A54: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C1A58: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
L_800C1A5C:
    // 0x800C1A5C: lbu         $v0, 0x53F($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X53F);
    // 0x800C1A60: beq         $v0, $zero, L_800C1AA0
    if (ctx->r2 == 0) {
        // 0x800C1A64: nop
    
            goto L_800C1AA0;
    }
    // 0x800C1A64: nop

    // 0x800C1A68: lwc1        $f2, 0x5C($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C1A6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1A70: ldc1        $f0, -0x48B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X48B0);
    // 0x800C1A74: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C1A78: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C1A7C: nop

    // 0x800C1A80: bc1f        L_800C1CC8
    if (!c1cs) {
        // 0x800C1A84: lui         $a1, 0x8010
        ctx->r5 = S32(0X8010 << 16);
            goto L_800C1CC8;
    }
    // 0x800C1A84: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C1A88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1A8C: ldc1        $f0, -0x48A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X48A8);
    // 0x800C1A90: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800C1A94: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C1A98: j           L_800C1CC8
    // 0x800C1A9C: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
        goto L_800C1CC8;
    // 0x800C1A9C: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C1AA0:
    // 0x800C1AA0: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C1AA4: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1AA8: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800C1AAC: nop

    // 0x800C1AB0: bc1f        L_800C1ACC
    if (!c1cs) {
        // 0x800C1AB4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800C1ACC;
    }
    // 0x800C1AB4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800C1AB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1ABC: ldc1        $f0, -0x48A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X48A0);
    // 0x800C1AC0: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C1AC4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C1AC8: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C1ACC:
    // 0x800C1ACC: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800C1AD0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800C1AD4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C1AD8: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800C1ADC: beq         $v0, $zero, L_800C2368
    if (ctx->r2 == 0) {
        // 0x800C1AE0: nop
    
            goto L_800C2368;
    }
    // 0x800C1AE0: nop

    // 0x800C1AE4: lwc1        $f4, 0x40($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X40);
    // 0x800C1AE8: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C1AEC: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C1AF0: mul.s       $f8, $f4, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800C1AF4: lwc1        $f2, 0x48($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X48);
    // 0x800C1AF8: lwc1        $f0, 0x48($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X48);
    // 0x800C1AFC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C1B00: lwc1        $f0, 0x10($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X10);
    // 0x800C1B04: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800C1B08: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C1B0C: nop

    // 0x800C1B10: mul.s       $f6, $f2, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C1B14: lwc1        $f0, 0x18($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X18);
    // 0x800C1B18: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800C1B1C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C1B20: add.s       $f8, $f8, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = ctx->f8.fl + ctx->f6.fl;
    // 0x800C1B24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1B28: lwc1        $f0, -0x4898($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4898);
    // 0x800C1B2C: c.lt.s      $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f8.fl < ctx->f0.fl;
    // 0x800C1B30: nop

    // 0x800C1B34: bc1f        L_800C1B68
    if (!c1cs) {
        // 0x800C1B38: add.s       $f4, $f4, $f2
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
            goto L_800C1B68;
    }
    // 0x800C1B38: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800C1B3C: lwc1        $f2, 0x54($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C1B40: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C1B44: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800C1B48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1B4C: ldc1        $f0, -0x4890($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4890);
    // 0x800C1B50: bc1f        L_800C1B8C
    if (!c1cs) {
        // 0x800C1B54: cvt.d.s     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
            goto L_800C1B8C;
    }
    // 0x800C1B54: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C1B58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1B5C: ldc1        $f0, -0x4888($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4888);
    // 0x800C1B60: j           L_800C1B90
    // 0x800C1B64: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
        goto L_800C1B90;
    // 0x800C1B64: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
L_800C1B68:
    // 0x800C1B68: lwc1        $f2, 0x54($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C1B6C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C1B70: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800C1B74: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1B78: ldc1        $f0, -0x4880($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4880);
    // 0x800C1B7C: bc1f        L_800C1B8C
    if (!c1cs) {
        // 0x800C1B80: cvt.d.s     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
            goto L_800C1B8C;
    }
    // 0x800C1B80: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C1B84: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1B88: ldc1        $f0, -0x4878($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4878);
L_800C1B8C:
    // 0x800C1B8C: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
L_800C1B90:
    // 0x800C1B90: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C1B94: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x800C1B98: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800C1B9C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800C1BA0: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800C1BA4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C1BA8: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800C1BAC: lwc1        $f6, 0x44($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C1BB0: lwc1        $f2, 0x44($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X44);
    // 0x800C1BB4: c.lt.s      $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl < ctx->f2.fl;
    // 0x800C1BB8: nop

    // 0x800C1BBC: bc1f        L_800C1C08
    if (!c1cs) {
        // 0x800C1BC0: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800C1C08;
    }
    // 0x800C1BC0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800C1BC4: sub.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f6.fl;
    // 0x800C1BC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1BCC: lwc1        $f0, -0x4870($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4870);
    // 0x800C1BD0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C1BD4: nop

    // 0x800C1BD8: bc1tl       L_800C1BE0
    if (c1cs) {
        // 0x800C1BDC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C1BE0;
    }
    goto skip_0;
    // 0x800C1BDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_0:
L_800C1BE0:
    // 0x800C1BE0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1BE4: lwc1        $f0, -0x486C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X486C);
    // 0x800C1BE8: c.lt.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x800C1BEC: nop

    // 0x800C1BF0: bc1f        L_800C1C78
    if (!c1cs) {
        // 0x800C1BF4: nop
    
            goto L_800C1C78;
    }
    // 0x800C1BF4: nop

    // 0x800C1BF8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1BFC: lwc1        $f0, -0x4868($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4868);
    // 0x800C1C00: j           L_800C1C74
    // 0x800C1C04: add.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl + ctx->f0.fl;
        goto L_800C1C74;
    // 0x800C1C04: add.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl + ctx->f0.fl;
L_800C1C08:
    // 0x800C1C08: c.lt.s      $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f2.fl < ctx->f6.fl;
    // 0x800C1C0C: nop

    // 0x800C1C10: bc1f        L_800C1C78
    if (!c1cs) {
        // 0x800C1C14: nop
    
            goto L_800C1C78;
    }
    // 0x800C1C14: nop

    // 0x800C1C18: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C1C: lwc1        $f0, -0x4864($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4864);
    // 0x800C1C20: c.lt.s      $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f0.fl < ctx->f8.fl;
    // 0x800C1C24: nop

    // 0x800C1C28: bc1f        L_800C1C4C
    if (!c1cs) {
        // 0x800C1C2C: nop
    
            goto L_800C1C4C;
    }
    // 0x800C1C2C: nop

    // 0x800C1C30: sub.s       $f2, $f6, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x800C1C34: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C38: lwc1        $f0, -0x4860($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4860);
    // 0x800C1C3C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C1C40: nop

    // 0x800C1C44: bc1tl       L_800C1C4C
    if (c1cs) {
        // 0x800C1C48: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C1C4C;
    }
    goto skip_1;
    // 0x800C1C48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_1:
L_800C1C4C:
    // 0x800C1C4C: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C1C50: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C54: lwc1        $f0, -0x485C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X485C);
    // 0x800C1C58: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800C1C5C: nop

    // 0x800C1C60: bc1f        L_800C1C78
    if (!c1cs) {
        // 0x800C1C64: nop
    
            goto L_800C1C78;
    }
    // 0x800C1C64: nop

    // 0x800C1C68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C6C: lwc1        $f0, -0x4858($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4858);
    // 0x800C1C70: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
L_800C1C74:
    // 0x800C1C74: swc1        $f0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f0.u32l;
L_800C1C78:
    // 0x800C1C78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C7C: lwc1        $f0, -0x4854($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4854);
    // 0x800C1C80: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800C1C84: nop

    // 0x800C1C88: bc1fl       L_800C1CC0
    if (!c1cs) {
        // 0x800C1C8C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C1CC0;
    }
    goto skip_2;
    // 0x800C1C8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    skip_2:
    // 0x800C1C90: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1C94: lwc1        $f0, -0x4850($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4850);
    // 0x800C1C98: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800C1C9C: nop

    // 0x800C1CA0: bc1f        L_800C1CBC
    if (!c1cs) {
        // 0x800C1CA4: andi        $v0, $v0, 0xFF
        ctx->r2 = ctx->r2 & 0XFF;
            goto L_800C1CBC;
    }
    // 0x800C1CA4: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800C1CA8: beq         $v0, $zero, L_800C1CBC
    if (ctx->r2 == 0) {
        // 0x800C1CAC: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800C1CBC;
    }
    // 0x800C1CAC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C1CB0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C1CB4: j           L_800C2368
    // 0x800C1CB8: sb          $v0, 0x542($v1)
    MEM_B(0X542, ctx->r3) = ctx->r2;
        goto L_800C2368;
    // 0x800C1CB8: sb          $v0, 0x542($v1)
    MEM_B(0X542, ctx->r3) = ctx->r2;
L_800C1CBC:
    // 0x800C1CBC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800C1CC0:
    // 0x800C1CC0: j           L_800C2368
    // 0x800C1CC4: sb          $zero, 0x542($v0)
    MEM_B(0X542, ctx->r2) = 0;
        goto L_800C2368;
    // 0x800C1CC4: sb          $zero, 0x542($v0)
    MEM_B(0X542, ctx->r2) = 0;
L_800C1CC8:
    // 0x800C1CC8: addiu       $v0, $a1, 0x7F10
    ctx->r2 = ADD32(ctx->r5, 0X7F10);
    // 0x800C1CCC: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    // 0x800C1CD0: lwc1        $f6, 0x7F10($a1)
    ctx->f6.u32l = MEM_W(ctx->r5, 0X7F10);
    // 0x800C1CD4: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C1CD8: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C1CDC: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C1CE0: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800C1CE4: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C1CE8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C1CEC: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x800C1CF0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C1CF4: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800C1CF8: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800C1CFC: swc1        $f2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f2.u32l;
    // 0x800C1D00: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C1D04: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C1D08: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C1D0C: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
    // 0x800C1D10: sw          $t2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r10;
    // 0x800C1D14: sw          $t3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r11;
    // 0x800C1D18: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C1D1C: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C1D20: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C1D24: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C1D28: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800C1D2C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C1D30: lwc1        $f4, 0x7EF0($a3)
    ctx->f4.u32l = MEM_W(ctx->r7, 0X7EF0);
    // 0x800C1D34: c.lt.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl < ctx->f2.fl;
    // 0x800C1D38: nop

    // 0x800C1D3C: bc1f        L_800C1D4C
    if (!c1cs) {
        // 0x800C1D40: lui         $a2, 0x8010
        ctx->r6 = S32(0X8010 << 16);
            goto L_800C1D4C;
    }
    // 0x800C1D40: lui         $a2, 0x8010
    ctx->r6 = S32(0X8010 << 16);
    // 0x800C1D44: j           L_800C26A0
    // 0x800C1D48: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
        goto L_800C26A0;
    // 0x800C1D48: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
L_800C1D4C:
    // 0x800C1D4C: lbu         $v0, 0x49A($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X49A);
    // 0x800C1D50: sltiu       $v0, $v0, 0x3
    ctx->r2 = ctx->r2 < 0X3 ? 1 : 0;
    // 0x800C1D54: bne         $v0, $zero, L_800C2368
    if (ctx->r2 != 0) {
        // 0x800C1D58: nop
    
            goto L_800C2368;
    }
    // 0x800C1D58: nop

    // 0x800C1D5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1D60: lwc1        $f0, -0x484C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X484C);
    // 0x800C1D64: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C1D68: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800C1D6C: nop

    // 0x800C1D70: bc1f        L_800C2368
    if (!c1cs) {
        // 0x800C1D74: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800C2368;
    }
    // 0x800C1D74: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C1D78: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1D7C: addiu       $t0, $v0, 0x460
    ctx->r8 = ADD32(ctx->r2, 0X460);
    // 0x800C1D80: addiu       $t3, $v1, 0x7F00
    ctx->r11 = ADD32(ctx->r3, 0X7F00);
    // 0x800C1D84: lw          $t1, 0x0($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X0);
    // 0x800C1D88: lw          $t2, 0x4($t0)
    ctx->r10 = MEM_W(ctx->r8, 0X4);
    // 0x800C1D8C: sw          $t1, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r9;
    // 0x800C1D90: sw          $t2, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r10;
    // 0x800C1D94: lw          $t1, 0x8($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X8);
    // 0x800C1D98: sw          $t1, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->r9;
    // 0x800C1D9C: lwc1        $f6, 0x7F00($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X7F00);
    // 0x800C1DA0: addiu       $v1, $v1, 0x7F00
    ctx->r3 = ADD32(ctx->r3, 0X7F00);
    // 0x800C1DA4: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C1DA8: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800C1DAC: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800C1DB0: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800C1DB4: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800C1DB8: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800C1DBC: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x800C1DC0: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800C1DC4: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800C1DC8: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800C1DCC: swc1        $f2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f2.u32l;
    // 0x800C1DD0: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C1DD4: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C1DD8: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C1DDC: sw          $t1, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r9;
    // 0x800C1DE0: sw          $t2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r10;
    // 0x800C1DE4: sw          $t3, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r11;
    // 0x800C1DE8: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x800C1DEC: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800C1DF0: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800C1DF4: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C1DF8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C1DFC: sb          $zero, 0x49A($a2)
    MEM_B(0X49A, ctx->r6) = 0;
    // 0x800C1E00: addiu       $t0, $a1, 0x7F10
    ctx->r8 = ADD32(ctx->r5, 0X7F10);
    // 0x800C1E04: lw          $t1, 0x40($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X40);
    // 0x800C1E08: lw          $t2, 0x44($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X44);
    // 0x800C1E0C: lw          $t3, 0x48($s2)
    ctx->r11 = MEM_W(ctx->r18, 0X48);
    // 0x800C1E10: sw          $t1, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r9;
    // 0x800C1E14: sw          $t2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r10;
    // 0x800C1E18: sw          $t3, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r11;
    // 0x800C1E1C: j           L_800C2368
    // 0x800C1E20: swc1        $f2, 0x7EF0($a3)
    MEM_W(0X7EF0, ctx->r7) = ctx->f2.u32l;
        goto L_800C2368;
    // 0x800C1E20: swc1        $f2, 0x7EF0($a3)
    MEM_W(0X7EF0, ctx->r7) = ctx->f2.u32l;
L_800C1E24:
    // 0x800C1E24: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C1E28: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C1E2C: addiu       $a1, $a1, 0x7F00
    ctx->r5 = ADD32(ctx->r5, 0X7F00);
    // 0x800C1E30: addiu       $a3, $sp, 0x90
    ctx->r7 = ADD32(ctx->r29, 0X90);
    // 0x800C1E34: lui         $a2, 0x3F33
    ctx->r6 = S32(0X3F33 << 16);
    // 0x800C1E38: ori         $a2, $a2, 0x3333
    ctx->r6 = ctx->r6 | 0X3333;
    // 0x800C1E3C: addiu       $v0, $sp, 0x94
    ctx->r2 = ADD32(ctx->r29, 0X94);
    // 0x800C1E40: jal         0x80053CA4
    // 0x800C1E44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_4;
    // 0x800C1E44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_4:
    // 0x800C1E48: lwc1        $f0, 0x94($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X94);
    // 0x800C1E4C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C1E50: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C1E54: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1E58: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C1E5C: nop

    // 0x800C1E60: bc1f        L_800C1EA4
    if (!c1cs) {
        // 0x800C1E64: nop
    
            goto L_800C1EA4;
    }
    // 0x800C1E64: nop

    // 0x800C1E68: lwc1        $f2, 0x58($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C1E6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1E70: ldc1        $f0, -0x4848($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4848);
    // 0x800C1E74: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C1E78: c.lt.d      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.d < ctx->f0.d;
    // 0x800C1E7C: nop

    // 0x800C1E80: bc1f        L_800C1EF4
    if (!c1cs) {
        // 0x800C1E84: nop
    
            goto L_800C1EF4;
    }
    // 0x800C1E84: nop

    // 0x800C1E88: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C1E8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1E90: ldc1        $f2, -0x4840($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4840);
    // 0x800C1E94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1E98: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C1E9C: j           L_800C1EEC
    // 0x800C1EA0: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
        goto L_800C1EEC;
    // 0x800C1EA0: add.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d + ctx->f0.d;
L_800C1EA4:
    // 0x800C1EA4: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C1EA8: nop

    // 0x800C1EAC: bc1f        L_800C1EF4
    if (!c1cs) {
        // 0x800C1EB0: nop
    
            goto L_800C1EF4;
    }
    // 0x800C1EB0: nop

    // 0x800C1EB4: lwc1        $f2, 0x58($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X58);
    // 0x800C1EB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1EBC: ldc1        $f0, -0x4838($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4838);
    // 0x800C1EC0: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x800C1EC4: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x800C1EC8: nop

    // 0x800C1ECC: bc1f        L_800C1EF4
    if (!c1cs) {
        // 0x800C1ED0: nop
    
            goto L_800C1EF4;
    }
    // 0x800C1ED0: nop

    // 0x800C1ED4: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C1ED8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1EDC: ldc1        $f2, -0x4830($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4830);
    // 0x800C1EE0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1EE4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C1EE8: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
L_800C1EEC:
    // 0x800C1EEC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C1EF0: swc1        $f0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->f0.u32l;
L_800C1EF4:
    // 0x800C1EF4: lwc1        $f0, 0x94($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X94);
    // 0x800C1EF8: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x800C1EFC: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800C1F00: nop

    // 0x800C1F04: bc1fl       L_800C1F0C
    if (!c1cs) {
        // 0x800C1F08: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_800C1F0C;
    }
    goto skip_3;
    // 0x800C1F08: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_3:
L_800C1F0C:
    // 0x800C1F0C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C1F10: ldc1        $f2, -0x4828($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4828);
    // 0x800C1F14: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1F18: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C1F1C: nop

    // 0x800C1F20: bc1f        L_800C2368
    if (!c1cs) {
        // 0x800C1F24: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C2368;
    }
    // 0x800C1F24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1F28: addiu       $v1, $v0, 0x7F00
    ctx->r3 = ADD32(ctx->r2, 0X7F00);
    // 0x800C1F2C: addiu       $a0, $s2, 0x40
    ctx->r4 = ADD32(ctx->r18, 0X40);
    // 0x800C1F30: lwc1        $f0, 0x7F00($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X7F00);
    // 0x800C1F34: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C1F38: lwc1        $f6, 0x4($v1)
    ctx->f6.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800C1F3C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C1F40: lwc1        $f2, 0x4($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X4);
    // 0x800C1F44: lwc1        $f4, 0x8($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800C1F48: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x800C1F4C: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x800C1F50: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C1F54: swc1        $f0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f0.u32l;
    // 0x800C1F58: swc1        $f6, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f6.u32l;
    // 0x800C1F5C: swc1        $f4, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f4.u32l;
    // 0x800C1F60: lwc1        $f2, 0x30($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X30);
    // 0x800C1F64: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800C1F68: addiu       $v0, $s2, 0x30
    ctx->r2 = ADD32(ctx->r18, 0X30);
    // 0x800C1F6C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C1F70: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800C1F74: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C1F78: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800C1F7C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C1F80: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800C1F84: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800C1F88: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800C1F8C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C1F90: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C1F94: nop

    // 0x800C1F98: bc1f        L_800C2368
    if (!c1cs) {
        // 0x800C1F9C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800C2368;
    }
    // 0x800C1F9C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C1FA0: lbu         $v1, 0x49A($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X49A);
    // 0x800C1FA4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800C1FA8: sw          $zero, 0x98($s2)
    MEM_W(0X98, ctx->r18) = 0;
    // 0x800C1FAC: sw          $a0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r4;
    // 0x800C1FB0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C1FB4: j           L_800C2368
    // 0x800C1FB8: sb          $v1, 0x49A($v0)
    MEM_B(0X49A, ctx->r2) = ctx->r3;
        goto L_800C2368;
    // 0x800C1FB8: sb          $v1, 0x49A($v0)
    MEM_B(0X49A, ctx->r2) = ctx->r3;
L_800C1FBC:
    // 0x800C1FBC: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C1FC0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C1FC4: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C1FC8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800C1FCC: bne         $v0, $zero, L_800C20C0
    if (ctx->r2 != 0) {
        // 0x800C1FD0: nop
    
            goto L_800C20C0;
    }
    // 0x800C1FD0: nop

    // 0x800C1FD4: jal         0x800A1014
    // 0x800C1FD8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800C1FD8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x800C1FDC: jal         0x80013C20
    // 0x800C1FE0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x800C1FE0: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_6:
    // 0x800C1FE4: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x800C1FE8: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    // 0x800C1FEC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C1FF0: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C1FF4: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C1FF8: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800C1FFC: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C2000: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C2004: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C2008: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C200C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C2010: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2014: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2018: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x800C201C: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800C2020: jal         0x80013C20
    // 0x800C2024: nop

    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x800C2024: nop

    after_7:
    // 0x800C2028: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C202C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2030: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C2034: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2038: lwc1        $f0, -0x4820($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4820);
    // 0x800C203C: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    // 0x800C2040: swc1        $f20, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f20.u32l;
    // 0x800C2044: swc1        $f0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f0.u32l;
    // 0x800C2048: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C204C: srl         $a1, $t0, 5
    ctx->r5 = S32(U32(ctx->r8) >> 5);
    // 0x800C2050: sll         $v1, $a1, 1
    ctx->r3 = S32(ctx->r5 << 1);
    // 0x800C2054: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800C2058: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C205C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x800C2060: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C2064: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2068: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C206C: mtc1        $v0, $f6
    ctx->f6.u32l = ctx->r2;
    // 0x800C2070: cvt.s.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.fl = CVT_S_W(ctx->f6.u32l);
    // 0x800C2074: swc1        $f6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f6.u32l;
    // 0x800C2078: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C207C: addiu       $v0, $s2, 0x40
    ctx->r2 = ADD32(ctx->r18, 0X40);
    // 0x800C2080: add.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f20.fl;
    // 0x800C2084: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C2088: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C208C: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C2090: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C2094: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800C2098: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C209C: swc1        $f4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f4.u32l;
    // 0x800C20A0: swc1        $f2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f2.u32l;
    // 0x800C20A4: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800C20A8: jal         0x8008810C
    // 0x800C20AC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_8;
    // 0x800C20AC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_8:
    // 0x800C20B0: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C20B4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800C20B8: jal         0x8005326C
    // 0x800C20BC: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_9;
    // 0x800C20BC: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_9:
L_800C20C0:
    // 0x800C20C0: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C20C4: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800C20C8: bne         $v0, $zero, L_800C211C
    if (ctx->r2 != 0) {
        // 0x800C20CC: nop
    
            goto L_800C211C;
    }
    // 0x800C20CC: nop

    // 0x800C20D0: jal         0x800A1014
    // 0x800C20D4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x800C20D4: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_10:
    // 0x800C20D8: jal         0x80013C20
    // 0x800C20DC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_11;
    // 0x800C20DC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_11:
    // 0x800C20E0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C20E4: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x800C20E8: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x800C20EC: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C20F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C20F4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C20F8: addiu       $a2, $s2, 0x40
    ctx->r6 = ADD32(ctx->r18, 0X40);
    // 0x800C20FC: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2100: srl         $a3, $t0, 4
    ctx->r7 = S32(U32(ctx->r8) >> 4);
    // 0x800C2104: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x800C2108: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x800C210C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C2110: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C2114: jal         0x80089408
    // 0x800C2118: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80089408(rdram, ctx);
        goto after_12;
    // 0x800C2118: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_12:
L_800C211C:
    // 0x800C211C: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C2120: slti        $v0, $v0, 0x1E
    ctx->r2 = SIGNED(ctx->r2) < 0X1E ? 1 : 0;
    // 0x800C2124: beq         $v0, $zero, L_800C2164
    if (ctx->r2 == 0) {
        // 0x800C2128: nop
    
            goto L_800C2164;
    }
    // 0x800C2128: nop

    // 0x800C212C: lwc1        $f2, 0x50($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C2130: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2134: ldc1        $f0, -0x4818($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4818);
    // 0x800C2138: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C213C: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800C2140: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C2144: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2148: ldc1        $f4, -0x4810($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4810);
    // 0x800C214C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C2150: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800C2154: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C2158: swc1        $f2, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f2.u32l;
    // 0x800C215C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C2160: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C2164:
    // 0x800C2164: lwc1        $f2, 0x50($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C2168: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C216C: ldc1        $f0, -0x4808($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4808);
    // 0x800C2170: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2174: ldc1        $f4, -0x4800($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4800);
    // 0x800C2178: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C217C: div.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = DIV_D(ctx->f2.d, ctx->f0.d);
    // 0x800C2180: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800C2184: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C2188: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800C218C: addiu       $a1, $a1, 0x460
    ctx->r5 = ADD32(ctx->r5, 0X460);
    // 0x800C2190: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C2194: addiu       $a3, $sp, 0x90
    ctx->r7 = ADD32(ctx->r29, 0X90);
    // 0x800C2198: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C219C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C21A0: addiu       $v0, $sp, 0x94
    ctx->r2 = ADD32(ctx->r29, 0X94);
    // 0x800C21A4: lui         $a2, 0x3DA3
    ctx->r6 = S32(0X3DA3 << 16);
    // 0x800C21A8: ori         $a2, $a2, 0xD70A
    ctx->r6 = ctx->r6 | 0XD70A;
    // 0x800C21AC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C21B0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800C21B4: jal         0x80053CA4
    // 0x800C21B8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_13;
    // 0x800C21B8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_13:
    // 0x800C21BC: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C21C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C21C4: ldc1        $f2, -0x47F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X47F8);
    // 0x800C21C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C21CC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800C21D0: nop

    // 0x800C21D4: bc1f        L_800C21E8
    if (!c1cs) {
        // 0x800C21D8: nop
    
            goto L_800C21E8;
    }
    // 0x800C21D8: nop

    // 0x800C21DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C21E0: lwc1        $f0, -0x47F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X47F0);
    // 0x800C21E4: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
L_800C21E8:
    // 0x800C21E8: lwc1        $f2, 0x5C($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C21EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C21F0: ldc1        $f0, -0x47E8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X47E8);
    // 0x800C21F4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C21F8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C21FC: lwc1        $f0, 0x50($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X50);
    // 0x800C2200: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C2204: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C2208: lwc1        $f2, 0x44($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C220C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2210: ldc1        $f4, -0x47E0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X47E0);
    // 0x800C2214: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800C2218: c.lt.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d < ctx->f4.d;
    // 0x800C221C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C2220: bc1f        L_800C2368
    if (!c1cs) {
        // 0x800C2224: swc1        $f0, 0x50($s2)
        MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
            goto L_800C2368;
    }
    // 0x800C2224: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
    // 0x800C2228: jal         0x800A1014
    // 0x800C222C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x800C222C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_14:
    // 0x800C2230: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2234: lwc1        $f0, -0x47D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X47D8);
    // 0x800C2238: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C223C: sw          $zero, 0x80($sp)
    MEM_W(0X80, ctx->r29) = 0;
    // 0x800C2240: lwc1        $f6, 0x80($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X80);
    // 0x800C2244: addiu       $a2, $sp, 0x60
    ctx->r6 = ADD32(ctx->r29, 0X60);
    // 0x800C2248: sw          $zero, 0x88($sp)
    MEM_W(0X88, ctx->r29) = 0;
    // 0x800C224C: swc1        $f0, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->f0.u32l;
    // 0x800C2250: lwc1        $f4, 0x40($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C2254: addiu       $v0, $s2, 0x40
    ctx->r2 = ADD32(ctx->r18, 0X40);
    // 0x800C2258: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x800C225C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C2260: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C2264: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800C2268: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C226C: lui         $a1, 0x4080
    ctx->r5 = S32(0X4080 << 16);
    // 0x800C2270: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C2274: swc1        $f4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f4.u32l;
    // 0x800C2278: swc1        $f2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f2.u32l;
    // 0x800C227C: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800C2280: jal         0x8008810C
    // 0x800C2284: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_15;
    // 0x800C2284: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_15:
    // 0x800C2288: lwc1        $f0, 0x5C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X5C);
    // 0x800C228C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800C2290: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x800C2294: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C2298: sw          $zero, 0x98($s2)
    MEM_W(0X98, ctx->r18) = 0;
    // 0x800C229C: j           L_800C2368
    // 0x800C22A0: swc1        $f0, 0x7EF4($v0)
    MEM_W(0X7EF4, ctx->r2) = ctx->f0.u32l;
        goto L_800C2368;
    // 0x800C22A0: swc1        $f0, 0x7EF4($v0)
    MEM_W(0X7EF4, ctx->r2) = ctx->f0.u32l;
L_800C22A4:
    // 0x800C22A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C22A8: lwc1        $f0, 0x7EF4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X7EF4);
    // 0x800C22AC: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C22B0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800C22B4: sw          $v0, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r2;
    // 0x800C22B8: slti        $v0, $v0, 0x79
    ctx->r2 = SIGNED(ctx->r2) < 0X79 ? 1 : 0;
    // 0x800C22BC: bne         $v0, $zero, L_800C2368
    if (ctx->r2 != 0) {
        // 0x800C22C0: swc1        $f0, 0x5C($s2)
        MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
            goto L_800C2368;
    }
    // 0x800C22C0: swc1        $f0, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->f0.u32l;
    // 0x800C22C4: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800C22C8: j           L_800C2368
    // 0x800C22CC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
        goto L_800C2368;
    // 0x800C22CC: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
L_800C22D0:
    // 0x800C22D0: lw          $v1, 0xCC($s2)
    ctx->r3 = MEM_W(ctx->r18, 0XCC);
    // 0x800C22D4: beq         $v1, $zero, L_800C22F4
    if (ctx->r3 == 0) {
        // 0x800C22D8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C22F4;
    }
    // 0x800C22D8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C22DC: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x800C22E0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C22E4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C22E8: jalr        $v0
    // 0x800C22EC: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_16;
    // 0x800C22EC: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_16:
    // 0x800C22F0: sw          $zero, 0xCC($s2)
    MEM_W(0XCC, ctx->r18) = 0;
L_800C22F4:
    // 0x800C22F4: lw          $v1, 0xD0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0XD0);
    // 0x800C22F8: beq         $v1, $zero, L_800C2318
    if (ctx->r3 == 0) {
        // 0x800C22FC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C2318;
    }
    // 0x800C22FC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C2300: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x800C2304: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C2308: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C230C: jalr        $v0
    // 0x800C2310: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_17;
    // 0x800C2310: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_17:
    // 0x800C2314: sw          $zero, 0xD0($s2)
    MEM_W(0XD0, ctx->r18) = 0;
L_800C2318:
    // 0x800C2318: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C231C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C2320: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C2324: jal         0x80050420
    // 0x800C2328: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_18;
    // 0x800C2328: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_18:
    // 0x800C232C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800C2330: lw          $a1, 0x70($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X70);
    // 0x800C2334: jal         0x80053B6C
    // 0x800C2338: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_19;
    // 0x800C2338: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_19:
    // 0x800C233C: jal         0x800A0160
    // 0x800C2340: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    func_800A0160(rdram, ctx);
        goto after_20;
    // 0x800C2340: addiu       $a0, $zero, 0x1388
    ctx->r4 = ADD32(0, 0X1388);
    after_20:
    // 0x800C2344: beq         $s2, $zero, L_800C26A0
    if (ctx->r18 == 0) {
        // 0x800C2348: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C26A0;
    }
    // 0x800C2348: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C234C: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x800C2350: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C2354: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C2358: jalr        $v0
    // 0x800C235C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_21;
    // 0x800C235C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_21:
    // 0x800C2360: j           L_800C26A0
    // 0x800C2364: nop

        goto L_800C26A0;
    // 0x800C2364: nop

L_800C2368:
    // 0x800C2368: mtc1        $zero, $f12
    ctx->f12.u32l = 0;
    // 0x800C236C: lwc1        $f6, 0x10($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X10);
    // 0x800C2370: mul.s       $f6, $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x800C2374: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2378: lwc1        $f10, -0x47D4($at)
    ctx->f10.u32l = MEM_W(ctx->r1, -0X47D4);
    // 0x800C237C: lwc1        $f4, 0x20($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X20);
    // 0x800C2380: mul.s       $f4, $f4, $f10
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x800C2384: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2388: lwc1        $f8, -0x47D0($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X47D0);
    // 0x800C238C: lwc1        $f2, 0x30($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X30);
    // 0x800C2390: mul.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f8.fl);
    // 0x800C2394: lwc1        $f0, 0x40($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X40);
    // 0x800C2398: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C239C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800C23A0: add.s       $f16, $f0, $f2
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f16.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C23A4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C23A8: swc1        $f16, 0x454($a0)
    MEM_W(0X454, ctx->r4) = ctx->f16.u32l;
    // 0x800C23AC: lwc1        $f6, 0x14($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X14);
    // 0x800C23B0: mul.s       $f6, $f6, $f12
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x800C23B4: lwc1        $f4, 0x24($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X24);
    // 0x800C23B8: mul.s       $f4, $f4, $f10
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x800C23BC: lwc1        $f2, 0x34($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X34);
    // 0x800C23C0: mul.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f8.fl);
    // 0x800C23C4: lwc1        $f0, 0x44($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X44);
    // 0x800C23C8: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C23CC: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800C23D0: add.s       $f14, $f0, $f2
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f14.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C23D4: addiu       $a0, $a0, 0x454
    ctx->r4 = ADD32(ctx->r4, 0X454);
    // 0x800C23D8: swc1        $f14, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f14.u32l;
    // 0x800C23DC: lwc1        $f2, 0x18($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X18);
    // 0x800C23E0: mul.s       $f2, $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f12.fl);
    // 0x800C23E4: lwc1        $f4, 0x28($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X28);
    // 0x800C23E8: mul.s       $f4, $f4, $f10
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f10.fl);
    // 0x800C23EC: lwc1        $f6, 0x38($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X38);
    // 0x800C23F0: mul.s       $f6, $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800C23F4: lwc1        $f0, 0x48($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X48);
    // 0x800C23F8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800C23FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800C2400: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800C2404: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800C2408: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800C240C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C2410: add.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C2414: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800C2418: beq         $v0, $zero, L_800C2448
    if (ctx->r2 == 0) {
        // 0x800C241C: swc1        $f6, 0x8($a0)
        MEM_W(0X8, ctx->r4) = ctx->f6.u32l;
            goto L_800C2448;
    }
    // 0x800C241C: swc1        $f6, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f6.u32l;
    // 0x800C2420: lwc1        $f4, 0x40($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X40);
    // 0x800C2424: addiu       $v0, $v0, 0x40
    ctx->r2 = ADD32(ctx->r2, 0X40);
    // 0x800C2428: sub.s       $f4, $f4, $f16
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 16);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f16.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f16.fl;
    // 0x800C242C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C2430: sub.s       $f2, $f2, $f14
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f14.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f14.fl;
    // 0x800C2434: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C2438: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800C243C: swc1        $f4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f4.u32l;
    // 0x800C2440: j           L_800C2458
    // 0x800C2444: swc1        $f2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f2.u32l;
        goto L_800C2458;
    // 0x800C2444: swc1        $f2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f2.u32l;
L_800C2448:
    // 0x800C2448: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C244C: lwc1        $f0, -0x47CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X47CC);
    // 0x800C2450: swc1        $f12, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f12.u32l;
    // 0x800C2454: swc1        $f12, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f12.u32l;
L_800C2458:
    // 0x800C2458: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800C245C: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C2460: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C2464: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C2468: sw          $t1, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r9;
    // 0x800C246C: sw          $t2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r10;
    // 0x800C2470: sw          $t3, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r11;
    // 0x800C2474: lwc1        $f12, 0x40($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800C2478: lwc1        $f14, 0x48($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800C247C: jal         0x80013AA4
    // 0x800C2480: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    func_80013AA4(rdram, ctx);
        goto after_22;
    // 0x800C2480: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    after_22:
    // 0x800C2484: lwc1        $f4, 0x450($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X450);
    // 0x800C2488: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C248C: ldc1        $f0, -0x47C8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X47C8);
    // 0x800C2490: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800C2494: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800C2498: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C249C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C24A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C24A4: ldc1        $f6, -0x47C0($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X47C0);
    // 0x800C24A8: lwc1        $f0, 0x54($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C24AC: add.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d + ctx->f6.d;
    // 0x800C24B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C24B4: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x800C24B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C24BC: ldc1        $f0, -0x47B8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X47B8);
    // 0x800C24C0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C24C4: cvt.d.s     $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f8.d = CVT_D_S(ctx->f2.fl);
    // 0x800C24C8: mul.d       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.d); NAN_CHECK(ctx->f0.d); 
    ctx->f8.d = MUL_D(ctx->f8.d, ctx->f0.d);
    // 0x800C24CC: lwc1        $f6, 0x40($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800C24D0: mul.s       $f6, $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f6.fl);
    // 0x800C24D4: lwc1        $f0, 0x48($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X48);
    // 0x800C24D8: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800C24DC: add.s       $f12, $f6, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800C24E0: add.d       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f8.d); 
    ctx->f4.d = ctx->f4.d + ctx->f8.d;
    // 0x800C24E4: swc1        $f2, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->f2.u32l;
    // 0x800C24E8: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800C24EC: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800C24F0: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800C24F4: bc1t        L_800C2504
    if (c1cs) {
        // 0x800C24F8: swc1        $f4, 0x450($s1)
        MEM_W(0X450, ctx->r17) = ctx->f4.u32l;
            goto L_800C2504;
    }
    // 0x800C24F8: swc1        $f4, 0x450($s1)
    MEM_W(0X450, ctx->r17) = ctx->f4.u32l;
    // 0x800C24FC: jal         0x800295A0
    // 0x800C2500: nop

    func_800295A0(rdram, ctx);
        goto after_23;
    // 0x800C2500: nop

    after_23:
L_800C2504:
    // 0x800C2504: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C2508: lbu         $v0, 0x541($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X541);
    // 0x800C250C: beq         $v0, $zero, L_800C268C
    if (ctx->r2 == 0) {
        // 0x800C2510: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800C268C;
    }
    // 0x800C2510: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800C2514: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800C2518: beq         $v1, $v0, L_800C268C
    if (ctx->r3 == ctx->r2) {
        // 0x800C251C: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_800C268C;
    }
    // 0x800C251C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800C2520: beq         $v1, $v0, L_800C268C
    if (ctx->r3 == ctx->r2) {
        // 0x800C2524: lui         $s0, 0x8010
        ctx->r16 = S32(0X8010 << 16);
            goto L_800C268C;
    }
    // 0x800C2524: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800C2528: lw          $v0, 0x490($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X490);
    // 0x800C252C: beq         $v0, $zero, L_800C253C
    if (ctx->r2 == 0) {
        // 0x800C2530: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800C253C;
    }
    // 0x800C2530: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800C2534: j           L_800C268C
    // 0x800C2538: sw          $v0, 0x490($s0)
    MEM_W(0X490, ctx->r16) = ctx->r2;
        goto L_800C268C;
    // 0x800C2538: sw          $v0, 0x490($s0)
    MEM_W(0X490, ctx->r16) = ctx->r2;
L_800C253C:
    // 0x800C253C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800C2540: lw          $v0, 0x494($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X494);
    // 0x800C2544: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x800C2548: slti        $v0, $v1, 0x12D
    ctx->r2 = SIGNED(ctx->r3) < 0X12D ? 1 : 0;
    // 0x800C254C: bne         $v0, $zero, L_800C259C
    if (ctx->r2 != 0) {
        // 0x800C2550: sw          $v1, 0x494($a0)
        MEM_W(0X494, ctx->r4) = ctx->r3;
            goto L_800C259C;
    }
    // 0x800C2550: sw          $v1, 0x494($a0)
    MEM_W(0X494, ctx->r4) = ctx->r3;
    // 0x800C2554: jal         0x80013C20
    // 0x800C2558: sw          $zero, 0x494($a0)
    MEM_W(0X494, ctx->r4) = 0;
    func_80013C20(rdram, ctx);
        goto after_24;
    // 0x800C2558: sw          $zero, 0x494($a0)
    MEM_W(0X494, ctx->r4) = 0;
    after_24:
    // 0x800C255C: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800C2560: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800C2564: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2568: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C256C: mfhi        $t0
    ctx->r8 = hi;
    // 0x800C2570: srl         $a0, $t0, 4
    ctx->r4 = S32(U32(ctx->r8) >> 4);
    // 0x800C2574: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C2578: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C257C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C2580: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C2584: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800C2588: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C258C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C2590: addiu       $v0, $v0, 0xC8
    ctx->r2 = ADD32(ctx->r2, 0XC8);
    // 0x800C2594: j           L_800C268C
    // 0x800C2598: sw          $v0, 0x490($s0)
    MEM_W(0X490, ctx->r16) = ctx->r2;
        goto L_800C268C;
    // 0x800C2598: sw          $v0, 0x490($s0)
    MEM_W(0X490, ctx->r16) = ctx->r2;
L_800C259C:
    // 0x800C259C: andi        $v0, $v1, 0x3F
    ctx->r2 = ctx->r3 & 0X3F;
    // 0x800C25A0: bne         $v0, $zero, L_800C268C
    if (ctx->r2 != 0) {
        // 0x800C25A4: nop
    
            goto L_800C268C;
    }
    // 0x800C25A4: nop

    // 0x800C25A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C25AC: ldc1        $f2, -0x47B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X47B0);
    // 0x800C25B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C25B4: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800C25B8: nop

    // 0x800C25BC: bc1f        L_800C268C
    if (!c1cs) {
        // 0x800C25C0: addiu       $a0, $zero, 0x9C
        ctx->r4 = ADD32(0, 0X9C);
            goto L_800C268C;
    }
    // 0x800C25C0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x800C25C4: lwc1        $f20, 0x54($s2)
    ctx->f20.u32l = MEM_W(ctx->r18, 0X54);
    // 0x800C25C8: lwc1        $f0, 0x450($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X450);
    // 0x800C25CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800C25D0: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800C25D4: lw          $t1, 0x40($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X40);
    // 0x800C25D8: lw          $t2, 0x44($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X44);
    // 0x800C25DC: lw          $t3, 0x48($s2)
    ctx->r11 = MEM_W(ctx->r18, 0X48);
    // 0x800C25E0: sw          $t1, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r9;
    // 0x800C25E4: sw          $t2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r10;
    // 0x800C25E8: sw          $t3, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r11;
    // 0x800C25EC: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x800C25F0: addiu       $t0, $v0, 0x454
    ctx->r8 = ADD32(ctx->r2, 0X454);
    // 0x800C25F4: lw          $t1, 0x0($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X0);
    // 0x800C25F8: lw          $t2, 0x4($t0)
    ctx->r10 = MEM_W(ctx->r8, 0X4);
    // 0x800C25FC: lw          $t3, 0x8($t0)
    ctx->r11 = MEM_W(ctx->r8, 0X8);
    // 0x800C2600: sw          $t1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r9;
    // 0x800C2604: sw          $t2, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r10;
    // 0x800C2608: sw          $t3, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r11;
    // 0x800C260C: jal         0x800A1014
    // 0x800C2610: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    func_800A1014(rdram, ctx);
        goto after_25;
    // 0x800C2610: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    after_25:
    // 0x800C2614: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C2618: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800C261C: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x800C2620: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800C2624: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800C2628: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800C262C: jal         0x80089CE0
    // 0x800C2630: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_80089CE0(rdram, ctx);
        goto after_26;
    // 0x800C2630: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_26:
    // 0x800C2634: jal         0x800A1014
    // 0x800C2638: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    func_800A1014(rdram, ctx);
        goto after_27;
    // 0x800C2638: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    after_27:
    // 0x800C263C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800C2640: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x800C2644: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C2648: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C264C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800C2650: mfc1        $a2, $f0
    ctx->r6 = (int32_t)ctx->f0.u32l;
    // 0x800C2654: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C2658: lwc1        $f0, -0x47A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X47A8);
    // 0x800C265C: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800C2660: sw          $a2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r6;
    // 0x800C2664: sw          $a2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r6;
    // 0x800C2668: jal         0x800790F4
    // 0x800C266C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800790F4(rdram, ctx);
        goto after_28;
    // 0x800C266C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_28:
    // 0x800C2670: swc1        $f20, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f20.u32l;
    // 0x800C2674: lw          $t1, 0x60($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X60);
    // 0x800C2678: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x800C267C: lw          $t3, 0x68($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X68);
    // 0x800C2680: sw          $t1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r9;
    // 0x800C2684: sw          $t2, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r10;
    // 0x800C2688: sw          $t3, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r11;
L_800C268C:
    // 0x800C268C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C2690: jal         0x80052C28
    // 0x800C2694: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80052C28(rdram, ctx);
        goto after_29;
    // 0x800C2694: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_29:
    // 0x800C2698: jal         0x800540F8
    // 0x800C269C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_800540F8(rdram, ctx);
        goto after_30;
    // 0x800C269C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_30:
L_800C26A0:
    // 0x800C26A0: lw          $ra, 0xB8($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XB8);
    // 0x800C26A4: lw          $s7, 0xB4($sp)
    ctx->r23 = MEM_W(ctx->r29, 0XB4);
    // 0x800C26A8: lw          $s6, 0xB0($sp)
    ctx->r22 = MEM_W(ctx->r29, 0XB0);
    // 0x800C26AC: lw          $s5, 0xAC($sp)
    ctx->r21 = MEM_W(ctx->r29, 0XAC);
    // 0x800C26B0: lw          $s4, 0xA8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XA8);
    // 0x800C26B4: lw          $s3, 0xA4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XA4);
    // 0x800C26B8: lw          $s2, 0xA0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XA0);
    // 0x800C26BC: lw          $s1, 0x9C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X9C);
    // 0x800C26C0: lw          $s0, 0x98($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X98);
    // 0x800C26C4: ldc1        $f20, 0xC0($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XC0);
    // 0x800C26C8: jr          $ra
    // 0x800C26CC: addiu       $sp, $sp, 0xC8
    ctx->r29 = ADD32(ctx->r29, 0XC8);
    return;
    // 0x800C26CC: addiu       $sp, $sp, 0xC8
    ctx->r29 = ADD32(ctx->r29, 0XC8);
;}
