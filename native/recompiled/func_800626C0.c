#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800626C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800626C0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800626C4: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800626C8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800626CC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800626D0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800626D4: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800626D8: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x800626DC: bne         $v1, $v0, L_80062884
    if (ctx->r3 != ctx->r2) {
        // 0x800626E0: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_80062884;
    }
    // 0x800626E0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800626E4: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x800626E8: lui         $v0, 0x800
    ctx->r2 = S32(0X800 << 16);
    // 0x800626EC: and         $v0, $v1, $v0
    ctx->r2 = ctx->r3 & ctx->r2;
    // 0x800626F0: bne         $v0, $zero, L_80062884
    if (ctx->r2 != 0) {
        // 0x800626F4: andi        $v0, $v1, 0x8000
        ctx->r2 = ctx->r3 & 0X8000;
            goto L_80062884;
    }
    // 0x800626F4: andi        $v0, $v1, 0x8000
    ctx->r2 = ctx->r3 & 0X8000;
    // 0x800626F8: beq         $v0, $zero, L_80062750
    if (ctx->r2 == 0) {
        // 0x800626FC: nop
    
            goto L_80062750;
    }
    // 0x800626FC: nop

    // 0x80062700: jal         0x80013C20
    // 0x80062704: nop

    func_80013C20(rdram, ctx);
        goto after_0;
    // 0x80062704: nop

    after_0:
    // 0x80062708: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006270C: lui         $a0, 0x8618
    ctx->r4 = S32(0X8618 << 16);
    // 0x80062710: ori         $a0, $a0, 0x6187
    ctx->r4 = ctx->r4 | 0X6187;
    // 0x80062714: multu       $v0, $a0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80062718: mfhi        $a0
    ctx->r4 = hi;
    // 0x8006271C: subu        $v1, $v0, $a0
    ctx->r3 = SUB32(ctx->r2, ctx->r4);
    // 0x80062720: srl         $v1, $v1, 1
    ctx->r3 = S32(U32(ctx->r3) >> 1);
    // 0x80062724: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80062728: srl         $a0, $a0, 4
    ctx->r4 = S32(U32(ctx->r4) >> 4);
    // 0x8006272C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80062730: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80062734: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80062738: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006273C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80062740: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80062744: sltiu       $v0, $v0, 0x8
    ctx->r2 = ctx->r2 < 0X8 ? 1 : 0;
    // 0x80062748: beq         $v0, $zero, L_80062884
    if (ctx->r2 == 0) {
        // 0x8006274C: nop
    
            goto L_80062884;
    }
    // 0x8006274C: nop

L_80062750:
    // 0x80062750: lhu         $a1, 0xC($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0XC);
    // 0x80062754: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80062758: jal         0x8009F9EC
    // 0x8006275C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_1;
    // 0x8006275C: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_1:
    // 0x80062760: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x80062764: beq         $s0, $zero, L_80062884
    if (ctx->r16 == 0) {
        // 0x80062768: nop
    
            goto L_80062884;
    }
    // 0x80062768: nop

    // 0x8006276C: lw          $v0, 0x68($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X68);
    // 0x80062770: beq         $v0, $zero, L_80062884
    if (ctx->r2 == 0) {
        // 0x80062774: nop
    
            goto L_80062884;
    }
    // 0x80062774: nop

    // 0x80062778: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006277C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80062780: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80062784: nop

    // 0x80062788: bc1f        L_800627B0
    if (!c1cs) {
        // 0x8006278C: nop
    
            goto L_800627B0;
    }
    // 0x8006278C: nop

    // 0x80062790: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062794: lwc1        $f0, 0x4A68($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4A68);
    // 0x80062798: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006279C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800627A0: ldc1        $f2, 0x4A70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4A70);
    // 0x800627A4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800627A8: j           L_800627CC
    // 0x800627AC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800627CC;
    // 0x800627AC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800627B0:
    // 0x800627B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800627B4: lwc1        $f0, 0x4A78($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4A78);
    // 0x800627B8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800627BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800627C0: ldc1        $f2, 0x4A80($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4A80);
    // 0x800627C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800627C8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800627CC:
    // 0x800627CC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800627D0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800627D4: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x800627D8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800627DC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800627E0: nop

    // 0x800627E4: bc1f        L_8006280C
    if (!c1cs) {
        // 0x800627E8: nop
    
            goto L_8006280C;
    }
    // 0x800627E8: nop

    // 0x800627EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800627F0: lwc1        $f0, 0x4A88($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4A88);
    // 0x800627F4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800627F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800627FC: ldc1        $f2, 0x4A90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4A90);
    // 0x80062800: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80062804: j           L_80062828
    // 0x80062808: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80062828;
    // 0x80062808: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006280C:
    // 0x8006280C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062810: lwc1        $f0, 0x4A98($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4A98);
    // 0x80062814: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80062818: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006281C: ldc1        $f2, 0x4AA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4AA0);
    // 0x80062820: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80062824: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80062828:
    // 0x80062828: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006282C: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80062830: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80062834: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80062838: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006283C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80062840: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80062844: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x80062848: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006284C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80062850: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80062854: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80062858: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8006285C: lbu         $v1, 0x9C($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0X9C);
    // 0x80062860: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x80062864: beq         $v0, $zero, L_80062884
    if (ctx->r2 == 0) {
        // 0x80062868: nop
    
            goto L_80062884;
    }
    // 0x80062868: nop

    // 0x8006286C: jal         0x800A1014
    // 0x80062870: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x80062870: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_2:
    // 0x80062874: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80062878: lhu         $a2, 0x80($s1)
    ctx->r6 = MEM_HU(ctx->r17, 0X80);
    // 0x8006287C: jal         0x80062898
    // 0x80062880: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80062898(rdram, ctx);
        goto after_3;
    // 0x80062880: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_3:
L_80062884:
    // 0x80062884: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80062888: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006288C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80062890: jr          $ra
    // 0x80062894: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80062894: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
