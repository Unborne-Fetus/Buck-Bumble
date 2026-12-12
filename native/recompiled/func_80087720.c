#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087720(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087720: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80087724: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80087728: lwc1        $f20, 0x48($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8008772C: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80087730: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x80087734: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80087738: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x8008773C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80087740: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x80087744: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x80087748: lbu         $s5, 0x53($sp)
    ctx->r21 = MEM_BU(ctx->r29, 0X53);
    // 0x8008774C: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x80087750: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80087754: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80087758: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8008775C: jal         0x800527C8
    // 0x80087760: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80087760: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x80087764: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80087768: addiu       $v0, $v0, -0x75F0
    ctx->r2 = ADD32(ctx->r2, -0X75F0);
    // 0x8008776C: sw          $v0, 0x88($s4)
    MEM_W(0X88, ctx->r20) = ctx->r2;
    // 0x80087770: addiu       $v0, $s4, 0x8C
    ctx->r2 = ADD32(ctx->r20, 0X8C);
    // 0x80087774: sw          $zero, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = 0;
    // 0x80087778: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008777C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80087780: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x80087784: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x80087788: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x8008778C: sw          $t0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r8;
    // 0x80087790: sw          $t1, 0x44($s4)
    MEM_W(0X44, ctx->r20) = ctx->r9;
    // 0x80087794: sw          $t2, 0x48($s4)
    MEM_W(0X48, ctx->r20) = ctx->r10;
    // 0x80087798: jal         0x80013C20
    // 0x8008779C: lui         $s0, 0x16C1
    ctx->r16 = S32(0X16C1 << 16);
    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x8008779C: lui         $s0, 0x16C1
    ctx->r16 = S32(0X16C1 << 16);
    after_1:
    // 0x800877A0: ori         $s0, $s0, 0x6C17
    ctx->r16 = ctx->r16 | 0X6C17;
    // 0x800877A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800877A8: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x800877AC: multu       $v1, $s0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800877B0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800877B4: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x800877B8: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x800877BC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x800877C0: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800877C4: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800877C8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800877CC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800877D0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800877D4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800877D8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800877DC: jal         0x80013C20
    // 0x800877E0: swc1        $f0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x800877E0: swc1        $f0, 0x50($s4)
    MEM_W(0X50, ctx->r20) = ctx->f0.u32l;
    after_2:
    // 0x800877E4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800877E8: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x800877EC: multu       $v1, $s0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800877F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800877F4: ldc1        $f2, -0x7AB0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7AB0);
    // 0x800877F8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800877FC: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80087800: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80087804: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80087808: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8008780C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80087810: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087814: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80087818: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008781C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80087820: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80087824: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80087828: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008782C: ldc1        $f2, -0x7AA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7AA8);
    // 0x80087830: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x80087834: sw          $zero, 0x58($s4)
    MEM_W(0X58, ctx->r20) = 0;
    // 0x80087838: sw          $s1, 0x9C($s4)
    MEM_W(0X9C, ctx->r20) = ctx->r17;
    // 0x8008783C: sw          $zero, 0x98($s4)
    MEM_W(0X98, ctx->r20) = 0;
    // 0x80087840: mul.d       $f20, $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f20.d, ctx->f2.d);
    // 0x80087844: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80087848: swc1        $f0, 0x54($s4)
    MEM_W(0X54, ctx->r20) = ctx->f0.u32l;
    // 0x8008784C: lhu         $v1, 0x7E($s2)
    ctx->r3 = MEM_HU(ctx->r18, 0X7E);
    // 0x80087850: lui         $v0, 0x2000
    ctx->r2 = S32(0X2000 << 16);
    // 0x80087854: sw          $v0, 0x64($s4)
    MEM_W(0X64, ctx->r20) = ctx->r2;
    // 0x80087858: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8008785C: sh          $v1, 0x80($s4)
    MEM_H(0X80, ctx->r20) = ctx->r3;
    // 0x80087860: cvt.s.d     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.d); 
    ctx->f20.fl = CVT_S_D(ctx->f20.d);
    // 0x80087864: swc1        $f20, 0x5C($s4)
    MEM_W(0X5C, ctx->r20) = ctx->f20.u32l;
    // 0x80087868: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8008786C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087870: ldc1        $f2, -0x7AA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7AA0);
    // 0x80087874: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80087878: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8008787C: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x80087880: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    // 0x80087884: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80087888: sw          $v0, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r2;
    // 0x8008788C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80087890: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80087894: swc1        $f0, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->f0.u32l;
    // 0x80087898: lw          $a1, 0x4($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X4);
    // 0x8008789C: jal         0x80052C28
    // 0x800878A0: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80052C28(rdram, ctx);
        goto after_3;
    // 0x800878A0: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_3:
    // 0x800878A4: jal         0x80013C20
    // 0x800878A8: nop

    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x800878A8: nop

    after_4:
    // 0x800878AC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800878B0: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800878B4: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x800878B8: mfhi        $t0
    ctx->r8 = hi;
    // 0x800878BC: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x800878C0: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800878C4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800878C8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800878CC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800878D0: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800878D4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800878D8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800878DC: addiu       $v0, $v0, -0x64
    ctx->r2 = ADD32(ctx->r2, -0X64);
    // 0x800878E0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800878E4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800878E8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800878EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800878F0: ldc1        $f2, -0x7A98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7A98);
    // 0x800878F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800878F8: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x800878FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80087900: jal         0x80013C20
    // 0x80087904: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x80087904: swc1        $f0, 0x8C($s4)
    MEM_W(0X8C, ctx->r20) = ctx->f0.u32l;
    after_5:
    // 0x80087908: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008790C: multu       $v0, $s0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80087910: lwc1        $f2, 0x5C($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x80087914: mfhi        $t0
    ctx->r8 = hi;
    // 0x80087918: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x8008791C: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80087920: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80087924: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087928: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008792C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087930: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80087934: beq         $s3, $zero, L_80087944
    if (ctx->r19 == 0) {
        // 0x80087938: andi        $v0, $v0, 0xFFFF
        ctx->r2 = ctx->r2 & 0XFFFF;
            goto L_80087944;
    }
    // 0x80087938: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008793C: j           L_80087948
    // 0x80087940: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
        goto L_80087948;
    // 0x80087940: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
L_80087944:
    // 0x80087944: addiu       $v0, $v0, -0x46
    ctx->r2 = ADD32(ctx->r2, -0X46);
L_80087948:
    // 0x80087948: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8008794C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80087950: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80087954: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087958: ldc1        $f20, -0x7A90($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X7A90);
    // 0x8008795C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80087960: div.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f20.d);
    // 0x80087964: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80087968: jal         0x80013C20
    // 0x8008796C: swc1        $f0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x8008796C: swc1        $f0, 0x90($s4)
    MEM_W(0X90, ctx->r20) = ctx->f0.u32l;
    after_6:
    // 0x80087970: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x80087974: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x80087978: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8008797C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80087980: lwc1        $f0, 0x5C($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X5C);
    // 0x80087984: mfhi        $t0
    ctx->r8 = hi;
    // 0x80087988: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x8008798C: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80087990: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80087994: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80087998: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8008799C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800879A0: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800879A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800879A8: addiu       $v0, $v0, -0x64
    ctx->r2 = ADD32(ctx->r2, -0X64);
    // 0x800879AC: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800879B0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800879B4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800879B8: addu        $v0, $s4, $zero
    ctx->r2 = ADD32(ctx->r20, 0);
    // 0x800879BC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800879C0: sb          $s5, 0xA0($v0)
    MEM_B(0XA0, ctx->r2) = ctx->r21;
    // 0x800879C4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800879C8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800879CC: div.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f20.d);
    // 0x800879D0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800879D4: swc1        $f0, 0x94($v0)
    MEM_W(0X94, ctx->r2) = ctx->f0.u32l;
    // 0x800879D8: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800879DC: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800879E0: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800879E4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800879E8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800879EC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800879F0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800879F4: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x800879F8: jr          $ra
    // 0x800879FC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800879FC: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
