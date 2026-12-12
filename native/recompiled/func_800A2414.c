#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A2414(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A2414: addiu       $sp, $sp, -0xC8
    ctx->r29 = ADD32(ctx->r29, -0XC8);
    // 0x800A2418: sw          $s5, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r21;
    // 0x800A241C: addu        $s5, $a0, $zero
    ctx->r21 = ADD32(ctx->r4, 0);
    // 0x800A2420: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x800A2424: sw          $ra, 0x98($sp)
    MEM_W(0X98, ctx->r29) = ctx->r31;
    // 0x800A2428: sw          $s4, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r20;
    // 0x800A242C: sw          $s3, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r19;
    // 0x800A2430: sw          $s2, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r18;
    // 0x800A2434: sw          $s1, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r17;
    // 0x800A2438: sw          $s0, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r16;
    // 0x800A243C: sdc1        $f28, 0xC0($sp)
    CHECK_FR(ctx, 28);
    SD(ctx->f28.u64, 0XC0, ctx->r29);
    // 0x800A2440: sdc1        $f26, 0xB8($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0XB8, ctx->r29);
    // 0x800A2444: sdc1        $f24, 0xB0($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0XB0, ctx->r29);
    // 0x800A2448: sdc1        $f22, 0xA8($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XA8, ctx->r29);
    // 0x800A244C: sdc1        $f20, 0xA0($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XA0, ctx->r29);
    // 0x800A2450: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800A2454: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A2458: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A245C: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x800A2460: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x800A2464: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
    // 0x800A2468: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x800A246C: sw          $zero, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = 0;
    // 0x800A2470: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x800A2474: lw          $v1, 0x8C($s5)
    ctx->r3 = MEM_W(ctx->r21, 0X8C);
    // 0x800A2478: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x800A247C: beq         $v0, $zero, L_800A2DD8
    if (ctx->r2 == 0) {
        // 0x800A2480: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800A2DD8;
    }
    // 0x800A2480: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800A2484: addiu       $v0, $v0, -0x5F28
    ctx->r2 = ADD32(ctx->r2, -0X5F28);
    // 0x800A2488: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A248C: addu        $v1, $v1, $v0
    gpr jr_addend_800A2494 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A2490: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800A2494: jr          $v0
    // 0x800A2498: nop

    switch (jr_addend_800A2494 >> 2) {
        case 0: goto L_800A249C; break;
        case 1: goto L_800A24B4; break;
        case 2: goto L_800A24E8; break;
        case 3: goto L_800A2578; break;
        case 4: goto L_800A2DD8; break;
        case 5: goto L_800A2B5C; break;
        case 6: goto L_800A26CC; break;
        case 7: goto L_800A27A0; break;
        case 8: goto L_800A2C50; break;
        case 9: goto L_800A2D8C; break;
        default: switch_error(__func__, 0x800A2494, 0x8004A0D8);
    }
    // 0x800A2498: nop

L_800A249C:
    // 0x800A249C: lhu         $v0, 0x82($s5)
    ctx->r2 = MEM_HU(ctx->r21, 0X82);
    // 0x800A24A0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A24A4: sw          $zero, 0x90($s5)
    MEM_W(0X90, ctx->r21) = 0;
    // 0x800A24A8: sw          $zero, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = 0;
    // 0x800A24AC: j           L_800A26A0
    // 0x800A24B0: sw          $v1, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r3;
        goto L_800A26A0;
    // 0x800A24B0: sw          $v1, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r3;
L_800A24B4:
    // 0x800A24B4: lw          $v0, 0x60($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X60);
    // 0x800A24B8: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A24BC: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800A24C0: addiu       $a1, $s5, 0x30
    ctx->r5 = ADD32(ctx->r21, 0X30);
    // 0x800A24C4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A24C8: lw          $a2, 0x90($s5)
    ctx->r6 = MEM_W(ctx->r21, 0X90);
    // 0x800A24CC: jal         0x80053F50
    // 0x800A24D0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_0;
    // 0x800A24D0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_0:
    // 0x800A24D4: beq         $v0, $zero, L_800A2DB4
    if (ctx->r2 == 0) {
        // 0x800A24D8: sw          $v0, 0x90($s5)
        MEM_W(0X90, ctx->r21) = ctx->r2;
            goto L_800A2DB4;
    }
    // 0x800A24D8: sw          $v0, 0x90($s5)
    MEM_W(0X90, ctx->r21) = ctx->r2;
    // 0x800A24DC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A24E0: j           L_800A2DD8
    // 0x800A24E4: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
        goto L_800A2DD8;
    // 0x800A24E4: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A24E8:
    // 0x800A24E8: lw          $v0, 0xB8($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XB8);
    // 0x800A24EC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A24F0: sw          $v0, 0xB8($s5)
    MEM_W(0XB8, ctx->r21) = ctx->r2;
    // 0x800A24F4: slti        $v0, $v0, 0x12D
    ctx->r2 = SIGNED(ctx->r2) < 0X12D ? 1 : 0;
    // 0x800A24F8: bne         $v0, $zero, L_800A2510
    if (ctx->r2 != 0) {
        // 0x800A24FC: addu        $a0, $s5, $zero
        ctx->r4 = ADD32(ctx->r21, 0);
            goto L_800A2510;
    }
    // 0x800A24FC: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A2500: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A2504: sw          $zero, 0xB8($s5)
    MEM_W(0XB8, ctx->r21) = 0;
    // 0x800A2508: j           L_800A2DEC
    // 0x800A250C: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
        goto L_800A2DEC;
    // 0x800A250C: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A2510:
    // 0x800A2510: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800A2514: lui         $a2, 0x3F19
    ctx->r6 = S32(0X3F19 << 16);
    // 0x800A2518: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x800A251C: lw          $a1, 0x90($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X90);
    // 0x800A2520: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800A2524: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A2528: jal         0x80053CA4
    // 0x800A252C: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_1;
    // 0x800A252C: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_1:
    // 0x800A2530: lwc1        $f0, 0x7C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X7C);
    // 0x800A2534: neg.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = -ctx->f0.fl;
    // 0x800A2538: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800A253C: nop

    // 0x800A2540: bc1fl       L_800A2548
    if (!c1cs) {
        // 0x800A2544: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_800A2548;
    }
    goto skip_0;
    // 0x800A2544: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    skip_0:
L_800A2548:
    // 0x800A2548: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A254C: ldc1        $f2, -0x5F00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5F00);
    // 0x800A2550: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2554: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A2558: nop

    // 0x800A255C: bc1f        L_800A2DD8
    if (!c1cs) {
        // 0x800A2560: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800A2DD8;
    }
    // 0x800A2560: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800A2564: sw          $zero, 0xB8($s5)
    MEM_W(0XB8, ctx->r21) = 0;
    // 0x800A2568: lwc1        $f0, 0x78($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X78);
    // 0x800A256C: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
    // 0x800A2570: j           L_800A2DD8
    // 0x800A2574: swc1        $f0, 0x98($s5)
    MEM_W(0X98, ctx->r21) = ctx->f0.u32l;
        goto L_800A2DD8;
    // 0x800A2574: swc1        $f0, 0x98($s5)
    MEM_W(0X98, ctx->r21) = ctx->f0.u32l;
L_800A2578:
    // 0x800A2578: lwc1        $f2, 0x5C($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X5C);
    // 0x800A257C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2580: ldc1        $f0, -0x5EF8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5EF8);
    // 0x800A2584: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2588: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A258C: nop

    // 0x800A2590: bc1f        L_800A25AC
    if (!c1cs) {
        // 0x800A2594: nop
    
            goto L_800A25AC;
    }
    // 0x800A2594: nop

    // 0x800A2598: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A259C: ldc1        $f0, -0x5EF0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5EF0);
    // 0x800A25A0: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800A25A4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A25A8: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
L_800A25AC:
    // 0x800A25AC: lw          $v0, 0xB0($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XB0);
    // 0x800A25B0: beq         $v0, $zero, L_800A25DC
    if (ctx->r2 == 0) {
        // 0x800A25B4: addu        $a0, $s5, $zero
        ctx->r4 = ADD32(ctx->r21, 0);
            goto L_800A25DC;
    }
    // 0x800A25B4: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A25B8: lw          $v0, 0x60($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X60);
    // 0x800A25BC: sw          $zero, 0xB0($s5)
    MEM_W(0XB0, ctx->r21) = 0;
    // 0x800A25C0: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800A25C4: addiu       $a1, $s5, 0x30
    ctx->r5 = ADD32(ctx->r21, 0X30);
    // 0x800A25C8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A25CC: lw          $a2, 0x90($s5)
    ctx->r6 = MEM_W(ctx->r21, 0X90);
    // 0x800A25D0: jal         0x80053F50
    // 0x800A25D4: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_2;
    // 0x800A25D4: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_2:
    // 0x800A25D8: sw          $v0, 0x90($s5)
    MEM_W(0X90, ctx->r21) = ctx->r2;
L_800A25DC:
    // 0x800A25DC: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A25E0: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800A25E4: lui         $a2, 0x3E4C
    ctx->r6 = S32(0X3E4C << 16);
    // 0x800A25E8: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800A25EC: lw          $a1, 0x90($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X90);
    // 0x800A25F0: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800A25F4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A25F8: jal         0x80053CA4
    // 0x800A25FC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_3;
    // 0x800A25FC: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_3:
    // 0x800A2600: lwc1        $f12, 0x78($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X78);
    // 0x800A2604: lwc1        $f2, 0x58($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X58);
    // 0x800A2608: lwc1        $f0, 0x7C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X7C);
    // 0x800A260C: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x800A2610: cvt.d.s     $f22, $f2
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f22.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2614: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2618: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x800A261C: nop

    // 0x800A2620: bc1t        L_800A2634
    if (c1cs) {
        // 0x800A2624: add.d       $f20, $f0, $f0
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f0.d + ctx->f0.d;
            goto L_800A2634;
    }
    // 0x800A2624: add.d       $f20, $f0, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f0.d); 
    ctx->f20.d = ctx->f0.d + ctx->f0.d;
    // 0x800A2628: jal         0x800295A0
    // 0x800A262C: nop

    func_800295A0(rdram, ctx);
        goto after_4;
    // 0x800A262C: nop

    after_4:
    // 0x800A2630: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800A2634:
    // 0x800A2634: lwc1        $f0, 0x58($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X58);
    // 0x800A2638: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A263C: ldc1        $f2, -0x5EE8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5EE8);
    // 0x800A2640: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2644: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800A2648: cvt.d.s     $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.d = CVT_D_S(ctx->f4.fl);
    // 0x800A264C: lwc1        $f4, 0x9C($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X9C);
    // 0x800A2650: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2654: ldc1        $f6, -0x5EE0($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X5EE0);
    // 0x800A2658: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A265C: sub.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = ctx->f4.d - ctx->f6.d;
    // 0x800A2660: div.d       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f20.d, ctx->f2.d);
    // 0x800A2664: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x800A2668: lwc1        $f0, 0x44($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A266C: add.d       $f2, $f22, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f22.d + ctx->f2.d;
    // 0x800A2670: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2674: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x800A2678: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A267C: bc1f        L_800A26AC
    if (!c1cs) {
        // 0x800A2680: swc1        $f2, 0x58($s5)
        MEM_W(0X58, ctx->r21) = ctx->f2.u32l;
            goto L_800A26AC;
    }
    // 0x800A2680: swc1        $f2, 0x58($s5)
    MEM_W(0X58, ctx->r21) = ctx->f2.u32l;
    // 0x800A2684: lhu         $v0, 0x82($s5)
    ctx->r2 = MEM_HU(ctx->r21, 0X82);
    // 0x800A2688: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A268C: sw          $zero, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = 0;
    // 0x800A2690: sw          $zero, 0x50($s5)
    MEM_W(0X50, ctx->r21) = 0;
    // 0x800A2694: sw          $zero, 0x58($s5)
    MEM_W(0X58, ctx->r21) = 0;
    // 0x800A2698: sw          $v1, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r3;
    // 0x800A269C: sw          $v1, 0xB0($s5)
    MEM_W(0XB0, ctx->r21) = ctx->r3;
L_800A26A0:
    // 0x800A26A0: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x800A26A4: j           L_800A2DD8
    // 0x800A26A8: sh          $v0, 0x82($s5)
    MEM_H(0X82, ctx->r21) = ctx->r2;
        goto L_800A2DD8;
    // 0x800A26A8: sh          $v0, 0x82($s5)
    MEM_H(0X82, ctx->r21) = ctx->r2;
L_800A26AC:
    // 0x800A26AC: lwc1        $f0, 0x50($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X50);
    // 0x800A26B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A26B4: ldc1        $f2, -0x5ED8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5ED8);
    // 0x800A26B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A26BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A26C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A26C4: j           L_800A2DD8
    // 0x800A26C8: swc1        $f0, 0x50($s5)
    MEM_W(0X50, ctx->r21) = ctx->f0.u32l;
        goto L_800A2DD8;
    // 0x800A26C8: swc1        $f0, 0x50($s5)
    MEM_W(0X50, ctx->r21) = ctx->f0.u32l;
L_800A26CC:
    // 0x800A26CC: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A26D0: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800A26D4: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    // 0x800A26D8: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800A26DC: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x800A26E0: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800A26E4: jal         0x80053CA4
    // 0x800A26E8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_5;
    // 0x800A26E8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_5:
    // 0x800A26EC: lwc1        $f2, 0x9C($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X9C);
    // 0x800A26F0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A26F4: ldc1        $f0, -0x5ED0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5ED0);
    // 0x800A26F8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A26FC: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800A2700: lwc1        $f0, 0x44($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2704: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2708: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A270C: nop

    // 0x800A2710: bc1f        L_800A2764
    if (!c1cs) {
        // 0x800A2714: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_800A2764;
    }
    // 0x800A2714: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800A2718: lwc1        $f0, 0x5C($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X5C);
    // 0x800A271C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2720: ldc1        $f2, -0x5EC8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5EC8);
    // 0x800A2724: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2728: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A272C: nop

    // 0x800A2730: bc1f        L_800A2744
    if (!c1cs) {
        // 0x800A2734: nop
    
            goto L_800A2744;
    }
    // 0x800A2734: nop

    // 0x800A2738: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A273C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A2740: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
L_800A2744:
    // 0x800A2744: lwc1        $f0, 0x44($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2748: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A274C: ldc1        $f2, -0x5EC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5EC0);
    // 0x800A2750: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2754: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A2758: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A275C: j           L_800A2768
    // 0x800A2760: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
        goto L_800A2768;
    // 0x800A2760: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
L_800A2764:
    // 0x800A2764: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A2768:
    // 0x800A2768: lwc1        $f2, 0x5C($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X5C);
    // 0x800A276C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800A2770: mtc1        $zero, $f1
    ctx->f_odd[(1 - 1) * 2] = 0;
    // 0x800A2774: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2778: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A277C: nop

    // 0x800A2780: bc1fl       L_800A2DD8
    if (!c1cs) {
        // 0x800A2784: sw          $zero, 0x5C($s5)
        MEM_W(0X5C, ctx->r21) = 0;
            goto L_800A2DD8;
    }
    goto skip_1;
    // 0x800A2784: sw          $zero, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = 0;
    skip_1:
    // 0x800A2788: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A278C: ldc1        $f0, -0x5EB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5EB8);
    // 0x800A2790: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x800A2794: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A2798: j           L_800A2DD8
    // 0x800A279C: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
        goto L_800A2DD8;
    // 0x800A279C: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
L_800A27A0:
    // 0x800A27A0: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A27A4: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x800A27A8: addiu       $s0, $s1, -0x6C40
    ctx->r16 = ADD32(ctx->r17, -0X6C40);
    // 0x800A27AC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800A27B0: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800A27B4: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x800A27B8: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800A27BC: jal         0x80053CA4
    // 0x800A27C0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_6;
    // 0x800A27C0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_6:
    // 0x800A27C4: lw          $v0, 0xA8($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XA8);
    // 0x800A27C8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A27CC: bgez        $v0, L_800A27E8
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800A27D0: sw          $v0, 0xA8($s5)
        MEM_W(0XA8, ctx->r21) = ctx->r2;
            goto L_800A27E8;
    }
    // 0x800A27D0: sw          $v0, 0xA8($s5)
    MEM_W(0XA8, ctx->r21) = ctx->r2;
    // 0x800A27D4: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x800A27D8: sw          $v0, 0xA8($s5)
    MEM_W(0XA8, ctx->r21) = ctx->r2;
    // 0x800A27DC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A27E0: j           L_800A2DD8
    // 0x800A27E4: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
        goto L_800A2DD8;
    // 0x800A27E4: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A27E8:
    // 0x800A27E8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800A27EC: bne         $v0, $zero, L_800A2DD8
    if (ctx->r2 != 0) {
        // 0x800A27F0: nop
    
            goto L_800A2DD8;
    }
    // 0x800A27F0: nop

    // 0x800A27F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A27F8: lwc1        $f24, -0x5EB0($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X5EB0);
    // 0x800A27FC: lwc1        $f4, 0x10($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X10);
    // 0x800A2800: mul.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f24.fl);
    // 0x800A2804: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2808: lwc1        $f26, -0x5EAC($at)
    ctx->f26.u32l = MEM_W(ctx->r1, -0X5EAC);
    // 0x800A280C: lwc1        $f2, 0x20($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X20);
    // 0x800A2810: mul.s       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f26.fl);
    // 0x800A2814: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2818: lwc1        $f28, -0x5EA8($at)
    ctx->f28.u32l = MEM_W(ctx->r1, -0X5EA8);
    // 0x800A281C: lwc1        $f0, 0x30($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X30);
    // 0x800A2820: mul.s       $f0, $f0, $f28
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f28.fl);
    // 0x800A2824: lwc1        $f10, 0x40($s5)
    ctx->f10.u32l = MEM_W(ctx->r21, 0X40);
    // 0x800A2828: add.s       $f10, $f10, $f4
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f4.fl;
    // 0x800A282C: add.s       $f10, $f10, $f2
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f2.fl;
    // 0x800A2830: add.s       $f10, $f10, $f0
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f10.fl = ctx->f10.fl + ctx->f0.fl;
    // 0x800A2834: swc1        $f10, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f10.u32l;
    // 0x800A2838: lwc1        $f4, 0x14($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X14);
    // 0x800A283C: mul.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f24.fl);
    // 0x800A2840: lwc1        $f2, 0x24($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X24);
    // 0x800A2844: mul.s       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f26.fl);
    // 0x800A2848: lwc1        $f0, 0x34($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X34);
    // 0x800A284C: mul.s       $f0, $f0, $f28
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f28.fl);
    // 0x800A2850: lwc1        $f6, 0x44($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2854: add.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f4.fl;
    // 0x800A2858: add.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f2.fl;
    // 0x800A285C: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800A2860: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x800A2864: lwc1        $f8, 0x18($s5)
    ctx->f8.u32l = MEM_W(ctx->r21, 0X18);
    // 0x800A2868: mul.s       $f8, $f8, $f24
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f24.fl);
    // 0x800A286C: lwc1        $f4, 0x28($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X28);
    // 0x800A2870: mul.s       $f4, $f4, $f26
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f26.fl);
    // 0x800A2874: lwc1        $f2, 0x38($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X38);
    // 0x800A2878: mul.s       $f2, $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f28.fl);
    // 0x800A287C: lwc1        $f0, 0x48($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X48);
    // 0x800A2880: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x800A2884: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A2888: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800A288C: sub.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f6.fl;
    // 0x800A2890: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A2894: lwc1        $f2, -0x6C40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, -0X6C40);
    // 0x800A2898: lwc1        $f8, 0x8($s0)
    ctx->f8.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800A289C: sub.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f10.fl;
    // 0x800A28A0: swc1        $f4, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f4.u32l;
    // 0x800A28A4: sub.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = ctx->f8.fl - ctx->f0.fl;
    // 0x800A28A8: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800A28AC: swc1        $f2, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f2.u32l;
    // 0x800A28B0: swc1        $f8, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f8.u32l;
    // 0x800A28B4: lw          $t0, 0x48($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X48);
    // 0x800A28B8: lw          $t1, 0x4C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X4C);
    // 0x800A28BC: lw          $t2, 0x50($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X50);
    // 0x800A28C0: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x800A28C4: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x800A28C8: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800A28CC: lwc1        $f2, 0x18($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X18);
    // 0x800A28D0: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800A28D4: lwc1        $f0, 0x20($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X20);
    // 0x800A28D8: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800A28DC: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x800A28E0: sqrt.s      $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = sqrtf(ctx->f2.fl);
    // 0x800A28E4: c.eq.s      $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f12.fl == ctx->f12.fl;
    // 0x800A28E8: nop

    // 0x800A28EC: bc1t        L_800A2904
    if (c1cs) {
        // 0x800A28F0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A2904;
    }
    // 0x800A28F0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A28F4: jal         0x800295A0
    // 0x800A28F8: mov.s       $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    ctx->f12.fl = ctx->f2.fl;
    func_800295A0(rdram, ctx);
        goto after_7;
    // 0x800A28F8: mov.s       $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    ctx->f12.fl = ctx->f2.fl;
    after_7:
    // 0x800A28FC: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    // 0x800A2900: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_800A2904:
    // 0x800A2904: lwc1        $f0, 0x53B8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X53B8);
    // 0x800A2908: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A290C: ldc1        $f2, -0x5EA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5EA0);
    // 0x800A2910: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2914: c.eq.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d == ctx->f2.d;
    // 0x800A2918: nop

    // 0x800A291C: bc1f        L_800A292C
    if (!c1cs) {
        // 0x800A2920: mov.s       $f4, $f24
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.fl = ctx->f24.fl;
            goto L_800A292C;
    }
    // 0x800A2920: mov.s       $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    ctx->f4.fl = ctx->f24.fl;
    // 0x800A2924: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2928: lwc1        $f4, -0x5E98($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5E98);
L_800A292C:
    // 0x800A292C: lwc1        $f14, 0x1C($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X1C);
    // 0x800A2930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2934: lwc1        $f24, -0x5E94($at)
    ctx->f24.u32l = MEM_W(ctx->r1, -0X5E94);
    // 0x800A2938: add.s       $f14, $f14, $f4
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f14.fl = ctx->f14.fl + ctx->f4.fl;
    // 0x800A293C: swc1        $f4, 0x53B8($v0)
    MEM_W(0X53B8, ctx->r2) = ctx->f4.u32l;
    // 0x800A2940: jal         0x80013AA4
    // 0x800A2944: neg.s       $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.fl = -ctx->f14.fl;
    func_80013AA4(rdram, ctx);
        goto after_8;
    // 0x800A2944: neg.s       $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.fl = -ctx->f14.fl;
    after_8:
    // 0x800A2948: mtc1        $v0, $f22
    ctx->f22.u32l = ctx->r2;
    // 0x800A294C: cvt.s.w     $f22, $f22
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 22);
    ctx->f22.fl = CVT_S_W(ctx->f22.u32l);
    // 0x800A2950: jal         0x800A1014
    // 0x800A2954: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x800A2954: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_9:
    // 0x800A2958: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800A295C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A2960: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x800A2964: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x800A2968: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800A296C: sw          $t0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r8;
    // 0x800A2970: sw          $t1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r9;
    // 0x800A2974: sw          $t2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r10;
    // 0x800A2978: jal         0x800527C8
    // 0x800A297C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_10;
    // 0x800A297C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_10:
    // 0x800A2980: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A2984: lui         $s2, 0x8005
    ctx->r18 = S32(0X8005 << 16);
    // 0x800A2988: addiu       $s2, $s2, -0x5E48
    ctx->r18 = ADD32(ctx->r18, -0X5E48);
    // 0x800A298C: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x800A2990: lui         $s4, 0x804
    ctx->r20 = S32(0X804 << 16);
    // 0x800A2994: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x800A2998: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A299C: lwc1        $f20, -0x5E90($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X5E90);
    // 0x800A29A0: addiu       $s3, $zero, 0x1
    ctx->r19 = ADD32(0, 0X1);
    // 0x800A29A4: sw          $s2, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r18;
    // 0x800A29A8: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x800A29AC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A29B0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A29B4: lw          $t0, 0x68($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X68);
    // 0x800A29B8: lw          $t1, 0x6C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X6C);
    // 0x800A29BC: lw          $t2, 0x70($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X70);
    // 0x800A29C0: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800A29C4: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800A29C8: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800A29CC: lw          $t0, 0x50($s5)
    ctx->r8 = MEM_W(ctx->r21, 0X50);
    // 0x800A29D0: lw          $t1, 0x54($s5)
    ctx->r9 = MEM_W(ctx->r21, 0X54);
    // 0x800A29D4: lw          $t2, 0x58($s5)
    ctx->r10 = MEM_W(ctx->r21, 0X58);
    // 0x800A29D8: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x800A29DC: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x800A29E0: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x800A29E4: swc1        $f22, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f22.u32l;
    // 0x800A29E8: swc1        $f26, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f26.u32l;
    // 0x800A29EC: sw          $s4, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r20;
    // 0x800A29F0: sw          $s3, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r19;
    // 0x800A29F4: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800A29F8: jal         0x80052C28
    // 0x800A29FC: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_11;
    // 0x800A29FC: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    after_11:
    // 0x800A2A00: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x800A2A04: addiu       $s1, $s1, -0x4308
    ctx->r17 = ADD32(ctx->r17, -0X4308);
    // 0x800A2A08: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A2A0C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800A2A10: lui         $a2, 0x4
    ctx->r6 = S32(0X4 << 16);
    // 0x800A2A14: sb          $s3, 0x85($a1)
    MEM_B(0X85, ctx->r5) = ctx->r19;
    // 0x800A2A18: jal         0x8004F7FC
    // 0x800A2A1C: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    func_8004F7FC(rdram, ctx);
        goto after_12;
    // 0x800A2A1C: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    after_12:
    // 0x800A2A20: lwc1        $f6, 0x10($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X10);
    // 0x800A2A24: mul.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f24.fl);
    // 0x800A2A28: lwc1        $f4, 0x20($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X20);
    // 0x800A2A2C: mul.s       $f4, $f4, $f26
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f26.fl);
    // 0x800A2A30: lwc1        $f2, 0x30($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X30);
    // 0x800A2A34: mul.s       $f2, $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f28.fl);
    // 0x800A2A38: lwc1        $f0, 0x40($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X40);
    // 0x800A2A3C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A2A40: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A2A44: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A2A48: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800A2A4C: lwc1        $f6, 0x14($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X14);
    // 0x800A2A50: mul.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f24.fl);
    // 0x800A2A54: lwc1        $f4, 0x24($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X24);
    // 0x800A2A58: mul.s       $f4, $f4, $f26
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f26.fl);
    // 0x800A2A5C: lwc1        $f2, 0x34($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X34);
    // 0x800A2A60: mul.s       $f2, $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f28.fl);
    // 0x800A2A64: lwc1        $f0, 0x44($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2A68: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A2A6C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A2A70: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A2A74: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x800A2A78: lwc1        $f6, 0x18($s5)
    ctx->f6.u32l = MEM_W(ctx->r21, 0X18);
    // 0x800A2A7C: mul.s       $f6, $f6, $f24
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f24.fl);
    // 0x800A2A80: lwc1        $f4, 0x28($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X28);
    // 0x800A2A84: mul.s       $f4, $f4, $f26
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f26.fl);
    // 0x800A2A88: lwc1        $f2, 0x38($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X38);
    // 0x800A2A8C: mul.s       $f2, $f2, $f28
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 28);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f28.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f28.fl);
    // 0x800A2A90: lwc1        $f0, 0x48($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X48);
    // 0x800A2A94: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800A2A98: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x800A2A9C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A2AA0: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    // 0x800A2AA4: jal         0x800A1014
    // 0x800A2AA8: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_13;
    // 0x800A2AA8: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    after_13:
    // 0x800A2AAC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800A2AB0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A2AB4: lw          $t0, 0x38($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X38);
    // 0x800A2AB8: lw          $t1, 0x3C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X3C);
    // 0x800A2ABC: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x800A2AC0: sw          $t0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r8;
    // 0x800A2AC4: sw          $t1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r9;
    // 0x800A2AC8: sw          $t2, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r10;
    // 0x800A2ACC: jal         0x800527C8
    // 0x800A2AD0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_14;
    // 0x800A2AD0: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_14:
    // 0x800A2AD4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A2AD8: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x800A2ADC: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x800A2AE0: sw          $s2, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r18;
    // 0x800A2AE4: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x800A2AE8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A2AEC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800A2AF0: lw          $t0, 0x58($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X58);
    // 0x800A2AF4: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x800A2AF8: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
    // 0x800A2AFC: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800A2B00: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800A2B04: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800A2B08: lw          $t0, 0x50($s5)
    ctx->r8 = MEM_W(ctx->r21, 0X50);
    // 0x800A2B0C: lw          $t1, 0x54($s5)
    ctx->r9 = MEM_W(ctx->r21, 0X54);
    // 0x800A2B10: lw          $t2, 0x58($s5)
    ctx->r10 = MEM_W(ctx->r21, 0X58);
    // 0x800A2B14: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x800A2B18: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x800A2B1C: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x800A2B20: swc1        $f22, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f22.u32l;
    // 0x800A2B24: swc1        $f26, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f26.u32l;
    // 0x800A2B28: sw          $s4, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r20;
    // 0x800A2B2C: sw          $s3, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r19;
    // 0x800A2B30: swc1        $f20, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f20.u32l;
    // 0x800A2B34: jal         0x80052C28
    // 0x800A2B38: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    func_80052C28(rdram, ctx);
        goto after_15;
    // 0x800A2B38: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    after_15:
    // 0x800A2B3C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A2B40: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800A2B44: lui         $a2, 0x4
    ctx->r6 = S32(0X4 << 16);
    // 0x800A2B48: sb          $s3, 0x85($a1)
    MEM_B(0X85, ctx->r5) = ctx->r19;
    // 0x800A2B4C: jal         0x8004F7FC
    // 0x800A2B50: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    func_8004F7FC(rdram, ctx);
        goto after_16;
    // 0x800A2B50: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    after_16:
    // 0x800A2B54: j           L_800A2DD8
    // 0x800A2B58: nop

        goto L_800A2DD8;
    // 0x800A2B58: nop

L_800A2B5C:
    // 0x800A2B5C: lwc1        $f2, 0x98($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X98);
    // 0x800A2B60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2B64: ldc1        $f0, -0x5E88($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5E88);
    // 0x800A2B68: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2B6C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A2B70: nop

    // 0x800A2B74: bc1f        L_800A2B94
    if (!c1cs) {
        // 0x800A2B78: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800A2B94;
    }
    // 0x800A2B78: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800A2B7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2B80: ldc1        $f0, -0x5E80($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5E80);
    // 0x800A2B84: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A2B88: nop

    // 0x800A2B8C: bc1tl       L_800A2B94
    if (c1cs) {
        // 0x800A2B90: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A2B94;
    }
    goto skip_2;
    // 0x800A2B90: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_2:
L_800A2B94:
    // 0x800A2B94: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A2B98: lui         $a2, 0x3DCC
    ctx->r6 = S32(0X3DCC << 16);
    // 0x800A2B9C: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800A2BA0: lw          $a1, 0x90($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X90);
    // 0x800A2BA4: addiu       $a3, $sp, 0x78
    ctx->r7 = ADD32(ctx->r29, 0X78);
    // 0x800A2BA8: sw          $v0, 0xAC($s5)
    MEM_W(0XAC, ctx->r21) = ctx->r2;
    // 0x800A2BAC: addiu       $v0, $sp, 0x7C
    ctx->r2 = ADD32(ctx->r29, 0X7C);
    // 0x800A2BB0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A2BB4: jal         0x80053CA4
    // 0x800A2BB8: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_17;
    // 0x800A2BB8: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_17:
    // 0x800A2BBC: lwc1        $f2, 0x5C($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X5C);
    // 0x800A2BC0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2BC4: ldc1        $f0, -0x5E78($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5E78);
    // 0x800A2BC8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2BCC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A2BD0: nop

    // 0x800A2BD4: bc1f        L_800A2BF0
    if (!c1cs) {
        // 0x800A2BD8: nop
    
            goto L_800A2BF0;
    }
    // 0x800A2BD8: nop

    // 0x800A2BDC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2BE0: ldc1        $f0, -0x5E70($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5E70);
    // 0x800A2BE4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x800A2BE8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A2BEC: swc1        $f0, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = ctx->f0.u32l;
L_800A2BF0:
    // 0x800A2BF0: lwc1        $f2, 0x78($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X78);
    // 0x800A2BF4: lwc1        $f0, 0x98($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X98);
    // 0x800A2BF8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800A2BFC: nop

    // 0x800A2C00: bc1f        L_800A2C44
    if (!c1cs) {
        // 0x800A2C04: nop
    
            goto L_800A2C44;
    }
    // 0x800A2C04: nop

    // 0x800A2C08: lw          $v0, 0xA4($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XA4);
    // 0x800A2C0C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A2C10: bne         $v0, $zero, L_800A2C38
    if (ctx->r2 != 0) {
        // 0x800A2C14: sw          $v0, 0xA4($s5)
        MEM_W(0XA4, ctx->r21) = ctx->r2;
            goto L_800A2C38;
    }
    // 0x800A2C14: sw          $v0, 0xA4($s5)
    MEM_W(0XA4, ctx->r21) = ctx->r2;
    // 0x800A2C18: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A2C1C: sw          $v0, 0xA4($s5)
    MEM_W(0XA4, ctx->r21) = ctx->r2;
    // 0x800A2C20: lhu         $v0, 0x82($s5)
    ctx->r2 = MEM_HU(ctx->r21, 0X82);
    // 0x800A2C24: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
    // 0x800A2C28: sw          $v1, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r3;
    // 0x800A2C2C: andi        $v0, $v0, 0x7FFF
    ctx->r2 = ctx->r2 & 0X7FFF;
    // 0x800A2C30: j           L_800A2C44
    // 0x800A2C34: sh          $v0, 0x82($s5)
    MEM_H(0X82, ctx->r21) = ctx->r2;
        goto L_800A2C44;
    // 0x800A2C34: sh          $v0, 0x82($s5)
    MEM_H(0X82, ctx->r21) = ctx->r2;
L_800A2C38:
    // 0x800A2C38: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A2C3C: sw          $zero, 0x5C($s5)
    MEM_W(0X5C, ctx->r21) = 0;
    // 0x800A2C40: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A2C44:
    // 0x800A2C44: lwc1        $f0, 0x78($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X78);
    // 0x800A2C48: j           L_800A2DD8
    // 0x800A2C4C: swc1        $f0, 0x98($s5)
    MEM_W(0X98, ctx->r21) = ctx->f0.u32l;
        goto L_800A2DD8;
    // 0x800A2C4C: swc1        $f0, 0x98($s5)
    MEM_W(0X98, ctx->r21) = ctx->f0.u32l;
L_800A2C50:
    // 0x800A2C50: lwc1        $f0, 0x44($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2C54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2C58: ldc1        $f2, -0x5E68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5E68);
    // 0x800A2C5C: lwc1        $f4, 0x9C($s5)
    ctx->f4.u32l = MEM_W(ctx->r21, 0X9C);
    // 0x800A2C60: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2C64: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A2C68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2C6C: ldc1        $f2, -0x5E60($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5E60);
    // 0x800A2C70: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A2C74: sub.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f4.d - ctx->f2.d;
    // 0x800A2C78: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A2C7C: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2C80: c.lt.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d < ctx->f4.d;
    // 0x800A2C84: nop

    // 0x800A2C88: bc1f        L_800A2CC4
    if (!c1cs) {
        // 0x800A2C8C: swc1        $f0, 0x44($s5)
        MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
            goto L_800A2CC4;
    }
    // 0x800A2C8C: swc1        $f0, 0x44($s5)
    MEM_W(0X44, ctx->r21) = ctx->f0.u32l;
    // 0x800A2C90: lw          $v0, 0xB4($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XB4);
    // 0x800A2C94: andi        $v0, $v0, 0x7
    ctx->r2 = ctx->r2 & 0X7;
    // 0x800A2C98: beq         $v0, $zero, L_800A2CC4
    if (ctx->r2 == 0) {
        // 0x800A2C9C: nop
    
            goto L_800A2CC4;
    }
    // 0x800A2C9C: nop

    // 0x800A2CA0: jal         0x800A1014
    // 0x800A2CA4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x800A2CA4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_18:
    // 0x800A2CA8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A2CAC: addiu       $a2, $s5, 0x40
    ctx->r6 = ADD32(ctx->r21, 0X40);
    // 0x800A2CB0: lui         $a1, 0x3F4C
    ctx->r5 = S32(0X3F4C << 16);
    // 0x800A2CB4: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800A2CB8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A2CBC: jal         0x8008810C
    // 0x800A2CC0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_19;
    // 0x800A2CC0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_19:
L_800A2CC4:
    // 0x800A2CC4: lwc1        $f0, 0x9C($s5)
    ctx->f0.u32l = MEM_W(ctx->r21, 0X9C);
    // 0x800A2CC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2CCC: ldc1        $f4, -0x5E58($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X5E58);
    // 0x800A2CD0: lwc1        $f2, 0x44($s5)
    ctx->f2.u32l = MEM_W(ctx->r21, 0X44);
    // 0x800A2CD4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A2CD8: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800A2CDC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A2CE0: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x800A2CE4: nop

    // 0x800A2CE8: bc1f        L_800A2CF4
    if (!c1cs) {
        // 0x800A2CEC: addiu       $v0, $zero, 0x9
        ctx->r2 = ADD32(0, 0X9);
            goto L_800A2CF4;
    }
    // 0x800A2CEC: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800A2CF0: sw          $v0, 0x8C($s5)
    MEM_W(0X8C, ctx->r21) = ctx->r2;
L_800A2CF4:
    // 0x800A2CF4: lw          $v0, 0xB4($s5)
    ctx->r2 = MEM_W(ctx->r21, 0XB4);
    // 0x800A2CF8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A2CFC: sw          $v0, 0xB4($s5)
    MEM_W(0XB4, ctx->r21) = ctx->r2;
    // 0x800A2D00: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x800A2D04: bne         $v0, $zero, L_800A2DD8
    if (ctx->r2 != 0) {
        // 0x800A2D08: nop
    
            goto L_800A2DD8;
    }
    // 0x800A2D08: nop

    // 0x800A2D0C: jal         0x80013C20
    // 0x800A2D10: nop

    func_80013C20(rdram, ctx);
        goto after_20;
    // 0x800A2D10: nop

    after_20:
    // 0x800A2D14: lw          $v1, 0xB4($s5)
    ctx->r3 = MEM_W(ctx->r21, 0XB4);
    // 0x800A2D18: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A2D1C: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x800A2D20: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800A2D24: bne         $v1, $zero, L_800A2D30
    if (ctx->r3 != 0) {
        // 0x800A2D28: nop
    
            goto L_800A2D30;
    }
    // 0x800A2D28: nop

    // 0x800A2D2C: break       7
    do_break(2148150572);
L_800A2D30:
    // 0x800A2D30: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800A2D34: bne         $v1, $at, L_800A2D48
    if (ctx->r3 != ctx->r1) {
        // 0x800A2D38: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800A2D48;
    }
    // 0x800A2D38: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800A2D3C: bne         $v0, $at, L_800A2D48
    if (ctx->r2 != ctx->r1) {
        // 0x800A2D40: nop
    
            goto L_800A2D48;
    }
    // 0x800A2D40: nop

    // 0x800A2D44: break       6
    do_break(2148150596);
L_800A2D48:
    // 0x800A2D48: mfhi        $v1
    ctx->r3 = hi;
    // 0x800A2D4C: slti        $v1, $v1, 0x1C
    ctx->r3 = SIGNED(ctx->r3) < 0X1C ? 1 : 0;
    // 0x800A2D50: beq         $v1, $zero, L_800A2DD8
    if (ctx->r3 == 0) {
        // 0x800A2D54: nop
    
            goto L_800A2DD8;
    }
    // 0x800A2D54: nop

    // 0x800A2D58: jal         0x800A1014
    // 0x800A2D5C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    func_800A1014(rdram, ctx);
        goto after_21;
    // 0x800A2D5C: addiu       $a0, $zero, 0x94
    ctx->r4 = ADD32(0, 0X94);
    after_21:
    // 0x800A2D60: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A2D64: lui         $a1, 0x3FC0
    ctx->r5 = S32(0X3FC0 << 16);
    // 0x800A2D68: lui         $a3, 0x41F0
    ctx->r7 = S32(0X41F0 << 16);
    // 0x800A2D6C: jal         0x8008BFAC
    // 0x800A2D70: addiu       $a2, $s5, 0x40
    ctx->r6 = ADD32(ctx->r21, 0X40);
    func_8008BFAC(rdram, ctx);
        goto after_22;
    // 0x800A2D70: addiu       $a2, $s5, 0x40
    ctx->r6 = ADD32(ctx->r21, 0X40);
    after_22:
    // 0x800A2D74: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A2D78: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x800A2D7C: jal         0x8005326C
    // 0x800A2D80: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_23;
    // 0x800A2D80: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_23:
    // 0x800A2D84: j           L_800A2DD8
    // 0x800A2D88: nop

        goto L_800A2DD8;
    // 0x800A2D88: nop

L_800A2D8C:
    // 0x800A2D8C: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A2D90: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800A2D94: jal         0x8005326C
    // 0x800A2D98: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_24;
    // 0x800A2D98: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_24:
    // 0x800A2D9C: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    // 0x800A2DA0: lw          $a1, 0x70($s5)
    ctx->r5 = MEM_W(ctx->r21, 0X70);
    // 0x800A2DA4: jal         0x80053B6C
    // 0x800A2DA8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_25;
    // 0x800A2DA8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_25:
    // 0x800A2DAC: jal         0x800A0160
    // 0x800A2DB0: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_26;
    // 0x800A2DB0: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_26:
L_800A2DB4:
    // 0x800A2DB4: beq         $s5, $zero, L_800A2DEC
    if (ctx->r21 == 0) {
        // 0x800A2DB8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800A2DEC;
    }
    // 0x800A2DB8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800A2DBC: lw          $v0, 0x88($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X88);
    // 0x800A2DC0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800A2DC4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A2DC8: jalr        $v0
    // 0x800A2DCC: addu        $a0, $s5, $a0
    ctx->r4 = ADD32(ctx->r21, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_27;
    // 0x800A2DCC: addu        $a0, $s5, $a0
    ctx->r4 = ADD32(ctx->r21, ctx->r4);
    after_27:
    // 0x800A2DD0: j           L_800A2DEC
    // 0x800A2DD4: nop

        goto L_800A2DEC;
    // 0x800A2DD4: nop

L_800A2DD8:
    // 0x800A2DD8: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800A2DDC: jal         0x80052C28
    // 0x800A2DE0: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    func_80052C28(rdram, ctx);
        goto after_28;
    // 0x800A2DE0: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    after_28:
    // 0x800A2DE4: jal         0x800540F8
    // 0x800A2DE8: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    func_800540F8(rdram, ctx);
        goto after_29;
    // 0x800A2DE8: addu        $a0, $s5, $zero
    ctx->r4 = ADD32(ctx->r21, 0);
    after_29:
L_800A2DEC:
    // 0x800A2DEC: lw          $ra, 0x98($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X98);
    // 0x800A2DF0: lw          $s5, 0x94($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X94);
    // 0x800A2DF4: lw          $s4, 0x90($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X90);
    // 0x800A2DF8: lw          $s3, 0x8C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X8C);
    // 0x800A2DFC: lw          $s2, 0x88($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X88);
    // 0x800A2E00: lw          $s1, 0x84($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X84);
    // 0x800A2E04: lw          $s0, 0x80($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X80);
    // 0x800A2E08: ldc1        $f28, 0xC0($sp)
    CHECK_FR(ctx, 28);
    ctx->f28.u64 = LD(ctx->r29, 0XC0);
    // 0x800A2E0C: ldc1        $f26, 0xB8($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0XB8);
    // 0x800A2E10: ldc1        $f24, 0xB0($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0XB0);
    // 0x800A2E14: ldc1        $f22, 0xA8($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XA8);
    // 0x800A2E18: ldc1        $f20, 0xA0($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XA0);
    // 0x800A2E1C: jr          $ra
    // 0x800A2E20: addiu       $sp, $sp, 0xC8
    ctx->r29 = ADD32(ctx->r29, 0XC8);
    return;
    // 0x800A2E20: addiu       $sp, $sp, 0xC8
    ctx->r29 = ADD32(ctx->r29, 0XC8);
;}
