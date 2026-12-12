#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B820(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B820: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8009B824: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8009B828: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8009B82C: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8009B830: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8009B834: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x8009B838: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8009B83C: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x8009B840: bne         $v0, $zero, L_8009B930
    if (ctx->r2 != 0) {
        // 0x8009B844: lui         $a1, 0x800F
        ctx->r5 = S32(0X800F << 16);
            goto L_8009B930;
    }
    // 0x8009B844: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009B848: addiu       $a1, $a1, -0x6C34
    ctx->r5 = ADD32(ctx->r5, -0X6C34);
    // 0x8009B84C: addiu       $a3, $sp, 0x18
    ctx->r7 = ADD32(ctx->r29, 0X18);
    // 0x8009B850: lui         $a2, 0x4090
    ctx->r6 = S32(0X4090 << 16);
    // 0x8009B854: lwc1        $f20, 0x54($s1)
    ctx->f20.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8009B858: addiu       $v0, $sp, 0x1C
    ctx->r2 = ADD32(ctx->r29, 0X1C);
    // 0x8009B85C: jal         0x80053BA8
    // 0x8009B860: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_0;
    // 0x8009B860: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_0:
    // 0x8009B864: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8009B868: sub.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f20.fl;
    // 0x8009B86C: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8009B870: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009B874: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B878: ldc1        $f2, -0x6490($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6490);
    // 0x8009B87C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009B880: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8009B884: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009B888: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8009B88C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009B890: jal         0x80052C28
    // 0x8009B894: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8009B894: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x8009B898: jal         0x80013C20
    // 0x8009B89C: nop

    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8009B89C: nop

    after_2:
    // 0x8009B8A0: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8009B8A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009B8A8: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x8009B8AC: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x8009B8B0: bne         $v1, $zero, L_8009B8BC
    if (ctx->r3 != 0) {
        // 0x8009B8B4: nop
    
            goto L_8009B8BC;
    }
    // 0x8009B8B4: nop

    // 0x8009B8B8: break       7
    do_break(2148120760);
L_8009B8BC:
    // 0x8009B8BC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8009B8C0: bne         $v1, $at, L_8009B8D4
    if (ctx->r3 != ctx->r1) {
        // 0x8009B8C4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8009B8D4;
    }
    // 0x8009B8C4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8009B8C8: bne         $v0, $at, L_8009B8D4
    if (ctx->r2 != ctx->r1) {
        // 0x8009B8CC: nop
    
            goto L_8009B8D4;
    }
    // 0x8009B8CC: nop

    // 0x8009B8D0: break       6
    do_break(2148120784);
L_8009B8D4:
    // 0x8009B8D4: mfhi        $v1
    ctx->r3 = hi;
    // 0x8009B8D8: slti        $v1, $v1, 0xC9
    ctx->r3 = SIGNED(ctx->r3) < 0XC9 ? 1 : 0;
    // 0x8009B8DC: bne         $v1, $zero, L_8009B930
    if (ctx->r3 != 0) {
        // 0x8009B8E0: nop
    
            goto L_8009B930;
    }
    // 0x8009B8E0: nop

    // 0x8009B8E4: jal         0x800A1014
    // 0x8009B8E8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8009B8E8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_3:
    // 0x8009B8EC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B8F0: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8009B8F4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8009B8F8: addiu       $a3, $zero, 0x4
    ctx->r7 = ADD32(0, 0X4);
    // 0x8009B8FC: lui         $a1, 0x3DCC
    ctx->r5 = S32(0X3DCC << 16);
    // 0x8009B900: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8009B904: addiu       $v0, $zero, 0x47
    ctx->r2 = ADD32(0, 0X47);
    // 0x8009B908: jal         0x8008810C
    // 0x8009B90C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x8009B90C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_4:
    // 0x8009B910: jal         0x800A1014
    // 0x8009B914: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8009B914: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_5:
    // 0x8009B918: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B91C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8009B920: lui         $a1, 0x3E61
    ctx->r5 = S32(0X3E61 << 16);
    // 0x8009B924: ori         $a1, $a1, 0x47AE
    ctx->r5 = ctx->r5 | 0X47AE;
    // 0x8009B928: jal         0x80089408
    // 0x8009B92C: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    func_80089408(rdram, ctx);
        goto after_6;
    // 0x8009B92C: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    after_6:
L_8009B930:
    // 0x8009B930: jal         0x800540F8
    // 0x8009B934: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_7;
    // 0x8009B934: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_7:
    // 0x8009B938: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8009B93C: jal         0x80086AF8
    // 0x8009B940: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80086AF8(rdram, ctx);
        goto after_8;
    // 0x8009B940: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_8:
    // 0x8009B944: beq         $v0, $zero, L_8009B950
    if (ctx->r2 == 0) {
        // 0x8009B948: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_8009B950;
    }
    // 0x8009B948: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8009B94C: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_8009B950:
    // 0x8009B950: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8009B954: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8009B958: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009B95C: bgez        $v1, L_8009B9D8
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8009B960: sw          $v0, 0x90($s1)
        MEM_W(0X90, ctx->r17) = ctx->r2;
            goto L_8009B9D8;
    }
    // 0x8009B960: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x8009B964: jal         0x800A1014
    // 0x8009B968: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x8009B968: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_9:
    // 0x8009B96C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B970: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8009B974: addiu       $a3, $zero, 0x4
    ctx->r7 = ADD32(0, 0X4);
    // 0x8009B978: lui         $a1, 0x40A0
    ctx->r5 = S32(0X40A0 << 16);
    // 0x8009B97C: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8009B980: jal         0x8008810C
    // 0x8009B984: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_10;
    // 0x8009B984: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
    // 0x8009B988: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B98C: lwc1        $f0, -0x6488($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6488);
    // 0x8009B990: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8009B994: addiu       $v0, $zero, -0x2
    ctx->r2 = ADD32(0, -0X2);
    // 0x8009B998: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8009B99C: bne         $v1, $v0, L_8009BA0C
    if (ctx->r3 != ctx->r2) {
        // 0x8009B9A0: swc1        $f0, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
            goto L_8009BA0C;
    }
    // 0x8009B9A0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x8009B9A4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009B9A8: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    // 0x8009B9AC: jal         0x8005326C
    // 0x8009B9B0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_11;
    // 0x8009B9B0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_11:
    // 0x8009B9B4: beq         $s1, $zero, L_8009BA0C
    if (ctx->r17 == 0) {
        // 0x8009B9B8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009BA0C;
    }
    // 0x8009B9B8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009B9BC: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8009B9C0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009B9C4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009B9C8: jalr        $v0
    // 0x8009B9CC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_12;
    // 0x8009B9CC: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_12:
    // 0x8009B9D0: j           L_8009BA0C
    // 0x8009B9D4: nop

        goto L_8009BA0C;
    // 0x8009B9D4: nop

L_8009B9D8:
    // 0x8009B9D8: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8009B9DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B9E0: ldc1        $f0, -0x6480($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6480);
    // 0x8009B9E4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8009B9E8: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8009B9EC: nop

    // 0x8009B9F0: bc1f        L_8009BA0C
    if (!c1cs) {
        // 0x8009B9F4: nop
    
            goto L_8009BA0C;
    }
    // 0x8009B9F4: nop

    // 0x8009B9F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B9FC: ldc1        $f0, -0x6478($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6478);
    // 0x8009BA00: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8009BA04: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009BA08: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8009BA0C:
    // 0x8009BA0C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8009BA10: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8009BA14: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8009BA18: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x8009BA1C: jr          $ra
    // 0x8009BA20: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8009BA20: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
