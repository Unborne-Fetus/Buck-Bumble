#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006A72C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006A72C: lwc1        $f2, 0x0($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X0);
    // 0x8006A730: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006A734: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006A738: nop

    // 0x8006A73C: bc1f        L_8006A764
    if (!c1cs) {
        // 0x8006A740: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_8006A764;
    }
    // 0x8006A740: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8006A744: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A748: lwc1        $f0, 0x5860($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5860);
    // 0x8006A74C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A750: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A754: ldc1        $f2, 0x5868($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5868);
    // 0x8006A758: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A75C: j           L_8006A780
    // 0x8006A760: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006A780;
    // 0x8006A760: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006A764:
    // 0x8006A764: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A768: lwc1        $f0, 0x5870($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5870);
    // 0x8006A76C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A770: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A774: ldc1        $f2, 0x5878($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5878);
    // 0x8006A778: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A77C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006A780:
    // 0x8006A780: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006A784: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x8006A788: lwc1        $f2, 0x8($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8006A78C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006A790: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006A794: nop

    // 0x8006A798: bc1f        L_8006A7C0
    if (!c1cs) {
        // 0x8006A79C: nop
    
            goto L_8006A7C0;
    }
    // 0x8006A79C: nop

    // 0x8006A7A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A7A4: lwc1        $f0, 0x5880($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5880);
    // 0x8006A7A8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A7AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A7B0: ldc1        $f2, 0x5888($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5888);
    // 0x8006A7B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A7B8: j           L_8006A7DC
    // 0x8006A7BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006A7DC;
    // 0x8006A7BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006A7C0:
    // 0x8006A7C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A7C4: lwc1        $f0, 0x5890($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5890);
    // 0x8006A7C8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006A7CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006A7D0: ldc1        $f2, 0x5898($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5898);
    // 0x8006A7D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006A7D8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006A7DC:
    // 0x8006A7DC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006A7E0: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x8006A7E4: addiu       $a0, $a3, 0x21
    ctx->r4 = ADD32(ctx->r7, 0X21);
    // 0x8006A7E8: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A7EC: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A7F0: addiu       $v0, $a2, 0x20
    ctx->r2 = ADD32(ctx->r6, 0X20);
    // 0x8006A7F4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A7F8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A7FC: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A800: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A804: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A808: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A80C: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006A810: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A814: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A818: bne         $v0, $zero, L_8006A834
    if (ctx->r2 != 0) {
        // 0x8006A81C: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A834;
    }
    // 0x8006A81C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A820: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006A824: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A828: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A82C: beql        $v0, $zero, L_8006A83C
    if (ctx->r2 == 0) {
        // 0x8006A830: addu        $a1, $a1, $v1
        ctx->r5 = ADD32(ctx->r5, ctx->r3);
            goto L_8006A83C;
    }
    goto skip_0;
    // 0x8006A830: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    skip_0:
L_8006A834:
    // 0x8006A834: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8006A838: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
L_8006A83C:
    // 0x8006A83C: addiu       $a0, $a3, 0x1F
    ctx->r4 = ADD32(ctx->r7, 0X1F);
    // 0x8006A840: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A844: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A848: addiu       $v0, $a2, 0x20
    ctx->r2 = ADD32(ctx->r6, 0X20);
    // 0x8006A84C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A850: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A854: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A858: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A85C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A860: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A864: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006A868: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A86C: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A870: bne         $v0, $zero, L_8006A88C
    if (ctx->r2 != 0) {
        // 0x8006A874: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A88C;
    }
    // 0x8006A874: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A878: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006A87C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A880: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A884: beql        $v0, $zero, L_8006A894
    if (ctx->r2 == 0) {
        // 0x8006A888: addu        $a1, $a1, $v1
        ctx->r5 = ADD32(ctx->r5, ctx->r3);
            goto L_8006A894;
    }
    goto skip_1;
    // 0x8006A888: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    skip_1:
L_8006A88C:
    // 0x8006A88C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8006A890: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
L_8006A894:
    // 0x8006A894: addiu       $a0, $a3, 0x20
    ctx->r4 = ADD32(ctx->r7, 0X20);
    // 0x8006A898: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A89C: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A8A0: addiu       $v0, $a2, 0x21
    ctx->r2 = ADD32(ctx->r6, 0X21);
    // 0x8006A8A4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A8A8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A8AC: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A8B0: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A8B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A8B8: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A8BC: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006A8C0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A8C4: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A8C8: bne         $v0, $zero, L_8006A8E4
    if (ctx->r2 != 0) {
        // 0x8006A8CC: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A8E4;
    }
    // 0x8006A8CC: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A8D0: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006A8D4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A8D8: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A8DC: beql        $v0, $zero, L_8006A8EC
    if (ctx->r2 == 0) {
        // 0x8006A8E0: addu        $a1, $a1, $v1
        ctx->r5 = ADD32(ctx->r5, ctx->r3);
            goto L_8006A8EC;
    }
    goto skip_2;
    // 0x8006A8E0: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
    skip_2:
L_8006A8E4:
    // 0x8006A8E4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8006A8E8: addu        $a1, $a1, $v1
    ctx->r5 = ADD32(ctx->r5, ctx->r3);
L_8006A8EC:
    // 0x8006A8EC: addiu       $a0, $a3, 0x20
    ctx->r4 = ADD32(ctx->r7, 0X20);
    // 0x8006A8F0: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8006A8F4: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8006A8F8: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
    // 0x8006A8FC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006A900: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006A904: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8006A908: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8006A90C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006A910: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006A914: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006A918: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A91C: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A920: bne         $v0, $zero, L_8006A93C
    if (ctx->r2 != 0) {
        // 0x8006A924: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_8006A93C;
    }
    // 0x8006A924: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x8006A928: lhu         $v0, 0x4($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X4);
    // 0x8006A92C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006A930: sltiu       $v0, $v0, 0x15
    ctx->r2 = ctx->r2 < 0X15 ? 1 : 0;
    // 0x8006A934: beq         $v0, $zero, L_8006A940
    if (ctx->r2 == 0) {
        // 0x8006A938: nop
    
            goto L_8006A940;
    }
    // 0x8006A938: nop

L_8006A93C:
    // 0x8006A93C: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_8006A940:
    // 0x8006A940: jr          $ra
    // 0x8006A944: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
    return;
    // 0x8006A944: addu        $v0, $a1, $v1
    ctx->r2 = ADD32(ctx->r5, ctx->r3);
;}
