#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C54D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C54D4: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x800C54D8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C54DC: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x800C54E0: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800C54E4: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x800C54E8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C54EC: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800C54F0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C54F4: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800C54F8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C54FC: addu        $s3, $a3, $zero
    ctx->r19 = ADD32(ctx->r7, 0);
    // 0x800C5500: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800C5504: lw          $s4, 0x44($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X44);
    // 0x800C5508: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x800C550C: jal         0x800527C8
    // 0x800C5510: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C5510: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800C5514: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800C5518: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C551C: lui         $a1, 0x3E19
    ctx->r5 = S32(0X3E19 << 16);
    // 0x800C5520: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800C5524: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5528: lwc1        $f0, -0x4388($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4388);
    // 0x800C552C: addiu       $v0, $v0, -0x4260
    ctx->r2 = ADD32(ctx->r2, -0X4260);
    // 0x800C5530: sw          $v0, 0x88($s5)
    MEM_W(0X88, ctx->r21) = ctx->r2;
    // 0x800C5534: addiu       $v0, $zero, 0x24E
    ctx->r2 = ADD32(0, 0X24E);
    // 0x800C5538: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800C553C: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800C5540: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800C5544: sw          $t0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->r8;
    // 0x800C5548: sw          $t1, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->r9;
    // 0x800C554C: sw          $t2, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->r10;
    // 0x800C5550: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800C5554: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800C5558: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800C555C: sw          $t0, 0x50($s5)
    MEM_W(0X50, ctx->r21) = ctx->r8;
    // 0x800C5560: sw          $t1, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->r9;
    // 0x800C5564: sw          $t2, 0x58($s5)
    MEM_W(0X58, ctx->r21) = ctx->r10;
    // 0x800C5568: sh          $v0, 0x92($s5)
    MEM_H(0X92, ctx->r21) = ctx->r2;
    // 0x800C556C: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800C5570: sh          $v0, 0x7C($s5)
    MEM_H(0X7C, ctx->r21) = ctx->r2;
    // 0x800C5574: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x800C5578: sw          $v0, 0x64($s5)
    MEM_W(0X64, ctx->r21) = ctx->r2;
    // 0x800C557C: lui         $v0, 0x3001
    ctx->r2 = S32(0X3001 << 16);
    // 0x800C5580: sb          $s3, 0x90($s5)
    MEM_B(0X90, ctx->r21) = ctx->r19;
    // 0x800C5584: sw          $s0, 0x94($s5)
    MEM_W(0X94, ctx->r21) = ctx->r16;
    // 0x800C5588: sw          $v0, 0x68($s5)
    MEM_W(0X68, ctx->r21) = ctx->r2;
    // 0x800C558C: jal         0x80052C28
    // 0x800C5590: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C5590: swc1        $f0, 0x6C($s5)
    MEM_W(0X6C, ctx->r21) = ctx->f0.u32l;
    after_1:
    // 0x800C5594: lwc1        $f4, 0x40($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X40);
    // 0x800C5598: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C559C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C55A0: lwc1        $f2, -0x4384($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4384);
    // 0x800C55A4: sb          $zero, 0x91($s5)
    MEM_B(0X91, ctx->r21) = 0;
    // 0x800C55A8: sw          $zero, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = 0;
    // 0x800C55AC: sw          $s4, 0x9C($s5)
    MEM_W(0X9C, ctx->r21) = ctx->r20;
    // 0x800C55B0: sw          $zero, 0x98($s5)
    MEM_W(0X98, ctx->r21) = 0;
    // 0x800C55B4: sw          $zero, 0xA4($s5)
    MEM_W(0XA4, ctx->r21) = 0;
    // 0x800C55B8: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x800C55BC: nop

    // 0x800C55C0: bc1f        L_800C55E8
    if (!c1cs) {
        // 0x800C55C4: swc1        $f2, 0x24($s5)
        MEM_W(0X24, ctx->r21) = ctx->f2.u32l;
            goto L_800C55E8;
    }
    // 0x800C55C4: swc1        $f2, 0x24($s5)
    MEM_W(0X24, ctx->r21) = ctx->f2.u32l;
    // 0x800C55C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C55CC: lwc1        $f0, -0x4380($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4380);
    // 0x800C55D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C55D4: ldc1        $f2, -0x4378($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4378);
    // 0x800C55D8: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C55DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C55E0: j           L_800C5604
    // 0x800C55E4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C5604;
    // 0x800C55E4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C55E8:
    // 0x800C55E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C55EC: lwc1        $f0, -0x4370($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4370);
    // 0x800C55F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C55F4: ldc1        $f2, -0x4368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4368);
    // 0x800C55F8: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800C55FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C5600: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C5604:
    // 0x800C5604: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C5608: mfc1        $s3, $f6
    ctx->r19 = (int32_t)ctx->f6.u32l;
    // 0x800C560C: lwc1        $f2, 0x48($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X48);
    // 0x800C5610: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800C5614: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800C5618: nop

    // 0x800C561C: bc1f        L_800C5644
    if (!c1cs) {
        // 0x800C5620: nop
    
            goto L_800C5644;
    }
    // 0x800C5620: nop

    // 0x800C5624: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5628: lwc1        $f0, -0x4360($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4360);
    // 0x800C562C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5630: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5634: ldc1        $f2, -0x4358($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4358);
    // 0x800C5638: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C563C: j           L_800C5660
    // 0x800C5640: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800C5660;
    // 0x800C5640: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800C5644:
    // 0x800C5644: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5648: lwc1        $f0, -0x4350($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4350);
    // 0x800C564C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800C5650: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5654: ldc1        $f2, -0x4348($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4348);
    // 0x800C5658: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C565C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800C5660:
    // 0x800C5660: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800C5664: mfc1        $s2, $f6
    ctx->r18 = (int32_t)ctx->f6.u32l;
    // 0x800C5668: addiu       $s0, $s3, 0x20
    ctx->r16 = ADD32(ctx->r19, 0X20);
    // 0x800C566C: andi        $s0, $s0, 0x3F
    ctx->r16 = ctx->r16 & 0X3F;
    // 0x800C5670: addiu       $v0, $s2, 0x20
    ctx->r2 = ADD32(ctx->r18, 0X20);
    // 0x800C5674: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800C5678: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x800C567C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x800C5680: sll         $s0, $s0, 3
    ctx->r16 = S32(ctx->r16 << 3);
    // 0x800C5684: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800C5688: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x800C568C: addu        $s0, $s0, $v1
    ctx->r16 = ADD32(ctx->r16, ctx->r3);
    // 0x800C5690: lbu         $v0, 0x6($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X6);
    // 0x800C5694: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5698: ldc1        $f2, -0x4340($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4340);
    // 0x800C569C: srl         $v0, $v0, 6
    ctx->r2 = S32(U32(ctx->r2) >> 6);
    // 0x800C56A0: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x800C56A4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C56A8: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x800C56AC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800C56B0: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800C56B4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800C56B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C56BC: jal         0x80052C28
    // 0x800C56C0: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800C56C0: swc1        $f0, 0x54($s5)
    MEM_W(0X54, ctx->r21) = ctx->f0.u32l;
    after_2:
    // 0x800C56C4: addiu       $s1, $s5, 0x40
    ctx->r17 = ADD32(ctx->r21, 0X40);
    // 0x800C56C8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C56CC: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800C56D0: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800C56D4: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800C56D8: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C56DC: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800C56E0: sll         $v0, $s2, 2
    ctx->r2 = S32(ctx->r18 << 2);
    // 0x800C56E4: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x800C56E8: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800C56EC: swc1        $f0, 0x40($s5)
    MEM_W(0X40, ctx->r21) = ctx->f0.u32l;
    // 0x800C56F0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800C56F4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800C56F8: jal         0x80085DD0
    // 0x800C56FC: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_3;
    // 0x800C56FC: swc1        $f0, 0x48($s5)
    MEM_W(0X48, ctx->r21) = ctx->f0.u32l;
    after_3:
    // 0x800C5700: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5704: ldc1        $f2, -0x4338($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4338);
    // 0x800C5708: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800C570C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800C5710: addiu       $a0, $zero, 0x5DE
    ctx->r4 = ADD32(0, 0X5DE);
    // 0x800C5714: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800C5718: jal         0x80083780
    // 0x800C571C: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x800C571C: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
    after_4:
    // 0x800C5720: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800C5724: addiu       $v0, $zero, 0x5DE
    ctx->r2 = ADD32(0, 0X5DE);
    // 0x800C5728: jal         0x8006A72C
    // 0x800C572C: sh          $v0, 0x2($s0)
    MEM_H(0X2, ctx->r16) = ctx->r2;
    func_8006A72C(rdram, ctx);
        goto after_5;
    // 0x800C572C: sh          $v0, 0x2($s0)
    MEM_H(0X2, ctx->r16) = ctx->r2;
    after_5:
    // 0x800C5730: sw          $v0, 0xA0($s5)
    MEM_W(0XA0, ctx->r21) = ctx->r2;
    // 0x800C5734: addu        $v0, $s5, $zero
    ctx->r2 = ADD32(ctx->r21, 0);
    // 0x800C5738: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800C573C: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800C5740: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800C5744: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800C5748: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800C574C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C5750: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C5754: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C5758: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C575C: jr          $ra
    // 0x800C5760: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800C5760: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
