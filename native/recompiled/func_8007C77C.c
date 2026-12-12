#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007C77C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007C77C: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x8007C780: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8007C784: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x8007C788: sw          $s5, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r21;
    // 0x8007C78C: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x8007C790: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x8007C794: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8007C798: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x8007C79C: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8007C7A0: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x8007C7A4: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x8007C7A8: sw          $s4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r20;
    // 0x8007C7AC: lw          $s4, 0x64($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X64);
    // 0x8007C7B0: sw          $ra, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r31;
    // 0x8007C7B4: jal         0x800527C8
    // 0x8007C7B8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8007C7B8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x8007C7BC: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x8007C7C0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007C7C4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007C7C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C7CC: lwc1        $f0, 0x7624($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7624);
    // 0x8007C7D0: addiu       $v0, $v0, 0x7858
    ctx->r2 = ADD32(ctx->r2, 0X7858);
    // 0x8007C7D4: sw          $v0, 0x88($s5)
    MEM_W(0X88, ctx->r21) = ctx->r2;
    // 0x8007C7D8: addiu       $v0, $zero, 0x24E
    ctx->r2 = ADD32(0, 0X24E);
    // 0x8007C7DC: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x8007C7E0: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x8007C7E4: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x8007C7E8: sw          $t0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->r8;
    // 0x8007C7EC: sw          $t1, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->r9;
    // 0x8007C7F0: sw          $t2, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->r10;
    // 0x8007C7F4: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x8007C7F8: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x8007C7FC: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x8007C800: sw          $t0, 0x50($s5)
    MEM_W(0X50, ctx->r21) = ctx->r8;
    // 0x8007C804: sw          $t1, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->r9;
    // 0x8007C808: sw          $t2, 0x58($s5)
    MEM_W(0X58, ctx->r21) = ctx->r10;
    // 0x8007C80C: sh          $v0, 0x92($s5)
    MEM_H(0X92, ctx->r21) = ctx->r2;
    // 0x8007C810: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x8007C814: sh          $v0, 0x7C($s5)
    MEM_H(0X7C, ctx->r21) = ctx->r2;
    // 0x8007C818: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8007C81C: sw          $v0, 0x64($s5)
    MEM_W(0X64, ctx->r21) = ctx->r2;
    // 0x8007C820: lui         $v0, 0x3001
    ctx->r2 = S32(0X3001 << 16);
    // 0x8007C824: sb          $s3, 0x90($s5)
    MEM_B(0X90, ctx->r21) = ctx->r19;
    // 0x8007C828: sw          $s0, 0x94($s5)
    MEM_W(0X94, ctx->r21) = ctx->r16;
    // 0x8007C82C: sw          $v0, 0x68($s5)
    MEM_W(0X68, ctx->r21) = ctx->r2;
    // 0x8007C830: jal         0x80052C28
    // 0x8007C834: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8007C834: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    after_1:
    // 0x8007C838: lwc1        $f2, 0x40($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X40);
    // 0x8007C83C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007C840: sb          $zero, 0x91($s5)
    MEM_B(0X91, ctx->r21) = 0;
    // 0x8007C844: sw          $zero, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = 0;
    // 0x8007C848: sw          $s4, 0x9C($s5)
    MEM_W(0X9C, ctx->r21) = ctx->r20;
    // 0x8007C84C: sw          $zero, 0x98($s5)
    MEM_W(0X98, ctx->r21) = 0;
    // 0x8007C850: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8007C854: nop

    // 0x8007C858: bc1f        L_8007C880
    if (!c1cs) {
        // 0x8007C85C: sw          $zero, 0xA4($s5)
        MEM_W(0XA4, ctx->r21) = 0;
            goto L_8007C880;
    }
    // 0x8007C85C: sw          $zero, 0xA4($s5)
    MEM_W(0XA4, ctx->r21) = 0;
    // 0x8007C860: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C864: lwc1        $f0, 0x7628($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7628);
    // 0x8007C868: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C86C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C870: ldc1        $f2, 0x7630($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7630);
    // 0x8007C874: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007C878: j           L_8007C89C
    // 0x8007C87C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007C89C;
    // 0x8007C87C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8007C880:
    // 0x8007C880: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C884: lwc1        $f0, 0x7638($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7638);
    // 0x8007C888: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C88C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C890: ldc1        $f2, 0x7640($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7640);
    // 0x8007C894: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007C898: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007C89C:
    // 0x8007C89C: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8007C8A0: mfc1        $s3, $f8
    ctx->r19 = (int32_t)ctx->f8.u32l;
    // 0x8007C8A4: lwc1        $f2, 0x48($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X48);
    // 0x8007C8A8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007C8AC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8007C8B0: nop

    // 0x8007C8B4: bc1f        L_8007C8DC
    if (!c1cs) {
        // 0x8007C8B8: nop
    
            goto L_8007C8DC;
    }
    // 0x8007C8B8: nop

    // 0x8007C8BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C8C0: lwc1        $f0, 0x7648($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7648);
    // 0x8007C8C4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C8C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C8CC: ldc1        $f2, 0x7650($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7650);
    // 0x8007C8D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007C8D4: j           L_8007C8F8
    // 0x8007C8D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007C8F8;
    // 0x8007C8D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8007C8DC:
    // 0x8007C8DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C8E0: lwc1        $f0, 0x7658($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7658);
    // 0x8007C8E4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007C8E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C8EC: ldc1        $f2, 0x7660($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7660);
    // 0x8007C8F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007C8F4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007C8F8:
    // 0x8007C8F8: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8007C8FC: mfc1        $s2, $f8
    ctx->r18 = (int32_t)ctx->f8.u32l;
    // 0x8007C900: addiu       $s0, $s3, 0x20
    ctx->r16 = ADD32(ctx->r19, 0X20);
    // 0x8007C904: andi        $s0, $s0, 0x3F
    ctx->r16 = ctx->r16 & 0X3F;
    // 0x8007C908: addiu       $v0, $s2, 0x20
    ctx->r2 = ADD32(ctx->r18, 0X20);
    // 0x8007C90C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8007C910: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x8007C914: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x8007C918: sll         $s0, $s0, 3
    ctx->r16 = S32(ctx->r16 << 3);
    // 0x8007C91C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8007C920: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x8007C924: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x8007C928: lbu         $v0, 0x6($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X6);
    // 0x8007C92C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C930: lwc1        $f2, 0x7668($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7668);
    // 0x8007C934: srl         $v0, $v0, 6
    ctx->r2 = S32(U32(ctx->r2) >> 6);
    // 0x8007C938: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x8007C93C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007C940: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007C944: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007C948: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007C94C: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x8007C950: jal         0x80052C28
    // 0x8007C954: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x8007C954: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    after_2:
    // 0x8007C958: addiu       $s1, $s5, 0x40
    ctx->r17 = ADD32(ctx->r21, 0X40);
    // 0x8007C95C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007C960: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x8007C964: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x8007C968: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8007C96C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007C970: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007C974: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x8007C978: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x8007C97C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8007C980: swc1        $f0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->f0.u32l;
    // 0x8007C984: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007C988: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007C98C: jal         0x80085DD0
    // 0x8007C990: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_3;
    // 0x8007C990: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    after_3:
    // 0x8007C994: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C998: lwc1        $f2, 0x766C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X766C);
    // 0x8007C99C: lwc1        $f4, 0x30($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X30);
    // 0x8007C9A0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C9A4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007C9A8: lwc1        $f2, 0x7670($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7670);
    // 0x8007C9AC: addiu       $v0, $s5, 0x30
    ctx->r2 = ADD32(ctx->r21, 0X30);
    // 0x8007C9B0: mul.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8007C9B4: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
    // 0x8007C9B8: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x8007C9BC: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C9C0: mul.s       $f4, $f0, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007C9C4: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    // 0x8007C9C8: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007C9CC: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8007C9D0: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8007C9D4: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x8007C9D8: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x8007C9DC: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8007C9E0: lwc1        $f0, 0x40($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X40);
    // 0x8007C9E4: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8007C9E8: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x8007C9EC: swc1        $f0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->f0.u32l;
    // 0x8007C9F0: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x8007C9F4: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007C9F8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007C9FC: swc1        $f0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f0.u32l;
    // 0x8007CA00: lwc1        $f0, 0x8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8);
    // 0x8007CA04: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007CA08: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007CA0C: addiu       $a0, $zero, 0x16
    ctx->r4 = ADD32(0, 0X16);
    // 0x8007CA10: jal         0x80083780
    // 0x8007CA14: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8007CA14: swc1        $f0, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f0.u32l;
    after_4:
    // 0x8007CA18: jal         0x80083780
    // 0x8007CA1C: addiu       $a0, $zero, 0x125
    ctx->r4 = ADD32(0, 0X125);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x8007CA1C: addiu       $a0, $zero, 0x125
    ctx->r4 = ADD32(0, 0X125);
    after_5:
    // 0x8007CA20: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8007CA24: addiu       $v0, $zero, 0x125
    ctx->r2 = ADD32(0, 0X125);
    // 0x8007CA28: jal         0x8006A72C
    // 0x8007CA2C: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_6;
    // 0x8007CA2C: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
    after_6:
    // 0x8007CA30: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007CA34: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007CA38: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    // 0x8007CA3C: sw          $v0, 0xA0($s5)
    MEM_W(0XA0, ctx->r21) = ctx->r2;
    // 0x8007CA40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007CA44: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x8007CA48: jal         0x8004F7FC
    // 0x8007CA4C: sb          $v0, 0x85($s5)
    MEM_B(0X85, ctx->r21) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x8007CA4C: sb          $v0, 0x85($s5)
    MEM_B(0X85, ctx->r21) = ctx->r2;
    after_7:
    // 0x8007CA50: addu        $v0, $s5, $zero
    ctx->r2 = ADD32(ctx->r21, 0);
    // 0x8007CA54: addiu       $v1, $zero, 0x419
    ctx->r3 = ADD32(0, 0X419);
    // 0x8007CA58: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x8007CA5C: lw          $ra, 0x48($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X48);
    // 0x8007CA60: lw          $s5, 0x44($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X44);
    // 0x8007CA64: lw          $s4, 0x40($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X40);
    // 0x8007CA68: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x8007CA6C: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x8007CA70: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x8007CA74: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8007CA78: jr          $ra
    // 0x8007CA7C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x8007CA7C: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
