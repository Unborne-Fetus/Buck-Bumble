#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80061738(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80061738: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8006173C: lw          $v0, -0x6C18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6C18);
    // 0x80061740: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80061744: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x80061748: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8006174C: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x80061750: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x80061754: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x80061758: bne         $v0, $zero, L_80061790
    if (ctx->r2 != 0) {
        // 0x8006175C: sw          $s1, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r17;
            goto L_80061790;
    }
    // 0x8006175C: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x80061760: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80061764: lw          $v0, -0x28D0($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X28D0);
    // 0x80061768: bne         $v0, $s0, L_80061790
    if (ctx->r2 != ctx->r16) {
        // 0x8006176C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80061790;
    }
    // 0x8006176C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80061770: addiu       $a0, $v0, 0x7460
    ctx->r4 = ADD32(ctx->r2, 0X7460);
    // 0x80061774: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80061778: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8006177C: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x80061780: beq         $v0, $zero, L_80061790
    if (ctx->r2 == 0) {
        // 0x80061784: sw          $zero, -0x28D0($v1)
        MEM_W(-0X28D0, ctx->r3) = 0;
            goto L_80061790;
    }
    // 0x80061784: sw          $zero, -0x28D0($v1)
    MEM_W(-0X28D0, ctx->r3) = 0;
    // 0x80061788: jal         0x8009C9E4
    // 0x8006178C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    func_8009C9E4(rdram, ctx);
        goto after_0;
    // 0x8006178C: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    after_0:
L_80061790:
    // 0x80061790: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x80061794: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80061798: beq         $v1, $v0, L_80061ACC
    if (ctx->r3 == ctx->r2) {
        // 0x8006179C: addiu       $v0, $s0, 0x30
        ctx->r2 = ADD32(ctx->r16, 0X30);
            goto L_80061ACC;
    }
    // 0x8006179C: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x800617A0: lwc1        $f4, 0x5C($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x800617A4: lwc1        $f6, 0x30($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X30);
    // 0x800617A8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800617AC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800617B0: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800617B4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800617B8: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800617BC: swc1        $f6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f6.u32l;
    // 0x800617C0: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800617C4: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x800617C8: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x800617CC: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800617D0: addiu       $v0, $s0, 0x40
    ctx->r2 = ADD32(ctx->r16, 0X40);
    // 0x800617D4: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x800617D8: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x800617DC: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800617E0: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800617E4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800617E8: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800617EC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800617F0: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800617F4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800617F8: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800617FC: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80061800: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061804: ldc1        $f2, 0x4930($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4930);
    // 0x80061808: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006180C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80061810: nop

    // 0x80061814: bc1f        L_80061848
    if (!c1cs) {
        // 0x80061818: nop
    
            goto L_80061848;
    }
    // 0x80061818: nop

    // 0x8006181C: lwc1        $f0, 0x50($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X50);
    // 0x80061820: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061824: ldc1        $f2, 0x4938($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4938);
    // 0x80061828: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006182C: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x80061830: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061834: ldc1        $f4, 0x4940($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X4940);
    // 0x80061838: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8006183C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80061840: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061844: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
L_80061848:
    // 0x80061848: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x8006184C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80061850: bne         $v0, $zero, L_80061884
    if (ctx->r2 != 0) {
        // 0x80061854: sw          $v0, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r2;
            goto L_80061884;
    }
    // 0x80061854: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x80061858: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8006185C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80061860: beq         $v1, $v0, L_80061888
    if (ctx->r3 == ctx->r2) {
        // 0x80061864: addiu       $s1, $s0, 0x40
        ctx->r17 = ADD32(ctx->r16, 0X40);
            goto L_80061888;
    }
    // 0x80061864: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    // 0x80061868: beq         $v1, $zero, L_80061880
    if (ctx->r3 == 0) {
        // 0x8006186C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80061880;
    }
    // 0x8006186C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80061870: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80061874: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80061878: jal         0x80050420
    // 0x8006187C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_1;
    // 0x8006187C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_1:
L_80061880:
    // 0x80061880: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
L_80061884:
    // 0x80061884: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
L_80061888:
    // 0x80061888: jal         0x80085F20
    // 0x8006188C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80085F20(rdram, ctx);
        goto after_2;
    // 0x8006188C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_2:
    // 0x80061890: lwc1        $f2, 0x44($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80061894: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80061898: nop

    // 0x8006189C: bc1t        L_800618A8
    if (c1cs) {
        // 0x800618A0: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_800618A8;
    }
    // 0x800618A0: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x800618A4: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_800618A8:
    // 0x800618A8: jal         0x80086AF8
    // 0x800618AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80086AF8(rdram, ctx);
        goto after_3;
    // 0x800618AC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800618B0: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x800618B4: bne         $s3, $zero, L_800618C4
    if (ctx->r19 != 0) {
        // 0x800618B8: nop
    
            goto L_800618C4;
    }
    // 0x800618B8: nop

    // 0x800618BC: beq         $s2, $zero, L_800619D4
    if (ctx->r18 == 0) {
        // 0x800618C0: nop
    
            goto L_800619D4;
    }
    // 0x800618C0: nop

L_800618C4:
    // 0x800618C4: lwc1        $f4, 0x30($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X30);
    // 0x800618C8: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x800618CC: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x800618D0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800618D4: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x800618D8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800618DC: add.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x800618E0: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x800618E4: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800618E8: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x800618EC: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x800618F0: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800618F4: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x800618F8: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x800618FC: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80061900: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80061904: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80061908: swc1        $f0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f0.u32l;
    // 0x8006190C: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80061910: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80061914: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80061918: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006191C: jal         0x800A1014
    // 0x80061920: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x80061920: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    after_4:
    // 0x80061924: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80061928: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006192C: lw          $v1, 0x9C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X9C);
    // 0x80061930: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061934: lwc1        $f0, 0x4948($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4948);
    // 0x80061938: bne         $v1, $v0, L_80061948
    if (ctx->r3 != ctx->r2) {
        // 0x8006193C: addu        $a2, $s1, $zero
        ctx->r6 = ADD32(ctx->r17, 0);
            goto L_80061948;
    }
    // 0x8006193C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80061940: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061944: lwc1        $f0, 0x494C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X494C);
L_80061948:
    // 0x80061948: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x8006194C: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80061950: jal         0x8008810C
    // 0x80061954: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_5;
    // 0x80061954: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_5:
    // 0x80061958: beq         $s2, $zero, L_80061974
    if (ctx->r18 == 0) {
        // 0x8006195C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80061974;
    }
    // 0x8006195C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80061960: bne         $s3, $zero, L_80061978
    if (ctx->r19 != 0) {
        // 0x80061964: addiu       $a1, $zero, 0x4
        ctx->r5 = ADD32(0, 0X4);
            goto L_80061978;
    }
    // 0x80061964: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80061968: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8006196C: j           L_80061978
    // 0x80061970: addiu       $a1, $zero, 0x11
    ctx->r5 = ADD32(0, 0X11);
        goto L_80061978;
    // 0x80061970: addiu       $a1, $zero, 0x11
    ctx->r5 = ADD32(0, 0X11);
L_80061974:
    // 0x80061974: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_80061978:
    // 0x80061978: jal         0x8005326C
    // 0x8006197C: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    func_8005326C(rdram, ctx);
        goto after_6;
    // 0x8006197C: addiu       $a2, $zero, 0x501
    ctx->r6 = ADD32(0, 0X501);
    after_6:
    // 0x80061980: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80061984: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80061988: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8006198C: jal         0x80050420
    // 0x80061990: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_7;
    // 0x80061990: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_7:
    // 0x80061994: lw          $v1, 0x9C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X9C);
    // 0x80061998: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006199C: bne         $v1, $v0, L_800619D0
    if (ctx->r3 != ctx->r2) {
        // 0x800619A0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800619D0;
    }
    // 0x800619A0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800619A4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800619A8: lw          $v0, -0x28D0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X28D0);
    // 0x800619AC: bne         $v0, $s0, L_800619D0
    if (ctx->r2 != ctx->r16) {
        // 0x800619B0: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800619D0;
    }
    // 0x800619B0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800619B4: lui         $a1, 0x477F
    ctx->r5 = S32(0X477F << 16);
    // 0x800619B8: ori         $a1, $a1, 0xFF00
    ctx->r5 = ctx->r5 | 0XFF00;
    // 0x800619BC: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x800619C0: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800619C4: jal         0x800BA808
    // 0x800619C8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BA808(rdram, ctx);
        goto after_8;
    // 0x800619C8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_8:
    // 0x800619CC: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
L_800619D0:
    // 0x800619D0: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_800619D4:
    // 0x800619D4: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x800619D8: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800619DC: bne         $v0, $zero, L_80061AC8
    if (ctx->r2 != 0) {
        // 0x800619E0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80061AC8;
    }
    // 0x800619E0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800619E4: lwc1        $f0, 0x58($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X58);
    // 0x800619E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800619EC: ldc1        $f2, 0x4950($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4950);
    // 0x800619F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800619F4: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800619F8: lw          $v1, 0x9C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X9C);
    // 0x800619FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061A00: bne         $v1, $v0, L_80061A64
    if (ctx->r3 != ctx->r2) {
        // 0x80061A04: swc1        $f0, 0x58($s0)
        MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
            goto L_80061A64;
    }
    // 0x80061A04: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    // 0x80061A08: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80061A0C: beq         $v0, $zero, L_80061A3C
    if (ctx->r2 == 0) {
        // 0x80061A10: nop
    
            goto L_80061A3C;
    }
    // 0x80061A10: nop

    // 0x80061A14: jal         0x800A1014
    // 0x80061A18: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x80061A18: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_9:
    // 0x80061A1C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80061A20: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    // 0x80061A24: addiu       $a3, $zero, 0x4
    ctx->r7 = ADD32(0, 0X4);
    // 0x80061A28: lui         $a1, 0x3E38
    ctx->r5 = S32(0X3E38 << 16);
    // 0x80061A2C: ori         $a1, $a1, 0x51EC
    ctx->r5 = ctx->r5 | 0X51EC;
    // 0x80061A30: addiu       $v0, $zero, 0x47
    ctx->r2 = ADD32(0, 0X47);
    // 0x80061A34: jal         0x8008810C
    // 0x80061A38: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_10;
    // 0x80061A38: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
L_80061A3C:
    // 0x80061A3C: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80061A40: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x80061A44: bne         $v0, $zero, L_80061AC8
    if (ctx->r2 != 0) {
        // 0x80061A48: nop
    
            goto L_80061AC8;
    }
    // 0x80061A48: nop

    // 0x80061A4C: jal         0x800A1014
    // 0x80061A50: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x80061A50: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_11:
    // 0x80061A54: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x80061A58: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80061A5C: j           L_80061ABC
    // 0x80061A60: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
        goto L_80061ABC;
    // 0x80061A60: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
L_80061A64:
    // 0x80061A64: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x80061A68: beq         $v0, $zero, L_80061A98
    if (ctx->r2 == 0) {
        // 0x80061A6C: nop
    
            goto L_80061A98;
    }
    // 0x80061A6C: nop

    // 0x80061A70: jal         0x800A1014
    // 0x80061A74: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_12;
    // 0x80061A74: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_12:
    // 0x80061A78: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80061A7C: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    // 0x80061A80: addiu       $a3, $zero, 0x4
    ctx->r7 = ADD32(0, 0X4);
    // 0x80061A84: lui         $a1, 0x3E19
    ctx->r5 = S32(0X3E19 << 16);
    // 0x80061A88: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80061A8C: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80061A90: jal         0x8008810C
    // 0x80061A94: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_13;
    // 0x80061A94: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_13:
L_80061A98:
    // 0x80061A98: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80061A9C: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x80061AA0: bne         $v0, $zero, L_80061AC8
    if (ctx->r2 != 0) {
        // 0x80061AA4: nop
    
            goto L_80061AC8;
    }
    // 0x80061AA4: nop

    // 0x80061AA8: jal         0x800A1014
    // 0x80061AAC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_14;
    // 0x80061AAC: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_14:
    // 0x80061AB0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80061AB4: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80061AB8: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
L_80061ABC:
    // 0x80061ABC: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    // 0x80061AC0: jal         0x80089408
    // 0x80061AC4: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    func_80089408(rdram, ctx);
        goto after_15;
    // 0x80061AC4: addiu       $a3, $zero, 0xC
    ctx->r7 = ADD32(0, 0XC);
    after_15:
L_80061AC8:
    // 0x80061AC8: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
L_80061ACC:
    // 0x80061ACC: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x80061AD0: beq         $v0, $zero, L_80061D94
    if (ctx->r2 == 0) {
        // 0x80061AD4: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_80061D94;
    }
    // 0x80061AD4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80061AD8: addiu       $v0, $v0, 0x4958
    ctx->r2 = ADD32(ctx->r2, 0X4958);
    // 0x80061ADC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80061AE0: addu        $v1, $v1, $v0
    gpr jr_addend_80061AE8 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80061AE4: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80061AE8: jr          $v0
    // 0x80061AEC: nop

    switch (jr_addend_80061AE8 >> 2) {
        case 0: goto L_80061AF0; break;
        case 1: goto L_80061B54; break;
        case 2: goto L_80061C7C; break;
        case 3: goto L_80061CD4; break;
        case 4: goto L_80061D08; break;
        case 5: goto L_80061D60; break;
        default: switch_error(__func__, 0x80061AE8, 0x80044958);
    }
    // 0x80061AEC: nop

L_80061AF0:
    // 0x80061AF0: lwc1        $f0, 0x50($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X50);
    // 0x80061AF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061AF8: ldc1        $f2, 0x4970($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4970);
    // 0x80061AFC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061B00: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x80061B04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061B08: ldc1        $f4, 0x4978($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X4978);
    // 0x80061B0C: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x80061B10: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80061B14: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80061B18: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x80061B1C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80061B20: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061B24: jal         0x80052C28
    // 0x80061B28: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_16;
    // 0x80061B28: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    after_16:
    // 0x80061B2C: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80061B30: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x80061B34: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x80061B38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061B3C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80061B40: nop

    // 0x80061B44: bc1f        L_80061D94
    if (!c1cs) {
        // 0x80061B48: nop
    
            goto L_80061D94;
    }
    // 0x80061B48: nop

    // 0x80061B4C: j           L_80061D78
    // 0x80061B50: nop

        goto L_80061D78;
    // 0x80061B50: nop

L_80061B54:
    // 0x80061B54: lw          $v0, 0x9C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X9C);
    // 0x80061B58: slti        $v0, $v0, 0x2
    ctx->r2 = SIGNED(ctx->r2) < 0X2 ? 1 : 0;
    // 0x80061B5C: bne         $v0, $zero, L_80061B9C
    if (ctx->r2 != 0) {
        // 0x80061B60: lui         $a0, 0x800E
        ctx->r4 = S32(0X800E << 16);
            goto L_80061B9C;
    }
    // 0x80061B60: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80061B64: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80061B68: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x80061B6C: bne         $v0, $zero, L_80061D94
    if (ctx->r2 != 0) {
        // 0x80061B70: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80061D94;
    }
    // 0x80061B70: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80061B74: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061B78: lwc1        $f0, 0x4980($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4980);
    // 0x80061B7C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061B80: lwc1        $f2, 0x4984($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4984);
    // 0x80061B84: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80061B88: sh          $zero, 0x94($s0)
    MEM_H(0X94, ctx->r16) = 0;
    // 0x80061B8C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x80061B90: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80061B94: j           L_80061D94
    // 0x80061B98: swc1        $f2, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->f2.u32l;
        goto L_80061D94;
    // 0x80061B98: swc1        $f2, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->f2.u32l;
L_80061B9C:
    // 0x80061B9C: lhu         $a1, 0x80($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X80);
    // 0x80061BA0: jal         0x8009F9EC
    // 0x80061BA4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_17;
    // 0x80061BA4: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_17:
    // 0x80061BA8: beq         $v0, $zero, L_80061D78
    if (ctx->r2 == 0) {
        // 0x80061BAC: nop
    
            goto L_80061D78;
    }
    // 0x80061BAC: nop

    // 0x80061BB0: lbu         $v0, 0xF4($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XF4);
    // 0x80061BB4: bne         $v0, $zero, L_80061BC8
    if (ctx->r2 != 0) {
        // 0x80061BB8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_80061BC8;
    }
    // 0x80061BB8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80061BBC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80061BC0: j           L_80061BCC
    // 0x80061BC4: addiu       $v1, $v0, 0x5F00
    ctx->r3 = ADD32(ctx->r2, 0X5F00);
        goto L_80061BCC;
    // 0x80061BC4: addiu       $v1, $v0, 0x5F00
    ctx->r3 = ADD32(ctx->r2, 0X5F00);
L_80061BC8:
    // 0x80061BC8: addiu       $v1, $v0, 0x5F08
    ctx->r3 = ADD32(ctx->r2, 0X5F08);
L_80061BCC:
    // 0x80061BCC: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x80061BD0: lw          $v0, -0x28D0($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X28D0);
    // 0x80061BD4: bne         $v0, $s0, L_80061C40
    if (ctx->r2 != ctx->r16) {
        // 0x80061BD8: nop
    
            goto L_80061C40;
    }
    // 0x80061BD8: nop

    // 0x80061BDC: lh          $v0, 0x4($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X4);
    // 0x80061BE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061BE4: ldc1        $f4, 0x4988($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X4988);
    // 0x80061BE8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80061BEC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80061BF0: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x80061BF4: lwc1        $f0, 0x54($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X54);
    // 0x80061BF8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061BFC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80061C00: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061C04: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    // 0x80061C08: lh          $v0, 0x6($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X6);
    // 0x80061C0C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80061C10: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80061C14: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x80061C18: lwc1        $f0, 0x50($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X50);
    // 0x80061C1C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061C20: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x80061C24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061C28: ldc1        $f2, 0x4990($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4990);
    // 0x80061C2C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061C30: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061C34: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80061C38: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061C3C: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
L_80061C40:
    // 0x80061C40: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x80061C44: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80061C48: jal         0x80052C28
    // 0x80061C4C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_18;
    // 0x80061C4C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_18:
    // 0x80061C50: lw          $v0, -0x28D0($s1)
    ctx->r2 = MEM_W(ctx->r17, -0X28D0);
    // 0x80061C54: bne         $v0, $s0, L_80061D94
    if (ctx->r2 != ctx->r16) {
        // 0x80061C58: nop
    
            goto L_80061D94;
    }
    // 0x80061C58: nop

    // 0x80061C5C: lui         $a1, 0x454C
    ctx->r5 = S32(0X454C << 16);
    // 0x80061C60: ori         $a1, $a1, 0xCC00
    ctx->r5 = ctx->r5 | 0XCC00;
    // 0x80061C64: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x80061C68: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x80061C6C: jal         0x800BA808
    // 0x80061C70: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BA808(rdram, ctx);
        goto after_19;
    // 0x80061C70: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_19:
    // 0x80061C74: j           L_80061D94
    // 0x80061C78: nop

        goto L_80061D94;
    // 0x80061C78: nop

L_80061C7C:
    // 0x80061C7C: lhu         $a1, 0x94($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X94);
    // 0x80061C80: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x80061C84: jal         0x8009F9EC
    // 0x80061C88: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_20;
    // 0x80061C88: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_20:
    // 0x80061C8C: beq         $v0, $zero, L_80061CFC
    if (ctx->r2 == 0) {
        // 0x80061C90: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80061CFC;
    }
    // 0x80061C90: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80061C94: addiu       $a1, $v0, 0x40
    ctx->r5 = ADD32(ctx->r2, 0X40);
    // 0x80061C98: addiu       $a3, $sp, 0x28
    ctx->r7 = ADD32(ctx->r29, 0X28);
    // 0x80061C9C: lui         $a2, 0x3F99
    ctx->r6 = S32(0X3F99 << 16);
    // 0x80061CA0: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x80061CA4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80061CA8: addiu       $v0, $sp, 0x2C
    ctx->r2 = ADD32(ctx->r29, 0X2C);
    // 0x80061CAC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x80061CB0: swc1        $f0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f0.u32l;
    // 0x80061CB4: jal         0x80053BA8
    // 0x80061CB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_21;
    // 0x80061CB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_21:
    // 0x80061CBC: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x80061CC0: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x80061CC4: jal         0x80052C28
    // 0x80061CC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_22;
    // 0x80061CC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_22:
    // 0x80061CCC: j           L_80061D94
    // 0x80061CD0: nop

        goto L_80061D94;
    // 0x80061CD0: nop

L_80061CD4:
    // 0x80061CD4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061CD8: lwc1        $f0, 0x4998($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4998);
    // 0x80061CDC: lhu         $v1, 0x94($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X94);
    // 0x80061CE0: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x80061CE4: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80061CE8: beq         $v1, $zero, L_80061CFC
    if (ctx->r3 == 0) {
        // 0x80061CEC: swc1        $f0, 0x6C($s0)
        MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
            goto L_80061CFC;
    }
    // 0x80061CEC: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80061CF0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80061CF4: j           L_80061D94
    // 0x80061CF8: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80061D94;
    // 0x80061CF8: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80061CFC:
    // 0x80061CFC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80061D00: j           L_80061D94
    // 0x80061D04: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80061D94;
    // 0x80061D04: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80061D08:
    // 0x80061D08: lwc1        $f0, 0x6C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X6C);
    // 0x80061D0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061D10: ldc1        $f2, 0x49A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X49A0);
    // 0x80061D14: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80061D18: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80061D1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80061D20: ldc1        $f4, 0x49A8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X49A8);
    // 0x80061D24: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x80061D28: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80061D2C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80061D30: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x80061D34: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x80061D38: nop

    // 0x80061D3C: bc1f        L_80061D94
    if (!c1cs) {
        // 0x80061D40: swc1        $f0, 0x6C($s0)
        MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
            goto L_80061D94;
    }
    // 0x80061D40: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80061D44: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x80061D48: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x80061D4C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80061D50: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80061D54: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80061D58: j           L_80061D94
    // 0x80061D5C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
        goto L_80061D94;
    // 0x80061D5C: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
L_80061D60:
    // 0x80061D60: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x80061D64: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80061D68: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x80061D6C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80061D70: bne         $v0, $zero, L_80061D94
    if (ctx->r2 != 0) {
        // 0x80061D74: sw          $v0, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r2;
            goto L_80061D94;
    }
    // 0x80061D74: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
L_80061D78:
    // 0x80061D78: beq         $s0, $zero, L_80061D94
    if (ctx->r16 == 0) {
        // 0x80061D7C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80061D94;
    }
    // 0x80061D7C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80061D80: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x80061D84: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80061D88: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80061D8C: jalr        $v0
    // 0x80061D90: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_23;
    // 0x80061D90: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_23:
L_80061D94:
    // 0x80061D94: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x80061D98: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x80061D9C: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x80061DA0: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x80061DA4: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x80061DA8: jr          $ra
    // 0x80061DAC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80061DAC: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
