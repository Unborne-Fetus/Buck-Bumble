#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F6F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F6F4: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8009F6F8: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8009F6FC: lw          $s5, 0x40($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X40);
    // 0x8009F700: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009F704: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8009F708: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009F70C: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8009F710: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009F714: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8009F718: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8009F71C: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x8009F720: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8009F724: lw          $s4, 0x44($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X44);
    // 0x8009F728: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8009F72C: jal         0x800527C8
    // 0x8009F730: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8009F730: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    after_0:
    // 0x8009F734: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009F738: addiu       $v0, $v0, -0x61B0
    ctx->r2 = ADD32(ctx->r2, -0X61B0);
    // 0x8009F73C: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x8009F740: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009F744: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x8009F748: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8009F74C: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8009F750: sw          $v1, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r3;
    // 0x8009F754: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x8009F758: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x8009F75C: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x8009F760: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x8009F764: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x8009F768: sw          $v1, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->r3;
    // 0x8009F76C: sw          $t0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->r8;
    // 0x8009F770: sw          $t1, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r9;
    // 0x8009F774: beq         $s4, $v0, L_8009F7BC
    if (ctx->r20 == ctx->r2) {
        // 0x8009F778: sw          $zero, 0x8C($s2)
        MEM_W(0X8C, ctx->r18) = 0;
            goto L_8009F7BC;
    }
    // 0x8009F778: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x8009F77C: slti        $v0, $s4, 0x3
    ctx->r2 = SIGNED(ctx->r20) < 0X3 ? 1 : 0;
    // 0x8009F780: beq         $v0, $zero, L_8009F798
    if (ctx->r2 == 0) {
        // 0x8009F784: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009F798;
    }
    // 0x8009F784: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F788: beql        $s4, $v0, L_8009F7AC
    if (ctx->r20 == ctx->r2) {
        // 0x8009F78C: sw          $zero, 0x64($s2)
        MEM_W(0X64, ctx->r18) = 0;
            goto L_8009F7AC;
    }
    goto skip_0;
    // 0x8009F78C: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    skip_0:
    // 0x8009F790: j           L_8009F828
    // 0x8009F794: nop

        goto L_8009F828;
    // 0x8009F794: nop

L_8009F798:
    // 0x8009F798: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F79C: beq         $s4, $v0, L_8009F7E0
    if (ctx->r20 == ctx->r2) {
        // 0x8009F7A0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009F7E0;
    }
    // 0x8009F7A0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F7A4: j           L_8009F828
    // 0x8009F7A8: nop

        goto L_8009F828;
    // 0x8009F7A8: nop

L_8009F7AC:
    // 0x8009F7AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F7B0: lwc1        $f0, -0x6124($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6124);
    // 0x8009F7B4: j           L_8009F824
    // 0x8009F7B8: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
        goto L_8009F824;
    // 0x8009F7B8: sw          $zero, 0x68($s2)
    MEM_W(0X68, ctx->r18) = 0;
L_8009F7BC:
    // 0x8009F7BC: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x8009F7C0: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x8009F7C4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F7C8: bne         $s3, $zero, L_8009F7FC
    if (ctx->r19 != 0) {
        // 0x8009F7CC: sw          $v0, 0x68($s2)
        MEM_W(0X68, ctx->r18) = ctx->r2;
            goto L_8009F7FC;
    }
    // 0x8009F7CC: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8009F7D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F7D4: lwc1        $f0, -0x6120($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6120);
    // 0x8009F7D8: j           L_8009F828
    // 0x8009F7DC: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
        goto L_8009F828;
    // 0x8009F7DC: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
L_8009F7E0:
    // 0x8009F7E0: sw          $zero, 0x64($s2)
    MEM_W(0X64, ctx->r18) = 0;
    // 0x8009F7E4: bne         $s3, $zero, L_8009F7FC
    if (ctx->r19 != 0) {
        // 0x8009F7E8: sw          $v0, 0x68($s2)
        MEM_W(0X68, ctx->r18) = ctx->r2;
            goto L_8009F7FC;
    }
    // 0x8009F7E8: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8009F7EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F7F0: lwc1        $f0, -0x611C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X611C);
    // 0x8009F7F4: j           L_8009F828
    // 0x8009F7F8: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
        goto L_8009F828;
    // 0x8009F7F8: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
L_8009F7FC:
    // 0x8009F7FC: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x8009F800: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x8009F804: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8009F808: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8009F80C: bgezl       $v0, L_8009F824
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8009F810: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_8009F824;
    }
    goto skip_1;
    // 0x8009F810: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_1:
    // 0x8009F814: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F818: ldc1        $f0, -0x6118($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6118);
    // 0x8009F81C: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x8009F820: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
L_8009F824:
    // 0x8009F824: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
L_8009F828:
    // 0x8009F828: lwc1        $f0, 0x6C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X6C);
    // 0x8009F82C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F830: lwc1        $f2, -0x6110($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6110);
    // 0x8009F834: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8009F838: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x8009F83C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8009F840: sw          $zero, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = 0;
    // 0x8009F844: jal         0x80052C28
    // 0x8009F848: sw          $a1, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r5;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8009F848: sw          $a1, 0xA0($s2)
    MEM_W(0XA0, ctx->r18) = ctx->r5;
    after_1:
    // 0x8009F84C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F850: sw          $zero, 0x90($s2)
    MEM_W(0X90, ctx->r18) = 0;
    // 0x8009F854: sw          $s5, 0x94($s2)
    MEM_W(0X94, ctx->r18) = ctx->r21;
    // 0x8009F858: bne         $s4, $v0, L_8009F888
    if (ctx->r20 != ctx->r2) {
        // 0x8009F85C: sw          $s4, 0x98($s2)
        MEM_W(0X98, ctx->r18) = ctx->r20;
            goto L_8009F888;
    }
    // 0x8009F85C: sw          $s4, 0x98($s2)
    MEM_W(0X98, ctx->r18) = ctx->r20;
    // 0x8009F860: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009F864: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009F868: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x8009F86C: jal         0x8004F7FC
    // 0x8009F870: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8009F870: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    after_2:
    // 0x8009F874: addiu       $v0, $zero, 0x41A
    ctx->r2 = ADD32(0, 0X41A);
    // 0x8009F878: sh          $v0, 0x82($s2)
    MEM_H(0X82, ctx->r18) = ctx->r2;
    // 0x8009F87C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F880: j           L_8009F88C
    // 0x8009F884: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
        goto L_8009F88C;
    // 0x8009F884: sh          $v0, 0x7C($s2)
    MEM_H(0X7C, ctx->r18) = ctx->r2;
L_8009F888:
    // 0x8009F888: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8009F88C:
    // 0x8009F88C: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x8009F890: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8009F894: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8009F898: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8009F89C: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8009F8A0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8009F8A4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009F8A8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009F8AC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009F8B0: jr          $ra
    // 0x8009F8B4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8009F8B4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
