#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078260(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078260: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80078264: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x80078268: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8007826C: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80078270: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80078274: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x80078278: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8007827C: lhu         $a1, 0x98($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X98);
    // 0x80078280: jal         0x8009F9EC
    // 0x80078284: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_0;
    // 0x80078284: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_0:
    // 0x80078288: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8007828C: beql        $s0, $zero, L_800782A8
    if (ctx->r16 == 0) {
        // 0x80078290: sw          $zero, 0x54($s1)
        MEM_W(0X54, ctx->r17) = 0;
            goto L_800782A8;
    }
    goto skip_0;
    // 0x80078290: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    skip_0:
    // 0x80078294: lwc1        $f0, 0x54($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X54);
    // 0x80078298: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8007829C: lwc1        $f0, 0x58($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X58);
    // 0x800782A0: j           L_800782AC
    // 0x800782A4: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
        goto L_800782AC;
    // 0x800782A4: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_800782A8:
    // 0x800782A8: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
L_800782AC:
    // 0x800782AC: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800782B0: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800782B4: beq         $v1, $s2, L_800783A0
    if (ctx->r3 == ctx->r18) {
        // 0x800782B8: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800783A0;
    }
    // 0x800782B8: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800782BC: beq         $v0, $zero, L_800782D4
    if (ctx->r2 == 0) {
        // 0x800782C0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800782D4;
    }
    // 0x800782C0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800782C4: beq         $v1, $zero, L_800782EC
    if (ctx->r3 == 0) {
        // 0x800782C8: nop
    
            goto L_800782EC;
    }
    // 0x800782C8: nop

    // 0x800782CC: j           L_800784A0
    // 0x800782D0: nop

        goto L_800784A0;
    // 0x800782D0: nop

L_800782D4:
    // 0x800782D4: beq         $v1, $v0, L_80078418
    if (ctx->r3 == ctx->r2) {
        // 0x800782D8: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80078418;
    }
    // 0x800782D8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800782DC: beq         $v1, $v0, L_8007847C
    if (ctx->r3 == ctx->r2) {
        // 0x800782E0: nop
    
            goto L_8007847C;
    }
    // 0x800782E0: nop

    // 0x800782E4: j           L_800784A0
    // 0x800782E8: nop

        goto L_800784A0;
    // 0x800782E8: nop

L_800782EC:
    // 0x800782EC: beq         $s0, $zero, L_800784A0
    if (ctx->r16 == 0) {
        // 0x800782F0: nop
    
            goto L_800784A0;
    }
    // 0x800782F0: nop

    // 0x800782F4: lwc1        $f6, 0x9C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x800782F8: lwc1        $f0, 0x10($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X10);
    // 0x800782FC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80078300: lwc1        $f4, 0xA0($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0XA0);
    // 0x80078304: lwc1        $f0, 0x20($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X20);
    // 0x80078308: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007830C: lwc1        $f2, 0xA4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x80078310: lwc1        $f0, 0x30($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X30);
    // 0x80078314: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80078318: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8007831C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80078320: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x80078324: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80078328: lwc1        $f6, 0x9C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x8007832C: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x80078330: lwc1        $f0, 0x14($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X14);
    // 0x80078334: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80078338: lwc1        $f4, 0xA0($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0XA0);
    // 0x8007833C: lwc1        $f0, 0x24($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X24);
    // 0x80078340: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x80078344: lwc1        $f2, 0xA4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x80078348: lwc1        $f0, 0x34($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X34);
    // 0x8007834C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80078350: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80078354: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80078358: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8007835C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80078360: lwc1        $f6, 0x9C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x80078364: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x80078368: lwc1        $f0, 0x18($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X18);
    // 0x8007836C: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x80078370: lwc1        $f4, 0xA0($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0XA0);
    // 0x80078374: lwc1        $f0, 0x28($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X28);
    // 0x80078378: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007837C: lwc1        $f2, 0xA4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x80078380: lwc1        $f0, 0x38($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X38);
    // 0x80078384: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80078388: lwc1        $f0, 0x48($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X48);
    // 0x8007838C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80078390: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x80078394: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80078398: j           L_800784A0
    // 0x8007839C: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
        goto L_800784A0;
    // 0x8007839C: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
L_800783A0:
    // 0x800783A0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800783A4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800783A8: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800783AC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800783B0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800783B4: nop

    // 0x800783B8: bc1t        L_800783D0
    if (c1cs) {
        // 0x800783BC: nop
    
            goto L_800783D0;
    }
    // 0x800783BC: nop

    // 0x800783C0: jal         0x80086AF8
    // 0x800783C4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_1;
    // 0x800783C4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_1:
    // 0x800783C8: beq         $v0, $zero, L_800783F4
    if (ctx->r2 == 0) {
        // 0x800783CC: nop
    
            goto L_800783F4;
    }
    // 0x800783CC: nop

L_800783D0:
    // 0x800783D0: beq         $s0, $zero, L_800783E8
    if (ctx->r16 == 0) {
        // 0x800783D4: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800783E8;
    }
    // 0x800783D4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800783D8: lhu         $a1, 0x98($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0X98);
    // 0x800783DC: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800783E0: jal         0x80053AEC
    // 0x800783E4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80053AEC(rdram, ctx);
        goto after_2;
    // 0x800783E4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_2:
L_800783E8:
    // 0x800783E8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800783EC: j           L_800784A0
    // 0x800783F0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800784A0;
    // 0x800783F0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800783F4:
    // 0x800783F4: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800783F8: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x800783FC: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80078400: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078404: lwc1        $f2, 0x70FC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X70FC);
    // 0x80078408: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007840C: swc1        $f4, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f4.u32l;
    // 0x80078410: j           L_800784A0
    // 0x80078414: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
        goto L_800784A0;
    // 0x80078414: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_80078418:
    // 0x80078418: jal         0x800A1014
    // 0x8007841C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8007841C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_3:
    // 0x80078420: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80078424: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x80078428: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007842C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80078430: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80078434: jal         0x8008810C
    // 0x80078438: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_4;
    // 0x80078438: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x8007843C: jal         0x800A1014
    // 0x80078440: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80078440: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x80078444: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80078448: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007844C: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x80078450: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80078454: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x80078458: jal         0x8008810C
    // 0x8007845C: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x8007845C: sw          $s2, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r18;
    after_6:
    // 0x80078460: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80078464: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80078468: jal         0x8005326C
    // 0x8007846C: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_7;
    // 0x8007846C: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_7:
    // 0x80078470: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80078474: j           L_800784A0
    // 0x80078478: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800784A0;
    // 0x80078478: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8007847C:
    // 0x8007847C: beq         $s1, $zero, L_800784F4
    if (ctx->r17 == 0) {
        // 0x80078480: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800784F4;
    }
    // 0x80078480: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80078484: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80078488: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007848C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80078490: jalr        $v0
    // 0x80078494: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_8;
    // 0x80078494: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_8:
    // 0x80078498: j           L_800784F4
    // 0x8007849C: nop

        goto L_800784F4;
    // 0x8007849C: nop

L_800784A0:
    // 0x800784A0: lw          $v0, 0xA8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA8);
    // 0x800784A4: beq         $v0, $zero, L_800784B4
    if (ctx->r2 == 0) {
        // 0x800784A8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800784B4;
    }
    // 0x800784A8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800784AC: j           L_800784E8
    // 0x800784B0: sw          $v0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r2;
        goto L_800784E8;
    // 0x800784B0: sw          $v0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r2;
L_800784B4:
    // 0x800784B4: lwc1        $f2, 0x94($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X94);
    // 0x800784B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800784BC: ldc1        $f0, 0x7100($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7100);
    // 0x800784C0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800784C4: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800784C8: nop

    // 0x800784CC: bc1f        L_800784E8
    if (!c1cs) {
        // 0x800784D0: nop
    
            goto L_800784E8;
    }
    // 0x800784D0: nop

    // 0x800784D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800784D8: ldc1        $f0, 0x7108($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7108);
    // 0x800784DC: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800784E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800784E4: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
L_800784E8:
    // 0x800784E8: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x800784EC: jal         0x80052C28
    // 0x800784F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_9;
    // 0x800784F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_9:
L_800784F4:
    // 0x800784F4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800784F8: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800784FC: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x80078500: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80078504: jr          $ra
    // 0x80078508: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80078508: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
