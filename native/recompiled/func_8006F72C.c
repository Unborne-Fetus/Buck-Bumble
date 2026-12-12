#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006F72C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006F72C: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x8006F730: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x8006F734: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006F738: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x8006F73C: sw          $ra, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r31;
    // 0x8006F740: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x8006F744: sdc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X58, ctx->r29);
    // 0x8006F748: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006F74C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8006F750: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8006F754: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8006F758: beq         $v0, $zero, L_8006F76C
    if (ctx->r2 == 0) {
        // 0x8006F75C: nop
    
            goto L_8006F76C;
    }
    // 0x8006F75C: nop

    // 0x8006F760: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8006F764: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8006F768: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
L_8006F76C:
    // 0x8006F76C: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8006F770: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x8006F774: beq         $v0, $zero, L_8006FB68
    if (ctx->r2 == 0) {
        // 0x8006F778: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8006FB68;
    }
    // 0x8006F778: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006F77C: addiu       $v0, $v0, 0x6040
    ctx->r2 = ADD32(ctx->r2, 0X6040);
    // 0x8006F780: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8006F784: addu        $v1, $v1, $v0
    gpr jr_addend_8006F78C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006F788: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8006F78C: jr          $v0
    // 0x8006F790: nop

    switch (jr_addend_8006F78C >> 2) {
        case 0: goto L_8006F794; break;
        case 1: goto L_8006F854; break;
        case 2: goto L_8006F8CC; break;
        case 3: goto L_8006F968; break;
        case 4: goto L_8006F984; break;
        case 5: goto L_8006FA00; break;
        default: switch_error(__func__, 0x8006F78C, 0x80046040);
    }
    // 0x8006F790: nop

L_8006F794:
    // 0x8006F794: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x8006F798: beq         $v0, $zero, L_8006F7A8
    if (ctx->r2 == 0) {
        // 0x8006F79C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8006F7A8;
    }
    // 0x8006F79C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006F7A0: j           L_8006FB68
    // 0x8006F7A4: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
        goto L_8006FB68;
    // 0x8006F7A4: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
L_8006F7A8:
    // 0x8006F7A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8006F7AC: addiu       $v1, $v0, -0x6C40
    ctx->r3 = ADD32(ctx->r2, -0X6C40);
    // 0x8006F7B0: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    // 0x8006F7B4: lwc1        $f6, -0x6C40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x8006F7B8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006F7BC: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8006F7C0: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x8006F7C4: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8006F7C8: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8006F7CC: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8006F7D0: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8006F7D4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8006F7D8: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x8006F7DC: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x8006F7E0: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x8006F7E4: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8006F7E8: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8006F7EC: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x8006F7F0: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8006F7F4: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8006F7F8: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8006F7FC: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8006F800: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8006F804: lwc1        $f0, 0x20($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X20);
    // 0x8006F808: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8006F80C: add.s       $f12, $f2, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006F810: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x8006F814: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x8006F818: nop

    // 0x8006F81C: bc1t        L_8006F82C
    if (c1cs) {
        // 0x8006F820: nop
    
            goto L_8006F82C;
    }
    // 0x8006F820: nop

    // 0x8006F824: jal         0x800295A0
    // 0x8006F828: nop

    func_800295A0(rdram, ctx);
        goto after_0;
    // 0x8006F828: nop

    after_0:
L_8006F82C:
    // 0x8006F82C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F830: ldc1        $f2, 0x6058($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6058);
    // 0x8006F834: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F838: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8006F83C: nop

    // 0x8006F840: bc1f        L_8006FB68
    if (!c1cs) {
        // 0x8006F844: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8006FB68;
    }
    // 0x8006F844: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006F848: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8006F84C: j           L_8006FB68
    // 0x8006F850: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8006FB68;
    // 0x8006F850: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8006F854:
    // 0x8006F854: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8006F858: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8006F85C: beq         $v0, $zero, L_8006FB68
    if (ctx->r2 == 0) {
        // 0x8006F860: lui         $a1, 0x803D
        ctx->r5 = S32(0X803D << 16);
            goto L_8006FB68;
    }
    // 0x8006F860: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8006F864: lw          $a0, 0xA0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0XA0);
    // 0x8006F868: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8006F86C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8006F870: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8006F874: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8006F878: sll         $a2, $a0, 2
    ctx->r6 = S32(ctx->r4 << 2);
    // 0x8006F87C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8006F880: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006F884: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F888: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006F88C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F890: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006F894: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F898: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006F89C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006F8A0: addiu       $v0, $v0, -0x1C68
    ctx->r2 = ADD32(ctx->r2, -0X1C68);
    // 0x8006F8A4: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x8006F8A8: lhu         $v0, 0x2($a2)
    ctx->r2 = MEM_HU(ctx->r6, 0X2);
    // 0x8006F8AC: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8006F8B0: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    // 0x8006F8B4: sw          $a0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r4;
    // 0x8006F8B8: slti        $a0, $a0, 0x4
    ctx->r4 = SIGNED(ctx->r4) < 0X4 ? 1 : 0;
    // 0x8006F8BC: bne         $a0, $zero, L_8006FB68
    if (ctx->r4 != 0) {
        // 0x8006F8C0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006FB68;
    }
    // 0x8006F8C0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006F8C4: j           L_8006FB68
    // 0x8006F8C8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8006FB68;
    // 0x8006F8C8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8006F8CC:
    // 0x8006F8CC: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8006F8D0: slti        $v0, $v0, 0x33
    ctx->r2 = SIGNED(ctx->r2) < 0X33 ? 1 : 0;
    // 0x8006F8D4: bne         $v0, $zero, L_8006FB68
    if (ctx->r2 != 0) {
        // 0x8006F8D8: addiu       $s0, $sp, 0x38
        ctx->r16 = ADD32(ctx->r29, 0X38);
            goto L_8006FB68;
    }
    // 0x8006F8D8: addiu       $s0, $sp, 0x38
    ctx->r16 = ADD32(ctx->r29, 0X38);
    // 0x8006F8DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F8E0: lwc1        $f0, 0x6060($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6060);
    // 0x8006F8E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F8E8: lwc1        $f2, 0x6064($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6064);
    // 0x8006F8EC: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8006F8F0: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x8006F8F4: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x8006F8F8: swc1        $f2, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f2.u32l;
    // 0x8006F8FC: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006F900: lwc1        $f20, 0x38($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8006F904: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8006F908: add.s       $f6, $f6, $f20
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f20.fl;
    // 0x8006F90C: lwc1        $f0, 0x3C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x8006F910: lwc1        $f4, 0x40($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X40);
    // 0x8006F914: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8006F918: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8006F91C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8006F920: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8006F924: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x8006F928: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8006F92C: jal         0x800A1014
    // 0x8006F930: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8006F930: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x8006F934: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006F938: addiu       $a1, $sp, 0x28
    ctx->r5 = ADD32(ctx->r29, 0X28);
    // 0x8006F93C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8006F940: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F944: lwc1        $f0, 0x6068($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6068);
    // 0x8006F948: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006F94C: swc1        $f20, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f20.u32l;
    // 0x8006F950: swc1        $f20, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f20.u32l;
    // 0x8006F954: jal         0x8009BB50
    // 0x8006F958: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    func_8009BB50(rdram, ctx);
        goto after_2;
    // 0x8006F958: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x8006F95C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8006F960: j           L_8006FB68
    // 0x8006F964: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8006FB68;
    // 0x8006F964: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8006F968:
    // 0x8006F968: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8006F96C: slti        $v0, $v0, 0x47
    ctx->r2 = SIGNED(ctx->r2) < 0X47 ? 1 : 0;
    // 0x8006F970: bne         $v0, $zero, L_8006FB68
    if (ctx->r2 != 0) {
        // 0x8006F974: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_8006FB68;
    }
    // 0x8006F974: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8006F978: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8006F97C: j           L_8006FB68
    // 0x8006F980: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
        goto L_8006FB68;
    // 0x8006F980: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
L_8006F984:
    // 0x8006F984: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8006F988: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8006F98C: beq         $v0, $zero, L_8006FB68
    if (ctx->r2 == 0) {
        // 0x8006F990: lui         $a1, 0x803D
        ctx->r5 = S32(0X803D << 16);
            goto L_8006FB68;
    }
    // 0x8006F990: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8006F994: lw          $a0, 0xA0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0XA0);
    // 0x8006F998: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8006F99C: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8006F9A0: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8006F9A4: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8006F9A8: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8006F9AC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006F9B0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006F9B4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006F9B8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006F9BC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006F9C0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006F9C4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006F9C8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006F9CC: addiu       $v0, $v0, -0x1C68
    ctx->r2 = ADD32(ctx->r2, -0X1C68);
    // 0x8006F9D0: sw          $a0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r4;
    // 0x8006F9D4: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8006F9D8: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8006F9DC: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8006F9E0: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8006F9E4: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    // 0x8006F9E8: lw          $v0, 0xA0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA0);
    // 0x8006F9EC: bne         $v0, $zero, L_8006FB68
    if (ctx->r2 != 0) {
        // 0x8006F9F0: addiu       $v0, $zero, 0x78
        ctx->r2 = ADD32(0, 0X78);
            goto L_8006FB68;
    }
    // 0x8006F9F0: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x8006F9F4: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
    // 0x8006F9F8: j           L_8006FB68
    // 0x8006F9FC: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
        goto L_8006FB68;
    // 0x8006F9FC: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
L_8006FA00:
    // 0x8006FA00: jal         0x800A1014
    // 0x8006FA04: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8006FA04: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_3:
    // 0x8006FA08: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006FA0C: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8006FA10: lui         $a1, 0x4020
    ctx->r5 = S32(0X4020 << 16);
    // 0x8006FA14: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006FA18: jal         0x80088B88
    // 0x8006FA1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_4;
    // 0x8006FA1C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x8006FA20: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006FA24: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8006FA28: jal         0x8005326C
    // 0x8006FA2C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_5;
    // 0x8006FA2C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_5:
    // 0x8006FA30: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006FA34: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006FA38: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006FA3C: nop

    // 0x8006FA40: bc1f        L_8006FA68
    if (!c1cs) {
        // 0x8006FA44: nop
    
            goto L_8006FA68;
    }
    // 0x8006FA44: nop

    // 0x8006FA48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FA4C: lwc1        $f0, 0x606C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X606C);
    // 0x8006FA50: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FA54: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FA58: ldc1        $f2, 0x6070($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6070);
    // 0x8006FA5C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FA60: j           L_8006FA84
    // 0x8006FA64: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006FA84;
    // 0x8006FA64: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006FA68:
    // 0x8006FA68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FA6C: lwc1        $f0, 0x6078($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6078);
    // 0x8006FA70: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FA74: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FA78: ldc1        $f2, 0x6080($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6080);
    // 0x8006FA7C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FA80: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006FA84:
    // 0x8006FA84: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006FA88: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x8006FA8C: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8006FA90: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006FA94: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006FA98: nop

    // 0x8006FA9C: bc1f        L_8006FAC4
    if (!c1cs) {
        // 0x8006FAA0: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8006FAC4;
    }
    // 0x8006FAA0: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8006FAA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FAA8: lwc1        $f0, 0x6088($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6088);
    // 0x8006FAAC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FAB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FAB4: ldc1        $f2, 0x6090($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6090);
    // 0x8006FAB8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FABC: j           L_8006FAE0
    // 0x8006FAC0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006FAE0;
    // 0x8006FAC0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006FAC4:
    // 0x8006FAC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FAC8: lwc1        $f0, 0x6098($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6098);
    // 0x8006FACC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006FAD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FAD4: ldc1        $f2, 0x60A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X60A0);
    // 0x8006FAD8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006FADC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006FAE0:
    // 0x8006FAE0: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006FAE4: mfc1        $v1, $f8
    ctx->r3 = (int32_t)ctx->f8.u32l;
    // 0x8006FAE8: sw          $v1, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r3;
    // 0x8006FAEC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006FAF0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006FAF4: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8006FAF8: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8006FAFC: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8006FB00: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006FB04: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006FB08: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006FB0C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006FB10: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006FB14: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8006FB18: addiu       $v1, $zero, 0x17
    ctx->r3 = ADD32(0, 0X17);
    // 0x8006FB1C: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    // 0x8006FB20: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x8006FB24: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x8006FB28: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006FB2C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006FB30: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006FB34: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006FB38: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006FB3C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006FB40: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006FB44: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8006FB48: beq         $s1, $zero, L_8006FB68
    if (ctx->r17 == 0) {
        // 0x8006FB4C: sh          $zero, 0x2($v1)
        MEM_H(0X2, ctx->r3) = 0;
            goto L_8006FB68;
    }
    // 0x8006FB4C: sh          $zero, 0x2($v1)
    MEM_H(0X2, ctx->r3) = 0;
    // 0x8006FB50: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8006FB54: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006FB58: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006FB5C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006FB60: jalr        $v0
    // 0x8006FB64: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_6;
    // 0x8006FB64: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_6:
L_8006FB68:
    // 0x8006FB68: lw          $ra, 0x50($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X50);
    // 0x8006FB6C: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x8006FB70: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x8006FB74: ldc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X58);
    // 0x8006FB78: jr          $ra
    // 0x8006FB7C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x8006FB7C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
