#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005DE48(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005DE48: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8005DE4C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8005DE50: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8005DE54: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8005DE58: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8005DE5C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8005DE60: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x8005DE64: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005DE68: lwc1        $f2, 0x8C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x8005DE6C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005DE70: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x8005DE74: addiu       $v1, $s1, 0x8C
    ctx->r3 = ADD32(ctx->r17, 0X8C);
    // 0x8005DE78: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005DE7C: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8005DE80: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005DE84: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005DE88: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x8005DE8C: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8005DE90: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005DE94: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005DE98: swc1        $f0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f0.u32l;
    // 0x8005DE9C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005DEA0: slti        $v0, $v0, 0x64
    ctx->r2 = SIGNED(ctx->r2) < 0X64 ? 1 : 0;
    // 0x8005DEA4: beq         $v0, $zero, L_8005DEF4
    if (ctx->r2 == 0) {
        // 0x8005DEA8: nop
    
            goto L_8005DEF4;
    }
    // 0x8005DEA8: nop

    // 0x8005DEAC: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005DEB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DEB4: ldc1        $f2, 0x4668($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4668);
    // 0x8005DEB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DEBC: lwc1        $f4, 0x4670($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4670);
    // 0x8005DEC0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005DEC4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8005DEC8: lwc1        $f2, 0x8C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x8005DECC: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8005DED0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005DED4: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005DED8: swc1        $f2, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->f2.u32l;
    // 0x8005DEDC: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005DEE0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8005DEE4: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005DEE8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8005DEEC: swc1        $f2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f2.u32l;
    // 0x8005DEF0: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
L_8005DEF4:
    // 0x8005DEF4: jal         0x80022F60
    // 0x8005DEF8: nop

    func_80022F60(rdram, ctx);
        goto after_0;
    // 0x8005DEF8: nop

    after_0:
    // 0x8005DEFC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8005DF00: bltzl       $v1, L_8005DF08
    if (SIGNED(ctx->r3) < 0) {
        // 0x8005DF04: addiu       $v0, $v1, 0xF
        ctx->r2 = ADD32(ctx->r3, 0XF);
            goto L_8005DF08;
    }
    goto skip_0;
    // 0x8005DF04: addiu       $v0, $v1, 0xF
    ctx->r2 = ADD32(ctx->r3, 0XF);
    skip_0:
L_8005DF08:
    // 0x8005DF08: sra         $v0, $v0, 4
    ctx->r2 = S32(SIGNED(ctx->r2) >> 4);
    // 0x8005DF0C: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8005DF10: subu        $v0, $v1, $v0
    ctx->r2 = SUB32(ctx->r3, ctx->r2);
    // 0x8005DF14: slti        $v0, $v0, 0xD
    ctx->r2 = SIGNED(ctx->r2) < 0XD ? 1 : 0;
    // 0x8005DF18: bne         $v0, $zero, L_8005DF48
    if (ctx->r2 != 0) {
        // 0x8005DF1C: nop
    
            goto L_8005DF48;
    }
    // 0x8005DF1C: nop

    // 0x8005DF20: jal         0x800A1014
    // 0x8005DF24: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8005DF24: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_1:
    // 0x8005DF28: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005DF2C: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8005DF30: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8005DF34: lui         $a1, 0x3D8F
    ctx->r5 = S32(0X3D8F << 16);
    // 0x8005DF38: ori         $a1, $a1, 0x5C29
    ctx->r5 = ctx->r5 | 0X5C29;
    // 0x8005DF3C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8005DF40: jal         0x8008810C
    // 0x8005DF44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_2;
    // 0x8005DF44: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_2:
L_8005DF48:
    // 0x8005DF48: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005DF4C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8005DF50: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005DF54: blez        $v0, L_8005DF6C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8005DF58: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8005DF6C;
    }
    // 0x8005DF58: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8005DF5C: jal         0x80086AF8
    // 0x8005DF60: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x8005DF60: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_3:
    // 0x8005DF64: beq         $v0, $zero, L_8005DF70
    if (ctx->r2 == 0) {
        // 0x8005DF68: nop
    
            goto L_8005DF70;
    }
    // 0x8005DF68: nop

L_8005DF6C:
    // 0x8005DF6C: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_8005DF70:
    // 0x8005DF70: beq         $s0, $zero, L_8005E050
    if (ctx->r16 == 0) {
        // 0x8005DF74: nop
    
            goto L_8005E050;
    }
    // 0x8005DF74: nop

    // 0x8005DF78: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005DF7C: bltz        $v0, L_8005E020
    if (SIGNED(ctx->r2) < 0) {
        // 0x8005DF80: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005E020;
    }
    // 0x8005DF80: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005DF84: addiu       $a1, $zero, 0x14
    ctx->r5 = ADD32(0, 0X14);
    // 0x8005DF88: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8005DF8C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8005DF90: addiu       $a3, $a3, -0x2B90
    ctx->r7 = ADD32(ctx->r7, -0X2B90);
    // 0x8005DF94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DF98: lwc1        $f0, 0x4674($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4674);
    // 0x8005DF9C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005DFA0: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8005DFA4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8005DFA8: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x8005DFAC: jal         0x8008C480
    // 0x8005DFB0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_4;
    // 0x8005DFB0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x8005DFB4: jal         0x800A1014
    // 0x8005DFB8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8005DFB8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x8005DFBC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005DFC0: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8005DFC4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8005DFC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DFCC: lwc1        $f20, 0x4678($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4678);
    // 0x8005DFD0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8005DFD4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8005DFD8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005DFDC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8005DFE0: jal         0x80089CE0
    // 0x8005DFE4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_80089CE0(rdram, ctx);
        goto after_6;
    // 0x8005DFE4: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_6:
    // 0x8005DFE8: jal         0x800A1014
    // 0x8005DFEC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8005DFEC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_7:
    // 0x8005DFF0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005DFF4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8005DFF8: addiu       $a3, $zero, 0x8
    ctx->r7 = ADD32(0, 0X8);
    // 0x8005DFFC: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8005E000: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8005E004: jal         0x8008810C
    // 0x8005E008: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_8;
    // 0x8005E008: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_8:
    // 0x8005E00C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005E010: lwc1        $f0, 0x467C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X467C);
    // 0x8005E014: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
    // 0x8005E018: j           L_8005E050
    // 0x8005E01C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
        goto L_8005E050;
    // 0x8005E01C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_8005E020:
    // 0x8005E020: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005E024: lwc1        $f0, 0x4680($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4680);
    // 0x8005E028: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005E02C: bgez        $v0, L_8005E050
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8005E030: swc1        $f0, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
            goto L_8005E050;
    }
    // 0x8005E030: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x8005E034: beq         $s1, $zero, L_8005E050
    if (ctx->r17 == 0) {
        // 0x8005E038: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8005E050;
    }
    // 0x8005E038: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8005E03C: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8005E040: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8005E044: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005E048: jalr        $v0
    // 0x8005E04C: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_9;
    // 0x8005E04C: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_9:
L_8005E050:
    // 0x8005E050: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x8005E054: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8005E058: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8005E05C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8005E060: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x8005E064: jr          $ra
    // 0x8005E068: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8005E068: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
