#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9580(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9580: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9584: lw          $v0, 0x75EC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X75EC);
    // 0x800A9588: addiu       $sp, $sp, -0x140
    ctx->r29 = ADD32(ctx->r29, -0X140);
    // 0x800A958C: sw          $ra, 0x13C($sp)
    MEM_W(0X13C, ctx->r29) = ctx->r31;
    // 0x800A9590: sw          $fp, 0x138($sp)
    MEM_W(0X138, ctx->r29) = ctx->r30;
    // 0x800A9594: sw          $s7, 0x134($sp)
    MEM_W(0X134, ctx->r29) = ctx->r23;
    // 0x800A9598: sw          $s6, 0x130($sp)
    MEM_W(0X130, ctx->r29) = ctx->r22;
    // 0x800A959C: sw          $s5, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r21;
    // 0x800A95A0: sw          $s4, 0x128($sp)
    MEM_W(0X128, ctx->r29) = ctx->r20;
    // 0x800A95A4: sw          $s3, 0x124($sp)
    MEM_W(0X124, ctx->r29) = ctx->r19;
    // 0x800A95A8: sw          $s2, 0x120($sp)
    MEM_W(0X120, ctx->r29) = ctx->r18;
    // 0x800A95AC: sw          $s1, 0x11C($sp)
    MEM_W(0X11C, ctx->r29) = ctx->r17;
    // 0x800A95B0: beq         $v0, $zero, L_800A9994
    if (ctx->r2 == 0) {
        // 0x800A95B4: sw          $s0, 0x118($sp)
        MEM_W(0X118, ctx->r29) = ctx->r16;
            goto L_800A9994;
    }
    // 0x800A95B4: sw          $s0, 0x118($sp)
    MEM_W(0X118, ctx->r29) = ctx->r16;
    // 0x800A95B8: lui         $a0, 0xA0A
    ctx->r4 = S32(0XA0A << 16);
    // 0x800A95BC: ori         $a0, $a0, 0x148C
    ctx->r4 = ctx->r4 | 0X148C;
    // 0x800A95C0: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800A95C4: ori         $a3, $a3, 0xA01
    ctx->r7 = ctx->r7 | 0XA01;
    // 0x800A95C8: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x800A95CC: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x800A95D0: lui         $t0, 0x40
    ctx->r8 = S32(0X40 << 16);
    // 0x800A95D4: ori         $t0, $t0, 0x4240
    ctx->r8 = ctx->r8 | 0X4240;
    // 0x800A95D8: lui         $t2, 0xE300
    ctx->r10 = S32(0XE300 << 16);
    // 0x800A95DC: ori         $t2, $t2, 0xC00
    ctx->r10 = ctx->r10 | 0XC00;
    // 0x800A95E0: lui         $t5, 0xFCFF
    ctx->r13 = S32(0XFCFF << 16);
    // 0x800A95E4: ori         $t5, $t5, 0xFFFF
    ctx->r13 = ctx->r13 | 0XFFFF;
    // 0x800A95E8: lui         $t4, 0xFFFD
    ctx->r12 = S32(0XFFFD << 16);
    // 0x800A95EC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800A95F0: ori         $t4, $t4, 0xF6FB
    ctx->r12 = ctx->r12 | 0XF6FB;
    // 0x800A95F4: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A95F8: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x800A95FC: lw          $a1, 0x5F30($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X5F30);
    // 0x800A9600: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A9604: lwc1        $f4, -0x5B90($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5B90);
    // 0x800A9608: addu        $v1, $a1, $zero
    ctx->r3 = ADD32(ctx->r5, 0);
    // 0x800A960C: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800A9610: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A9614: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800A9618: addiu       $v1, $a1, 0x8
    ctx->r3 = ADD32(ctx->r5, 0X8);
    // 0x800A961C: addiu       $v0, $a1, 0x10
    ctx->r2 = ADD32(ctx->r5, 0X10);
    // 0x800A9620: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800A9624: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800A9628: sw          $t6, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r14;
    // 0x800A962C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A9630: sw          $a3, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r7;
    // 0x800A9634: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A9638: addiu       $v1, $a1, 0x18
    ctx->r3 = ADD32(ctx->r5, 0X18);
    // 0x800A963C: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800A9640: sw          $t1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r9;
    // 0x800A9644: sw          $t0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r8;
    // 0x800A9648: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x800A964C: addiu       $t3, $a1, 0x28
    ctx->r11 = ADD32(ctx->r5, 0X28);
    // 0x800A9650: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800A9654: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800A9658: sw          $t2, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r10;
    // 0x800A965C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A9660: sw          $t5, 0x20($a1)
    MEM_W(0X20, ctx->r5) = ctx->r13;
    // 0x800A9664: sw          $t4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r12;
    // 0x800A9668: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A966C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9670: lw          $a3, 0x75F4($v1)
    ctx->r7 = MEM_W(ctx->r3, 0X75F4);
    // 0x800A9674: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9678: lw          $t0, 0x75FC($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X75FC);
    // 0x800A967C: addiu       $t2, $a1, 0x30
    ctx->r10 = ADD32(ctx->r5, 0X30);
    // 0x800A9680: sw          $t3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r11;
    // 0x800A9684: sw          $t2, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r10;
    // 0x800A9688: subu        $v0, $t0, $a3
    ctx->r2 = SUB32(ctx->r8, ctx->r7);
    // 0x800A968C: sw          $v0, 0x7A44($v1)
    MEM_W(0X7A44, ctx->r3) = ctx->r2;
    // 0x800A9690: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9694: andi        $a0, $t0, 0x3FF
    ctx->r4 = ctx->r8 & 0X3FF;
    // 0x800A9698: sll         $a0, $a0, 14
    ctx->r4 = S32(ctx->r4 << 14);
    // 0x800A969C: lui         $v1, 0xF600
    ctx->r3 = S32(0XF600 << 16);
    // 0x800A96A0: lw          $t1, 0x7600($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X7600);
    // 0x800A96A4: addiu       $t0, $t0, -0x4
    ctx->r8 = ADD32(ctx->r8, -0X4);
    // 0x800A96A8: andi        $v0, $t1, 0x3FF
    ctx->r2 = ctx->r9 & 0X3FF;
    // 0x800A96AC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A96B0: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A96B4: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800A96B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A96BC: andi        $v1, $a3, 0x3FF
    ctx->r3 = ctx->r7 & 0X3FF;
    // 0x800A96C0: sll         $v1, $v1, 14
    ctx->r3 = S32(ctx->r3 << 14);
    // 0x800A96C4: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
    // 0x800A96C8: mtc1        $a3, $f2
    ctx->f2.u32l = ctx->r7;
    // 0x800A96CC: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800A96D0: addiu       $t1, $t1, -0x4
    ctx->r9 = ADD32(ctx->r9, -0X4);
    // 0x800A96D4: sw          $a0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r4;
    // 0x800A96D8: lw          $a0, 0x75F8($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X75F8);
    // 0x800A96DC: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A96E0: andi        $v0, $a0, 0x3FF
    ctx->r2 = ctx->r4 & 0X3FF;
    // 0x800A96E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A96E8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A96EC: sw          $v1, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r3;
    // 0x800A96F0: addiu       $t3, $a1, 0x38
    ctx->r11 = ADD32(ctx->r5, 0X38);
    // 0x800A96F4: addiu       $v0, $a1, 0x40
    ctx->r2 = ADD32(ctx->r5, 0X40);
    // 0x800A96F8: sw          $t6, 0x30($a1)
    MEM_W(0X30, ctx->r5) = ctx->r14;
    // 0x800A96FC: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A9700: addiu       $t2, $a0, 0x4
    ctx->r10 = ADD32(ctx->r4, 0X4);
    // 0x800A9704: mtc1        $t2, $f0
    ctx->f0.u32l = ctx->r10;
    // 0x800A9708: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A970C: lui         $a0, 0xED00
    ctx->r4 = S32(0XED00 << 16);
    // 0x800A9710: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800A9714: sw          $t3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r11;
    // 0x800A9718: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800A971C: trunc.w.s   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800A9720: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x800A9724: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A9728: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A972C: mtc1        $t0, $f2
    ctx->f2.u32l = ctx->r8;
    // 0x800A9730: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800A9734: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x800A9738: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A973C: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800A9740: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A9744: or          $v1, $v1, $a0
    ctx->r3 = ctx->r3 | ctx->r4;
    // 0x800A9748: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A974C: mtc1        $t1, $f0
    ctx->f0.u32l = ctx->r9;
    // 0x800A9750: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800A9754: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A9758: lw          $a0, 0x761C($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X761C);
    // 0x800A975C: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800A9760: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
    // 0x800A9764: trunc.w.s   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_S(ctx->f2.fl);
    // 0x800A9768: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x800A976C: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A9770: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A9774: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A9778: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800A977C: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A9780: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A9784: beq         $a0, $zero, L_800A9954
    if (ctx->r4 == 0) {
        // 0x800A9788: sw          $v0, 0x4($t3)
        MEM_W(0X4, ctx->r11) = ctx->r2;
            goto L_800A9954;
    }
    // 0x800A9788: sw          $v0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r2;
    // 0x800A978C: addu        $s1, $t2, $zero
    ctx->r17 = ADD32(ctx->r10, 0);
    // 0x800A9790: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    // 0x800A9794: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x800A9798: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A979C: jal         0x800A88B4
    // 0x800A97A0: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
    func_800A88B4(rdram, ctx);
        goto after_0;
    // 0x800A97A0: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800A97A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A97A8: lw          $s5, 0x7604($v0)
    ctx->r21 = MEM_W(ctx->r2, 0X7604);
    // 0x800A97AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A97B0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A97B4: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A97B8: lw          $v0, 0x7A20($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A20);
    // 0x800A97BC: lw          $v1, 0x7614($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7614);
    // 0x800A97C0: lw          $a0, 0x7A38($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7A38);
    // 0x800A97C4: sw          $v0, 0x110($sp)
    MEM_W(0X110, ctx->r29) = ctx->r2;
    // 0x800A97C8: beq         $a0, $zero, L_800A986C
    if (ctx->r4 == 0) {
        // 0x800A97CC: sw          $v1, 0x114($sp)
        MEM_W(0X114, ctx->r29) = ctx->r3;
            goto L_800A986C;
    }
    // 0x800A97CC: sw          $v1, 0x114($sp)
    MEM_W(0X114, ctx->r29) = ctx->r3;
    // 0x800A97D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A97D4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A97D8: lw          $v0, 0x7608($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7608);
    // 0x800A97DC: lw          $v1, 0x7A34($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7A34);
    // 0x800A97E0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A97E4: lui         $v1, 0xAAAA
    ctx->r3 = S32(0XAAAA << 16);
    // 0x800A97E8: ori         $v1, $v1, 0xAAAB
    ctx->r3 = ctx->r3 | 0XAAAB;
    // 0x800A97EC: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A97F0: mfhi        $t7
    ctx->r15 = hi;
    // 0x800A97F4: srl         $v0, $t7, 2
    ctx->r2 = S32(U32(ctx->r15) >> 2);
    // 0x800A97F8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800A97FC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800A9800: bgez        $v0, L_800A9814
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A9804: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_800A9814;
    }
    // 0x800A9804: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    // 0x800A9808: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A980C: ldc1        $f0, -0x5B88($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5B88);
    // 0x800A9810: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_800A9814:
    // 0x800A9814: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x800A9818: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A981C: lwc1        $f2, -0x5B80($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5B80);
    // 0x800A9820: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A9824: lwc1        $f4, -0x5B7C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5B7C);
    // 0x800A9828: div.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800A982C: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800A9830: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A9834: lwc1        $f2, -0x5B78($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5B78);
    // 0x800A9838: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800A983C: nop

    // 0x800A9840: bc1tl       L_800A9858
    if (c1cs) {
        // 0x800A9844: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800A9858;
    }
    goto skip_0;
    // 0x800A9844: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_0:
    // 0x800A9848: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A984C: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800A9850: j           L_800A986C
    // 0x800A9854: subu        $s1, $s1, $v1
    ctx->r17 = SUB32(ctx->r17, ctx->r3);
        goto L_800A986C;
    // 0x800A9854: subu        $s1, $s1, $v1
    ctx->r17 = SUB32(ctx->r17, ctx->r3);
L_800A9858:
    // 0x800A9858: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800A985C: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800A9860: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800A9864: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A9868: subu        $s1, $s1, $v1
    ctx->r17 = SUB32(ctx->r17, ctx->r3);
L_800A986C:
    // 0x800A986C: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800A9870: addiu       $s7, $zero, 0x1
    ctx->r23 = ADD32(0, 0X1);
    // 0x800A9874: addiu       $s3, $sp, 0x10
    ctx->r19 = ADD32(ctx->r29, 0X10);
    // 0x800A9878: lui         $s2, 0x8003
    ctx->r18 = S32(0X8003 << 16);
    // 0x800A987C: lui         $s4, 0xFA00
    ctx->r20 = S32(0XFA00 << 16);
L_800A9880:
    // 0x800A9880: sltu        $v0, $s0, $s5
    ctx->r2 = ctx->r16 < ctx->r21 ? 1 : 0;
    // 0x800A9884: beq         $v0, $zero, L_800A9938
    if (ctx->r2 == 0) {
        // 0x800A9888: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9938;
    }
    // 0x800A9888: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A988C: bne         $s0, $s7, L_800A98AC
    if (ctx->r16 != ctx->r23) {
        // 0x800A9890: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800A98AC;
    }
    // 0x800A9890: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800A9894: lw          $v0, 0x114($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X114);
    // 0x800A9898: lw          $v1, 0x110($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X110);
    // 0x800A989C: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800A98A0: sw          $v0, 0x7A40($t7)
    MEM_W(0X7A40, ctx->r15) = ctx->r2;
    // 0x800A98A4: lui         $t7, 0x8010
    ctx->r15 = S32(0X8010 << 16);
    // 0x800A98A8: sw          $v1, 0x7A3C($t7)
    MEM_W(0X7A3C, ctx->r15) = ctx->r3;
L_800A98AC:
    // 0x800A98AC: addiu       $a1, $sp, 0x110
    ctx->r5 = ADD32(ctx->r29, 0X110);
    // 0x800A98B0: jal         0x800A99C4
    // 0x800A98B4: addiu       $a2, $sp, 0x114
    ctx->r6 = ADD32(ctx->r29, 0X114);
    func_800A99C4(rdram, ctx);
        goto after_1;
    // 0x800A98B4: addiu       $a2, $sp, 0x114
    ctx->r6 = ADD32(ctx->r29, 0X114);
    after_1:
    // 0x800A98B8: lbu         $v1, 0x10($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X10);
    // 0x800A98BC: beq         $v1, $zero, L_800A9924
    if (ctx->r3 == 0) {
        // 0x800A98C0: addu        $fp, $v0, $zero
        ctx->r30 = ADD32(ctx->r2, 0);
            goto L_800A9924;
    }
    // 0x800A98C0: addu        $fp, $v0, $zero
    ctx->r30 = ADD32(ctx->r2, 0);
    // 0x800A98C4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A98C8: addiu       $a1, $s6, 0x1
    ctx->r5 = ADD32(ctx->r22, 0X1);
    // 0x800A98CC: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x800A98D0: addiu       $a2, $s1, 0x1
    ctx->r6 = ADD32(ctx->r17, 0X1);
    // 0x800A98D4: lw          $v0, 0x5F30($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5F30);
    // 0x800A98D8: andi        $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 & 0XFFFF;
    // 0x800A98DC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A98E0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A98E4: sw          $v0, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r2;
    // 0x800A98E8: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800A98EC: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800A98F0: jal         0x800AA2B0
    // 0x800A98F4: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    func_800AA2B0(rdram, ctx);
        goto after_2;
    // 0x800A98F4: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    after_2:
    // 0x800A98F8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800A98FC: andi        $a1, $s6, 0xFFFF
    ctx->r5 = ctx->r22 & 0XFFFF;
    // 0x800A9900: lw          $v0, 0x5F30($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5F30);
    // 0x800A9904: andi        $a2, $s1, 0xFFFF
    ctx->r6 = ctx->r17 & 0XFFFF;
    // 0x800A9908: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800A990C: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A9910: sw          $v0, 0x5F30($s2)
    MEM_W(0X5F30, ctx->r18) = ctx->r2;
    // 0x800A9914: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800A9918: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x800A991C: jal         0x800AA2B0
    // 0x800A9920: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    func_800AA2B0(rdram, ctx);
        goto after_3;
    // 0x800A9920: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    after_3:
L_800A9924:
    // 0x800A9924: beq         $fp, $s7, L_800A9934
    if (ctx->r30 == ctx->r23) {
        // 0x800A9928: addiu       $s1, $s1, 0xC
        ctx->r17 = ADD32(ctx->r17, 0XC);
            goto L_800A9934;
    }
    // 0x800A9928: addiu       $s1, $s1, 0xC
    ctx->r17 = ADD32(ctx->r17, 0XC);
    // 0x800A992C: j           L_800A9880
    // 0x800A9930: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
        goto L_800A9880;
    // 0x800A9930: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
L_800A9934:
    // 0x800A9934: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800A9938:
    // 0x800A9938: lw          $v0, 0x7A38($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A38);
    // 0x800A993C: bne         $v0, $zero, L_800A9958
    if (ctx->r2 != 0) {
        // 0x800A9940: lui         $a3, 0xED02
        ctx->r7 = S32(0XED02 << 16);
            goto L_800A9958;
    }
    // 0x800A9940: lui         $a3, 0xED02
    ctx->r7 = S32(0XED02 << 16);
    // 0x800A9944: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A9948: beq         $fp, $v1, L_800A9958
    if (ctx->r30 == ctx->r3) {
        // 0x800A994C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9958;
    }
    // 0x800A994C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9950: sw          $v1, 0x7A30($v0)
    MEM_W(0X7A30, ctx->r2) = ctx->r3;
L_800A9954:
    // 0x800A9954: lui         $a3, 0xED02
    ctx->r7 = S32(0XED02 << 16);
L_800A9958:
    // 0x800A9958: ori         $a3, $a3, 0x8040
    ctx->r7 = ctx->r7 | 0X8040;
    // 0x800A995C: lui         $a2, 0x4D
    ctx->r6 = S32(0X4D << 16);
    // 0x800A9960: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A9964: ori         $a2, $a2, 0x8380
    ctx->r6 = ctx->r6 | 0X8380;
    // 0x800A9968: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A996C: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800A9970: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800A9974: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A9978: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x800A997C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x800A9980: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A9984: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A9988: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A998C: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x800A9990: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
L_800A9994:
    // 0x800A9994: lw          $ra, 0x13C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X13C);
    // 0x800A9998: lw          $fp, 0x138($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X138);
    // 0x800A999C: lw          $s7, 0x134($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X134);
    // 0x800A99A0: lw          $s6, 0x130($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X130);
    // 0x800A99A4: lw          $s5, 0x12C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X12C);
    // 0x800A99A8: lw          $s4, 0x128($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X128);
    // 0x800A99AC: lw          $s3, 0x124($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X124);
    // 0x800A99B0: lw          $s2, 0x120($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X120);
    // 0x800A99B4: lw          $s1, 0x11C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X11C);
    // 0x800A99B8: lw          $s0, 0x118($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X118);
    // 0x800A99BC: jr          $ra
    // 0x800A99C0: addiu       $sp, $sp, 0x140
    ctx->r29 = ADD32(ctx->r29, 0X140);
    return;
    // 0x800A99C0: addiu       $sp, $sp, 0x140
    ctx->r29 = ADD32(ctx->r29, 0X140);
;}
