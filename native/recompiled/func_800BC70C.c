#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BC70C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BC70C: addiu       $sp, $sp, -0xA0
    ctx->r29 = ADD32(ctx->r29, -0XA0);
    // 0x800BC710: sw          $s4, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r20;
    // 0x800BC714: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800BC718: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800BC71C: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x800BC720: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x800BC724: sw          $s3, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r19;
    // 0x800BC728: sw          $s2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r18;
    // 0x800BC72C: sw          $s1, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r17;
    // 0x800BC730: sw          $s0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r16;
    // 0x800BC734: sdc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X98, ctx->r29);
    // 0x800BC738: sdc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X90, ctx->r29);
    // 0x800BC73C: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    // 0x800BC740: swc1        $f12, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f12.u32l;
    // 0x800BC744: swc1        $f12, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f12.u32l;
    // 0x800BC748: swc1        $f12, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f12.u32l;
    // 0x800BC74C: lw          $v0, 0xB0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XB0);
    // 0x800BC750: beq         $v0, $zero, L_800BD7B8
    if (ctx->r2 == 0) {
        // 0x800BC754: swc1        $f12, 0x74($sp)
        MEM_W(0X74, ctx->r29) = ctx->f12.u32l;
            goto L_800BD7B8;
    }
    // 0x800BC754: swc1        $f12, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f12.u32l;
    // 0x800BC758: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x800BC75C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BC760: beq         $v1, $zero, L_800BC7F0
    if (ctx->r3 == 0) {
        // 0x800BC764: sw          $v0, 0xB0($s4)
        MEM_W(0XB0, ctx->r20) = ctx->r2;
            goto L_800BC7F0;
    }
    // 0x800BC764: sw          $v0, 0xB0($s4)
    MEM_W(0XB0, ctx->r20) = ctx->r2;
    // 0x800BC768: lwc1        $f0, 0xAC($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0XAC);
    // 0x800BC76C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC770: ldc1        $f4, -0x4FF0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4FF0);
    // 0x800BC774: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC778: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800BC77C: lwc1        $f2, 0xA8($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0XA8);
    // 0x800BC780: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BC784: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800BC788: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800BC78C: cvt.d.s     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f0.d = CVT_D_S(ctx->f2.fl);
    // 0x800BC790: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800BC794: lwc1        $f4, 0xAC($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0XAC);
    // 0x800BC798: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800BC79C: sub.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d - ctx->f0.d;
    // 0x800BC7A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC7A4: ldc1        $f0, -0x4FE8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4FE8);
    // 0x800BC7A8: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800BC7AC: cvt.d.s     $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f6.d = CVT_D_S(ctx->f4.fl);
    // 0x800BC7B0: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800BC7B4: swc1        $f2, 0xA8($s4)
    MEM_W(0XA8, ctx->r20) = ctx->f2.u32l;
    // 0x800BC7B8: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BC7BC: mov.s       $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    ctx->f8.fl = ctx->f2.fl;
    // 0x800BC7C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC7C4: add.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f0.d + ctx->f6.d;
    // 0x800BC7C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC7CC: lwc1        $f2, -0x4FE0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4FE0);
    // 0x800BC7D0: c.le.s      $f8, $f2
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f8.fl <= ctx->f2.fl;
    // 0x800BC7D4: swc1        $f4, 0xAC($s4)
    MEM_W(0XAC, ctx->r20) = ctx->f4.u32l;
    // 0x800BC7D8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BC7DC: bc1f        L_800BC7F0
    if (!c1cs) {
        // 0x800BC7E0: swc1        $f0, 0x44($s4)
        MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
            goto L_800BC7F0;
    }
    // 0x800BC7E0: swc1        $f0, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->f0.u32l;
    // 0x800BC7E4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x800BC7E8: jal         0x8005326C
    // 0x800BC7EC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_8005326C(rdram, ctx);
        goto after_0;
    // 0x800BC7EC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
L_800BC7F0:
    // 0x800BC7F0: lw          $v1, 0x8C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X8C);
    // 0x800BC7F4: sltiu       $v0, $v1, 0x7
    ctx->r2 = ctx->r3 < 0X7 ? 1 : 0;
    // 0x800BC7F8: beq         $v0, $zero, L_800BD76C
    if (ctx->r2 == 0) {
        // 0x800BC7FC: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800BD76C;
    }
    // 0x800BC7FC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BC800: addiu       $v0, $v0, -0x4FD8
    ctx->r2 = ADD32(ctx->r2, -0X4FD8);
    // 0x800BC804: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BC808: addu        $v1, $v1, $v0
    gpr jr_addend_800BC810 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800BC80C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800BC810: jr          $v0
    // 0x800BC814: nop

    switch (jr_addend_800BC810 >> 2) {
        case 0: goto L_800BC818; break;
        case 1: goto L_800BCA28; break;
        case 2: goto L_800BCB18; break;
        case 3: goto L_800BCD10; break;
        case 4: goto L_800BD11C; break;
        case 5: goto L_800BD368; break;
        case 6: goto L_800BD734; break;
        default: switch_error(__func__, 0x800BC810, 0x8004B028);
    }
    // 0x800BC814: nop

L_800BC818:
    // 0x800BC818: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BC81C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC820: ldc1        $f4, -0x4FB8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4FB8);
    // 0x800BC824: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BC828: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC82C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800BC830: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800BC834: nop

    // 0x800BC838: bc1f        L_800BC848
    if (!c1cs) {
        // 0x800BC83C: sw          $v0, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r2;
            goto L_800BC848;
    }
    // 0x800BC83C: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BC840: j           L_800BC864
    // 0x800BC844: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
        goto L_800BC864;
    // 0x800BC844: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
L_800BC848:
    // 0x800BC848: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC84C: ldc1        $f0, -0x4FB0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4FB0);
    // 0x800BC850: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BC854: nop

    // 0x800BC858: bc1f        L_800BC870
    if (!c1cs) {
        // 0x800BC85C: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BC870;
    }
    // 0x800BC85C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BC860: add.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
L_800BC864:
    // 0x800BC864: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BC868: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    // 0x800BC86C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
L_800BC870:
    // 0x800BC870: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BC874: lwc1        $f6, -0x6C40($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x800BC878: addiu       $v0, $v0, -0x6C40
    ctx->r2 = ADD32(ctx->r2, -0X6C40);
    // 0x800BC87C: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BC880: addiu       $a3, $sp, 0x70
    ctx->r7 = ADD32(ctx->r29, 0X70);
    // 0x800BC884: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800BC888: lwc1        $f22, 0x40($sp)
    ctx->f22.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800BC88C: lui         $a2, 0x3F00
    ctx->r6 = S32(0X3F00 << 16);
    // 0x800BC890: add.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f22.fl;
    // 0x800BC894: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BC898: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC89C: lwc1        $f0, -0x4FA8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4FA8);
    // 0x800BC8A0: add.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f22.fl;
    // 0x800BC8A4: swc1        $f0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f0.u32l;
    // 0x800BC8A8: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BC8AC: lwc1        $f4, 0x44($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X44);
    // 0x800BC8B0: addiu       $v0, $sp, 0x74
    ctx->r2 = ADD32(ctx->r29, 0X74);
    // 0x800BC8B4: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x800BC8B8: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800BC8BC: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BC8C0: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800BC8C4: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    // 0x800BC8C8: jal         0x80053BA8
    // 0x800BC8CC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_1;
    // 0x800BC8CC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_1:
    // 0x800BC8D0: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BC8D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC8D8: lwc1        $f2, -0x4FA4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4FA4);
    // 0x800BC8DC: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800BC8E0: nop

    // 0x800BC8E4: bc1tl       L_800BC8EC
    if (c1cs) {
        // 0x800BC8E8: swc1        $f2, 0x50($s4)
        MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
            goto L_800BC8EC;
    }
    goto skip_0;
    // 0x800BC8E8: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    skip_0:
L_800BC8EC:
    // 0x800BC8EC: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BC8F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC8F4: lwc1        $f2, -0x4FA0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4FA0);
    // 0x800BC8F8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BC8FC: nop

    // 0x800BC900: bc1tl       L_800BC908
    if (c1cs) {
        // 0x800BC904: swc1        $f2, 0x50($s4)
        MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
            goto L_800BC908;
    }
    goto skip_1;
    // 0x800BC904: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    skip_1:
L_800BC908:
    // 0x800BC908: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BC90C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BC910: jal         0x80052C28
    // 0x800BC914: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800BC914: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_2:
    // 0x800BC918: lwc1        $f0, 0x70($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X70);
    // 0x800BC91C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC920: ldc1        $f2, -0x4F98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F98);
    // 0x800BC924: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BC928: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BC92C: nop

    // 0x800BC930: bc1f        L_800BD76C
    if (!c1cs) {
        // 0x800BC934: nop
    
            goto L_800BD76C;
    }
    // 0x800BC934: nop

    // 0x800BC938: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BC93C: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x800BC940: bne         $v0, $zero, L_800BD76C
    if (ctx->r2 != 0) {
        // 0x800BC944: nop
    
            goto L_800BD76C;
    }
    // 0x800BC944: nop

    // 0x800BC948: jal         0x80013C20
    // 0x800BC94C: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800BC94C: nop

    after_3:
    // 0x800BC950: jal         0x80013C20
    // 0x800BC954: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x800BC954: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_4:
    // 0x800BC958: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800BC95C: lui         $s1, 0xCCCC
    ctx->r17 = S32(0XCCCC << 16);
    // 0x800BC960: ori         $s1, $s1, 0xCCCD
    ctx->r17 = ctx->r17 | 0XCCCD;
    // 0x800BC964: multu       $s0, $s1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC968: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BC96C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BC970: srl         $a0, $t1, 2
    ctx->r4 = S32(U32(ctx->r9) >> 2);
    // 0x800BC974: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC978: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BC97C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BC980: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x800BC984: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800BC988: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BC98C: srl         $a0, $t1, 2
    ctx->r4 = S32(U32(ctx->r9) >> 2);
    // 0x800BC990: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BC994: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BC998: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BC99C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BC9A0: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800BC9A4: lw          $v1, 0xA0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA0);
    // 0x800BC9A8: mtc1        $s0, $f20
    ctx->f20.u32l = ctx->r16;
    // 0x800BC9AC: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800BC9B0: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x800BC9B4: beq         $v0, $zero, L_800BD0D4
    if (ctx->r2 == 0) {
        // 0x800BC9B8: andi        $v0, $v1, 0x8
        ctx->r2 = ctx->r3 & 0X8;
            goto L_800BD0D4;
    }
    // 0x800BC9B8: andi        $v0, $v1, 0x8
    ctx->r2 = ctx->r3 & 0X8;
    // 0x800BC9BC: beq         $v0, $zero, L_800BD05C
    if (ctx->r2 == 0) {
        // 0x800BC9C0: nop
    
            goto L_800BD05C;
    }
    // 0x800BC9C0: nop

    // 0x800BC9C4: jal         0x800A1014
    // 0x800BC9C8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x800BC9C8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_5:
    // 0x800BC9CC: jal         0x80013C20
    // 0x800BC9D0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x800BC9D0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_6:
    // 0x800BC9D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BC9D8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BC9DC: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BC9E0: lui         $a2, 0x43A0
    ctx->r6 = S32(0X43A0 << 16);
    // 0x800BC9E4: lui         $a3, 0xC2B4
    ctx->r7 = S32(0XC2B4 << 16);
    // 0x800BC9E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC9EC: lwc1        $f0, -0x4F90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4F90);
    // 0x800BC9F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BC9F4: lwc1        $f2, -0x4F8C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F8C);
    // 0x800BC9F8: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BC9FC: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BCA00: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BCA04: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800BCA08: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BCA0C: srl         $t0, $t1, 2
    ctx->r8 = S32(U32(ctx->r9) >> 2);
    // 0x800BCA10: sll         $v1, $t0, 2
    ctx->r3 = S32(ctx->r8 << 2);
    // 0x800BCA14: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800BCA18: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BCA1C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BCA20: j           L_800BD0BC
    // 0x800BCA24: addiu       $v0, $v0, -0x7
    ctx->r2 = ADD32(ctx->r2, -0X7);
        goto L_800BD0BC;
    // 0x800BCA24: addiu       $v0, $v0, -0x7
    ctx->r2 = ADD32(ctx->r2, -0X7);
L_800BCA28:
    // 0x800BCA28: lw          $v0, 0x60($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X60);
    // 0x800BCA2C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BCA30: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800BCA34: addiu       $a1, $s4, 0x30
    ctx->r5 = ADD32(ctx->r20, 0X30);
    // 0x800BCA38: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BCA3C: lw          $a2, 0x90($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X90);
    // 0x800BCA40: jal         0x80053F50
    // 0x800BCA44: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_7;
    // 0x800BCA44: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_7:
    // 0x800BCA48: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BCA4C: addiu       $a1, $v0, 0xC
    ctx->r5 = ADD32(ctx->r2, 0XC);
    // 0x800BCA50: jal         0x80053D38
    // 0x800BCA54: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
    func_80053D38(rdram, ctx);
        goto after_8;
    // 0x800BCA54: sw          $v0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->r2;
    after_8:
    // 0x800BCA58: sqrt.s      $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = sqrtf(ctx->f0.fl);
    // 0x800BCA5C: c.eq.s      $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    c1cs = ctx->f14.fl == ctx->f14.fl;
    // 0x800BCA60: nop

    // 0x800BCA64: bc1tl       L_800BCA7C
    if (c1cs) {
        // 0x800BCA68: cvt.d.s     $f4, $f14
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
            goto L_800BCA7C;
    }
    goto skip_2;
    // 0x800BCA68: cvt.d.s     $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
    skip_2:
    // 0x800BCA6C: jal         0x800295A0
    // 0x800BCA70: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_9;
    // 0x800BCA70: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_9:
    // 0x800BCA74: mov.s       $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.fl = ctx->f0.fl;
    // 0x800BCA78: cvt.d.s     $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
L_800BCA7C:
    // 0x800BCA7C: addiu       $v1, $s4, 0x40
    ctx->r3 = ADD32(ctx->r20, 0X40);
    // 0x800BCA80: lw          $v0, 0x90($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X90);
    // 0x800BCA84: lwc1        $f2, 0x40($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BCA88: lwc1        $f6, 0xC($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0XC);
    // 0x800BCA8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCA90: ldc1        $f0, -0x4F88($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4F88);
    // 0x800BCA94: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x800BCA98: div.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f4.d);
    // 0x800BCA9C: cvt.s.d     $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f12.fl = CVT_S_D(ctx->f0.d);
    // 0x800BCAA0: mul.s       $f10, $f6, $f12
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x800BCAA4: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x800BCAA8: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCAAC: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800BCAB0: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800BCAB4: mul.s       $f8, $f4, $f12
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f12.fl);
    // 0x800BCAB8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCABC: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800BCAC0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800BCAC4: swc1        $f14, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f14.u32l;
    // 0x800BCAC8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800BCACC: swc1        $f6, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f6.u32l;
    // 0x800BCAD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCAD4: lwc1        $f6, -0x4F80($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4F80);
    // 0x800BCAD8: mul.s       $f2, $f0, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f12.fl);
    // 0x800BCADC: swc1        $f4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f4.u32l;
    // 0x800BCAE0: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    // 0x800BCAE4: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x800BCAE8: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x800BCAEC: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x800BCAF0: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800BCAF4: lw          $t3, 0x34($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X34);
    // 0x800BCAF8: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x800BCAFC: sw          $t2, 0x94($s4)
    MEM_W(0X94, ctx->r20) = ctx->r10;
    // 0x800BCB00: sw          $t3, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->r11;
    // 0x800BCB04: sw          $t4, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r12;
    // 0x800BCB08: sw          $zero, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = 0;
    // 0x800BCB0C: swc1        $f6, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f6.u32l;
    // 0x800BCB10: j           L_800BD76C
    // 0x800BCB14: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BD76C;
    // 0x800BCB14: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BCB18:
    // 0x800BCB18: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BCB1C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BCB20: addiu       $s0, $v0, -0x6C28
    ctx->r16 = ADD32(ctx->r2, -0X6C28);
    // 0x800BCB24: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BCB28: addiu       $a3, $sp, 0x70
    ctx->r7 = ADD32(ctx->r29, 0X70);
    // 0x800BCB2C: lui         $a2, 0x3E4C
    ctx->r6 = S32(0X3E4C << 16);
    // 0x800BCB30: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800BCB34: addiu       $v0, $sp, 0x74
    ctx->r2 = ADD32(ctx->r29, 0X74);
    // 0x800BCB38: jal         0x80053CA4
    // 0x800BCB3C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_10;
    // 0x800BCB3C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_10:
    // 0x800BCB40: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCB44: lwc1        $f2, -0x4F7C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F7C);
    // 0x800BCB48: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BCB4C: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800BCB50: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BCB54: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCB58: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800BCB5C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCB60: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BCB64: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCB68: lwc1        $f8, -0x4F78($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X4F78);
    // 0x800BCB6C: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x800BCB70: nop

    // 0x800BCB74: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x800BCB78: nop

    // 0x800BCB7C: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x800BCB80: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x800BCB84: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x800BCB88: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x800BCB8C: swc1        $f2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f2.u32l;
    // 0x800BCB90: swc1        $f10, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f10.u32l;
    // 0x800BCB94: swc1        $f8, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f8.u32l;
    // 0x800BCB98: lwc1        $f4, 0x40($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BCB9C: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800BCBA0: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800BCBA4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCBA8: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800BCBAC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCBB0: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x800BCBB4: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x800BCBB8: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BCBBC: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BCBC0: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800BCBC4: lw          $t3, 0x34($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X34);
    // 0x800BCBC8: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x800BCBCC: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800BCBD0: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x800BCBD4: sw          $t4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r12;
    // 0x800BCBD8: jal         0x80086AF8
    // 0x800BCBDC: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    func_80086AF8(rdram, ctx);
        goto after_11;
    // 0x800BCBDC: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    after_11:
    // 0x800BCBE0: beq         $v0, $zero, L_800BCC04
    if (ctx->r2 == 0) {
        // 0x800BCBE4: nop
    
            goto L_800BCC04;
    }
    // 0x800BCBE4: nop

    // 0x800BCBE8: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BCBEC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCBF0: ldc1        $f2, -0x4F70($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F70);
    // 0x800BCBF4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCBF8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BCBFC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BCC00: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BCC04:
    // 0x800BCC04: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BCC08: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800BCC0C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BCC10: bltz        $v1, L_800BCC3C
    if (SIGNED(ctx->r3) < 0) {
        // 0x800BCC14: sw          $v0, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r2;
            goto L_800BCC3C;
    }
    // 0x800BCC14: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BCC18: lwc1        $f0, 0x74($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X74);
    // 0x800BCC1C: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800BCC20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCC24: ldc1        $f2, -0x4F68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F68);
    // 0x800BCC28: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCC2C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BCC30: nop

    // 0x800BCC34: bc1f        L_800BCC44
    if (!c1cs) {
        // 0x800BCC38: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BCC44;
    }
    // 0x800BCC38: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
L_800BCC3C:
    // 0x800BCC3C: j           L_800BCC70
    // 0x800BCC40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_800BCC70;
    // 0x800BCC40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800BCC44:
    // 0x800BCC44: jal         0x80053D38
    // 0x800BCC48: addiu       $a1, $s0, -0x18
    ctx->r5 = ADD32(ctx->r16, -0X18);
    func_80053D38(rdram, ctx);
        goto after_12;
    // 0x800BCC48: addiu       $a1, $s0, -0x18
    ctx->r5 = ADD32(ctx->r16, -0X18);
    after_12:
    // 0x800BCC4C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCC50: ldc1        $f2, -0x4F60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F60);
    // 0x800BCC54: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCC58: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BCC5C: nop

    // 0x800BCC60: bc1f        L_800BCC74
    if (!c1cs) {
        // 0x800BCC64: addiu       $v0, $zero, 0x140
        ctx->r2 = ADD32(0, 0X140);
            goto L_800BCC74;
    }
    // 0x800BCC64: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x800BCC68: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BCC6C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800BCC70:
    // 0x800BCC70: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BCC74:
    // 0x800BCC74: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BCC78: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BCC7C: jal         0x80052C28
    // 0x800BCC80: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_13;
    // 0x800BCC80: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_13:
    // 0x800BCC84: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BCC88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCC8C: ldc1        $f2, -0x4F58($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F58);
    // 0x800BCC90: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCC94: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BCC98: nop

    // 0x800BCC9C: bc1f        L_800BCCB0
    if (!c1cs) {
        // 0x800BCCA0: nop
    
            goto L_800BCCB0;
    }
    // 0x800BCCA0: nop

    // 0x800BCCA4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800BCCA8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BCCAC: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BCCB0:
    // 0x800BCCB0: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BCCB4: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BCCB8: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BCCBC: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BCCC0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCCC4: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BCCC8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCCCC: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BCCD0: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BCCD4: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BCCD8: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BCCDC: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BCCE0: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BCCE4: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800BCCE8: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BCCEC: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCCF0: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BCCF4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BCCF8: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800BCCFC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCD00: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BCD04: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BCD08: j           L_800BD76C
    // 0x800BCD0C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
        goto L_800BD76C;
    // 0x800BCD0C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_800BCD10:
    // 0x800BCD10: lwc1        $f0, 0x54($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X54);
    // 0x800BCD14: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCD18: ldc1        $f4, -0x4F50($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4F50);
    // 0x800BCD1C: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCD20: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x800BCD24: nop

    // 0x800BCD28: bc1f        L_800BCD38
    if (!c1cs) {
        // 0x800BCD2C: nop
    
            goto L_800BCD38;
    }
    // 0x800BCD2C: nop

    // 0x800BCD30: j           L_800BCD54
    // 0x800BCD34: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
        goto L_800BCD54;
    // 0x800BCD34: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
L_800BCD38:
    // 0x800BCD38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCD3C: ldc1        $f0, -0x4F48($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4F48);
    // 0x800BCD40: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BCD44: nop

    // 0x800BCD48: bc1f        L_800BCD5C
    if (!c1cs) {
        // 0x800BCD4C: nop
    
            goto L_800BCD5C;
    }
    // 0x800BCD4C: nop

    // 0x800BCD50: add.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
L_800BCD54:
    // 0x800BCD54: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BCD58: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
L_800BCD5C:
    // 0x800BCD5C: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BCD60: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BCD64: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BCD68: addiu       $s1, $s4, 0x94
    ctx->r17 = ADD32(ctx->r20, 0X94);
    // 0x800BCD6C: lwc1        $f2, 0x4($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BCD70: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BCD74: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BCD78: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BCD7C: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BCD80: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BCD84: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BCD88: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BCD8C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BCD90: addiu       $s0, $s4, 0x40
    ctx->r16 = ADD32(ctx->r20, 0X40);
    // 0x800BCD94: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BCD98: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BCD9C: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BCDA0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BCDA4: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800BCDA8: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BCDAC: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BCDB0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BCDB4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800BCDB8: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BCDBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCDC0: ldc1        $f0, -0x4F40($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4F40);
    // 0x800BCDC4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BCDC8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800BCDCC: lwc1        $f0, 0x58($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BCDD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCDD4: ldc1        $f4, -0x4F38($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4F38);
    // 0x800BCDD8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BCDDC: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800BCDE0: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BCDE4: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    // 0x800BCDE8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BCDEC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800BCDF0: swc1        $f2, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f2.u32l;
    // 0x800BCDF4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCDF8: lwc1        $f2, -0x4F30($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F30);
    // 0x800BCDFC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BCE00: swc1        $f0, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->f0.u32l;
    // 0x800BCE04: lwc1        $f4, -0x6C40($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, -0X6C40);
    // 0x800BCE08: addiu       $a3, $sp, 0x70
    ctx->r7 = ADD32(ctx->r29, 0X70);
    // 0x800BCE0C: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800BCE10: lwc1        $f6, 0x40($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X40);
    // 0x800BCE14: addiu       $v0, $v0, -0x6C40
    ctx->r2 = ADD32(ctx->r2, -0X6C40);
    // 0x800BCE18: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x800BCE1C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BCE20: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x800BCE24: lwc1        $f0, 0x44($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X44);
    // 0x800BCE28: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x800BCE2C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x800BCE30: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800BCE34: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BCE38: addiu       $v0, $sp, 0x74
    ctx->r2 = ADD32(ctx->r29, 0X74);
    // 0x800BCE3C: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x800BCE40: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BCE44: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x800BCE48: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BCE4C: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BCE50: jal         0x80053BA8
    // 0x800BCE54: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053BA8(rdram, ctx);
        goto after_14;
    // 0x800BCE54: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_14:
    // 0x800BCE58: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BCE5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCE60: lwc1        $f2, -0x4F2C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F2C);
    // 0x800BCE64: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800BCE68: nop

    // 0x800BCE6C: bc1tl       L_800BCE74
    if (c1cs) {
        // 0x800BCE70: swc1        $f2, 0x50($s4)
        MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
            goto L_800BCE74;
    }
    goto skip_3;
    // 0x800BCE70: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    skip_3:
L_800BCE74:
    // 0x800BCE74: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BCE78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCE7C: lwc1        $f2, -0x4F28($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F28);
    // 0x800BCE80: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BCE84: nop

    // 0x800BCE88: bc1tl       L_800BCE90
    if (c1cs) {
        // 0x800BCE8C: swc1        $f2, 0x50($s4)
        MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
            goto L_800BCE90;
    }
    goto skip_4;
    // 0x800BCE8C: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
    skip_4:
L_800BCE90:
    // 0x800BCE90: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BCE94: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BCE98: jal         0x80052C28
    // 0x800BCE9C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_15;
    // 0x800BCE9C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_15:
    // 0x800BCEA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BCEA4: lwc1        $f4, -0x4F24($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X4F24);
    // 0x800BCEA8: lwc1        $f2, 0x94($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BCEAC: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BCEB0: lwc1        $f6, 0x4($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X4);
    // 0x800BCEB4: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BCEB8: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x800BCEBC: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BCEC0: nop

    // 0x800BCEC4: mul.s       $f8, $f2, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BCEC8: nop

    // 0x800BCECC: mul.s       $f10, $f6, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BCED0: nop

    // 0x800BCED4: mul.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BCED8: swc1        $f2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f2.u32l;
    // 0x800BCEDC: swc1        $f6, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f6.u32l;
    // 0x800BCEE0: swc1        $f0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f0.u32l;
    // 0x800BCEE4: swc1        $f8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f8.u32l;
    // 0x800BCEE8: swc1        $f10, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f10.u32l;
    // 0x800BCEEC: swc1        $f4, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f4.u32l;
    // 0x800BCEF0: lwc1        $f6, 0x40($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BCEF4: add.s       $f6, $f6, $f8
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f8.fl;
    // 0x800BCEF8: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BCEFC: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800BCF00: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x800BCF04: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BCF08: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800BCF0C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800BCF10: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BCF14: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BCF18: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BCF1C: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800BCF20: lw          $t3, 0x34($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X34);
    // 0x800BCF24: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x800BCF28: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800BCF2C: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
    // 0x800BCF30: sw          $t4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r12;
    // 0x800BCF34: lw          $v1, 0xA0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA0);
    // 0x800BCF38: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800BCF3C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800BCF40: beq         $v1, $v0, L_800BCF58
    if (ctx->r3 == ctx->r2) {
        // 0x800BCF44: sw          $v1, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r3;
            goto L_800BCF58;
    }
    // 0x800BCF44: sw          $v1, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r3;
    // 0x800BCF48: jal         0x80086AF8
    // 0x800BCF4C: nop

    func_80086AF8(rdram, ctx);
        goto after_16;
    // 0x800BCF4C: nop

    after_16:
    // 0x800BCF50: beq         $v0, $zero, L_800BCF5C
    if (ctx->r2 == 0) {
        // 0x800BCF54: nop
    
            goto L_800BCF5C;
    }
    // 0x800BCF54: nop

L_800BCF58:
    // 0x800BCF58: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_800BCF5C:
    // 0x800BCF5C: beq         $s0, $zero, L_800BCF6C
    if (ctx->r16 == 0) {
        // 0x800BCF60: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800BCF6C;
    }
    // 0x800BCF60: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BCF64: j           L_800BD76C
    // 0x800BCF68: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BD76C;
    // 0x800BCF68: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BCF6C:
    // 0x800BCF6C: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BCF70: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x800BCF74: bne         $v0, $zero, L_800BD76C
    if (ctx->r2 != 0) {
        // 0x800BCF78: nop
    
            goto L_800BD76C;
    }
    // 0x800BCF78: nop

    // 0x800BCF7C: jal         0x80013C20
    // 0x800BCF80: nop

    func_80013C20(rdram, ctx);
        goto after_17;
    // 0x800BCF80: nop

    after_17:
    // 0x800BCF84: jal         0x80013C20
    // 0x800BCF88: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_18;
    // 0x800BCF88: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_18:
    // 0x800BCF8C: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800BCF90: lui         $s1, 0xCCCC
    ctx->r17 = S32(0XCCCC << 16);
    // 0x800BCF94: ori         $s1, $s1, 0xCCCD
    ctx->r17 = ctx->r17 | 0XCCCD;
    // 0x800BCF98: multu       $s0, $s1
    result = U64(U32(ctx->r16)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BCF9C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BCFA0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BCFA4: srl         $a0, $t1, 2
    ctx->r4 = S32(U32(ctx->r9) >> 2);
    // 0x800BCFA8: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BCFAC: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BCFB0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BCFB4: subu        $s0, $s0, $v1
    ctx->r16 = SUB32(ctx->r16, ctx->r3);
    // 0x800BCFB8: andi        $s0, $s0, 0xFFFF
    ctx->r16 = ctx->r16 & 0XFFFF;
    // 0x800BCFBC: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BCFC0: srl         $a0, $t1, 2
    ctx->r4 = S32(U32(ctx->r9) >> 2);
    // 0x800BCFC4: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800BCFC8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BCFCC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BCFD0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BCFD4: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
    // 0x800BCFD8: lw          $v1, 0xA0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA0);
    // 0x800BCFDC: mtc1        $s0, $f20
    ctx->f20.u32l = ctx->r16;
    // 0x800BCFE0: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800BCFE4: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x800BCFE8: bne         $v0, $zero, L_800BD0D4
    if (ctx->r2 != 0) {
        // 0x800BCFEC: andi        $v0, $v1, 0x8
        ctx->r2 = ctx->r3 & 0X8;
            goto L_800BD0D4;
    }
    // 0x800BCFEC: andi        $v0, $v1, 0x8
    ctx->r2 = ctx->r3 & 0X8;
    // 0x800BCFF0: beq         $v0, $zero, L_800BD05C
    if (ctx->r2 == 0) {
        // 0x800BCFF4: nop
    
            goto L_800BD05C;
    }
    // 0x800BCFF4: nop

    // 0x800BCFF8: jal         0x800A1014
    // 0x800BCFFC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_19;
    // 0x800BCFFC: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_19:
    // 0x800BD000: jal         0x80013C20
    // 0x800BD004: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800BD004: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_20:
    // 0x800BD008: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BD00C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD010: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD014: lui         $a2, 0x43A0
    ctx->r6 = S32(0X43A0 << 16);
    // 0x800BD018: lui         $a3, 0xC2B4
    ctx->r7 = S32(0XC2B4 << 16);
    // 0x800BD01C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD020: lwc1        $f0, -0x4F20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4F20);
    // 0x800BD024: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD028: lwc1        $f2, -0x4F1C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F1C);
    // 0x800BD02C: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BD030: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BD034: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BD038: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800BD03C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD040: srl         $t0, $t1, 2
    ctx->r8 = S32(U32(ctx->r9) >> 2);
    // 0x800BD044: sll         $v1, $t0, 2
    ctx->r3 = S32(ctx->r8 << 2);
    // 0x800BD048: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800BD04C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD050: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD054: j           L_800BD0BC
    // 0x800BD058: addiu       $v0, $v0, -0x7
    ctx->r2 = ADD32(ctx->r2, -0X7);
        goto L_800BD0BC;
    // 0x800BD058: addiu       $v0, $v0, -0x7
    ctx->r2 = ADD32(ctx->r2, -0X7);
L_800BD05C:
    // 0x800BD05C: jal         0x800A1014
    // 0x800BD060: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_21;
    // 0x800BD060: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_21:
    // 0x800BD064: jal         0x80013C20
    // 0x800BD068: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_22;
    // 0x800BD068: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_22:
    // 0x800BD06C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BD070: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD074: multu       $v0, $s1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD078: lui         $a2, 0xC3A0
    ctx->r6 = S32(0XC3A0 << 16);
    // 0x800BD07C: lui         $a3, 0xC2B4
    ctx->r7 = S32(0XC2B4 << 16);
    // 0x800BD080: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD084: lwc1        $f0, -0x4F18($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4F18);
    // 0x800BD088: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD08C: lwc1        $f2, -0x4F14($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F14);
    // 0x800BD090: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BD094: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BD098: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BD09C: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x800BD0A0: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD0A4: srl         $t0, $t1, 2
    ctx->r8 = S32(U32(ctx->r9) >> 2);
    // 0x800BD0A8: sll         $v1, $t0, 2
    ctx->r3 = S32(ctx->r8 << 2);
    // 0x800BD0AC: addu        $v1, $v1, $t0
    ctx->r3 = ADD32(ctx->r3, ctx->r8);
    // 0x800BD0B0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD0B4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD0B8: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
L_800BD0BC:
    // 0x800BD0BC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BD0C0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BD0C4: jal         0x800BDB00
    // 0x800BD0C8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800BDB00(rdram, ctx);
        goto after_23;
    // 0x800BD0C8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_23:
    // 0x800BD0CC: j           L_800BD76C
    // 0x800BD0D0: nop

        goto L_800BD76C;
    // 0x800BD0D0: nop

L_800BD0D4:
    // 0x800BD0D4: jal         0x800A1014
    // 0x800BD0D8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x800BD0D8: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_24:
    // 0x800BD0DC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD0E0: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    // 0x800BD0E4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800BD0E8: lui         $a3, 0xC2B4
    ctx->r7 = S32(0XC2B4 << 16);
    // 0x800BD0EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD0F0: lwc1        $f0, -0x4F10($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4F10);
    // 0x800BD0F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD0F8: lwc1        $f2, -0x4F0C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4F0C);
    // 0x800BD0FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BD100: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x800BD104: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x800BD108: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800BD10C: jal         0x8007AC88
    // 0x800BD110: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    func_8007AC88(rdram, ctx);
        goto after_25;
    // 0x800BD110: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    after_25:
    // 0x800BD114: j           L_800BD76C
    // 0x800BD118: nop

        goto L_800BD76C;
    // 0x800BD118: nop

L_800BD11C:
    // 0x800BD11C: lwc1        $f4, 0x5C($s4)
    ctx->f4.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BD120: lwc1        $f6, 0x94($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BD124: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x800BD128: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BD12C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BD130: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800BD134: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BD138: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800BD13C: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x800BD140: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x800BD144: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800BD148: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BD14C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800BD150: addiu       $v0, $s4, 0x40
    ctx->r2 = ADD32(ctx->r20, 0X40);
    // 0x800BD154: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BD158: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BD15C: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x800BD160: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BD164: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800BD168: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BD16C: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800BD170: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BD174: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800BD178: lw          $v1, 0xA0($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XA0);
    // 0x800BD17C: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x800BD180: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BD184: beq         $v0, $zero, L_800BD2EC
    if (ctx->r2 == 0) {
        // 0x800BD188: sw          $v1, 0xA0($s4)
        MEM_W(0XA0, ctx->r20) = ctx->r3;
            goto L_800BD2EC;
    }
    // 0x800BD188: sw          $v1, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r3;
    // 0x800BD18C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD190: addiu       $a3, $sp, 0x70
    ctx->r7 = ADD32(ctx->r29, 0X70);
    // 0x800BD194: lui         $a2, 0x3DCC
    ctx->r6 = S32(0X3DCC << 16);
    // 0x800BD198: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800BD19C: lw          $a1, 0x90($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X90);
    // 0x800BD1A0: addiu       $v0, $sp, 0x74
    ctx->r2 = ADD32(ctx->r29, 0X74);
    // 0x800BD1A4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800BD1A8: jal         0x80053CA4
    // 0x800BD1AC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_26;
    // 0x800BD1AC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_26:
    // 0x800BD1B0: lwc1        $f12, 0x70($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X70);
    // 0x800BD1B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD1B8: ldc1        $f2, -0x4F08($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F08);
    // 0x800BD1BC: cvt.d.s     $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.d = CVT_D_S(ctx->f12.fl);
    // 0x800BD1C0: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BD1C4: nop

    // 0x800BD1C8: bc1f        L_800BD274
    if (!c1cs) {
        // 0x800BD1CC: nop
    
            goto L_800BD274;
    }
    // 0x800BD1CC: nop

    // 0x800BD1D0: sqrt.s      $f8, $f12
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f8.fl = sqrtf(ctx->f12.fl);
    // 0x800BD1D4: lwc1        $f0, 0x58($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BD1D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD1DC: ldc1        $f2, -0x4F00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4F00);
    // 0x800BD1E0: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD1E4: lwc1        $f0, 0x74($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X74);
    // 0x800BD1E8: c.eq.s      $f8, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    c1cs = ctx->f8.fl == ctx->f8.fl;
    // 0x800BD1EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD1F0: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BD1F4: bc1t        L_800BD208
    if (c1cs) {
        // 0x800BD1F8: nop
    
            goto L_800BD208;
    }
    // 0x800BD1F8: nop

    // 0x800BD1FC: jal         0x800295A0
    // 0x800BD200: nop

    func_800295A0(rdram, ctx);
        goto after_27;
    // 0x800BD200: nop

    after_27:
    // 0x800BD204: mov.s       $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.fl = ctx->f0.fl;
L_800BD208:
    // 0x800BD208: lwc1        $f6, 0x58($s4)
    ctx->f6.u32l = MEM_W(ctx->r20, 0X58);
    // 0x800BD20C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD210: ldc1        $f0, -0x4EF8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4EF8);
    // 0x800BD214: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x800BD218: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800BD21C: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BD220: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD224: ldc1        $f0, -0x4EF0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4EF0);
    // 0x800BD228: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x800BD22C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BD230: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800BD234: lwc1        $f0, 0x50($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X50);
    // 0x800BD238: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD23C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BD240: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD244: ldc1        $f4, -0x4EE8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X4EE8);
    // 0x800BD248: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BD24C: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD250: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800BD254: cvt.d.s     $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f8.fl); 
    ctx->f0.d = CVT_D_S(ctx->f8.fl);
    // 0x800BD258: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x800BD25C: sub.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f0.d - ctx->f6.d;
    // 0x800BD260: add.d       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f22.d + ctx->f0.d;
    // 0x800BD264: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BD268: swc1        $f0, 0x58($s4)
    MEM_W(0X58, ctx->r20) = ctx->f0.u32l;
    // 0x800BD26C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800BD270: swc1        $f2, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f2.u32l;
L_800BD274:
    // 0x800BD274: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BD278: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BD27C: jal         0x80052C28
    // 0x800BD280: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_28;
    // 0x800BD280: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_28:
    // 0x800BD284: lwc1        $f0, 0xA4($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0XA4);
    // 0x800BD288: lwc1        $f2, 0x70($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X70);
    // 0x800BD28C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BD290: nop

    // 0x800BD294: bc1fl       L_800BD76C
    if (!c1cs) {
        // 0x800BD298: swc1        $f2, 0xA4($s4)
        MEM_W(0XA4, ctx->r20) = ctx->f2.u32l;
            goto L_800BD76C;
    }
    goto skip_5;
    // 0x800BD298: swc1        $f2, 0xA4($s4)
    MEM_W(0XA4, ctx->r20) = ctx->f2.u32l;
    skip_5:
    // 0x800BD29C: jal         0x80013C20
    // 0x800BD2A0: nop

    func_80013C20(rdram, ctx);
        goto after_29;
    // 0x800BD2A0: nop

    after_29:
    // 0x800BD2A4: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800BD2A8: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800BD2AC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD2B0: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD2B4: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BD2B8: sw          $v1, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r3;
    // 0x800BD2BC: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD2C0: srl         $a0, $t1, 6
    ctx->r4 = S32(U32(ctx->r9) >> 6);
    // 0x800BD2C4: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800BD2C8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BD2CC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800BD2D0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800BD2D4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800BD2D8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD2DC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD2E0: addiu       $v0, $v0, 0xB4
    ctx->r2 = ADD32(ctx->r2, 0XB4);
    // 0x800BD2E4: j           L_800BD76C
    // 0x800BD2E8: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
        goto L_800BD76C;
    // 0x800BD2E8: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
L_800BD2EC:
    // 0x800BD2EC: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800BD2F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD2F4: ldc1        $f0, -0x4EE0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4EE0);
    // 0x800BD2F8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800BD2FC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800BD300: nop

    // 0x800BD304: bc1f        L_800BD324
    if (!c1cs) {
        // 0x800BD308: nor         $v0, $zero, $v1
        ctx->r2 = ~(0 | ctx->r3);
            goto L_800BD324;
    }
    // 0x800BD308: nor         $v0, $zero, $v1
    ctx->r2 = ~(0 | ctx->r3);
    // 0x800BD30C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD310: ldc1        $f0, -0x4ED8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X4ED8);
    // 0x800BD314: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800BD318: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BD31C: j           L_800BD76C
    // 0x800BD320: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
        goto L_800BD76C;
    // 0x800BD320: swc1        $f0, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f0.u32l;
L_800BD324:
    // 0x800BD324: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800BD328: bne         $v0, $zero, L_800BD76C
    if (ctx->r2 != 0) {
        // 0x800BD32C: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BD76C;
    }
    // 0x800BD32C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD330: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800BD334: jal         0x80053D38
    // 0x800BD338: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    func_80053D38(rdram, ctx);
        goto after_30;
    // 0x800BD338: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    after_30:
    // 0x800BD33C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD340: ldc1        $f2, -0x4ED0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4ED0);
    // 0x800BD344: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD348: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800BD34C: nop

    // 0x800BD350: bc1f        L_800BD76C
    if (!c1cs) {
        // 0x800BD354: addiu       $v0, $zero, 0xE6
        ctx->r2 = ADD32(0, 0XE6);
            goto L_800BD76C;
    }
    // 0x800BD354: addiu       $v0, $zero, 0xE6
    ctx->r2 = ADD32(0, 0XE6);
    // 0x800BD358: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BD35C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BD360: j           L_800BD76C
    // 0x800BD364: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BD76C;
    // 0x800BD364: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BD368:
    // 0x800BD368: lwc1        $f0, 0x40($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X40);
    // 0x800BD36C: lwc1        $f2, 0x94($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X94);
    // 0x800BD370: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BD374: addiu       $s0, $s4, 0x40
    ctx->r16 = ADD32(ctx->r20, 0X40);
    // 0x800BD378: addiu       $v0, $s4, 0x94
    ctx->r2 = ADD32(ctx->r20, 0X94);
    // 0x800BD37C: swc1        $f0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->f0.u32l;
    // 0x800BD380: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800BD384: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BD388: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BD38C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800BD390: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800BD394: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BD398: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800BD39C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD3A0: ldc1        $f2, -0x4EC8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4EC8);
    // 0x800BD3A4: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800BD3A8: lwc1        $f0, 0x98($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X98);
    // 0x800BD3AC: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BD3B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD3B4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800BD3B8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800BD3BC: sw          $v0, 0xA0($s4)
    MEM_W(0XA0, ctx->r20) = ctx->r2;
    // 0x800BD3C0: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x800BD3C4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BD3C8: bne         $v0, $zero, L_800BD488
    if (ctx->r2 != 0) {
        // 0x800BD3CC: swc1        $f0, 0x98($s4)
        MEM_W(0X98, ctx->r20) = ctx->f0.u32l;
            goto L_800BD488;
    }
    // 0x800BD3CC: swc1        $f0, 0x98($s4)
    MEM_W(0X98, ctx->r20) = ctx->f0.u32l;
    // 0x800BD3D0: jal         0x80013C20
    // 0x800BD3D4: nop

    func_80013C20(rdram, ctx);
        goto after_31;
    // 0x800BD3D4: nop

    after_31:
    // 0x800BD3D8: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x800BD3DC: sltiu       $v0, $v0, 0x3D
    ctx->r2 = ctx->r2 < 0X3D ? 1 : 0;
    // 0x800BD3E0: bne         $v0, $zero, L_800BD488
    if (ctx->r2 != 0) {
        // 0x800BD3E4: nop
    
            goto L_800BD488;
    }
    // 0x800BD3E4: nop

    // 0x800BD3E8: jal         0x800A1014
    // 0x800BD3EC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_32;
    // 0x800BD3EC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_32:
    // 0x800BD3F0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD3F4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BD3F8: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x800BD3FC: lui         $a1, 0x3FD9
    ctx->r5 = S32(0X3FD9 << 16);
    // 0x800BD400: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BD404: addiu       $v0, $zero, 0x35
    ctx->r2 = ADD32(0, 0X35);
    // 0x800BD408: jal         0x8008810C
    // 0x800BD40C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_33;
    // 0x800BD40C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_33:
    // 0x800BD410: jal         0x800A1014
    // 0x800BD414: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_34;
    // 0x800BD414: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_34:
    // 0x800BD418: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD41C: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BD420: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BD424: lui         $a1, 0x4006
    ctx->r5 = S32(0X4006 << 16);
    // 0x800BD428: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x800BD42C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800BD430: jal         0x8008810C
    // 0x800BD434: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_35;
    // 0x800BD434: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_35:
    // 0x800BD438: jal         0x800A1014
    // 0x800BD43C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x800BD43C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_36:
    // 0x800BD440: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD444: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BD448: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800BD44C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BD450: jal         0x80089408
    // 0x800BD454: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    func_80089408(rdram, ctx);
        goto after_37;
    // 0x800BD454: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    after_37:
    // 0x800BD458: jal         0x800A1014
    // 0x800BD45C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_38;
    // 0x800BD45C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_38:
    // 0x800BD460: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD464: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800BD468: lui         $a1, 0x3FF3
    ctx->r5 = S32(0X3FF3 << 16);
    // 0x800BD46C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800BD470: jal         0x80089408
    // 0x800BD474: addiu       $a3, $zero, 0x78
    ctx->r7 = ADD32(0, 0X78);
    func_80089408(rdram, ctx);
        goto after_39;
    // 0x800BD474: addiu       $a3, $zero, 0x78
    ctx->r7 = ADD32(0, 0X78);
    after_39:
    // 0x800BD478: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD47C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BD480: jal         0x8005326C
    // 0x800BD484: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_40;
    // 0x800BD484: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_40:
L_800BD488:
    // 0x800BD488: jal         0x80086AF8
    // 0x800BD48C: addiu       $a0, $s4, 0x40
    ctx->r4 = ADD32(ctx->r20, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_41;
    // 0x800BD48C: addiu       $a0, $s4, 0x40
    ctx->r4 = ADD32(ctx->r20, 0X40);
    after_41:
    // 0x800BD490: bne         $v0, $zero, L_800BD4C8
    if (ctx->r2 != 0) {
        // 0x800BD494: addu        $a0, $s4, $zero
        ctx->r4 = ADD32(ctx->r20, 0);
            goto L_800BD4C8;
    }
    // 0x800BD494: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD498: lwc1        $f0, 0x44($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X44);
    // 0x800BD49C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800BD4A0: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800BD4A4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BD4A8: c.le.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d <= ctx->f2.d;
    // 0x800BD4AC: nop

    // 0x800BD4B0: bc1t        L_800BD4C8
    if (c1cs) {
        // 0x800BD4B4: nop
    
            goto L_800BD4C8;
    }
    // 0x800BD4B4: nop

    // 0x800BD4B8: lw          $v0, 0xA0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XA0);
    // 0x800BD4BC: slti        $v0, $v0, 0xC9
    ctx->r2 = SIGNED(ctx->r2) < 0XC9 ? 1 : 0;
    // 0x800BD4C0: bne         $v0, $zero, L_800BD76C
    if (ctx->r2 != 0) {
        // 0x800BD4C4: nop
    
            goto L_800BD76C;
    }
    // 0x800BD4C4: nop

L_800BD4C8:
    // 0x800BD4C8: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BD4CC: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD4D0: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800BD4D4: addiu       $a3, $a3, 0x2A0
    ctx->r7 = ADD32(ctx->r7, 0X2A0);
    // 0x800BD4D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD4DC: lwc1        $f20, -0x4EC0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X4EC0);
    // 0x800BD4E0: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800BD4E4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD4E8: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800BD4EC: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x800BD4F0: jal         0x8008C480
    // 0x800BD4F4: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    func_8008C480(rdram, ctx);
        goto after_42;
    // 0x800BD4F4: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    after_42:
    // 0x800BD4F8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD4FC: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BD500: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD504: lui         $a3, 0x8010
    ctx->r7 = S32(0X8010 << 16);
    // 0x800BD508: addiu       $a3, $a3, 0x2B8
    ctx->r7 = ADD32(ctx->r7, 0X2B8);
    // 0x800BD50C: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800BD510: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD514: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800BD518: jal         0x8008C480
    // 0x800BD51C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008C480(rdram, ctx);
        goto after_43;
    // 0x800BD51C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_43:
    // 0x800BD520: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD524: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x800BD528: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD52C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800BD530: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD534: lwc1        $f0, -0x4EBC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4EBC);
    // 0x800BD538: addiu       $a3, $a3, -0x1D14
    ctx->r7 = ADD32(ctx->r7, -0X1D14);
    // 0x800BD53C: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD540: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800BD544: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x800BD548: jal         0x8008C480
    // 0x800BD54C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_44;
    // 0x800BD54C: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_44:
    // 0x800BD550: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD554: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BD558: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD55C: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800BD560: addiu       $a3, $a3, -0x1CFC
    ctx->r7 = ADD32(ctx->r7, -0X1CFC);
    // 0x800BD564: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x800BD568: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD56C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800BD570: jal         0x8008C480
    // 0x800BD574: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008C480(rdram, ctx);
        goto after_45;
    // 0x800BD574: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_45:
    // 0x800BD578: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD57C: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800BD580: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD584: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800BD588: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD58C: lwc1        $f0, -0x4EB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4EB8);
    // 0x800BD590: addiu       $a3, $a3, -0x1CE4
    ctx->r7 = ADD32(ctx->r7, -0X1CE4);
    // 0x800BD594: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD598: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800BD59C: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800BD5A0: jal         0x8008C480
    // 0x800BD5A4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_46;
    // 0x800BD5A4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_46:
    // 0x800BD5A8: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD5AC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800BD5B0: addiu       $a2, $zero, 0x9
    ctx->r6 = ADD32(0, 0X9);
    // 0x800BD5B4: lui         $a3, 0x800D
    ctx->r7 = S32(0X800D << 16);
    // 0x800BD5B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD5BC: lwc1        $f0, -0x4EB4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4EB4);
    // 0x800BD5C0: addiu       $a3, $a3, -0x1CCC
    ctx->r7 = ADD32(ctx->r7, -0X1CCC);
    // 0x800BD5C4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800BD5C8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800BD5CC: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x800BD5D0: jal         0x8008C480
    // 0x800BD5D4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_8008C480(rdram, ctx);
        goto after_47;
    // 0x800BD5D4: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_47:
    // 0x800BD5D8: jal         0x800A1014
    // 0x800BD5DC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_48;
    // 0x800BD5DC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_48:
    // 0x800BD5E0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD5E4: addiu       $s2, $s4, 0x40
    ctx->r18 = ADD32(ctx->r20, 0X40);
    // 0x800BD5E8: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800BD5EC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BD5F0: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x800BD5F4: addiu       $s1, $zero, 0x10
    ctx->r17 = ADD32(0, 0X10);
    // 0x800BD5F8: jal         0x80088B88
    // 0x800BD5FC: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80088B88(rdram, ctx);
        goto after_49;
    // 0x800BD5FC: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_49:
    // 0x800BD600: jal         0x800A1014
    // 0x800BD604: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_50;
    // 0x800BD604: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_50:
    // 0x800BD608: jal         0x80013C20
    // 0x800BD60C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_51;
    // 0x800BD60C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_51:
    // 0x800BD610: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD614: lui         $s3, 0x8888
    ctx->r19 = S32(0X8888 << 16);
    // 0x800BD618: ori         $s3, $s3, 0x8889
    ctx->r19 = ctx->r19 | 0X8889;
    // 0x800BD61C: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD620: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BD624: lui         $a1, 0x3FCC
    ctx->r5 = S32(0X3FCC << 16);
    // 0x800BD628: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800BD62C: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800BD630: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800BD634: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD638: srl         $a3, $t1, 5
    ctx->r7 = S32(U32(ctx->r9) >> 5);
    // 0x800BD63C: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BD640: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BD644: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BD648: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD64C: jal         0x80088B88
    // 0x800BD650: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_52;
    // 0x800BD650: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_52:
    // 0x800BD654: jal         0x800A1014
    // 0x800BD658: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_53;
    // 0x800BD658: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_53:
    // 0x800BD65C: jal         0x80013C20
    // 0x800BD660: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_54;
    // 0x800BD660: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_54:
    // 0x800BD664: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD668: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x800BD66C: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x800BD670: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x800BD674: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD678: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BD67C: lui         $a1, 0x3FD9
    ctx->r5 = S32(0X3FD9 << 16);
    // 0x800BD680: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BD684: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800BD688: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x800BD68C: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD690: srl         $v1, $t1, 5
    ctx->r3 = S32(U32(ctx->r9) >> 5);
    // 0x800BD694: sll         $a3, $v1, 1
    ctx->r7 = S32(ctx->r3 << 1);
    // 0x800BD698: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x800BD69C: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BD6A0: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BD6A4: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800BD6A8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD6AC: jal         0x80088B88
    // 0x800BD6B0: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_55;
    // 0x800BD6B0: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_55:
    // 0x800BD6B4: jal         0x800A1014
    // 0x800BD6B8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_56;
    // 0x800BD6B8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_56:
    // 0x800BD6BC: jal         0x80013C20
    // 0x800BD6C0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_57;
    // 0x800BD6C0: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_57:
    // 0x800BD6C4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BD6C8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD6CC: multu       $v0, $s3
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r19)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800BD6D0: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    // 0x800BD6D4: lui         $a1, 0x4019
    ctx->r5 = S32(0X4019 << 16);
    // 0x800BD6D8: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800BD6DC: addiu       $v1, $zero, 0x11
    ctx->r3 = ADD32(0, 0X11);
    // 0x800BD6E0: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x800BD6E4: mfhi        $t1
    ctx->r9 = hi;
    // 0x800BD6E8: srl         $a3, $t1, 5
    ctx->r7 = S32(U32(ctx->r9) >> 5);
    // 0x800BD6EC: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x800BD6F0: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x800BD6F4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800BD6F8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800BD6FC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BD700: jal         0x80088B88
    // 0x800BD704: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    func_80088B88(rdram, ctx);
        goto after_58;
    // 0x800BD704: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    after_58:
    // 0x800BD708: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD70C: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x800BD710: jal         0x8005326C
    // 0x800BD714: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_59;
    // 0x800BD714: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_59:
    // 0x800BD718: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800BD71C: lw          $a1, 0x70($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X70);
    // 0x800BD720: jal         0x80053B6C
    // 0x800BD724: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_60;
    // 0x800BD724: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_60:
    // 0x800BD728: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800BD72C: j           L_800BD76C
    // 0x800BD730: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
        goto L_800BD76C;
    // 0x800BD730: sw          $v0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->r2;
L_800BD734:
    // 0x800BD734: lw          $v1, 0xB4($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XB4);
    // 0x800BD738: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BD73C: bne         $v1, $v0, L_800BD748
    if (ctx->r3 != ctx->r2) {
        // 0x800BD740: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800BD748;
    }
    // 0x800BD740: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BD744: sw          $zero, 0x5964($v0)
    MEM_W(0X5964, ctx->r2) = 0;
L_800BD748:
    // 0x800BD748: beq         $s4, $zero, L_800BD7B8
    if (ctx->r20 == 0) {
        // 0x800BD74C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800BD7B8;
    }
    // 0x800BD74C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800BD750: lw          $v0, 0x88($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X88);
    // 0x800BD754: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800BD758: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800BD75C: jalr        $v0
    // 0x800BD760: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_61;
    // 0x800BD760: addu        $a0, $s4, $a0
    ctx->r4 = ADD32(ctx->r20, ctx->r4);
    after_61:
    // 0x800BD764: j           L_800BD7B8
    // 0x800BD768: nop

        goto L_800BD7B8;
    // 0x800BD768: nop

L_800BD76C:
    // 0x800BD76C: lw          $v1, 0xB4($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XB4);
    // 0x800BD770: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BD774: bne         $v1, $v0, L_800BD7B8
    if (ctx->r3 != ctx->r2) {
        // 0x800BD778: nop
    
            goto L_800BD7B8;
    }
    // 0x800BD778: nop

    // 0x800BD77C: lw          $v0, 0xB0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0XB0);
    // 0x800BD780: beq         $v0, $zero, L_800BD7B8
    if (ctx->r2 == 0) {
        // 0x800BD784: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800BD7B8;
    }
    // 0x800BD784: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800BD788: lh          $v0, 0x7C($s4)
    ctx->r2 = MEM_H(ctx->r20, 0X7C);
    // 0x800BD78C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD790: ldc1        $f2, -0x4EB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4EB0);
    // 0x800BD794: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BD798: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800BD79C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BD7A0: trunc.w.d   $f16, $f0
    CHECK_FR(ctx, 16);
    CHECK_FR(ctx, 0);
    ctx->f16.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800BD7A4: mfc1        $v0, $f16
    ctx->r2 = (int32_t)ctx->f16.u32l;
    // 0x800BD7A8: bne         $v0, $zero, L_800BD7B8
    if (ctx->r2 != 0) {
        // 0x800BD7AC: sw          $v0, 0x5964($v1)
        MEM_W(0X5964, ctx->r3) = ctx->r2;
            goto L_800BD7B8;
    }
    // 0x800BD7AC: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
    // 0x800BD7B0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BD7B4: sw          $v0, 0x5964($v1)
    MEM_W(0X5964, ctx->r3) = ctx->r2;
L_800BD7B8:
    // 0x800BD7B8: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x800BD7BC: lw          $s4, 0x88($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X88);
    // 0x800BD7C0: lw          $s3, 0x84($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X84);
    // 0x800BD7C4: lw          $s2, 0x80($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X80);
    // 0x800BD7C8: lw          $s1, 0x7C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X7C);
    // 0x800BD7CC: lw          $s0, 0x78($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X78);
    // 0x800BD7D0: ldc1        $f22, 0x98($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X98);
    // 0x800BD7D4: ldc1        $f20, 0x90($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X90);
    // 0x800BD7D8: jr          $ra
    // 0x800BD7DC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
    return;
    // 0x800BD7DC: addiu       $sp, $sp, 0xA0
    ctx->r29 = ADD32(ctx->r29, 0XA0);
;}
