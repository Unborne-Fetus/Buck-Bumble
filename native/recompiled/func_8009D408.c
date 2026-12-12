#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009D408(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009D408: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x8009D40C: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x8009D410: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8009D414: sw          $ra, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r31;
    // 0x8009D418: sw          $s3, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r19;
    // 0x8009D41C: sw          $s2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r18;
    // 0x8009D420: jal         0x80019E80
    // 0x8009D424: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x8009D424: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    after_0:
    // 0x8009D428: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009D42C: addiu       $a3, $a0, -0x6B70
    ctx->r7 = ADD32(ctx->r4, -0X6B70);
    // 0x8009D430: lw          $a1, -0x6B70($a0)
    ctx->r5 = MEM_W(ctx->r4, -0X6B70);
    // 0x8009D434: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009D438: lw          $a2, 0x4($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X4);
    // 0x8009D43C: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x8009D440: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x8009D444: or          $a1, $a1, $a2
    ctx->r5 = ctx->r5 | ctx->r6;
    // 0x8009D448: bne         $a1, $zero, L_8009D4B0
    if (ctx->r5 != 0) {
        // 0x8009D44C: sw          $s1, -0x6AD0($a0)
        MEM_W(-0X6AD0, ctx->r4) = ctx->r17;
            goto L_8009D4B0;
    }
    // 0x8009D44C: sw          $s1, -0x6AD0($a0)
    MEM_W(-0X6AD0, ctx->r4) = ctx->r17;
    // 0x8009D450: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009D454: addu        $t0, $a3, $zero
    ctx->r8 = ADD32(ctx->r7, 0);
    // 0x8009D458: lui         $a2, 0x100
    ctx->r6 = S32(0X100 << 16);
    // 0x8009D45C: lui         $a3, 0xFF
    ctx->r7 = S32(0XFF << 16);
L_8009D460:
    // 0x8009D460: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x8009D464: div         $zero, $a2, $v0
    lo = S32(S64(S32(ctx->r6)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r6)) % S64(S32(ctx->r2)));
    // 0x8009D468: bne         $v0, $zero, L_8009D474
    if (ctx->r2 != 0) {
        // 0x8009D46C: nop
    
            goto L_8009D474;
    }
    // 0x8009D46C: nop

    // 0x8009D470: break       7
    do_break(2148127856);
L_8009D474:
    // 0x8009D474: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8009D478: bne         $v0, $at, L_8009D48C
    if (ctx->r2 != ctx->r1) {
        // 0x8009D47C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8009D48C;
    }
    // 0x8009D47C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8009D480: bne         $a2, $at, L_8009D48C
    if (ctx->r6 != ctx->r1) {
        // 0x8009D484: nop
    
            goto L_8009D48C;
    }
    // 0x8009D484: nop

    // 0x8009D488: break       6
    do_break(2148127880);
L_8009D48C:
    // 0x8009D48C: mflo        $v1
    ctx->r3 = lo;
    // 0x8009D490: sll         $a0, $a1, 2
    ctx->r4 = S32(ctx->r5 << 2);
    // 0x8009D494: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8009D498: addu        $a0, $a0, $t0
    ctx->r4 = ADD32(ctx->r4, ctx->r8);
    // 0x8009D49C: slti        $v0, $a1, 0x20
    ctx->r2 = SIGNED(ctx->r5) < 0X20 ? 1 : 0;
    // 0x8009D4A0: and         $v1, $v1, $a3
    ctx->r3 = ctx->r3 & ctx->r7;
    // 0x8009D4A4: addiu       $v1, $v1, 0x70
    ctx->r3 = ADD32(ctx->r3, 0X70);
    // 0x8009D4A8: bne         $v0, $zero, L_8009D460
    if (ctx->r2 != 0) {
        // 0x8009D4AC: sw          $v1, 0x0($a0)
        MEM_W(0X0, ctx->r4) = ctx->r3;
            goto L_8009D460;
    }
    // 0x8009D4AC: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
L_8009D4B0:
    // 0x8009D4B0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009D4B4: lwc1        $f2, 0x0($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X0);
    // 0x8009D4B8: lw          $v0, -0x6A34($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X6A34);
    // 0x8009D4BC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009D4C0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009D4C4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009D4C8: nop

    // 0x8009D4CC: bc1f        L_8009D4F4
    if (!c1cs) {
        // 0x8009D4D0: sw          $v0, -0x6A34($v1)
        MEM_W(-0X6A34, ctx->r3) = ctx->r2;
            goto L_8009D4F4;
    }
    // 0x8009D4D0: sw          $v0, -0x6A34($v1)
    MEM_W(-0X6A34, ctx->r3) = ctx->r2;
    // 0x8009D4D4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D4D8: lwc1        $f0, -0x637C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X637C);
    // 0x8009D4DC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D4E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D4E4: ldc1        $f2, -0x6378($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6378);
    // 0x8009D4E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D4EC: j           L_8009D510
    // 0x8009D4F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009D510;
    // 0x8009D4F0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009D4F4:
    // 0x8009D4F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D4F8: lwc1        $f0, -0x6370($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6370);
    // 0x8009D4FC: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D500: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D504: ldc1        $f2, -0x6368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6368);
    // 0x8009D508: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D50C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009D510:
    // 0x8009D510: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D514: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x8009D518: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x8009D51C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009D520: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009D524: nop

    // 0x8009D528: bc1f        L_8009D550
    if (!c1cs) {
        // 0x8009D52C: nop
    
            goto L_8009D550;
    }
    // 0x8009D52C: nop

    // 0x8009D530: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D534: lwc1        $f0, -0x6360($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6360);
    // 0x8009D538: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D53C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D540: ldc1        $f2, -0x6358($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6358);
    // 0x8009D544: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D548: j           L_8009D56C
    // 0x8009D54C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009D56C;
    // 0x8009D54C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009D550:
    // 0x8009D550: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D554: lwc1        $f0, -0x6350($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6350);
    // 0x8009D558: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D55C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D560: ldc1        $f2, -0x6348($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6348);
    // 0x8009D564: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D568: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009D56C:
    // 0x8009D56C: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D570: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x8009D574: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8009D578: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009D57C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8009D580: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8009D584: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D588: lwc1        $f0, -0x6340($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6340);
    // 0x8009D58C: lwc1        $f6, 0x0($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X0);
    // 0x8009D590: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8009D594: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8009D598: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8009D59C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D5A0: lwc1        $f4, 0x4($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X4);
    // 0x8009D5A4: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8009D5A8: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8009D5AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D5B0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009D5B4: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x8009D5B8: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8009D5BC: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D5C0: sb          $v0, 0x30($s1)
    MEM_B(0X30, ctx->r17) = ctx->r2;
    // 0x8009D5C4: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x8009D5C8: swc1        $f4, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f4.u32l;
    // 0x8009D5CC: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x8009D5D0: lwc1        $f0, 0xC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XC);
    // 0x8009D5D4: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8009D5D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D5DC: lwc1        $f8, -0x633C($at)
    ctx->f8.u32l = MEM_W(ctx->r1, -0X633C);
    // 0x8009D5E0: mul.s       $f12, $f6, $f8
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x8009D5E4: addiu       $v0, $s1, 0xC
    ctx->r2 = ADD32(ctx->r17, 0XC);
    // 0x8009D5E8: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009D5EC: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8009D5F0: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x8009D5F4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009D5F8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009D5FC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009D600: mul.s       $f8, $f2, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f2.fl, ctx->f8.fl);
    // 0x8009D604: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x8009D608: swc1        $f4, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f4.u32l;
    // 0x8009D60C: swc1        $f2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f2.u32l;
    // 0x8009D610: c.le.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f0.fl <= ctx->f12.fl;
    // 0x8009D614: swc1        $f12, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f12.u32l;
    // 0x8009D618: swc1        $f10, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f10.u32l;
    // 0x8009D61C: bc1f        L_8009D644
    if (!c1cs) {
        // 0x8009D620: swc1        $f8, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->f8.u32l;
            goto L_8009D644;
    }
    // 0x8009D620: swc1        $f8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f8.u32l;
    // 0x8009D624: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D628: lwc1        $f0, -0x6338($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6338);
    // 0x8009D62C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D630: ldc1        $f2, -0x6330($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6330);
    // 0x8009D634: div.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f12.fl, ctx->f0.fl);
    // 0x8009D638: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D63C: j           L_8009D660
    // 0x8009D640: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009D660;
    // 0x8009D640: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009D644:
    // 0x8009D644: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D648: lwc1        $f0, -0x6328($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6328);
    // 0x8009D64C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D650: ldc1        $f2, -0x6320($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6320);
    // 0x8009D654: div.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f12.fl, ctx->f0.fl);
    // 0x8009D658: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D65C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009D660:
    // 0x8009D660: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D664: mfc1        $v0, $f14
    ctx->r2 = (int32_t)ctx->f14.u32l;
    // 0x8009D668: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8009D66C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009D670: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8009D674: nop

    // 0x8009D678: bc1f        L_8009D6A0
    if (!c1cs) {
        // 0x8009D67C: nop
    
            goto L_8009D6A0;
    }
    // 0x8009D67C: nop

    // 0x8009D680: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D684: lwc1        $f0, -0x6318($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6318);
    // 0x8009D688: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D68C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D690: ldc1        $f2, -0x6310($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6310);
    // 0x8009D694: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D698: j           L_8009D6BC
    // 0x8009D69C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8009D6BC;
    // 0x8009D69C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8009D6A0:
    // 0x8009D6A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D6A4: lwc1        $f0, -0x6308($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6308);
    // 0x8009D6A8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009D6AC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D6B0: ldc1        $f2, -0x6300($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6300);
    // 0x8009D6B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009D6B8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8009D6BC:
    // 0x8009D6BC: trunc.w.d   $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8009D6C0: mfc1        $v1, $f14
    ctx->r3 = (int32_t)ctx->f14.u32l;
    // 0x8009D6C4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8009D6C8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8009D6CC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8009D6D0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8009D6D4: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x8009D6D8: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x8009D6DC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D6E0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8009D6E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009D6E8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009D6EC: lbu         $v1, 0x30($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0X30);
    // 0x8009D6F0: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x8009D6F4: lbu         $a0, 0x31($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0X31);
    // 0x8009D6F8: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8009D6FC: beq         $v1, $a0, L_8009D714
    if (ctx->r3 == ctx->r4) {
        // 0x8009D700: sb          $v1, 0x30($s1)
        MEM_B(0X30, ctx->r17) = ctx->r3;
            goto L_8009D714;
    }
    // 0x8009D700: sb          $v1, 0x30($s1)
    MEM_B(0X30, ctx->r17) = ctx->r3;
    // 0x8009D704: jal         0x8004EB34
    // 0x8009D708: andi        $a0, $v1, 0xFF
    ctx->r4 = ctx->r3 & 0XFF;
    func_8004EB34(rdram, ctx);
        goto after_1;
    // 0x8009D708: andi        $a0, $v1, 0xFF
    ctx->r4 = ctx->r3 & 0XFF;
    after_1:
    // 0x8009D70C: lbu         $v0, 0x30($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X30);
    // 0x8009D710: sb          $v0, 0x31($s1)
    MEM_B(0X31, ctx->r17) = ctx->r2;
L_8009D714:
    // 0x8009D714: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8009D718: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8009D71C: bne         $v0, $zero, L_8009D7B8
    if (ctx->r2 != 0) {
        // 0x8009D720: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_8009D7B8;
    }
    // 0x8009D720: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8009D724: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D728: lwc1        $f2, 0x5990($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X5990);
    // 0x8009D72C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D730: lwc1        $f0, -0x62F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X62F8);
    // 0x8009D734: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8009D738: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009D73C: lwc1        $f2, -0x62F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X62F4);
    // 0x8009D740: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009D744: nop

    // 0x8009D748: bc1f        L_8009D758
    if (!c1cs) {
        // 0x8009D74C: swc1        $f0, 0x5990($v0)
        MEM_W(0X5990, ctx->r2) = ctx->f0.u32l;
            goto L_8009D758;
    }
    // 0x8009D74C: swc1        $f0, 0x5990($v0)
    MEM_W(0X5990, ctx->r2) = ctx->f0.u32l;
    // 0x8009D750: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8009D754: swc1        $f0, 0x5990($v0)
    MEM_W(0X5990, ctx->r2) = ctx->f0.u32l;
L_8009D758:
    // 0x8009D758: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8009D75C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D760: lw          $v1, 0x5984($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5984);
    // 0x8009D764: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D768: addiu       $a2, $v0, -0x6B70
    ctx->r6 = ADD32(ctx->r2, -0X6B70);
    // 0x8009D76C: addiu       $a1, $v1, 0x200
    ctx->r5 = ADD32(ctx->r3, 0X200);
L_8009D770:
    // 0x8009D770: andi        $v0, $a0, 0xF
    ctx->r2 = ctx->r4 & 0XF;
    // 0x8009D774: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009D778: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8009D77C: lw          $v1, 0x4($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X4);
    // 0x8009D780: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8009D784: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8009D788: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8009D78C: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x8009D790: slti        $v0, $a0, 0x1C0
    ctx->r2 = SIGNED(ctx->r4) < 0X1C0 ? 1 : 0;
    // 0x8009D794: bne         $v0, $zero, L_8009D770
    if (ctx->r2 != 0) {
        // 0x8009D798: addiu       $a1, $a1, 0x8
        ctx->r5 = ADD32(ctx->r5, 0X8);
            goto L_8009D770;
    }
    // 0x8009D798: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x8009D79C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009D7A0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009D7A4: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x8009D7A8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8009D7AC: jal         0x80050730
    // 0x8009D7B0: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    func_80050730(rdram, ctx);
        goto after_2;
    // 0x8009D7B0: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    after_2:
    // 0x8009D7B4: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
L_8009D7B8:
    // 0x8009D7B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_8009D7BC:
    // 0x8009D7BC: jal         0x8009D868
    // 0x8009D7C0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8009D868(rdram, ctx);
        goto after_3;
    // 0x8009D7C0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x8009D7C4: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8009D7C8: slti        $v0, $s0, 0xE
    ctx->r2 = SIGNED(ctx->r16) < 0XE ? 1 : 0;
    // 0x8009D7CC: bne         $v0, $zero, L_8009D7BC
    if (ctx->r2 != 0) {
        // 0x8009D7D0: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8009D7BC;
    }
    // 0x8009D7D0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009D7D4: jal         0x80019E80
    // 0x8009D7D8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_4;
    // 0x8009D7D8: nop

    after_4:
    // 0x8009D7DC: sltu        $a2, $v1, $s3
    ctx->r6 = ctx->r3 < ctx->r19 ? 1 : 0;
    // 0x8009D7E0: subu        $a1, $v1, $s3
    ctx->r5 = SUB32(ctx->r3, ctx->r19);
    // 0x8009D7E4: subu        $a0, $v0, $s2
    ctx->r4 = SUB32(ctx->r2, ctx->r18);
    // 0x8009D7E8: subu        $a0, $a0, $a2
    ctx->r4 = SUB32(ctx->r4, ctx->r6);
    // 0x8009D7EC: sll         $a0, $a0, 6
    ctx->r4 = S32(ctx->r4 << 6);
    // 0x8009D7F0: srl         $v0, $a1, 26
    ctx->r2 = S32(U32(ctx->r5) >> 26);
    // 0x8009D7F4: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x8009D7F8: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x8009D7FC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D800: lw          $v0, -0x6E18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6E18);
    // 0x8009D804: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009D808: lw          $v1, -0x6E14($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X6E14);
    // 0x8009D80C: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x8009D810: addiu       $a3, $zero, 0xBB8
    ctx->r7 = ADD32(0, 0XBB8);
    // 0x8009D814: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D818: sw          $v0, -0x6E10($at)
    MEM_W(-0X6E10, ctx->r1) = ctx->r2;
    // 0x8009D81C: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D820: sw          $v1, -0x6E0C($at)
    MEM_W(-0X6E0C, ctx->r1) = ctx->r3;
    // 0x8009D824: jal         0x8002D010
    // 0x8009D828: nop

    func_8002D010(rdram, ctx);
        goto after_5;
    // 0x8009D828: nop

    after_5:
    // 0x8009D82C: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D830: sw          $v0, -0x6E18($at)
    MEM_W(-0X6E18, ctx->r1) = ctx->r2;
    // 0x8009D834: lui         $at, 0x800F
    ctx->r1 = S32(0X800F << 16);
    // 0x8009D838: sw          $v1, -0x6E14($at)
    MEM_W(-0X6E14, ctx->r1) = ctx->r3;
    // 0x8009D83C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D840: lw          $v1, -0x6E18($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6E18);
    // 0x8009D844: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009D848: sw          $zero, -0x6AD0($v0)
    MEM_W(-0X6AD0, ctx->r2) = 0;
    // 0x8009D84C: lw          $ra, 0x50($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X50);
    // 0x8009D850: lw          $s3, 0x4C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X4C);
    // 0x8009D854: lw          $s2, 0x48($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X48);
    // 0x8009D858: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x8009D85C: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x8009D860: jr          $ra
    // 0x8009D864: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x8009D864: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
