#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80052560(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80052560: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x80052564: sw          $s3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r19;
    // 0x80052568: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8005256C: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x80052570: sw          $s7, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r23;
    // 0x80052574: sw          $s6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r22;
    // 0x80052578: sw          $s5, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r21;
    // 0x8005257C: sw          $s4, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r20;
    // 0x80052580: sw          $s2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r18;
    // 0x80052584: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x80052588: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x8005258C: sdc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X88, ctx->r29);
    // 0x80052590: lw          $v1, 0x8($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8);
    // 0x80052594: mtc1        $a2, $f20
    ctx->f20.u32l = ctx->r6;
    // 0x80052598: slt         $v0, $a1, $v1
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x8005259C: beq         $v0, $zero, L_800525E8
    if (ctx->r2 == 0) {
        // 0x800525A0: sll         $v0, $a1, 1
        ctx->r2 = S32(ctx->r5 << 1);
            goto L_800525E8;
    }
    // 0x800525A0: sll         $v0, $a1, 1
    ctx->r2 = S32(ctx->r5 << 1);
    // 0x800525A4: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800525A8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800525AC: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x800525B0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800525B4: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800525B8: bne         $v1, $zero, L_800525C4
    if (ctx->r3 != 0) {
        // 0x800525BC: nop
    
            goto L_800525C4;
    }
    // 0x800525BC: nop

    // 0x800525C0: break       7
    do_break(2147820992);
L_800525C4:
    // 0x800525C4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800525C8: bne         $v1, $at, L_800525DC
    if (ctx->r3 != ctx->r1) {
        // 0x800525CC: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800525DC;
    }
    // 0x800525CC: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800525D0: bne         $v0, $at, L_800525DC
    if (ctx->r2 != ctx->r1) {
        // 0x800525D4: nop
    
            goto L_800525DC;
    }
    // 0x800525D4: nop

    // 0x800525D8: break       6
    do_break(2147821016);
L_800525DC:
    // 0x800525DC: mflo        $s7
    ctx->r23 = lo;
    // 0x800525E0: j           L_800525EC
    // 0x800525E4: nop

        goto L_800525EC;
    // 0x800525E4: nop

L_800525E8:
    // 0x800525E8: addiu       $s7, $zero, -0x1
    ctx->r23 = ADD32(0, -0X1);
L_800525EC:
    // 0x800525EC: lw          $v0, 0x8($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X8);
    // 0x800525F0: div         $zero, $a1, $v0
    lo = S32(S64(S32(ctx->r5)) / S64(S32(ctx->r2))); hi = S32(S64(S32(ctx->r5)) % S64(S32(ctx->r2)));
    // 0x800525F4: bne         $v0, $zero, L_80052600
    if (ctx->r2 != 0) {
        // 0x800525F8: nop
    
            goto L_80052600;
    }
    // 0x800525F8: nop

    // 0x800525FC: break       7
    do_break(2147821052);
L_80052600:
    // 0x80052600: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80052604: bne         $v0, $at, L_80052618
    if (ctx->r2 != ctx->r1) {
        // 0x80052608: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80052618;
    }
    // 0x80052608: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8005260C: bne         $a1, $at, L_80052618
    if (ctx->r5 != ctx->r1) {
        // 0x80052610: nop
    
            goto L_80052618;
    }
    // 0x80052610: nop

    // 0x80052614: break       6
    do_break(2147821076);
L_80052618:
    // 0x80052618: mfhi        $a1
    ctx->r5 = hi;
    // 0x8005261C: lw          $v1, 0xC($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XC);
    // 0x80052620: nop

    // 0x80052624: mult        $a1, $v1
    result = S64(S32(ctx->r5)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80052628: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8005262C: lui         $s6, 0x8010
    ctx->r22 = S32(0X8010 << 16);
    // 0x80052630: lui         $s5, 0x8010
    ctx->r21 = S32(0X8010 << 16);
    // 0x80052634: lui         $s4, 0x8003
    ctx->r20 = S32(0X8003 << 16);
    // 0x80052638: mflo        $v1
    ctx->r3 = lo;
    // 0x8005263C: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80052640: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80052644: lw          $v1, 0x4($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4);
    // 0x80052648: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005264C: addu        $s2, $v1, $v0
    ctx->r18 = ADD32(ctx->r3, ctx->r2);
    // 0x80052650: addiu       $s0, $s2, 0xA
    ctx->r16 = ADD32(ctx->r18, 0XA);
L_80052654:
    // 0x80052654: lw          $v0, 0xC($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XC);
    // 0x80052658: slt         $v0, $s1, $v0
    ctx->r2 = SIGNED(ctx->r17) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x8005265C: beq         $v0, $zero, L_80052794
    if (ctx->r2 == 0) {
        // 0x80052660: addiu       $a0, $sp, 0x20
        ctx->r4 = ADD32(ctx->r29, 0X20);
            goto L_80052794;
    }
    // 0x80052660: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x80052664: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80052668: lwc1        $f0, 0x3B40($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3B40);
    // 0x8005266C: lh          $v1, 0x0($s2)
    ctx->r3 = MEM_H(ctx->r18, 0X0);
    // 0x80052670: lh          $a2, -0x8($s0)
    ctx->r6 = MEM_H(ctx->r16, -0X8);
    // 0x80052674: lh          $a3, -0x6($s0)
    ctx->r7 = MEM_H(ctx->r16, -0X6);
    // 0x80052678: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8005267C: lh          $v0, -0x4($s0)
    ctx->r2 = MEM_H(ctx->r16, -0X4);
    // 0x80052680: lwc1        $f2, 0x10($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X10);
    // 0x80052684: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80052688: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005268C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80052690: swc1        $f0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f0.u32l;
    // 0x80052694: lh          $v0, -0x2($s0)
    ctx->r2 = MEM_H(ctx->r16, -0X2);
    // 0x80052698: lwc1        $f2, 0x10($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X10);
    // 0x8005269C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800526A0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800526A4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800526A8: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x800526AC: mtc1        $v1, $f4
    ctx->f4.u32l = ctx->r3;
    // 0x800526B0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800526B4: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x800526B8: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800526BC: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x800526C0: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800526C4: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800526C8: lh          $v0, 0x0($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X0);
    // 0x800526CC: lwc1        $f0, 0x10($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X10);
    // 0x800526D0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800526D4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800526D8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800526DC: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x800526E0: mtc1        $a3, $f4
    ctx->f4.u32l = ctx->r7;
    // 0x800526E4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800526E8: mfc1        $a3, $f4
    ctx->r7 = (int32_t)ctx->f4.u32l;
    // 0x800526EC: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
    // 0x800526F0: jal         0x80096D20
    // 0x800526F4: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    func_80096D20(rdram, ctx);
        goto after_0;
    // 0x800526F4: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    after_0:
    // 0x800526F8: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x800526FC: lw          $a1, 0x5228($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X5228);
    // 0x80052700: lw          $v0, 0x5224($s6)
    ctx->r2 = MEM_W(ctx->r22, 0X5224);
    // 0x80052704: sll         $a1, $a1, 6
    ctx->r5 = S32(ctx->r5 << 6);
    // 0x80052708: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x8005270C: jal         0x8002CEF0
    // 0x80052710: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    func_8002CEF0(rdram, ctx);
        goto after_1;
    // 0x80052710: addu        $a1, $v0, $a1
    ctx->r5 = ADD32(ctx->r2, ctx->r5);
    after_1:
    // 0x80052714: lui         $t0, 0xD838
    ctx->r8 = S32(0XD838 << 16);
    // 0x80052718: ori         $t0, $t0, 0x2
    ctx->r8 = ctx->r8 | 0X2;
    // 0x8005271C: sll         $a3, $s1, 2
    ctx->r7 = S32(ctx->r17 << 2);
    // 0x80052720: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    // 0x80052724: lui         $v0, 0xDA38
    ctx->r2 = S32(0XDA38 << 16);
    // 0x80052728: lw          $a0, 0x5F30($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X5F30);
    // 0x8005272C: lw          $a1, 0x5228($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X5228);
    // 0x80052730: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80052734: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x80052738: sll         $v1, $a1, 6
    ctx->r3 = S32(ctx->r5 << 6);
    // 0x8005273C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80052740: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80052744: lw          $v0, 0x5224($s6)
    ctx->r2 = MEM_W(ctx->r22, 0X5224);
    // 0x80052748: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8005274C: sw          $a1, 0x5228($s5)
    MEM_W(0X5228, ctx->r21) = ctx->r5;
    // 0x80052750: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80052754: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x80052758: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8005275C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80052760: lw          $v0, 0x0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X0);
    // 0x80052764: addiu       $a1, $a0, 0x8
    ctx->r5 = ADD32(ctx->r4, 0X8);
    // 0x80052768: sw          $a0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r4;
    // 0x8005276C: sw          $a1, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r5;
    // 0x80052770: addu        $a3, $a3, $v0
    ctx->r7 = ADD32(ctx->r7, ctx->r2);
    // 0x80052774: lw          $v1, 0x0($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X0);
    // 0x80052778: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x8005277C: sw          $v0, 0x5F30($s4)
    MEM_W(0X5F30, ctx->r20) = ctx->r2;
    // 0x80052780: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80052784: sw          $t0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r8;
    // 0x80052788: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
    // 0x8005278C: j           L_80052654
    // 0x80052790: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
        goto L_80052654;
    // 0x80052790: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
L_80052794:
    // 0x80052794: addu        $v0, $s7, $zero
    ctx->r2 = ADD32(ctx->r23, 0);
    // 0x80052798: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x8005279C: lw          $s7, 0x7C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X7C);
    // 0x800527A0: lw          $s6, 0x78($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X78);
    // 0x800527A4: lw          $s5, 0x74($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X74);
    // 0x800527A8: lw          $s4, 0x70($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X70);
    // 0x800527AC: lw          $s3, 0x6C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X6C);
    // 0x800527B0: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x800527B4: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x800527B8: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x800527BC: ldc1        $f20, 0x88($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X88);
    // 0x800527C0: jr          $ra
    // 0x800527C4: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x800527C4: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
