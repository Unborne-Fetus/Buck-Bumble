#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006AAAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006AAAC: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8006AAB0: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x8006AAB4: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8006AAB8: sw          $ra, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r31;
    // 0x8006AABC: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x8006AAC0: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x8006AAC4: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8006AAC8: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8006AACC: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8006AAD0: sdc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X40, ctx->r29);
    // 0x8006AAD4: lw          $v0, 0x8C($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8C);
    // 0x8006AAD8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006AADC: bgtz        $v0, L_8006AEC0
    if (SIGNED(ctx->r2) > 0) {
        // 0x8006AAE0: sw          $v0, 0x8C($s3)
        MEM_W(0X8C, ctx->r19) = ctx->r2;
            goto L_8006AEC0;
    }
    // 0x8006AAE0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
    // 0x8006AAE4: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006AAE8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006AAEC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006AAF0: nop

    // 0x8006AAF4: bc1f        L_8006AB1C
    if (!c1cs) {
        // 0x8006AAF8: nop
    
            goto L_8006AB1C;
    }
    // 0x8006AAF8: nop

    // 0x8006AAFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB00: lwc1        $f0, 0x58A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X58A8);
    // 0x8006AB04: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006AB08: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB0C: ldc1        $f2, 0x58B0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X58B0);
    // 0x8006AB10: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006AB14: j           L_8006AB38
    // 0x8006AB18: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006AB38;
    // 0x8006AB18: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006AB1C:
    // 0x8006AB1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB20: lwc1        $f0, 0x58B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X58B8);
    // 0x8006AB24: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006AB28: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB2C: ldc1        $f2, 0x58C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X58C0);
    // 0x8006AB30: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006AB34: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006AB38:
    // 0x8006AB38: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006AB3C: mfc1        $s5, $f6
    ctx->r21 = (int32_t)ctx->f6.u32l;
    // 0x8006AB40: lwc1        $f2, 0x48($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X48);
    // 0x8006AB44: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006AB48: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006AB4C: nop

    // 0x8006AB50: bc1f        L_8006AB78
    if (!c1cs) {
        // 0x8006AB54: nop
    
            goto L_8006AB78;
    }
    // 0x8006AB54: nop

    // 0x8006AB58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB5C: lwc1        $f0, 0x58C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X58C8);
    // 0x8006AB60: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006AB64: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB68: ldc1        $f2, 0x58D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X58D0);
    // 0x8006AB6C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006AB70: j           L_8006AB94
    // 0x8006AB74: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006AB94;
    // 0x8006AB74: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006AB78:
    // 0x8006AB78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB7C: lwc1        $f0, 0x58D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X58D8);
    // 0x8006AB80: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006AB84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AB88: ldc1        $f2, 0x58E0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X58E0);
    // 0x8006AB8C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006AB90: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006AB94:
    // 0x8006AB94: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006AB98: mfc1        $s4, $f6
    ctx->r20 = (int32_t)ctx->f6.u32l;
    // 0x8006AB9C: addiu       $a0, $s5, 0x20
    ctx->r4 = ADD32(ctx->r21, 0X20);
    // 0x8006ABA0: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006ABA4: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006ABA8: addiu       $v0, $s4, 0x20
    ctx->r2 = ADD32(ctx->r20, 0X20);
    // 0x8006ABAC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006ABB0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006ABB4: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006ABB8: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006ABBC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006ABC0: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006ABC4: lhu         $v1, 0x2($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X2);
    // 0x8006ABC8: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8006ABCC: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006ABD0: beq         $v0, $zero, L_8006ABEC
    if (ctx->r2 == 0) {
        // 0x8006ABD4: xori        $v0, $v1, 0x15
        ctx->r2 = ctx->r3 ^ 0X15;
            goto L_8006ABEC;
    }
    // 0x8006ABD4: xori        $v0, $v1, 0x15
    ctx->r2 = ctx->r3 ^ 0X15;
    // 0x8006ABD8: bnel        $v0, $zero, L_8006ABEC
    if (ctx->r2 != 0) {
        // 0x8006ABDC: sh          $zero, 0x2($a0)
        MEM_H(0X2, ctx->r4) = 0;
            goto L_8006ABEC;
    }
    goto skip_0;
    // 0x8006ABDC: sh          $zero, 0x2($a0)
    MEM_H(0X2, ctx->r4) = 0;
    skip_0:
    // 0x8006ABE0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8006ABE4: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x8006ABE8: sh          $zero, 0x2($a0)
    MEM_H(0X2, ctx->r4) = 0;
L_8006ABEC:
    // 0x8006ABEC: lhu         $v1, 0x4($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X4);
    // 0x8006ABF0: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8006ABF4: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006ABF8: beq         $v0, $zero, L_8006ACB8
    if (ctx->r2 == 0) {
        // 0x8006ABFC: xori        $v0, $v1, 0x15
        ctx->r2 = ctx->r3 ^ 0X15;
            goto L_8006ACB8;
    }
    // 0x8006ABFC: xori        $v0, $v1, 0x15
    ctx->r2 = ctx->r3 ^ 0X15;
    // 0x8006AC00: bne         $v0, $zero, L_8006AC14
    if (ctx->r2 != 0) {
        // 0x8006AC04: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_8006AC14;
    }
    // 0x8006AC04: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8006AC08: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x8006AC0C: j           L_8006ACB8
    // 0x8006AC10: sh          $zero, 0x4($a0)
    MEM_H(0X4, ctx->r4) = 0;
        goto L_8006ACB8;
    // 0x8006AC10: sh          $zero, 0x4($a0)
    MEM_H(0X4, ctx->r4) = 0;
L_8006AC14:
    // 0x8006AC14: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006AC18: addiu       $v1, $v0, -0x4
    ctx->r3 = ADD32(ctx->r2, -0X4);
    // 0x8006AC1C: sltiu       $v0, $v1, 0xF
    ctx->r2 = ctx->r3 < 0XF ? 1 : 0;
    // 0x8006AC20: beq         $v0, $zero, L_8006ACB0
    if (ctx->r2 == 0) {
        // 0x8006AC24: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8006ACB0;
    }
    // 0x8006AC24: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006AC28: addiu       $v0, $v0, 0x58E8
    ctx->r2 = ADD32(ctx->r2, 0X58E8);
    // 0x8006AC2C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8006AC30: addu        $v1, $v1, $v0
    gpr jr_addend_8006AC38 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006AC34: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8006AC38: jr          $v0
    // 0x8006AC3C: nop

    switch (jr_addend_8006AC38 >> 2) {
        case 0: goto L_8006ACA0; break;
        case 1: goto L_8006ACB0; break;
        case 2: goto L_8006AC48; break;
        case 3: goto L_8006AC50; break;
        case 4: goto L_8006AC90; break;
        case 5: goto L_8006AC68; break;
        case 6: goto L_8006AC58; break;
        case 7: goto L_8006ACA8; break;
        case 8: goto L_8006AC88; break;
        case 9: goto L_8006AC40; break;
        case 10: goto L_8006AC70; break;
        case 11: goto L_8006AC98; break;
        case 12: goto L_8006AC80; break;
        case 13: goto L_8006AC60; break;
        case 14: goto L_8006AC78; break;
        default: switch_error(__func__, 0x8006AC38, 0x800458E8);
    }
    // 0x8006AC3C: nop

L_8006AC40:
    // 0x8006AC40: j           L_8006ACB4
    // 0x8006AC44: addiu       $v0, $zero, 0x528
    ctx->r2 = ADD32(0, 0X528);
        goto L_8006ACB4;
    // 0x8006AC44: addiu       $v0, $zero, 0x528
    ctx->r2 = ADD32(0, 0X528);
L_8006AC48:
    // 0x8006AC48: j           L_8006ACB4
    // 0x8006AC4C: addiu       $v0, $zero, 0x529
    ctx->r2 = ADD32(0, 0X529);
        goto L_8006ACB4;
    // 0x8006AC4C: addiu       $v0, $zero, 0x529
    ctx->r2 = ADD32(0, 0X529);
L_8006AC50:
    // 0x8006AC50: j           L_8006ACB4
    // 0x8006AC54: addiu       $v0, $zero, 0x52A
    ctx->r2 = ADD32(0, 0X52A);
        goto L_8006ACB4;
    // 0x8006AC54: addiu       $v0, $zero, 0x52A
    ctx->r2 = ADD32(0, 0X52A);
L_8006AC58:
    // 0x8006AC58: j           L_8006ACB4
    // 0x8006AC5C: addiu       $v0, $zero, 0x52B
    ctx->r2 = ADD32(0, 0X52B);
        goto L_8006ACB4;
    // 0x8006AC5C: addiu       $v0, $zero, 0x52B
    ctx->r2 = ADD32(0, 0X52B);
L_8006AC60:
    // 0x8006AC60: j           L_8006ACB4
    // 0x8006AC64: addiu       $v0, $zero, 0x52C
    ctx->r2 = ADD32(0, 0X52C);
        goto L_8006ACB4;
    // 0x8006AC64: addiu       $v0, $zero, 0x52C
    ctx->r2 = ADD32(0, 0X52C);
L_8006AC68:
    // 0x8006AC68: j           L_8006ACB4
    // 0x8006AC6C: addiu       $v0, $zero, 0x52D
    ctx->r2 = ADD32(0, 0X52D);
        goto L_8006ACB4;
    // 0x8006AC6C: addiu       $v0, $zero, 0x52D
    ctx->r2 = ADD32(0, 0X52D);
L_8006AC70:
    // 0x8006AC70: j           L_8006ACB4
    // 0x8006AC74: addiu       $v0, $zero, 0x52E
    ctx->r2 = ADD32(0, 0X52E);
        goto L_8006ACB4;
    // 0x8006AC74: addiu       $v0, $zero, 0x52E
    ctx->r2 = ADD32(0, 0X52E);
L_8006AC78:
    // 0x8006AC78: j           L_8006ACB4
    // 0x8006AC7C: addiu       $v0, $zero, 0x52F
    ctx->r2 = ADD32(0, 0X52F);
        goto L_8006ACB4;
    // 0x8006AC7C: addiu       $v0, $zero, 0x52F
    ctx->r2 = ADD32(0, 0X52F);
L_8006AC80:
    // 0x8006AC80: j           L_8006ACB4
    // 0x8006AC84: addiu       $v0, $zero, 0x530
    ctx->r2 = ADD32(0, 0X530);
        goto L_8006ACB4;
    // 0x8006AC84: addiu       $v0, $zero, 0x530
    ctx->r2 = ADD32(0, 0X530);
L_8006AC88:
    // 0x8006AC88: j           L_8006ACB4
    // 0x8006AC8C: addiu       $v0, $zero, 0x531
    ctx->r2 = ADD32(0, 0X531);
        goto L_8006ACB4;
    // 0x8006AC8C: addiu       $v0, $zero, 0x531
    ctx->r2 = ADD32(0, 0X531);
L_8006AC90:
    // 0x8006AC90: j           L_8006ACB4
    // 0x8006AC94: addiu       $v0, $zero, 0x532
    ctx->r2 = ADD32(0, 0X532);
        goto L_8006ACB4;
    // 0x8006AC94: addiu       $v0, $zero, 0x532
    ctx->r2 = ADD32(0, 0X532);
L_8006AC98:
    // 0x8006AC98: j           L_8006ACB4
    // 0x8006AC9C: addiu       $v0, $zero, 0x533
    ctx->r2 = ADD32(0, 0X533);
        goto L_8006ACB4;
    // 0x8006AC9C: addiu       $v0, $zero, 0x533
    ctx->r2 = ADD32(0, 0X533);
L_8006ACA0:
    // 0x8006ACA0: j           L_8006ACB4
    // 0x8006ACA4: addiu       $v0, $zero, 0x534
    ctx->r2 = ADD32(0, 0X534);
        goto L_8006ACB4;
    // 0x8006ACA4: addiu       $v0, $zero, 0x534
    ctx->r2 = ADD32(0, 0X534);
L_8006ACA8:
    // 0x8006ACA8: j           L_8006ACB4
    // 0x8006ACAC: addiu       $v0, $zero, 0x535
    ctx->r2 = ADD32(0, 0X535);
        goto L_8006ACB4;
    // 0x8006ACAC: addiu       $v0, $zero, 0x535
    ctx->r2 = ADD32(0, 0X535);
L_8006ACB0:
    // 0x8006ACB0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8006ACB4:
    // 0x8006ACB4: sh          $v0, 0x4($a0)
    MEM_H(0X4, ctx->r4) = ctx->r2;
L_8006ACB8:
    // 0x8006ACB8: lw          $v1, 0x90($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X90);
    // 0x8006ACBC: beq         $v1, $zero, L_8006AE74
    if (ctx->r3 == 0) {
        // 0x8006ACC0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8006AE74;
    }
    // 0x8006ACC0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006ACC4: bne         $v1, $v0, L_8006AE40
    if (ctx->r3 != ctx->r2) {
        // 0x8006ACC8: addiu       $a0, $s5, -0x1
        ctx->r4 = ADD32(ctx->r21, -0X1);
            goto L_8006AE40;
    }
    // 0x8006ACC8: addiu       $a0, $s5, -0x1
    ctx->r4 = ADD32(ctx->r21, -0X1);
    // 0x8006ACCC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8006ACD0: addiu       $a1, $zero, 0xE
    ctx->r5 = ADD32(0, 0XE);
    // 0x8006ACD4: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x8006ACD8: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x8006ACDC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006ACE0: lwc1        $f0, 0x5924($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5924);
    // 0x8006ACE4: addiu       $a3, $a3, -0x1B40
    ctx->r7 = ADD32(ctx->r7, -0X1B40);
    // 0x8006ACE8: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    // 0x8006ACEC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006ACF0: sw          $v1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r3;
    // 0x8006ACF4: jal         0x8008C480
    // 0x8006ACF8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_0;
    // 0x8006ACF8: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x8006ACFC: jal         0x800A1014
    // 0x8006AD00: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8006AD00: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_1:
    // 0x8006AD04: jal         0x80013C20
    // 0x8006AD08: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x8006AD08: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_2:
    // 0x8006AD0C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006AD10: lui         $s0, 0xCCCC
    ctx->r16 = S32(0XCCCC << 16);
    // 0x8006AD14: ori         $s0, $s0, 0xCCCD
    ctx->r16 = ctx->r16 | 0XCCCD;
    // 0x8006AD18: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006AD1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AD20: lwc1        $f0, 0x5928($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5928);
    // 0x8006AD24: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006AD28: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8006AD2C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006AD30: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006AD34: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8006AD38: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006AD3C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006AD40: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x8006AD44: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x8006AD48: div.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    // 0x8006AD4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AD50: ldc1        $f0, 0x5930($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5930);
    // 0x8006AD54: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x8006AD58: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x8006AD5C: jal         0x80013C20
    // 0x8006AD60: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8006AD60: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    after_3:
    // 0x8006AD64: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006AD68: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006AD6C: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006AD70: addiu       $s2, $s3, 0x40
    ctx->r18 = ADD32(ctx->r19, 0X40);
    // 0x8006AD74: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8006AD78: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8006AD7C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8006AD80: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006AD84: srl         $a3, $t0, 3
    ctx->r7 = S32(U32(ctx->r8) >> 3);
    // 0x8006AD88: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x8006AD8C: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8006AD90: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8006AD94: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006AD98: jal         0x80088B88
    // 0x8006AD9C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_4;
    // 0x8006AD9C: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_4:
    // 0x8006ADA0: jal         0x800A1014
    // 0x8006ADA4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8006ADA4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x8006ADA8: jal         0x80013C20
    // 0x8006ADAC: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x8006ADAC: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_6:
    // 0x8006ADB0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006ADB4: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006ADB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006ADBC: lwc1        $f0, 0x5938($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5938);
    // 0x8006ADC0: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006ADC4: srl         $a0, $t0, 3
    ctx->r4 = S32(U32(ctx->r8) >> 3);
    // 0x8006ADC8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006ADCC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006ADD0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8006ADD4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006ADD8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006ADDC: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x8006ADE0: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x8006ADE4: div.s       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    // 0x8006ADE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006ADEC: ldc1        $f0, 0x5940($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X5940);
    // 0x8006ADF0: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x8006ADF4: add.d       $f20, $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f20.d + ctx->f0.d;
    // 0x8006ADF8: jal         0x80013C20
    // 0x8006ADFC: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x8006ADFC: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    after_7:
    // 0x8006AE00: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006AE04: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006AE08: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8006AE0C: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x8006AE10: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8006AE14: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x8006AE18: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8006AE1C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006AE20: srlv        $a3, $t0, $v1
    ctx->r7 = S32(U32(ctx->r8) >> (ctx->r3 & 31));
    // 0x8006AE24: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x8006AE28: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8006AE2C: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8006AE30: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8006AE34: jal         0x80088B88
    // 0x8006AE38: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_8;
    // 0x8006AE38: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_8:
    // 0x8006AE3C: addiu       $a0, $s5, -0x1
    ctx->r4 = ADD32(ctx->r21, -0X1);
L_8006AE40:
    // 0x8006AE40: jal         0x8006A948
    // 0x8006AE44: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    func_8006A948(rdram, ctx);
        goto after_9;
    // 0x8006AE44: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_9:
    // 0x8006AE48: addiu       $a0, $s5, 0x1
    ctx->r4 = ADD32(ctx->r21, 0X1);
    // 0x8006AE4C: jal         0x8006A948
    // 0x8006AE50: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    func_8006A948(rdram, ctx);
        goto after_10;
    // 0x8006AE50: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_10:
    // 0x8006AE54: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x8006AE58: jal         0x8006A948
    // 0x8006AE5C: addiu       $a1, $s4, -0x1
    ctx->r5 = ADD32(ctx->r20, -0X1);
    func_8006A948(rdram, ctx);
        goto after_11;
    // 0x8006AE5C: addiu       $a1, $s4, -0x1
    ctx->r5 = ADD32(ctx->r20, -0X1);
    after_11:
    // 0x8006AE60: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x8006AE64: jal         0x8006A948
    // 0x8006AE68: addiu       $a1, $s4, 0x1
    ctx->r5 = ADD32(ctx->r20, 0X1);
    func_8006A948(rdram, ctx);
        goto after_12;
    // 0x8006AE68: addiu       $a1, $s4, 0x1
    ctx->r5 = ADD32(ctx->r20, 0X1);
    after_12:
    // 0x8006AE6C: j           L_8006AEA4
    // 0x8006AE70: nop

        goto L_8006AEA4;
    // 0x8006AE70: nop

L_8006AE74:
    // 0x8006AE74: lui         $v1, 0x1000
    ctx->r3 = S32(0X1000 << 16);
    // 0x8006AE78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AE7C: lwc1        $f4, 0x5948($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X5948);
    // 0x8006AE80: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x8006AE84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006AE88: lwc1        $f2, 0x594C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X594C);
    // 0x8006AE8C: lw          $v0, 0x8C($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8C);
    // 0x8006AE90: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8006AE94: sw          $v1, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r3;
    // 0x8006AE98: swc1        $f4, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f4.u32l;
    // 0x8006AE9C: bgez        $v0, L_8006AEC0
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8006AEA0: swc1        $f0, 0x44($s3)
        MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
            goto L_8006AEC0;
    }
    // 0x8006AEA0: swc1        $f0, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->f0.u32l;
L_8006AEA4:
    // 0x8006AEA4: beq         $s3, $zero, L_8006AEC0
    if (ctx->r19 == 0) {
        // 0x8006AEA8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006AEC0;
    }
    // 0x8006AEA8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006AEAC: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x8006AEB0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006AEB4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006AEB8: jalr        $v0
    // 0x8006AEBC: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_13;
    // 0x8006AEBC: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_13:
L_8006AEC0:
    // 0x8006AEC0: lw          $ra, 0x38($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X38);
    // 0x8006AEC4: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x8006AEC8: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8006AECC: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x8006AED0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8006AED4: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8006AED8: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8006AEDC: ldc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X40);
    // 0x8006AEE0: jr          $ra
    // 0x8006AEE4: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x8006AEE4: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
