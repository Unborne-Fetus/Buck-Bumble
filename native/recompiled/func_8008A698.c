#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008A698(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008A698: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8008A69C: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x8008A6A0: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8008A6A4: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8008A6A8: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x8008A6AC: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8008A6B0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8008A6B4: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8008A6B8: lwc1        $f0, 0x8C($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8C);
    // 0x8008A6BC: lwc1        $f6, 0x44($s2)
    ctx->f6.u32l = MEM_W(ctx->r18, 0X44);
    // 0x8008A6C0: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8008A6C4: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x8008A6C8: lwc1        $f4, 0x48($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8008A6CC: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8008A6D0: lwc1        $f0, 0x94($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X94);
    // 0x8008A6D4: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8008A6D8: lwc1        $f0, 0x90($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X90);
    // 0x8008A6DC: swc1        $f2, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->f2.u32l;
    // 0x8008A6E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A6E4: ldc1        $f2, -0x78F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X78F0);
    // 0x8008A6E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008A6EC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008A6F0: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8008A6F4: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8008A6F8: swc1        $f6, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->f6.u32l;
    // 0x8008A6FC: swc1        $f4, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->f4.u32l;
    // 0x8008A700: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008A704: swc1        $f0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->f0.u32l;
    // 0x8008A708: mov.s       $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    ctx->f0.fl = ctx->f6.fl;
    // 0x8008A70C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008A710: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8008A714: nop

    // 0x8008A718: bc1f        L_8008A744
    if (!c1cs) {
        // 0x8008A71C: nop
    
            goto L_8008A744;
    }
    // 0x8008A71C: nop

    // 0x8008A720: beq         $s2, $zero, L_8008A99C
    if (ctx->r18 == 0) {
        // 0x8008A724: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008A99C;
    }
    // 0x8008A724: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008A728: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x8008A72C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008A730: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008A734: jalr        $v0
    // 0x8008A738: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008A738: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_0:
    // 0x8008A73C: j           L_8008A99C
    // 0x8008A740: nop

        goto L_8008A99C;
    // 0x8008A740: nop

L_8008A744:
    // 0x8008A744: lw          $v0, 0x9C($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X9C);
    // 0x8008A748: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008A74C: sw          $v0, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = ctx->r2;
    // 0x8008A750: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x8008A754: beq         $v0, $zero, L_8008A8FC
    if (ctx->r2 == 0) {
        // 0x8008A758: addiu       $a0, $zero, 0x94
        ctx->r4 = ADD32(0, 0X94);
            goto L_8008A8FC;
    }
    // 0x8008A758: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    // 0x8008A75C: jal         0x800A1014
    // 0x8008A760: sw          $zero, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = 0;
    func_800A1014(rdram, ctx);
        goto after_1;
    // 0x8008A760: sw          $zero, 0x9C($s2)
    MEM_W(0X9C, ctx->r18) = 0;
    after_1:
    // 0x8008A764: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8008A768: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008A76C: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x8008A770: jal         0x800527C8
    // 0x8008A774: addiu       $s3, $s2, 0x40
    ctx->r19 = ADD32(ctx->r18, 0X40);
    func_800527C8(rdram, ctx);
        goto after_2;
    // 0x8008A774: addiu       $s3, $s2, 0x40
    ctx->r19 = ADD32(ctx->r18, 0X40);
    after_2:
    // 0x8008A778: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008A77C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A780: lwc1        $f2, -0x78E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X78E8);
    // 0x8008A784: addiu       $v0, $v0, -0x76D0
    ctx->r2 = ADD32(ctx->r2, -0X76D0);
    // 0x8008A788: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8008A78C: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x8008A790: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x8008A794: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x8008A798: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x8008A79C: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x8008A7A0: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x8008A7A4: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8008A7A8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008A7AC: lui         $s1, 0x16C1
    ctx->r17 = S32(0X16C1 << 16);
    // 0x8008A7B0: ori         $s1, $s1, 0x6C17
    ctx->r17 = ctx->r17 | 0X6C17;
    // 0x8008A7B4: jal         0x80013C20
    // 0x8008A7B8: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x8008A7B8: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x8008A7BC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A7C0: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008A7C4: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A7C8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A7CC: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x8008A7D0: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008A7D4: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A7D8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A7DC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A7E0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008A7E4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A7E8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A7EC: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A7F0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008A7F4: jal         0x80013C20
    // 0x8008A7F8: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x8008A7F8: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
    after_4:
    // 0x8008A7FC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A800: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008A804: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A808: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A80C: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x8008A810: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x8008A814: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8008A818: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008A81C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8008A820: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008A824: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A828: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A82C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A830: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008A834: jal         0x80013C20
    // 0x8008A838: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x8008A838: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    after_5:
    // 0x8008A83C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008A840: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A844: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x8008A848: multu       $v1, $s1
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r17)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008A84C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A850: lwc1        $f0, -0x78E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X78E4);
    // 0x8008A854: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A858: lwc1        $f2, -0x78E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X78E0);
    // 0x8008A85C: lui         $v1, 0x2000
    ctx->r3 = S32(0X2000 << 16);
    // 0x8008A860: sh          $zero, 0x80($s0)
    MEM_H(0X80, ctx->r16) = 0;
    // 0x8008A864: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x8008A868: swc1        $f2, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->f2.u32l;
    // 0x8008A86C: lwc1        $f4, 0x90($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X90);
    // 0x8008A870: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A874: lwc1        $f2, -0x78DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X78DC);
    // 0x8008A878: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8008A87C: sw          $v1, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r3;
    // 0x8008A880: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    // 0x8008A884: swc1        $f0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->f0.u32l;
    // 0x8008A888: swc1        $f2, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f2.u32l;
    // 0x8008A88C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8008A890: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x8008A894: sll         $a2, $v1, 1
    ctx->r6 = S32(ctx->r3 << 1);
    // 0x8008A898: addu        $a2, $a2, $v1
    ctx->r6 = ADD32(ctx->r6, ctx->r3);
    // 0x8008A89C: sll         $v1, $a2, 4
    ctx->r3 = S32(ctx->r6 << 4);
    // 0x8008A8A0: subu        $v1, $v1, $a2
    ctx->r3 = SUB32(ctx->r3, ctx->r6);
    // 0x8008A8A4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8008A8A8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008A8AC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008A8B0: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x8008A8B4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008A8B8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8008A8BC: jal         0x80052C28
    // 0x8008A8C0: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x8008A8C0: swc1        $f0, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->f0.u32l;
    after_6:
    // 0x8008A8C4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008A8C8: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x8008A8CC: lw          $v0, 0xA0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0XA0);
    // 0x8008A8D0: beq         $v0, $zero, L_8008A8FC
    if (ctx->r2 == 0) {
        // 0x8008A8D4: nop
    
            goto L_8008A8FC;
    }
    // 0x8008A8D4: nop

    // 0x8008A8D8: jal         0x800A1014
    // 0x8008A8DC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_7;
    // 0x8008A8DC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_7:
    // 0x8008A8E0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008A8E4: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    // 0x8008A8E8: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x8008A8EC: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8008A8F0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008A8F4: jal         0x8008810C
    // 0x8008A8F8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_8;
    // 0x8008A8F8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_8:
L_8008A8FC:
    // 0x8008A8FC: lwc1        $f0, 0xA8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0XA8);
    // 0x8008A900: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A904: ldc1        $f2, -0x78D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X78D8);
    // 0x8008A908: lwc1        $f4, 0x50($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0X50);
    // 0x8008A90C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008A910: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008A914: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A918: lwc1        $f2, -0x78D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X78D0);
    // 0x8008A91C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A920: lwc1        $f6, -0x78CC($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X78CC);
    // 0x8008A924: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8008A928: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008A92C: swc1        $f0, 0xA8($s2)
    MEM_W(0XA8, ctx->r18) = ctx->f0.u32l;
    // 0x8008A930: c.lt.s      $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f6.fl < ctx->f4.fl;
    // 0x8008A934: nop

    // 0x8008A938: bc1f        L_8008A948
    if (!c1cs) {
        // 0x8008A93C: swc1        $f4, 0x50($s2)
        MEM_W(0X50, ctx->r18) = ctx->f4.u32l;
            goto L_8008A948;
    }
    // 0x8008A93C: swc1        $f4, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f4.u32l;
    // 0x8008A940: sub.s       $f0, $f4, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f6.fl;
    // 0x8008A944: swc1        $f0, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->f0.u32l;
L_8008A948:
    // 0x8008A948: lwc1        $f2, 0x54($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X54);
    // 0x8008A94C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A950: lwc1        $f0, -0x78C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X78C8);
    // 0x8008A954: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8008A958: c.lt.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl < ctx->f0.fl;
    // 0x8008A95C: nop

    // 0x8008A960: bc1f        L_8008A970
    if (!c1cs) {
        // 0x8008A964: swc1        $f0, 0x54($s2)
        MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
            goto L_8008A970;
    }
    // 0x8008A964: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
    // 0x8008A968: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x8008A96C: swc1        $f0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f0.u32l;
L_8008A970:
    // 0x8008A970: lwc1        $f4, 0xA8($s2)
    ctx->f4.u32l = MEM_W(ctx->r18, 0XA8);
    // 0x8008A974: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008A978: ldc1        $f2, -0x78C0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X78C0);
    // 0x8008A97C: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8008A980: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8008A984: nop

    // 0x8008A988: bc1f        L_8008A99C
    if (!c1cs) {
        // 0x8008A98C: nop
    
            goto L_8008A99C;
    }
    // 0x8008A98C: nop

    // 0x8008A990: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x8008A994: jal         0x80052C28
    // 0x8008A998: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    func_80052C28(rdram, ctx);
        goto after_9;
    // 0x8008A998: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    after_9:
L_8008A99C:
    // 0x8008A99C: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8008A9A0: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x8008A9A4: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x8008A9A8: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8008A9AC: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8008A9B0: jr          $ra
    // 0x8008A9B4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x8008A9B4: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
