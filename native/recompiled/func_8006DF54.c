#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006DF54(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006DF54: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8006DF58: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006DF5C: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8006DF60: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8006DF64: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8006DF68: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x8006DF6C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8006DF70: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8006DF74: jal         0x800527C8
    // 0x8006DF78: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006DF78: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    after_0:
    // 0x8006DF7C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006DF80: addiu       $v0, $v0, 0x6DD8
    ctx->r2 = ADD32(ctx->r2, 0X6DD8);
    // 0x8006DF84: addiu       $a0, $s0, 0xA0
    ctx->r4 = ADD32(ctx->r16, 0XA0);
    // 0x8006DF88: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x8006DF8C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    // 0x8006DF90: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8006DF94: addiu       $v0, $s0, 0xA8
    ctx->r2 = ADD32(ctx->r16, 0XA8);
L_8006DF98:
    // 0x8006DF98: sw          $zero, 0x0($a0)
    MEM_W(0X0, ctx->r4) = 0;
    // 0x8006DF9C: sw          $zero, -0x4($v0)
    MEM_W(-0X4, ctx->r2) = 0;
    // 0x8006DFA0: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x8006DFA4: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x8006DFA8: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8006DFAC: bne         $v1, $a1, L_8006DF98
    if (ctx->r3 != ctx->r5) {
        // 0x8006DFB0: addiu       $a0, $a0, 0xC
        ctx->r4 = ADD32(ctx->r4, 0XC);
            goto L_8006DF98;
    }
    // 0x8006DFB0: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x8006DFB4: addiu       $v0, $s0, 0xC4
    ctx->r2 = ADD32(ctx->r16, 0XC4);
    // 0x8006DFB8: sw          $zero, 0xC4($s0)
    MEM_W(0XC4, ctx->r16) = 0;
    // 0x8006DFBC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006DFC0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006DFC4: addiu       $v0, $s0, 0xD0
    ctx->r2 = ADD32(ctx->r16, 0XD0);
    // 0x8006DFC8: sw          $zero, 0xD0($s0)
    MEM_W(0XD0, ctx->r16) = 0;
    // 0x8006DFCC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006DFD0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006DFD4: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8006DFD8: lw          $t3, 0x0($s3)
    ctx->r11 = MEM_W(ctx->r19, 0X0);
    // 0x8006DFDC: lw          $t4, 0x4($s3)
    ctx->r12 = MEM_W(ctx->r19, 0X4);
    // 0x8006DFE0: lw          $t5, 0x8($s3)
    ctx->r13 = MEM_W(ctx->r19, 0X8);
    // 0x8006DFE4: sw          $t3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r11;
    // 0x8006DFE8: sw          $t4, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r12;
    // 0x8006DFEC: sw          $t5, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r13;
    // 0x8006DFF0: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8006DFF4: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8006DFF8: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x8006DFFC: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
    // 0x8006E000: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x8006E004: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8006E008: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8006E00C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E010: sw          $v0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r2;
    // 0x8006E014: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8006E018: sw          $v0, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r2;
    // 0x8006E01C: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x8006E020: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8006E024: addiu       $v0, $zero, 0x2A30
    ctx->r2 = ADD32(0, 0X2A30);
    // 0x8006E028: sw          $v0, 0x120($s0)
    MEM_W(0X120, ctx->r16) = ctx->r2;
    // 0x8006E02C: sw          $v0, 0x124($s0)
    MEM_W(0X124, ctx->r16) = ctx->r2;
    // 0x8006E030: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006E034: lwc1        $f2, 0x40($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8006E038: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006E03C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8006E040: sw          $zero, -0x18C4($v0)
    MEM_W(-0X18C4, ctx->r2) = 0;
    // 0x8006E044: lw          $v0, 0x6E38($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E38);
    // 0x8006E048: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8006E04C: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x8006E050: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8006E054: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x8006E058: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8006E05C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006E060: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E064: lwc1        $f0, 0x5EB4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5EB4);
    // 0x8006E068: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006E06C: sw          $v0, 0x6E38($v1)
    MEM_W(0X6E38, ctx->r3) = ctx->r2;
    // 0x8006E070: bc1f        L_8006E098
    if (!c1cs) {
        // 0x8006E074: swc1        $f0, 0x6C($s0)
        MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
            goto L_8006E098;
    }
    // 0x8006E074: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x8006E078: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E07C: lwc1        $f0, 0x5EB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5EB8);
    // 0x8006E080: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E084: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E088: ldc1        $f2, 0x5EC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5EC0);
    // 0x8006E08C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E090: j           L_8006E0B4
    // 0x8006E094: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006E0B4;
    // 0x8006E094: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006E098:
    // 0x8006E098: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E09C: lwc1        $f0, 0x5EC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5EC8);
    // 0x8006E0A0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E0A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E0A8: ldc1        $f2, 0x5ED0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5ED0);
    // 0x8006E0AC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E0B0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006E0B4:
    // 0x8006E0B4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006E0B8: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x8006E0BC: lwc1        $f2, 0x48($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X48);
    // 0x8006E0C0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006E0C4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006E0C8: nop

    // 0x8006E0CC: bc1f        L_8006E0F4
    if (!c1cs) {
        // 0x8006E0D0: nop
    
            goto L_8006E0F4;
    }
    // 0x8006E0D0: nop

    // 0x8006E0D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E0D8: lwc1        $f0, 0x5ED8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5ED8);
    // 0x8006E0DC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E0E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E0E4: ldc1        $f2, 0x5EE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5EE0);
    // 0x8006E0E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E0EC: j           L_8006E110
    // 0x8006E0F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006E110;
    // 0x8006E0F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006E0F4:
    // 0x8006E0F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E0F8: lwc1        $f0, 0x5EE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5EE8);
    // 0x8006E0FC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006E100: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E104: ldc1        $f2, 0x5EF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5EF0);
    // 0x8006E108: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006E10C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006E110:
    // 0x8006E110: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006E114: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x8006E118: addiu       $v0, $a2, 0x21
    ctx->r2 = ADD32(ctx->r6, 0X21);
    // 0x8006E11C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E120: addiu       $a0, $a1, 0x20
    ctx->r4 = ADD32(ctx->r5, 0X20);
    // 0x8006E124: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006E128: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006E12C: addiu       $t0, $v1, -0x2000
    ctx->r8 = ADD32(ctx->r3, -0X2000);
    // 0x8006E130: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E134: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x8006E138: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006E13C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8006E140: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006E144: addiu       $a3, $zero, 0x137
    ctx->r7 = ADD32(0, 0X137);
    // 0x8006E148: bne         $v0, $a3, L_8006E15C
    if (ctx->r2 != ctx->r7) {
        // 0x8006E14C: addiu       $v0, $a2, 0x1F
        ctx->r2 = ADD32(ctx->r6, 0X1F);
            goto L_8006E15C;
    }
    // 0x8006E14C: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
    // 0x8006E150: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x8006E154: j           L_8006E1DC
    // 0x8006E158: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
        goto L_8006E1DC;
    // 0x8006E158: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_8006E15C:
    // 0x8006E15C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E160: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E164: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006E168: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8006E16C: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006E170: bne         $v0, $a3, L_8006E184
    if (ctx->r2 != ctx->r7) {
        // 0x8006E174: addiu       $v1, $a2, 0x20
        ctx->r3 = ADD32(ctx->r6, 0X20);
            goto L_8006E184;
    }
    // 0x8006E174: addiu       $v1, $a2, 0x20
    ctx->r3 = ADD32(ctx->r6, 0X20);
    // 0x8006E178: addiu       $s1, $zero, -0x1
    ctx->r17 = ADD32(0, -0X1);
    // 0x8006E17C: j           L_8006E1DC
    // 0x8006E180: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
        goto L_8006E1DC;
    // 0x8006E180: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_8006E184:
    // 0x8006E184: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006E188: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x8006E18C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E190: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006E194: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006E198: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006E19C: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8006E1A0: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006E1A4: bne         $v0, $a3, L_8006E1B8
    if (ctx->r2 != ctx->r7) {
        // 0x8006E1A8: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_8006E1B8;
    }
    // 0x8006E1A8: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x8006E1AC: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8006E1B0: j           L_8006E1DC
    // 0x8006E1B4: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
        goto L_8006E1DC;
    // 0x8006E1B4: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
L_8006E1B8:
    // 0x8006E1B8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E1BC: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006E1C0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x8006E1C4: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8006E1C8: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8006E1CC: bne         $v0, $a3, L_8006E1E0
    if (ctx->r2 != ctx->r7) {
        // 0x8006E1D0: addu        $v0, $a2, $s1
        ctx->r2 = ADD32(ctx->r6, ctx->r17);
            goto L_8006E1E0;
    }
    // 0x8006E1D0: addu        $v0, $a2, $s1
    ctx->r2 = ADD32(ctx->r6, ctx->r17);
    // 0x8006E1D4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8006E1D8: addiu       $s2, $zero, -0x1
    ctx->r18 = ADD32(0, -0X1);
L_8006E1DC:
    // 0x8006E1DC: addu        $v0, $a2, $s1
    ctx->r2 = ADD32(ctx->r6, ctx->r17);
L_8006E1E0:
    // 0x8006E1E0: addiu       $a0, $a2, 0x20
    ctx->r4 = ADD32(ctx->r6, 0X20);
    // 0x8006E1E4: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006E1E8: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006E1EC: sw          $v0, 0xFC($s0)
    MEM_W(0XFC, ctx->r16) = ctx->r2;
    // 0x8006E1F0: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x8006E1F4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E1F8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006E1FC: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006E200: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006E204: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E208: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006E20C: lbu         $v0, 0x6($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X6);
    // 0x8006E210: addu        $v1, $a1, $s2
    ctx->r3 = ADD32(ctx->r5, ctx->r18);
    // 0x8006E214: sw          $v1, 0x104($s0)
    MEM_W(0X104, ctx->r16) = ctx->r3;
    // 0x8006E218: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E21C: beq         $s1, $zero, L_8006E248
    if (ctx->r17 == 0) {
        // 0x8006E220: sw          $v0, 0x100($s0)
        MEM_W(0X100, ctx->r16) = ctx->r2;
            goto L_8006E248;
    }
    // 0x8006E220: sw          $v0, 0x100($s0)
    MEM_W(0X100, ctx->r16) = ctx->r2;
    // 0x8006E224: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E228: sw          $v0, 0x114($s0)
    MEM_W(0X114, ctx->r16) = ctx->r2;
    // 0x8006E22C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8006E230: sw          $s1, 0x108($s0)
    MEM_W(0X108, ctx->r16) = ctx->r17;
    // 0x8006E234: sw          $zero, 0x10C($s0)
    MEM_W(0X10C, ctx->r16) = 0;
    // 0x8006E238: sw          $zero, 0x110($s0)
    MEM_W(0X110, ctx->r16) = 0;
    // 0x8006E23C: sw          $zero, 0x118($s0)
    MEM_W(0X118, ctx->r16) = 0;
    // 0x8006E240: j           L_8006E268
    // 0x8006E244: sw          $v0, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = ctx->r2;
        goto L_8006E268;
    // 0x8006E244: sw          $v0, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = ctx->r2;
L_8006E248:
    // 0x8006E248: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E24C: sw          $v0, 0x110($s0)
    MEM_W(0X110, ctx->r16) = ctx->r2;
    // 0x8006E250: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8006E254: sw          $zero, 0x108($s0)
    MEM_W(0X108, ctx->r16) = 0;
    // 0x8006E258: sw          $s2, 0x10C($s0)
    MEM_W(0X10C, ctx->r16) = ctx->r18;
    // 0x8006E25C: sw          $zero, 0x114($s0)
    MEM_W(0X114, ctx->r16) = 0;
    // 0x8006E260: sw          $v0, 0x118($s0)
    MEM_W(0X118, ctx->r16) = ctx->r2;
    // 0x8006E264: sw          $zero, 0x11C($s0)
    MEM_W(0X11C, ctx->r16) = 0;
L_8006E268:
    // 0x8006E268: addiu       $a3, $zero, -0x20
    ctx->r7 = ADD32(0, -0X20);
    // 0x8006E26C: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x8006E270: addiu       $t2, $v0, -0x2000
    ctx->r10 = ADD32(ctx->r2, -0X2000);
    // 0x8006E274: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006E278: ldc1        $f2, 0x5EF8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5EF8);
    // 0x8006E27C: addiu       $t0, $zero, -0x1400
    ctx->r8 = ADD32(0, -0X1400);
L_8006E280:
    // 0x8006E280: slti        $v0, $a3, 0x20
    ctx->r2 = SIGNED(ctx->r7) < 0X20 ? 1 : 0;
    // 0x8006E284: beq         $v0, $zero, L_8006E440
    if (ctx->r2 == 0) {
        // 0x8006E288: addiu       $a1, $zero, -0x20
        ctx->r5 = ADD32(0, -0X20);
            goto L_8006E440;
    }
    // 0x8006E288: addiu       $a1, $zero, -0x20
    ctx->r5 = ADD32(0, -0X20);
    // 0x8006E28C: addiu       $v0, $a3, 0x20
    ctx->r2 = ADD32(ctx->r7, 0X20);
    // 0x8006E290: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E294: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006E298: addu        $t1, $v0, $t2
    ctx->r9 = ADD32(ctx->r2, ctx->r10);
    // 0x8006E29C: addiu       $a2, $zero, -0x1400
    ctx->r6 = ADD32(0, -0X1400);
L_8006E2A0:
    // 0x8006E2A0: slti        $v0, $a1, 0x20
    ctx->r2 = SIGNED(ctx->r5) < 0X20 ? 1 : 0;
    // 0x8006E2A4: beq         $v0, $zero, L_8006E434
    if (ctx->r2 == 0) {
        // 0x8006E2A8: addiu       $v0, $a1, 0x20
        ctx->r2 = ADD32(ctx->r5, 0X20);
            goto L_8006E434;
    }
    // 0x8006E2A8: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x8006E2AC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006E2B0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E2B4: addu        $a0, $v0, $t1
    ctx->r4 = ADD32(ctx->r2, ctx->r9);
    // 0x8006E2B8: lhu         $v1, 0x2($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X2);
    // 0x8006E2BC: addiu       $v0, $zero, 0x13B
    ctx->r2 = ADD32(0, 0X13B);
    // 0x8006E2C0: beq         $v1, $v0, L_8006E394
    if (ctx->r3 == ctx->r2) {
        // 0x8006E2C4: slti        $v0, $v1, 0x13C
        ctx->r2 = SIGNED(ctx->r3) < 0X13C ? 1 : 0;
            goto L_8006E394;
    }
    // 0x8006E2C4: slti        $v0, $v1, 0x13C
    ctx->r2 = SIGNED(ctx->r3) < 0X13C ? 1 : 0;
    // 0x8006E2C8: beq         $v0, $zero, L_8006E2E0
    if (ctx->r2 == 0) {
        // 0x8006E2CC: addiu       $v0, $zero, 0x138
        ctx->r2 = ADD32(0, 0X138);
            goto L_8006E2E0;
    }
    // 0x8006E2CC: addiu       $v0, $zero, 0x138
    ctx->r2 = ADD32(0, 0X138);
    // 0x8006E2D0: beq         $v1, $v0, L_8006E3E0
    if (ctx->r3 == ctx->r2) {
        // 0x8006E2D4: nop
    
            goto L_8006E3E0;
    }
    // 0x8006E2D4: nop

    // 0x8006E2D8: j           L_8006E42C
    // 0x8006E2DC: addiu       $a2, $a2, 0xA0
    ctx->r6 = ADD32(ctx->r6, 0XA0);
        goto L_8006E42C;
    // 0x8006E2DC: addiu       $a2, $a2, 0xA0
    ctx->r6 = ADD32(ctx->r6, 0XA0);
L_8006E2E0:
    // 0x8006E2E0: addiu       $v0, $zero, 0x13C
    ctx->r2 = ADD32(0, 0X13C);
    // 0x8006E2E4: beq         $v1, $v0, L_8006E2FC
    if (ctx->r3 == ctx->r2) {
        // 0x8006E2E8: addiu       $v0, $zero, 0x13D
        ctx->r2 = ADD32(0, 0X13D);
            goto L_8006E2FC;
    }
    // 0x8006E2E8: addiu       $v0, $zero, 0x13D
    ctx->r2 = ADD32(0, 0X13D);
    // 0x8006E2EC: beq         $v1, $v0, L_8006E348
    if (ctx->r3 == ctx->r2) {
        // 0x8006E2F0: nop
    
            goto L_8006E348;
    }
    // 0x8006E2F0: nop

    // 0x8006E2F4: j           L_8006E42C
    // 0x8006E2F8: addiu       $a2, $a2, 0xA0
    ctx->r6 = ADD32(ctx->r6, 0XA0);
        goto L_8006E42C;
    // 0x8006E2F8: addiu       $a2, $a2, 0xA0
    ctx->r6 = ADD32(ctx->r6, 0XA0);
L_8006E2FC:
    // 0x8006E2FC: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x8006E300: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E304: swc1        $f0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->f0.u32l;
    // 0x8006E308: mtc1        $t0, $f0
    ctx->f0.u32l = ctx->r8;
    // 0x8006E30C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E310: swc1        $f0, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->f0.u32l;
    // 0x8006E314: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8006E318: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006E31C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E320: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E324: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E328: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E32C: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E330: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E334: sw          $a1, 0xDC($s0)
    MEM_W(0XDC, ctx->r16) = ctx->r5;
    // 0x8006E338: sw          $a3, 0xE8($s0)
    MEM_W(0XE8, ctx->r16) = ctx->r7;
    // 0x8006E33C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E340: j           L_8006E428
    // 0x8006E344: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
        goto L_8006E428;
    // 0x8006E344: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
L_8006E348:
    // 0x8006E348: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x8006E34C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E350: swc1        $f0, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->f0.u32l;
    // 0x8006E354: mtc1        $t0, $f0
    ctx->f0.u32l = ctx->r8;
    // 0x8006E358: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E35C: swc1        $f0, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->f0.u32l;
    // 0x8006E360: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8006E364: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006E368: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E36C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E370: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E374: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E378: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E37C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E380: sw          $a1, 0xE0($s0)
    MEM_W(0XE0, ctx->r16) = ctx->r5;
    // 0x8006E384: sw          $a3, 0xEC($s0)
    MEM_W(0XEC, ctx->r16) = ctx->r7;
    // 0x8006E388: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E38C: j           L_8006E428
    // 0x8006E390: swc1        $f0, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = ctx->f0.u32l;
        goto L_8006E428;
    // 0x8006E390: swc1        $f0, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = ctx->f0.u32l;
L_8006E394:
    // 0x8006E394: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x8006E398: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E39C: swc1        $f0, 0xB8($s0)
    MEM_W(0XB8, ctx->r16) = ctx->f0.u32l;
    // 0x8006E3A0: mtc1        $t0, $f0
    ctx->f0.u32l = ctx->r8;
    // 0x8006E3A4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E3A8: swc1        $f0, 0xC0($s0)
    MEM_W(0XC0, ctx->r16) = ctx->f0.u32l;
    // 0x8006E3AC: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8006E3B0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006E3B4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E3B8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E3BC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E3C0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E3C4: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E3C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E3CC: sw          $a1, 0xE4($s0)
    MEM_W(0XE4, ctx->r16) = ctx->r5;
    // 0x8006E3D0: sw          $a3, 0xF0($s0)
    MEM_W(0XF0, ctx->r16) = ctx->r7;
    // 0x8006E3D4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E3D8: j           L_8006E428
    // 0x8006E3DC: swc1        $f0, 0xBC($s0)
    MEM_W(0XBC, ctx->r16) = ctx->f0.u32l;
        goto L_8006E428;
    // 0x8006E3DC: swc1        $f0, 0xBC($s0)
    MEM_W(0XBC, ctx->r16) = ctx->f0.u32l;
L_8006E3E0:
    // 0x8006E3E0: mtc1        $a2, $f0
    ctx->f0.u32l = ctx->r6;
    // 0x8006E3E4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E3E8: swc1        $f0, 0xC4($s0)
    MEM_W(0XC4, ctx->r16) = ctx->f0.u32l;
    // 0x8006E3EC: mtc1        $t0, $f0
    ctx->f0.u32l = ctx->r8;
    // 0x8006E3F0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006E3F4: swc1        $f0, 0xCC($s0)
    MEM_W(0XCC, ctx->r16) = ctx->f0.u32l;
    // 0x8006E3F8: lbu         $v1, 0x6($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X6);
    // 0x8006E3FC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006E400: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006E404: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E408: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006E40C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006E410: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x8006E414: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8006E418: sw          $a1, 0xF4($s0)
    MEM_W(0XF4, ctx->r16) = ctx->r5;
    // 0x8006E41C: sw          $a3, 0xF8($s0)
    MEM_W(0XF8, ctx->r16) = ctx->r7;
    // 0x8006E420: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006E424: swc1        $f0, 0xC8($s0)
    MEM_W(0XC8, ctx->r16) = ctx->f0.u32l;
L_8006E428:
    // 0x8006E428: addiu       $a2, $a2, 0xA0
    ctx->r6 = ADD32(ctx->r6, 0XA0);
L_8006E42C:
    // 0x8006E42C: j           L_8006E2A0
    // 0x8006E430: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
        goto L_8006E2A0;
    // 0x8006E430: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_8006E434:
    // 0x8006E434: addiu       $t0, $t0, 0xA0
    ctx->r8 = ADD32(ctx->r8, 0XA0);
    // 0x8006E438: j           L_8006E280
    // 0x8006E43C: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
        goto L_8006E280;
    // 0x8006E43C: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
L_8006E440:
    // 0x8006E440: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006E444: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8006E448: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006E44C: jal         0x80052C28
    // 0x8006E450: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8006E450: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    after_1:
    // 0x8006E454: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006E458: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8006E45C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006E460: lw          $t4, 0x40($s0)
    ctx->r12 = MEM_W(ctx->r16, 0X40);
    // 0x8006E464: lw          $t5, 0x44($s0)
    ctx->r13 = MEM_W(ctx->r16, 0X44);
    // 0x8006E468: lw          $t6, 0x48($s0)
    ctx->r14 = MEM_W(ctx->r16, 0X48);
    // 0x8006E46C: sw          $t4, 0xD0($s0)
    MEM_W(0XD0, ctx->r16) = ctx->r12;
    // 0x8006E470: sw          $t5, 0xD4($s0)
    MEM_W(0XD4, ctx->r16) = ctx->r13;
    // 0x8006E474: sw          $t6, 0xD8($s0)
    MEM_W(0XD8, ctx->r16) = ctx->r14;
    // 0x8006E478: lw          $v1, 0x94($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X94);
    // 0x8006E47C: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8006E480: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006E484: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8006E488: addu        $v0, $s0, $v0
    ctx->r2 = ADD32(ctx->r16, ctx->r2);
    // 0x8006E48C: lw          $t4, 0xA0($v0)
    ctx->r12 = MEM_W(ctx->r2, 0XA0);
    // 0x8006E490: lw          $t5, 0xA4($v0)
    ctx->r13 = MEM_W(ctx->r2, 0XA4);
    // 0x8006E494: lw          $t6, 0xA8($v0)
    ctx->r14 = MEM_W(ctx->r2, 0XA8);
    // 0x8006E498: sw          $t4, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r12;
    // 0x8006E49C: sw          $t5, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r13;
    // 0x8006E4A0: sw          $t6, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r14;
    // 0x8006E4A4: jal         0x8004F7FC
    // 0x8006E4A8: addiu       $a2, $zero, 0x4000
    ctx->r6 = ADD32(0, 0X4000);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8006E4A8: addiu       $a2, $zero, 0x4000
    ctx->r6 = ADD32(0, 0X4000);
    after_2:
    // 0x8006E4AC: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8006E4B0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8006E4B4: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x8006E4B8: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8006E4BC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8006E4C0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8006E4C4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006E4C8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006E4CC: jr          $ra
    // 0x8006E4D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8006E4D0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
