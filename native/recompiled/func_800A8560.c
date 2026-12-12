#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A8560(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A8560: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x800A8564: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800A8568: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800A856C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800A8570: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A8574: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x800A8578: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800A857C: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800A8580: lui         $s0, 0x8003
    ctx->r16 = S32(0X8003 << 16);
    // 0x800A8584: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x800A8588: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800A858C: addiu       $v1, $sp, 0x20
    ctx->r3 = ADD32(ctx->r29, 0X20);
    // 0x800A8590: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800A8594: sw          $s4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r20;
    // 0x800A8598: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800A859C: sdc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0X68, ctx->r29);
    // 0x800A85A0: sdc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X60, ctx->r29);
    // 0x800A85A4: sdc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X58, ctx->r29);
    // 0x800A85A8: sdc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X50, ctx->r29);
    // 0x800A85AC: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x800A85B0: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x800A85B4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A85B8: sw          $zero, 0x8($v1)
    MEM_W(0X8, ctx->r3) = 0;
    // 0x800A85BC: lw          $v0, 0x1D74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1D74);
    // 0x800A85C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A85C4: ldc1        $f26, -0x5BC0($at)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r1, -0X5BC0);
    // 0x800A85C8: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x800A85CC: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800A85D0: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x800A85D4: lwc1        $f0, 0x48($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X48);
    // 0x800A85D8: lui         $s1, 0x8010
    ctx->r17 = S32(0X8010 << 16);
    // 0x800A85DC: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x800A85E0: lwc1        $f2, 0x44($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X44);
    // 0x800A85E4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A85E8: lwc1        $f0, -0x5BB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5BB8);
    // 0x800A85EC: lwc1        $f28, 0x4($v1)
    ctx->f28.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A85F0: sub.s       $f20, $f2, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f20.fl = ctx->f2.fl - ctx->f0.fl;
L_800A85F4:
    // 0x800A85F4: lw          $v0, 0x1D74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1D74);
    // 0x800A85F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A85FC: lwc1        $f2, -0x5BB4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5BB4);
    // 0x800A8600: lwc1        $f0, 0x44($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X44);
    // 0x800A8604: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800A8608: c.lt.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl < ctx->f20.fl;
    // 0x800A860C: nop

    // 0x800A8610: bc1f        L_800A8880
    if (!c1cs) {
        // 0x800A8614: nop
    
            goto L_800A8880;
    }
    // 0x800A8614: nop

    // 0x800A8618: swc1        $f20, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f20.u32l;
    // 0x800A861C: jal         0x80086AF8
    // 0x800A8620: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x800A8620: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    after_0:
    // 0x800A8624: beql        $v0, $zero, L_800A886C
    if (ctx->r2 == 0) {
        // 0x800A8628: cvt.d.s     $f0, $f20
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
            goto L_800A886C;
    }
    goto skip_0;
    // 0x800A8628: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
    skip_0:
    // 0x800A862C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A8630: ldc1        $f0, -0x5BB0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5BB0);
    // 0x800A8634: cvt.d.s     $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.d = CVT_D_S(ctx->f20.fl);
    // 0x800A8638: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800A863C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A8640: ldc1        $f4, -0x5BA8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X5BA8);
    // 0x800A8644: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x800A8648: cvt.s.d     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f22.fl = CVT_S_D(ctx->f0.d);
    // 0x800A864C: cvt.d.s     $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f0.d = CVT_D_S(ctx->f22.fl);
    // 0x800A8650: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A8654: nop

    // 0x800A8658: bc1f        L_800A86AC
    if (!c1cs) {
        // 0x800A865C: mov.d       $f24, $f4
        CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 4);
    ctx->f24.d = ctx->f4.d;
            goto L_800A86AC;
    }
    // 0x800A865C: mov.d       $f24, $f4
    CHECK_FR(ctx, 24);
    CHECK_FR(ctx, 4);
    ctx->f24.d = ctx->f4.d;
    // 0x800A8660: add.s       $f0, $f20, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f22.fl;
L_800A8664:
    // 0x800A8664: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A8668: mul.d       $f0, $f0, $f26
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f26.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f26.d);
    // 0x800A866C: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800A8670: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A8674: jal         0x80086AF8
    // 0x800A8678: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_1;
    // 0x800A8678: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    after_1:
    // 0x800A867C: beql        $v0, $zero, L_800A8690
    if (ctx->r2 == 0) {
        // 0x800A8680: cvt.d.s     $f0, $f20
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
            goto L_800A8690;
    }
    goto skip_1;
    // 0x800A8680: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
    skip_1:
    // 0x800A8684: lwc1        $f20, 0x24($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X24);
    // 0x800A8688: j           L_800A8694
    // 0x800A868C: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
        goto L_800A8694;
    // 0x800A868C: cvt.d.s     $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f0.d = CVT_D_S(ctx->f20.fl);
L_800A8690:
    // 0x800A8690: lwc1        $f22, 0x24($sp)
    ctx->f22.u32l = MEM_W(ctx->r29, 0X24);
L_800A8694:
    // 0x800A8694: add.d       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f24.d); 
    ctx->f0.d = ctx->f0.d + ctx->f24.d;
    // 0x800A8698: cvt.d.s     $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f22.fl); 
    ctx->f2.d = CVT_D_S(ctx->f22.fl);
    // 0x800A869C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A86A0: nop

    // 0x800A86A4: bc1tl       L_800A8664
    if (c1cs) {
        // 0x800A86A8: add.s       $f0, $f20, $f22
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f22.fl;
            goto L_800A8664;
    }
    goto skip_2;
    // 0x800A86A8: add.s       $f0, $f20, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f22.fl;
    skip_2:
L_800A86AC:
    // 0x800A86AC: lui         $a1, 0xE300
    ctx->r5 = S32(0XE300 << 16);
    // 0x800A86B0: ori         $a1, $a1, 0xA01
    ctx->r5 = ctx->r5 | 0XA01;
    // 0x800A86B4: lui         $a3, 0xD700
    ctx->r7 = S32(0XD700 << 16);
    // 0x800A86B8: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800A86BC: lui         $a2, 0x8000
    ctx->r6 = S32(0X8000 << 16);
    // 0x800A86C0: ori         $a2, $a2, 0x8000
    ctx->r6 = ctx->r6 | 0X8000;
    // 0x800A86C4: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800A86C8: ori         $t0, $t0, 0xC00
    ctx->r8 = ctx->r8 | 0XC00;
    // 0x800A86CC: lui         $t1, 0xD9FE
    ctx->r9 = S32(0XD9FE << 16);
    // 0x800A86D0: ori         $t1, $t1, 0xFFFB
    ctx->r9 = ctx->r9 | 0XFFFB;
    // 0x800A86D4: lui         $t3, 0xE200
    ctx->r11 = S32(0XE200 << 16);
    // 0x800A86D8: ori         $t3, $t3, 0x1C
    ctx->r11 = ctx->r11 | 0X1C;
    // 0x800A86DC: lui         $t2, 0x50
    ctx->r10 = S32(0X50 << 16);
    // 0x800A86E0: ori         $t2, $t2, 0x4DD8
    ctx->r10 = ctx->r10 | 0X4DD8;
    // 0x800A86E4: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800A86E8: ori         $t4, $t4, 0x1E01
    ctx->r12 = ctx->r12 | 0X1E01;
    // 0x800A86EC: lui         $t6, 0xFCFF
    ctx->r14 = S32(0XFCFF << 16);
    // 0x800A86F0: ori         $t6, $t6, 0xFFFF
    ctx->r14 = ctx->r14 | 0XFFFF;
    // 0x800A86F4: lui         $t5, 0xFFFC
    ctx->r13 = S32(0XFFFC << 16);
    // 0x800A86F8: ori         $t5, $t5, 0xF279
    ctx->r13 = ctx->r13 | 0XF279;
    // 0x800A86FC: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A8700: lw          $v1, 0x5F30($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A8704: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A8708: lwc1        $f0, -0x5BA0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5BA0);
    // 0x800A870C: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800A8710: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A8714: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A8718: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800A871C: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x800A8720: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800A8724: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
    // 0x800A8728: addiu       $a1, $v1, 0x10
    ctx->r5 = ADD32(ctx->r3, 0X10);
    // 0x800A872C: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A8730: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A8734: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800A8738: sw          $a3, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r7;
    // 0x800A873C: sw          $a2, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r6;
    // 0x800A8740: addiu       $a0, $v1, 0x18
    ctx->r4 = ADD32(ctx->r3, 0X18);
    // 0x800A8744: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x800A8748: sw          $t0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r8;
    // 0x800A874C: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A8750: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800A8754: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800A8758: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A875C: sw          $t1, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r9;
    // 0x800A8760: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800A8764: addiu       $a0, $v1, 0x28
    ctx->r4 = ADD32(ctx->r3, 0X28);
    // 0x800A8768: addiu       $a1, $v1, 0x30
    ctx->r5 = ADD32(ctx->r3, 0X30);
    // 0x800A876C: addiu       $a2, $v1, 0x38
    ctx->r6 = ADD32(ctx->r3, 0X38);
    // 0x800A8770: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A8774: sw          $t3, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r11;
    // 0x800A8778: sw          $t2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r10;
    // 0x800A877C: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x800A8780: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A8784: sw          $t4, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r12;
    // 0x800A8788: sw          $s3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r19;
    // 0x800A878C: addiu       $a0, $v1, 0x40
    ctx->r4 = ADD32(ctx->r3, 0X40);
    // 0x800A8790: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x800A8794: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A8798: sw          $s3, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r19;
    // 0x800A879C: sw          $t6, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r14;
    // 0x800A87A0: sw          $t5, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r13;
    // 0x800A87A4: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x800A87A8: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800A87AC: addiu       $v1, $v1, 0x48
    ctx->r3 = ADD32(ctx->r3, 0X48);
    // 0x800A87B0: sw          $a1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r5;
    // 0x800A87B4: sw          $a2, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r6;
    // 0x800A87B8: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A87BC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A87C0: lw          $a0, 0x5228($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X5228);
    // 0x800A87C4: lw          $v0, 0x1D74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X1D74);
    // 0x800A87C8: lw          $a1, 0x5224($s4)
    ctx->r5 = MEM_W(ctx->r20, 0X5224);
    // 0x800A87CC: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x800A87D0: addiu       $a0, $a0, 0x100
    ctx->r4 = ADD32(ctx->r4, 0X100);
    // 0x800A87D4: lwc1        $f2, 0x54($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X54);
    // 0x800A87D8: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x800A87DC: sw          $v1, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r3;
    // 0x800A87E0: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x800A87E4: lwc1        $f0, 0x20($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800A87E8: mfc1        $a1, $f28
    ctx->r5 = (int32_t)ctx->f28.u32l;
    // 0x800A87EC: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    // 0x800A87F0: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x800A87F4: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x800A87F8: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x800A87FC: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800A8800: lwc1        $f0, 0x28($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X28);
    // 0x800A8804: addu        $a3, $a1, $zero
    ctx->r7 = ADD32(ctx->r5, 0);
    // 0x800A8808: jal         0x80022EF0
    // 0x800A880C: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    func_80022EF0(rdram, ctx);
        goto after_2;
    // 0x800A880C: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    after_2:
    // 0x800A8810: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x800A8814: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x800A8818: lw          $a0, 0x5F30($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X5F30);
    // 0x800A881C: lw          $a1, 0x5228($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X5228);
    // 0x800A8820: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A8824: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800A8828: sll         $v1, $a1, 6
    ctx->r3 = S32(ctx->r5 << 6);
    // 0x800A882C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A8830: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800A8834: lw          $v0, 0x5224($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X5224);
    // 0x800A8838: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800A883C: sw          $a0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r4;
    // 0x800A8840: sw          $a1, 0x5228($s1)
    MEM_W(0X5228, ctx->r17) = ctx->r5;
    // 0x800A8844: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A8848: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A884C: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800A8850: sw          $v0, 0x5F30($s0)
    MEM_W(0X5F30, ctx->r16) = ctx->r2;
    // 0x800A8854: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800A8858: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800A885C: lui         $v0, 0x400
    ctx->r2 = S32(0X400 << 16);
    // 0x800A8860: addiu       $v0, $v0, 0x500
    ctx->r2 = ADD32(ctx->r2, 0X500);
    // 0x800A8864: j           L_800A8880
    // 0x800A8868: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
        goto L_800A8880;
    // 0x800A8868: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800A886C:
    // 0x800A886C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A8870: ldc1        $f2, -0x5B98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5B98);
    // 0x800A8874: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A8878: j           L_800A85F4
    // 0x800A887C: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
        goto L_800A85F4;
    // 0x800A887C: cvt.s.d     $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f20.fl = CVT_S_D(ctx->f0.d);
L_800A8880:
    // 0x800A8880: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x800A8884: lw          $s4, 0x40($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X40);
    // 0x800A8888: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800A888C: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800A8890: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800A8894: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A8898: ldc1        $f28, 0x68($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0X68);
    // 0x800A889C: ldc1        $f26, 0x60($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X60);
    // 0x800A88A0: ldc1        $f24, 0x58($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X58);
    // 0x800A88A4: ldc1        $f22, 0x50($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X50);
    // 0x800A88A8: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x800A88AC: jr          $ra
    // 0x800A88B0: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x800A88B0: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
