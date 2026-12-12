#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80072444(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80072444: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80072448: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007244C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80072450: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80072454: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80072458: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007245C: jal         0x800527C8
    // 0x80072460: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80072460: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80072464: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80072468: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007246C: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80072470: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80072474: addiu       $v0, $v0, 0x68D0
    ctx->r2 = ADD32(ctx->r2, 0X68D0);
    // 0x80072478: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8007247C: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x80072480: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80072484: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x80072488: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x8007248C: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x80072490: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x80072494: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80072498: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x8007249C: jal         0x80052C28
    // 0x800724A0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800724A0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    after_1:
    // 0x800724A4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800724A8: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800724AC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800724B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800724B4: lwc1        $f2, 0x63BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X63BC);
    // 0x800724B8: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800724BC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800724C0: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x800724C4: sh          $v1, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r3;
    // 0x800724C8: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800724CC: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x800724D0: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800724D4: sb          $v1, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r3;
    // 0x800724D8: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x800724DC: nop

    // 0x800724E0: bc1f        L_80072508
    if (!c1cs) {
        // 0x800724E4: swc1        $f2, 0x6C($s1)
        MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
            goto L_80072508;
    }
    // 0x800724E4: swc1        $f2, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f2.u32l;
    // 0x800724E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800724EC: lwc1        $f0, 0x63C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X63C0);
    // 0x800724F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800724F4: ldc1        $f2, 0x63C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X63C8);
    // 0x800724F8: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800724FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072500: j           L_80072524
    // 0x80072504: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80072524;
    // 0x80072504: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80072508:
    // 0x80072508: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007250C: lwc1        $f0, 0x63D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X63D0);
    // 0x80072510: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072514: ldc1        $f2, 0x63D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X63D8);
    // 0x80072518: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007251C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80072520: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80072524:
    // 0x80072524: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80072528: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x8007252C: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80072530: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80072534: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80072538: nop

    // 0x8007253C: bc1f        L_80072564
    if (!c1cs) {
        // 0x80072540: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_80072564;
    }
    // 0x80072540: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80072544: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072548: lwc1        $f0, 0x63E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X63E0);
    // 0x8007254C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072550: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072554: ldc1        $f2, 0x63E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X63E8);
    // 0x80072558: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007255C: j           L_80072580
    // 0x80072560: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80072580;
    // 0x80072560: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80072564:
    // 0x80072564: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072568: lwc1        $f0, 0x63F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X63F0);
    // 0x8007256C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80072570: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80072574: ldc1        $f2, 0x63F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X63F8);
    // 0x80072578: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007257C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80072580:
    // 0x80072580: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80072584: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x80072588: sw          $a0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r4;
    // 0x8007258C: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80072590: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80072594: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80072598: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8007259C: lw          $a1, 0x9C($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X9C);
    // 0x800725A0: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x800725A4: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x800725A8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800725AC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800725B0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800725B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800725B8: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x800725BC: addiu       $a3, $zero, 0x5F5
    ctx->r7 = ADD32(0, 0X5F5);
    // 0x800725C0: beq         $v0, $a3, L_800725D0
    if (ctx->r2 == ctx->r7) {
        // 0x800725C4: addiu       $a2, $zero, 0x605
        ctx->r6 = ADD32(0, 0X605);
            goto L_800725D0;
    }
    // 0x800725C4: addiu       $a2, $zero, 0x605
    ctx->r6 = ADD32(0, 0X605);
    // 0x800725C8: bne         $v0, $a2, L_800725D8
    if (ctx->r2 != ctx->r6) {
        // 0x800725CC: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_800725D8;
    }
    // 0x800725CC: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
L_800725D0:
    // 0x800725D0: j           L_80072600
    // 0x800725D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80072600;
    // 0x800725D4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800725D8:
    // 0x800725D8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800725DC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800725E0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800725E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800725E8: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x800725EC: beql        $v0, $a3, L_80072600
    if (ctx->r2 == ctx->r7) {
        // 0x800725F0: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80072600;
    }
    goto skip_0;
    // 0x800725F0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    skip_0:
    // 0x800725F4: bne         $v0, $a2, L_80072608
    if (ctx->r2 != ctx->r6) {
        // 0x800725F8: lui         $a0, 0x803D
        ctx->r4 = S32(0X803D << 16);
            goto L_80072608;
    }
    // 0x800725F8: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x800725FC: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80072600:
    // 0x80072600: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x80072604: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
L_80072608:
    // 0x80072608: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8007260C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x80072610: lw          $a2, 0xA0($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XA0);
    // 0x80072614: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80072618: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8007261C: addiu       $v1, $a2, 0x21
    ctx->r3 = ADD32(ctx->r6, 0X21);
    // 0x80072620: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80072624: sll         $a1, $v0, 3
    ctx->r5 = S32(ctx->r2 << 3);
    // 0x80072628: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8007262C: addu        $v1, $a1, $v1
    ctx->r3 = ADD32(ctx->r5, ctx->r3);
    // 0x80072630: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072634: lhu         $v0, 0x4($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X4);
    // 0x80072638: addiu       $a3, $zero, 0x5F5
    ctx->r7 = ADD32(0, 0X5F5);
    // 0x8007263C: beq         $v0, $a3, L_8007264C
    if (ctx->r2 == ctx->r7) {
        // 0x80072640: addiu       $v1, $zero, 0x605
        ctx->r3 = ADD32(0, 0X605);
            goto L_8007264C;
    }
    // 0x80072640: addiu       $v1, $zero, 0x605
    ctx->r3 = ADD32(0, 0X605);
    // 0x80072644: bne         $v0, $v1, L_80072654
    if (ctx->r2 != ctx->r3) {
        // 0x80072648: addiu       $v0, $a2, 0x1F
        ctx->r2 = ADD32(ctx->r6, 0X1F);
            goto L_80072654;
    }
    // 0x80072648: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
L_8007264C:
    // 0x8007264C: j           L_8007267C
    // 0x80072650: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_8007267C;
    // 0x80072650: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80072654:
    // 0x80072654: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072658: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8007265C: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x80072660: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80072664: lhu         $v0, 0x4($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X4);
    // 0x80072668: beql        $v0, $a3, L_8007267C
    if (ctx->r2 == ctx->r7) {
        // 0x8007266C: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_8007267C;
    }
    goto skip_1;
    // 0x8007266C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    skip_1:
    // 0x80072670: bne         $v0, $v1, L_80072684
    if (ctx->r2 != ctx->r3) {
        // 0x80072674: addu        $v0, $s1, $zero
        ctx->r2 = ADD32(ctx->r17, 0);
            goto L_80072684;
    }
    // 0x80072674: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80072678: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_8007267C:
    // 0x8007267C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80072680: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
L_80072684:
    // 0x80072684: lw          $a0, 0x94($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X94);
    // 0x80072688: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8007268C: lwc1        $f4, 0x48($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X48);
    // 0x80072690: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80072694: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80072698: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x8007269C: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x800726A0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800726A4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800726A8: lw          $v1, 0x6E48($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X6E48);
    // 0x800726AC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800726B0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800726B4: sw          $v1, 0x6E48($a0)
    MEM_W(0X6E48, ctx->r4) = ctx->r3;
    // 0x800726B8: lw          $a0, 0x98($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X98);
    // 0x800726BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800726C0: ldc1        $f2, 0x6400($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6400);
    // 0x800726C4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800726C8: swc1        $f0, 0x40($v0)
    MEM_W(0X40, ctx->r2) = ctx->f0.u32l;
    // 0x800726CC: lwc1        $f0, 0x44($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X44);
    // 0x800726D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800726D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800726D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800726DC: sll         $v1, $v1, 4
    ctx->r3 = S32(ctx->r3 << 4);
    // 0x800726E0: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x800726E4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800726E8: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800726EC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800726F0: swc1        $f0, 0x44($v0)
    MEM_W(0X44, ctx->r2) = ctx->f0.u32l;
    // 0x800726F4: swc1        $f4, 0x48($v0)
    MEM_W(0X48, ctx->r2) = ctx->f4.u32l;
    // 0x800726F8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800726FC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80072700: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80072704: jr          $ra
    // 0x80072708: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80072708: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
