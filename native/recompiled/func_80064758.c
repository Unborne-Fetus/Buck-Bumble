#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80064758(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80064758: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8006475C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80064760: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80064764: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x80064768: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8006476C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80064770: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80064774: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x80064778: lw          $a0, 0x8C($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X8C);
    // 0x8006477C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80064780: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x80064784: jal         0x800A0160
    // 0x80064788: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_800A0160(rdram, ctx);
        goto after_0;
    // 0x80064788: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_0:
    // 0x8006478C: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x80064790: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80064794: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80064798: nop

    // 0x8006479C: bc1f        L_800647C4
    if (!c1cs) {
        // 0x800647A0: nop
    
            goto L_800647C4;
    }
    // 0x800647A0: nop

    // 0x800647A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800647A8: lwc1        $f0, 0x4C20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4C20);
    // 0x800647AC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800647B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800647B4: ldc1        $f2, 0x4C28($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4C28);
    // 0x800647B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800647BC: j           L_800647E0
    // 0x800647C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800647E0;
    // 0x800647C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800647C4:
    // 0x800647C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800647C8: lwc1        $f0, 0x4C30($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4C30);
    // 0x800647CC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800647D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800647D4: ldc1        $f2, 0x4C38($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4C38);
    // 0x800647D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800647DC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800647E0:
    // 0x800647E0: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800647E4: mfc1        $s3, $f4
    ctx->r19 = (int32_t)ctx->f4.u32l;
    // 0x800647E8: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x800647EC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800647F0: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800647F4: nop

    // 0x800647F8: bc1f        L_80064820
    if (!c1cs) {
        // 0x800647FC: nop
    
            goto L_80064820;
    }
    // 0x800647FC: nop

    // 0x80064800: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064804: lwc1        $f0, 0x4C40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4C40);
    // 0x80064808: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006480C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064810: ldc1        $f2, 0x4C48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4C48);
    // 0x80064814: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80064818: j           L_8006483C
    // 0x8006481C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006483C;
    // 0x8006481C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80064820:
    // 0x80064820: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064824: lwc1        $f0, 0x4C50($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4C50);
    // 0x80064828: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006482C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064830: ldc1        $f2, 0x4C58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4C58);
    // 0x80064834: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80064838: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006483C:
    // 0x8006483C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80064840: mfc1        $s1, $f4
    ctx->r17 = (int32_t)ctx->f4.u32l;
    // 0x80064844: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80064848: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x8006484C: addiu       $s0, $s0, -0x27EC
    ctx->r16 = ADD32(ctx->r16, -0X27EC);
    // 0x80064850: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80064854: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x80064858: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x8006485C: jal         0x80083780
    // 0x80064860: nop

    func_80083780(rdram, ctx);
        goto after_1;
    // 0x80064860: nop

    after_1:
    // 0x80064864: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80064868: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8006486C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x80064870: addiu       $v1, $s3, 0x20
    ctx->r3 = ADD32(ctx->r19, 0X20);
    // 0x80064874: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80064878: addiu       $a3, $s1, 0x20
    ctx->r7 = ADD32(ctx->r17, 0X20);
    // 0x8006487C: andi        $a3, $a3, 0x3F
    ctx->r7 = ctx->r7 & 0X3F;
    // 0x80064880: lui         $t0, 0x803D
    ctx->r8 = S32(0X803D << 16);
    // 0x80064884: addiu       $t0, $t0, -0x2000
    ctx->r8 = ADD32(ctx->r8, -0X2000);
    // 0x80064888: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006488C: sll         $a3, $a3, 9
    ctx->r7 = S32(ctx->r7 << 9);
    // 0x80064890: lw          $v0, 0x8C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X8C);
    // 0x80064894: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x80064898: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8006489C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x800648A0: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x800648A4: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800648A8: jal         0x8005326C
    // 0x800648AC: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    func_8005326C(rdram, ctx);
        goto after_2;
    // 0x800648AC: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    after_2:
    // 0x800648B0: jal         0x800A1014
    // 0x800648B4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x800648B4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_3:
    // 0x800648B8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800648BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800648C0: lwc1        $f20, 0x4C60($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4C60);
    // 0x800648C4: addiu       $s0, $s2, 0x40
    ctx->r16 = ADD32(ctx->r18, 0X40);
    // 0x800648C8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800648CC: jal         0x80064970
    // 0x800648D0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80064970(rdram, ctx);
        goto after_4;
    // 0x800648D0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_4:
    // 0x800648D4: jal         0x800A1014
    // 0x800648D8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800648D8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_5:
    // 0x800648DC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800648E0: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800648E4: jal         0x80064970
    // 0x800648E8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80064970(rdram, ctx);
        goto after_6;
    // 0x800648E8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_6:
    // 0x800648EC: jal         0x800A1014
    // 0x800648F0: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x800648F0: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_7:
    // 0x800648F4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800648F8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800648FC: jal         0x80064970
    // 0x80064900: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80064970(rdram, ctx);
        goto after_8;
    // 0x80064900: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_8:
    // 0x80064904: jal         0x800A1014
    // 0x80064908: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x80064908: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_9:
    // 0x8006490C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80064910: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80064914: jal         0x80064970
    // 0x80064918: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80064970(rdram, ctx);
        goto after_10;
    // 0x80064918: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_10:
    // 0x8006491C: jal         0x800A1014
    // 0x80064920: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x80064920: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_11:
    // 0x80064924: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80064928: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006492C: jal         0x80064970
    // 0x80064930: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_80064970(rdram, ctx);
        goto after_12;
    // 0x80064930: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_12:
    // 0x80064934: beq         $s2, $zero, L_80064950
    if (ctx->r18 == 0) {
        // 0x80064938: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80064950;
    }
    // 0x80064938: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006493C: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x80064940: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80064944: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80064948: jalr        $v0
    // 0x8006494C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_13;
    // 0x8006494C: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_13:
L_80064950:
    // 0x80064950: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x80064954: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80064958: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8006495C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80064960: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80064964: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x80064968: jr          $ra
    // 0x8006496C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8006496C: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
