#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800732B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800732B8: addiu       $sp, $sp, -0x98
    ctx->r29 = ADD32(ctx->r29, -0X98);
    // 0x800732BC: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x800732C0: sw          $fp, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r30;
    // 0x800732C4: sw          $s7, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r23;
    // 0x800732C8: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x800732CC: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x800732D0: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x800732D4: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x800732D8: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x800732DC: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x800732E0: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x800732E4: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x800732E8: sw          $a0, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r4;
    // 0x800732EC: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800732F0: beq         $v0, $zero, L_80073530
    if (ctx->r2 == 0) {
        // 0x800732F4: lui         $fp, 0x8010
        ctx->r30 = S32(0X8010 << 16);
            goto L_80073530;
    }
    // 0x800732F4: lui         $fp, 0x8010
    ctx->r30 = S32(0X8010 << 16);
    // 0x800732F8: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x800732FC: addu        $s7, $zero, $zero
    ctx->r23 = ADD32(0, 0);
    // 0x80073300: sw          $zero, 0x60($sp)
    MEM_W(0X60, ctx->r29) = 0;
    // 0x80073304: sw          $zero, 0x64($sp)
    MEM_W(0X64, ctx->r29) = 0;
L_80073308:
    // 0x80073308: lw          $t0, 0x60($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X60);
    // 0x8007330C: slti        $v0, $t0, 0x3
    ctx->r2 = SIGNED(ctx->r8) < 0X3 ? 1 : 0;
    // 0x80073310: beq         $v0, $zero, L_80073530
    if (ctx->r2 == 0) {
        // 0x80073314: addu        $s6, $zero, $zero
        ctx->r22 = ADD32(0, 0);
            goto L_80073530;
    }
    // 0x80073314: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
    // 0x80073318: lui         $s4, 0x8003
    ctx->r20 = S32(0X8003 << 16);
    // 0x8007331C: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
L_80073320:
    // 0x80073320: slti        $v0, $s6, 0x3
    ctx->r2 = SIGNED(ctx->r22) < 0X3 ? 1 : 0;
    // 0x80073324: beq         $v0, $zero, L_80073510
    if (ctx->r2 == 0) {
        // 0x80073328: sll         $v0, $s6, 3
        ctx->r2 = S32(ctx->r22 << 3);
            goto L_80073510;
    }
    // 0x80073328: sll         $v0, $s6, 3
    ctx->r2 = S32(ctx->r22 << 3);
    // 0x8007332C: addu        $v0, $v0, $s7
    ctx->r2 = ADD32(ctx->r2, ctx->r23);
    // 0x80073330: lui         $t0, 0x800D
    ctx->r8 = S32(0X800D << 16);
    // 0x80073334: addiu       $t0, $t0, -0x1870
    ctx->r8 = ADD32(ctx->r8, -0X1870);
    // 0x80073338: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8007333C: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x80073340: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80073344: lhu         $s1, 0x2($v0)
    ctx->r17 = MEM_HU(ctx->r2, 0X2);
    // 0x80073348: lhu         $s3, 0x4($v0)
    ctx->r19 = MEM_HU(ctx->r2, 0X4);
    // 0x8007334C: lhu         $s2, 0x6($v0)
    ctx->r18 = MEM_HU(ctx->r2, 0X6);
    // 0x80073350: lw          $v1, 0x5228($fp)
    ctx->r3 = MEM_W(ctx->r30, 0X5228);
    // 0x80073354: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80073358: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007335C: lwc1        $f0, 0x6468($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6468);
    // 0x80073360: lw          $s0, 0x5224($t0)
    ctx->r16 = MEM_W(ctx->r8, 0X5224);
    // 0x80073364: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x80073368: sll         $v1, $v1, 6
    ctx->r3 = S32(ctx->r3 << 6);
    // 0x8007336C: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80073370: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x80073374: sll         $v1, $v0, 1
    ctx->r3 = S32(ctx->r2 << 1);
    // 0x80073378: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8007337C: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x80073380: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80073384: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80073388: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007338C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80073390: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x80073394: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80073398: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x8007339C: swc1        $f20, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f20.u32l;
    // 0x800733A0: swc1        $f20, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f20.u32l;
    // 0x800733A4: jal         0x80022D40
    // 0x800733A8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_80022D40(rdram, ctx);
        goto after_0;
    // 0x800733A8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x800733AC: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800733B0: jal         0x8002CEF0
    // 0x800733B4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_8002CEF0(rdram, ctx);
        goto after_1;
    // 0x800733B4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800733B8: lui         $a2, 0xDA38
    ctx->r6 = S32(0XDA38 << 16);
    // 0x800733BC: ori         $a2, $a2, 0x2
    ctx->r6 = ctx->r6 | 0X2;
    // 0x800733C0: andi        $s1, $s1, 0xFFFF
    ctx->r17 = ctx->r17 & 0XFFFF;
    // 0x800733C4: sll         $v0, $s1, 2
    ctx->r2 = S32(ctx->r17 << 2);
    // 0x800733C8: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800733CC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800733D0: andi        $s2, $s2, 0xFFFF
    ctx->r18 = ctx->r18 & 0XFFFF;
    // 0x800733D4: sh          $v0, 0x18($s0)
    MEM_H(0X18, ctx->r16) = ctx->r2;
    // 0x800733D8: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800733DC: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800733E0: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800733E4: andi        $s3, $s3, 0xFFFF
    ctx->r19 = ctx->r19 & 0XFFFF;
    // 0x800733E8: lw          $a3, 0x5F30($s4)
    ctx->r7 = MEM_W(ctx->r20, 0X5F30);
    // 0x800733EC: lw          $a1, 0x5228($fp)
    ctx->r5 = MEM_W(ctx->r30, 0X5228);
    // 0x800733F0: lw          $t0, 0x98($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X98);
    // 0x800733F4: addu        $a0, $a3, $zero
    ctx->r4 = ADD32(ctx->r7, 0);
    // 0x800733F8: lwc1        $f0, 0xA4($t0)
    ctx->f0.u32l = MEM_W(ctx->r8, 0XA4);
    // 0x800733FC: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x80073400: sh          $v0, 0x1C($s0)
    MEM_H(0X1C, ctx->r16) = ctx->r2;
    // 0x80073404: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x80073408: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x8007340C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80073410: sw          $a3, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r7;
    // 0x80073414: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80073418: mfc1        $v1, $f2
    ctx->r3 = (int32_t)ctx->f2.u32l;
    // 0x8007341C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80073420: sh          $v0, 0x1A($s0)
    MEM_H(0X1A, ctx->r16) = ctx->r2;
    // 0x80073424: sll         $v0, $a1, 6
    ctx->r2 = S32(ctx->r5 << 6);
    // 0x80073428: lui         $t0, 0x8010
    ctx->r8 = S32(0X8010 << 16);
    // 0x8007342C: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x80073430: lw          $v1, 0x5224($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X5224);
    // 0x80073434: lui         $t0, 0x800D
    ctx->r8 = S32(0X800D << 16);
    // 0x80073438: addiu       $t0, $t0, -0x19BC
    ctx->r8 = ADD32(ctx->r8, -0X19BC);
    // 0x8007343C: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x80073440: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80073444: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x80073448: addu        $v1, $s5, $t0
    ctx->r3 = ADD32(ctx->r21, ctx->r8);
    // 0x8007344C: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x80073450: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80073454: beq         $v0, $zero, L_80073490
    if (ctx->r2 == 0) {
        // 0x80073458: sw          $a1, 0x5228($fp)
        MEM_W(0X5228, ctx->r30) = ctx->r5;
            goto L_80073490;
    }
    // 0x80073458: sw          $a1, 0x5228($fp)
    MEM_W(0X5228, ctx->r30) = ctx->r5;
    // 0x8007345C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80073460: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x80073464: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x80073468: lhu         $v1, 0x0($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X0);
    // 0x8007346C: addiu       $t0, $t0, -0x5B30
    ctx->r8 = ADD32(ctx->r8, -0X5B30);
    // 0x80073470: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80073474: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80073478: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007347C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x80073480: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80073484: addiu       $v0, $a3, 0x8
    ctx->r2 = ADD32(ctx->r7, 0X8);
    // 0x80073488: sw          $v0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r2;
    // 0x8007348C: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
L_80073490:
    // 0x80073490: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80073494: addiu       $v0, $v0, -0x19A8
    ctx->r2 = ADD32(ctx->r2, -0X19A8);
    // 0x80073498: addu        $v1, $s5, $v0
    ctx->r3 = ADD32(ctx->r21, ctx->r2);
    // 0x8007349C: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x800734A0: beq         $v0, $zero, L_800734E0
    if (ctx->r2 == 0) {
        // 0x800734A4: lui         $v0, 0xDE00
        ctx->r2 = S32(0XDE00 << 16);
            goto L_800734E0;
    }
    // 0x800734A4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800734A8: lw          $a0, 0x5F30($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X5F30);
    // 0x800734AC: lui         $t0, 0x800F
    ctx->r8 = S32(0X800F << 16);
    // 0x800734B0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800734B4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800734B8: lhu         $v1, 0x0($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X0);
    // 0x800734BC: addiu       $t0, $t0, -0x5B30
    ctx->r8 = ADD32(ctx->r8, -0X5B30);
    // 0x800734C0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800734C4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800734C8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800734CC: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x800734D0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800734D4: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800734D8: sw          $a0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r4;
    // 0x800734DC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_800734E0:
    // 0x800734E0: lui         $a0, 0xD838
    ctx->r4 = S32(0XD838 << 16);
    // 0x800734E4: ori         $a0, $a0, 0x2
    ctx->r4 = ctx->r4 | 0X2;
    // 0x800734E8: addiu       $s5, $s5, 0x2
    ctx->r21 = ADD32(ctx->r21, 0X2);
    // 0x800734EC: lw          $v0, 0x5F30($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5F30);
    // 0x800734F0: addiu       $s6, $s6, 0x1
    ctx->r22 = ADD32(ctx->r22, 0X1);
    // 0x800734F4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800734F8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800734FC: sw          $v0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r2;
    // 0x80073500: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80073504: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80073508: j           L_80073320
    // 0x8007350C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80073320;
    // 0x8007350C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80073510:
    // 0x80073510: lw          $t0, 0x64($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X64);
    // 0x80073514: addiu       $t0, $t0, 0x6
    ctx->r8 = ADD32(ctx->r8, 0X6);
    // 0x80073518: sw          $t0, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r8;
    // 0x8007351C: lw          $t0, 0x60($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X60);
    // 0x80073520: addiu       $s7, $s7, 0x18
    ctx->r23 = ADD32(ctx->r23, 0X18);
    // 0x80073524: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80073528: j           L_80073308
    // 0x8007352C: sw          $t0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r8;
        goto L_80073308;
    // 0x8007352C: sw          $t0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r8;
L_80073530:
    // 0x80073530: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x80073534: lw          $fp, 0x88($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X88);
    // 0x80073538: lw          $s7, 0x84($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X84);
    // 0x8007353C: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x80073540: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x80073544: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x80073548: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x8007354C: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x80073550: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x80073554: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x80073558: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x8007355C: jr          $ra
    // 0x80073560: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
    return;
    // 0x80073560: addiu       $sp, $sp, 0x98
    ctx->r29 = ADD32(ctx->r29, 0X98);
;}
