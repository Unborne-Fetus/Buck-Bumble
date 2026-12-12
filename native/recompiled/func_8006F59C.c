#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006F59C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006F59C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006F5A0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006F5A4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006F5A8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006F5AC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8006F5B0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8006F5B4: jal         0x800527C8
    // 0x8006F5B8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006F5B8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006F5BC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006F5C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F5C4: lwc1        $f4, 0x5FF4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X5FF4);
    // 0x8006F5C8: addiu       $v0, $v0, 0x6F60
    ctx->r2 = ADD32(ctx->r2, 0X6F60);
    // 0x8006F5CC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8006F5D0: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x8006F5D4: lw          $a2, 0x4($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X4);
    // 0x8006F5D8: lw          $a3, 0x8($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X8);
    // 0x8006F5DC: sw          $v1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r3;
    // 0x8006F5E0: sw          $a2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r6;
    // 0x8006F5E4: sw          $a3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r7;
    // 0x8006F5E8: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8006F5EC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006F5F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F5F4: lwc1        $f2, 0x5FF8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X5FF8);
    // 0x8006F5F8: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8006F5FC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8006F600: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8006F604: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8006F608: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8006F60C: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x8006F610: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006F614: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x8006F618: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006F61C: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x8006F620: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8006F624: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8006F628: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8006F62C: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x8006F630: sw          $zero, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = 0;
    // 0x8006F634: c.le.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl <= ctx->f6.fl;
    // 0x8006F638: swc1        $f4, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f4.u32l;
    // 0x8006F63C: bc1f        L_8006F664
    if (!c1cs) {
        // 0x8006F640: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8006F664;
    }
    // 0x8006F640: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8006F644: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F648: lwc1        $f0, 0x5FFC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5FFC);
    // 0x8006F64C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F650: ldc1        $f2, 0x6000($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6000);
    // 0x8006F654: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8006F658: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F65C: j           L_8006F680
    // 0x8006F660: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006F680;
    // 0x8006F660: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006F664:
    // 0x8006F664: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F668: lwc1        $f0, 0x6008($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6008);
    // 0x8006F66C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F670: ldc1        $f2, 0x6010($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6010);
    // 0x8006F674: div.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8006F678: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F67C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006F680:
    // 0x8006F680: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006F684: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x8006F688: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8006F68C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006F690: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006F694: nop

    // 0x8006F698: bc1f        L_8006F6C0
    if (!c1cs) {
        // 0x8006F69C: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8006F6C0;
    }
    // 0x8006F69C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8006F6A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F6A4: lwc1        $f0, 0x6018($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6018);
    // 0x8006F6A8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F6AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F6B0: ldc1        $f2, 0x6020($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6020);
    // 0x8006F6B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F6B8: j           L_8006F6DC
    // 0x8006F6BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006F6DC;
    // 0x8006F6BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006F6C0:
    // 0x8006F6C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F6C4: lwc1        $f0, 0x6028($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6028);
    // 0x8006F6C8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006F6CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006F6D0: ldc1        $f2, 0x6030($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6030);
    // 0x8006F6D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006F6D8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006F6DC:
    // 0x8006F6DC: trunc.w.d   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006F6E0: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x8006F6E4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8006F6E8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006F6EC: jal         0x80052C28
    // 0x8006F6F0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8006F6F0: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    after_1:
    // 0x8006F6F4: jal         0x80083780
    // 0x8006F6F8: addiu       $a0, $zero, 0x480
    ctx->r4 = ADD32(0, 0X480);
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8006F6F8: addiu       $a0, $zero, 0x480
    ctx->r4 = ADD32(0, 0X480);
    after_2:
    // 0x8006F6FC: jal         0x80083780
    // 0x8006F700: addiu       $a0, $zero, 0x481
    ctx->r4 = ADD32(0, 0X481);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x8006F700: addiu       $a0, $zero, 0x481
    ctx->r4 = ADD32(0, 0X481);
    after_3:
    // 0x8006F704: jal         0x80083780
    // 0x8006F708: addiu       $a0, $zero, 0x482
    ctx->r4 = ADD32(0, 0X482);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x8006F708: addiu       $a0, $zero, 0x482
    ctx->r4 = ADD32(0, 0X482);
    after_4:
    // 0x8006F70C: jal         0x80083780
    // 0x8006F710: addiu       $a0, $zero, 0x17
    ctx->r4 = ADD32(0, 0X17);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x8006F710: addiu       $a0, $zero, 0x17
    ctx->r4 = ADD32(0, 0X17);
    after_5:
    // 0x8006F714: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8006F718: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8006F71C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8006F720: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8006F724: jr          $ra
    // 0x8006F728: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8006F728: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
