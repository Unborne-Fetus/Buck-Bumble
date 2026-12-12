#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B26BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B26BC: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800B26C0: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800B26C4: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x800B26C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B26CC: lw          $v1, 0x124($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X124);
    // 0x800B26D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B26D4: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800B26D8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800B26DC: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800B26E0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B26E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B26E8: beq         $v1, $zero, L_800B2B98
    if (ctx->r3 == 0) {
        // 0x800B26EC: sw          $a1, 0x7B20($v0)
        MEM_W(0X7B20, ctx->r2) = ctx->r5;
            goto L_800B2B98;
    }
    // 0x800B26EC: sw          $a1, 0x7B20($v0)
    MEM_W(0X7B20, ctx->r2) = ctx->r5;
    // 0x800B26F0: sltiu       $v0, $a1, 0xC
    ctx->r2 = ctx->r5 < 0XC ? 1 : 0;
    // 0x800B26F4: beq         $v0, $zero, L_800B2B98
    if (ctx->r2 == 0) {
        // 0x800B26F8: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800B2B98;
    }
    // 0x800B26F8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800B26FC: addiu       $v0, $v0, -0x58D0
    ctx->r2 = ADD32(ctx->r2, -0X58D0);
    // 0x800B2700: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x800B2704: addu        $v1, $v1, $v0
    gpr jr_addend_800B270C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B2708: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800B270C: jr          $v0
    // 0x800B2710: nop

    switch (jr_addend_800B270C >> 2) {
        case 0: goto L_800B2714; break;
        case 1: goto L_800B2780; break;
        case 2: goto L_800B27B4; break;
        case 3: goto L_800B29EC; break;
        case 4: goto L_800B2A00; break;
        case 5: goto L_800B2A2C; break;
        case 6: goto L_800B2A58; break;
        case 7: goto L_800B2A98; break;
        case 8: goto L_800B2ACC; break;
        case 9: goto L_800B2B18; break;
        case 10: goto L_800B2B44; break;
        case 11: goto L_800B2B60; break;
        default: switch_error(__func__, 0x800B270C, 0x8004A730);
    }
    // 0x800B2710: nop

L_800B2714:
    // 0x800B2714: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2718: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B271C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2720: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2724: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2728: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B272C: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2730: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2734: lw          $v1, 0x2C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X2C);
    // 0x800B2738: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B273C: sw          $zero, 0x7B20($v0)
    MEM_W(0X7B20, ctx->r2) = 0;
    // 0x800B2740: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B2744: beq         $v1, $zero, L_800B275C
    if (ctx->r3 == 0) {
        // 0x800B2748: sw          $v0, 0x20($s4)
        MEM_W(0X20, ctx->r20) = ctx->r2;
            goto L_800B275C;
    }
    // 0x800B2748: sw          $v0, 0x20($s4)
    MEM_W(0X20, ctx->r20) = ctx->r2;
    // 0x800B274C: jal         0x800BAD7C
    // 0x800B2750: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD7C(rdram, ctx);
        goto after_0;
    // 0x800B2750: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
    // 0x800B2754: jal         0x800BADEC
    // 0x800B2758: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_1;
    // 0x800B2758: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
L_800B275C:
    // 0x800B275C: lw          $v0, 0x30($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X30);
    // 0x800B2760: beq         $v0, $zero, L_800B2B98
    if (ctx->r2 == 0) {
        // 0x800B2764: nop
    
            goto L_800B2B98;
    }
    // 0x800B2764: nop

    // 0x800B2768: jal         0x800BAD7C
    // 0x800B276C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD7C(rdram, ctx);
        goto after_2;
    // 0x800B276C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x800B2770: jal         0x800BADEC
    // 0x800B2774: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BADEC(rdram, ctx);
        goto after_3;
    // 0x800B2774: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_3:
    // 0x800B2778: j           L_800B2B98
    // 0x800B277C: nop

        goto L_800B2B98;
    // 0x800B277C: nop

L_800B2780:
    // 0x800B2780: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B2784: addiu       $v1, $a1, -0x2BA8
    ctx->r3 = ADD32(ctx->r5, -0X2BA8);
    // 0x800B2788: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B278C: addiu       $v0, $v0, -0x1818
    ctx->r2 = ADD32(ctx->r2, -0X1818);
    // 0x800B2790: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2794: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
    // 0x800B2798: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800B279C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B27A0: sw          $zero, 0x10($v1)
    MEM_W(0X10, ctx->r3) = 0;
    // 0x800B27A4: sw          $v0, 0x7B20($a0)
    MEM_W(0X7B20, ctx->r4) = ctx->r2;
    // 0x800B27A8: sw          $zero, -0x2BA8($a1)
    MEM_W(-0X2BA8, ctx->r5) = 0;
    // 0x800B27AC: j           L_800B2B98
    // 0x800B27B0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
        goto L_800B2B98;
    // 0x800B27B0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
L_800B27B4:
    // 0x800B27B4: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x800B27B8: addu        $s3, $s0, $zero
    ctx->r19 = ADD32(ctx->r16, 0);
    // 0x800B27BC: addu        $s2, $s0, $zero
    ctx->r18 = ADD32(ctx->r16, 0);
    // 0x800B27C0: addu        $s1, $s4, $zero
    ctx->r17 = ADD32(ctx->r20, 0);
L_800B27C4:
    // 0x800B27C4: lw          $a0, 0x16C($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X16C);
    // 0x800B27C8: beql        $a0, $zero, L_800B27F0
    if (ctx->r4 == 0) {
        // 0x800B27CC: addiu       $s2, $s2, 0x1
        ctx->r18 = ADD32(ctx->r18, 0X1);
            goto L_800B27F0;
    }
    goto skip_0;
    // 0x800B27CC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    skip_0:
    // 0x800B27D0: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x800B27D4: jal         0x800B6E64
    // 0x800B27D8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800B6E64(rdram, ctx);
        goto after_4;
    // 0x800B27D8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_4:
    // 0x800B27DC: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800B27E0: sltu        $v0, $s0, $v1
    ctx->r2 = ctx->r16 < ctx->r3 ? 1 : 0;
    // 0x800B27E4: bnel        $v0, $zero, L_800B27EC
    if (ctx->r2 != 0) {
        // 0x800B27E8: addu        $s0, $v1, $zero
        ctx->r16 = ADD32(ctx->r3, 0);
            goto L_800B27EC;
    }
    goto skip_1;
    // 0x800B27E8: addu        $s0, $v1, $zero
    ctx->r16 = ADD32(ctx->r3, 0);
    skip_1:
L_800B27EC:
    // 0x800B27EC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_800B27F0:
    // 0x800B27F0: sltiu       $v0, $s2, 0x6
    ctx->r2 = ctx->r18 < 0X6 ? 1 : 0;
    // 0x800B27F4: bne         $v0, $zero, L_800B27C4
    if (ctx->r2 != 0) {
        // 0x800B27F8: addiu       $s1, $s1, 0x4
        ctx->r17 = ADD32(ctx->r17, 0X4);
            goto L_800B27C4;
    }
    // 0x800B27F8: addiu       $s1, $s1, 0x4
    ctx->r17 = ADD32(ctx->r17, 0X4);
    // 0x800B27FC: beq         $s3, $zero, L_800B29C4
    if (ctx->r19 == 0) {
        // 0x800B2800: sltiu       $v0, $s0, 0x141
        ctx->r2 = ctx->r16 < 0X141 ? 1 : 0;
            goto L_800B29C4;
    }
    // 0x800B2800: sltiu       $v0, $s0, 0x141
    ctx->r2 = ctx->r16 < 0X141 ? 1 : 0;
    // 0x800B2804: bne         $v0, $zero, L_800B2810
    if (ctx->r2 != 0) {
        // 0x800B2808: addu        $a3, $zero, $zero
        ctx->r7 = ADD32(0, 0);
            goto L_800B2810;
    }
    // 0x800B2808: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800B280C: addiu       $s0, $zero, 0x140
    ctx->r16 = ADD32(0, 0X140);
L_800B2810:
    // 0x800B2810: mtc1        $s0, $f2
    ctx->f2.u32l = ctx->r16;
    // 0x800B2814: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800B2818: bgezl       $s0, L_800B2830
    if (SIGNED(ctx->r16) >= 0) {
        // 0x800B281C: cvt.s.d     $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
            goto L_800B2830;
    }
    goto skip_2;
    // 0x800B281C: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    skip_2:
    // 0x800B2820: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B2824: ldc1        $f0, -0x58A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X58A0);
    // 0x800B2828: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800B282C: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
L_800B2830:
    // 0x800B2830: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B2834: lwc1        $f4, -0x5898($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5898);
    // 0x800B2838: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B283C: lwc1        $f2, -0x5894($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5894);
    // 0x800B2840: div.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800B2844: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800B2848: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B284C: lwc1        $f0, -0x5890($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5890);
    // 0x800B2850: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B2854: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B2858: lwc1        $f0, -0x588C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X588C);
    // 0x800B285C: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B2860: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B2864: lwc1        $f2, -0x5888($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5888);
    // 0x800B2868: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B286C: nop

    // 0x800B2870: bc1tl       L_800B2888
    if (c1cs) {
        // 0x800B2874: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B2888;
    }
    goto skip_3;
    // 0x800B2874: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_3:
    // 0x800B2878: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B287C: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800B2880: j           L_800B2898
    // 0x800B2884: nop

        goto L_800B2898;
    // 0x800B2884: nop

L_800B2888:
    // 0x800B2888: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B288C: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B2890: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800B2894: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_800B2898:
    // 0x800B2898: mtc1        $s3, $f2
    ctx->f2.u32l = ctx->r19;
    // 0x800B289C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800B28A0: bgez        $s3, L_800B28B4
    if (SIGNED(ctx->r19) >= 0) {
        // 0x800B28A4: addu        $t3, $v1, $zero
        ctx->r11 = ADD32(ctx->r3, 0);
            goto L_800B28B4;
    }
    // 0x800B28A4: addu        $t3, $v1, $zero
    ctx->r11 = ADD32(ctx->r3, 0);
    // 0x800B28A8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28AC: ldc1        $f0, -0x5880($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5880);
    // 0x800B28B0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_800B28B4:
    // 0x800B28B4: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x800B28B8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28BC: lwc1        $f4, -0x5878($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X5878);
    // 0x800B28C0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28C4: lwc1        $f2, -0x5874($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5874);
    // 0x800B28C8: div.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = DIV_S(ctx->f0.fl, ctx->f4.fl);
    // 0x800B28CC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800B28D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28D4: lwc1        $f0, -0x5870($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5870);
    // 0x800B28D8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B28DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28E0: lwc1        $f0, -0x586C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X586C);
    // 0x800B28E4: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800B28E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B28EC: lwc1        $f2, -0x5868($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X5868);
    // 0x800B28F0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800B28F4: nop

    // 0x800B28F8: bc1tl       L_800B2910
    if (c1cs) {
        // 0x800B28FC: sub.s       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
            goto L_800B2910;
    }
    goto skip_4;
    // 0x800B28FC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    skip_4:
    // 0x800B2900: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B2904: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800B2908: j           L_800B2924
    // 0x800B290C: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
        goto L_800B2924;
    // 0x800B290C: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
L_800B2910:
    // 0x800B2910: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800B2914: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800B2918: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x800B291C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800B2920: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
L_800B2924:
    // 0x800B2924: addiu       $t2, $s3, -0x1
    ctx->r10 = ADD32(ctx->r19, -0X1);
    // 0x800B2928: addiu       $t4, $zero, 0x9
    ctx->r12 = ADD32(0, 0X9);
    // 0x800B292C: addiu       $t0, $zero, 0xFF
    ctx->r8 = ADD32(0, 0XFF);
    // 0x800B2930: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    // 0x800B2934: addiu       $t1, $a0, 0x18
    ctx->r9 = ADD32(ctx->r4, 0X18);
    // 0x800B2938: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B293C: addiu       $v1, $v1, 0x7B40
    ctx->r3 = ADD32(ctx->r3, 0X7B40);
    // 0x800B2940: sll         $v0, $a3, 3
    ctx->r2 = S32(ctx->r7 << 3);
    // 0x800B2944: subu        $v0, $v0, $a3
    ctx->r2 = SUB32(ctx->r2, ctx->r7);
    // 0x800B2948: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B294C: addu        $a1, $v0, $v1
    ctx->r5 = ADD32(ctx->r2, ctx->r3);
    // 0x800B2950: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
    // 0x800B2954: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
L_800B2958:
    // 0x800B2958: lw          $v0, 0x16C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X16C);
    // 0x800B295C: beq         $v0, $zero, L_800B29A4
    if (ctx->r2 == 0) {
        // 0x800B2960: sltu        $v0, $a3, $t2
        ctx->r2 = ctx->r7 < ctx->r10 ? 1 : 0;
            goto L_800B29A4;
    }
    // 0x800B2960: sltu        $v0, $a3, $t2
    ctx->r2 = ctx->r7 < ctx->r10 ? 1 : 0;
    // 0x800B2964: beql        $v0, $zero, L_800B2970
    if (ctx->r2 == 0) {
        // 0x800B2968: sw          $zero, 0x0($a1)
        MEM_W(0X0, ctx->r5) = 0;
            goto L_800B2970;
    }
    goto skip_5;
    // 0x800B2968: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
    skip_5:
    // 0x800B296C: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
L_800B2970:
    // 0x800B2970: sh          $a2, 0x6($a1)
    MEM_H(0X6, ctx->r5) = ctx->r6;
    // 0x800B2974: addiu       $a2, $a2, 0x1555
    ctx->r6 = ADD32(ctx->r6, 0X1555);
    // 0x800B2978: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
    // 0x800B297C: sh          $t3, 0x4($a1)
    MEM_H(0X4, ctx->r5) = ctx->r11;
    // 0x800B2980: sw          $t4, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r12;
    // 0x800B2984: sw          $zero, 0x10($a1)
    MEM_W(0X10, ctx->r5) = 0;
    // 0x800B2988: lw          $v0, 0x16C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X16C);
    // 0x800B298C: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800B2990: sb          $t0, 0x1A($a1)
    MEM_B(0X1A, ctx->r5) = ctx->r8;
    // 0x800B2994: sb          $t0, 0x19($a1)
    MEM_B(0X19, ctx->r5) = ctx->r8;
    // 0x800B2998: sb          $t0, 0x18($a1)
    MEM_B(0X18, ctx->r5) = ctx->r8;
    // 0x800B299C: sw          $v0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r2;
    // 0x800B29A0: addiu       $a1, $a1, 0x1C
    ctx->r5 = ADD32(ctx->r5, 0X1C);
L_800B29A4:
    // 0x800B29A4: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800B29A8: sltu        $v0, $a0, $t1
    ctx->r2 = ctx->r4 < ctx->r9 ? 1 : 0;
    // 0x800B29AC: bne         $v0, $zero, L_800B2958
    if (ctx->r2 != 0) {
        // 0x800B29B0: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2958;
    }
    // 0x800B29B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B29B4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B29B8: addiu       $v0, $v0, 0x7B40
    ctx->r2 = ADD32(ctx->r2, 0X7B40);
    // 0x800B29BC: j           L_800B29CC
    // 0x800B29C0: sw          $v0, -0x2B98($v1)
    MEM_W(-0X2B98, ctx->r3) = ctx->r2;
        goto L_800B29CC;
    // 0x800B29C0: sw          $v0, -0x2B98($v1)
    MEM_W(-0X2B98, ctx->r3) = ctx->r2;
L_800B29C4:
    // 0x800B29C4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B29C8: sw          $zero, -0x2B98($v0)
    MEM_W(-0X2B98, ctx->r2) = 0;
L_800B29CC:
    // 0x800B29CC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B29D0: addiu       $v1, $v0, -0x2BA8
    ctx->r3 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B29D4: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800B29D8: sw          $zero, 0x14($v1)
    MEM_W(0X14, ctx->r3) = 0;
    // 0x800B29DC: sw          $zero, 0x38($v1)
    MEM_W(0X38, ctx->r3) = 0;
    // 0x800B29E0: sw          $a0, -0x2BA8($v0)
    MEM_W(-0X2BA8, ctx->r2) = ctx->r4;
    // 0x800B29E4: j           L_800B2B98
    // 0x800B29E8: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
        goto L_800B2B98;
    // 0x800B29E8: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
L_800B29EC:
    // 0x800B29EC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B29F0: addiu       $v1, $a0, -0x2BA8
    ctx->r3 = ADD32(ctx->r4, -0X2BA8);
    // 0x800B29F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B29F8: j           L_800B2A10
    // 0x800B29FC: addiu       $v0, $v0, -0x1728
    ctx->r2 = ADD32(ctx->r2, -0X1728);
        goto L_800B2A10;
    // 0x800B29FC: addiu       $v0, $v0, -0x1728
    ctx->r2 = ADD32(ctx->r2, -0X1728);
L_800B2A00:
    // 0x800B2A00: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2A04: addiu       $v1, $a0, -0x2BA8
    ctx->r3 = ADD32(ctx->r4, -0X2BA8);
    // 0x800B2A08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2A0C: addiu       $v0, $v0, -0x16B0
    ctx->r2 = ADD32(ctx->r2, -0X16B0);
L_800B2A10:
    // 0x800B2A10: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
    // 0x800B2A14: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800B2A18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2A1C: sw          $zero, 0x10($v1)
    MEM_W(0X10, ctx->r3) = 0;
    // 0x800B2A20: sw          $v0, -0x2BA8($a0)
    MEM_W(-0X2BA8, ctx->r4) = ctx->r2;
    // 0x800B2A24: j           L_800B2B98
    // 0x800B2A28: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_800B2B98;
    // 0x800B2A28: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_800B2A2C:
    // 0x800B2A2C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2A30: addiu       $v1, $v1, -0x2BA8
    ctx->r3 = ADD32(ctx->r3, -0X2BA8);
    // 0x800B2A34: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B2A38: addiu       $a1, $a1, -0x15A0
    ctx->r5 = ADD32(ctx->r5, -0X15A0);
    // 0x800B2A3C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2A40: addiu       $a0, $a0, -0x1578
    ctx->r4 = ADD32(ctx->r4, -0X1578);
    // 0x800B2A44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2A48: addiu       $v0, $v0, -0x15F4
    ctx->r2 = ADD32(ctx->r2, -0X15F4);
    // 0x800B2A4C: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800B2A50: j           L_800B2A80
    // 0x800B2A54: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_800B2A80;
    // 0x800B2A54: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_800B2A58:
    // 0x800B2A58: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2A5C: addiu       $v1, $v1, -0x2BA8
    ctx->r3 = ADD32(ctx->r3, -0X2BA8);
    // 0x800B2A60: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B2A64: addiu       $a1, $a1, -0x15A0
    ctx->r5 = ADD32(ctx->r5, -0X15A0);
    // 0x800B2A68: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2A6C: addiu       $a0, $a0, -0x1578
    ctx->r4 = ADD32(ctx->r4, -0X1578);
    // 0x800B2A70: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2A74: addiu       $v0, $v0, -0x15BC
    ctx->r2 = ADD32(ctx->r2, -0X15BC);
    // 0x800B2A78: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800B2A7C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
L_800B2A80:
    // 0x800B2A80: sw          $a1, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r5;
    // 0x800B2A84: sw          $a0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r4;
    // 0x800B2A88: sw          $v0, 0x18($a1)
    MEM_W(0X18, ctx->r5) = ctx->r2;
    // 0x800B2A8C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2A90: j           L_800B2B98
    // 0x800B2A94: sw          $v0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r2;
        goto L_800B2B98;
    // 0x800B2A94: sw          $v0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r2;
L_800B2A98:
    // 0x800B2A98: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2A9C: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2AA0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2AA4: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2AA8: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2AAC: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2AB0: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
    // 0x800B2AB4: addu        $t7, $zero, $zero
    ctx->r15 = ADD32(0, 0);
    // 0x800B2AB8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2ABC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2AC0: sw          $v0, 0x7B2C($v1)
    MEM_W(0X7B2C, ctx->r3) = ctx->r2;
    // 0x800B2AC4: j           L_800B2AF0
    // 0x800B2AC8: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
        goto L_800B2AF0;
    // 0x800B2AC8: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
L_800B2ACC:
    // 0x800B2ACC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2AD0: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2AD4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2AD8: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2ADC: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2AE0: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2AE4: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
    // 0x800B2AE8: addu        $t7, $zero, $zero
    ctx->r15 = ADD32(0, 0);
    // 0x800B2AEC: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800B2AF0:
    // 0x800B2AF0: sw          $v0, 0x84($s4)
    MEM_W(0X84, ctx->r20) = ctx->r2;
    // 0x800B2AF4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2AF8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2AFC: sw          $zero, 0x7B28($v0)
    MEM_W(0X7B28, ctx->r2) = 0;
    // 0x800B2B00: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B2B04: sw          $t6, 0x68($s4)
    MEM_W(0X68, ctx->r20) = ctx->r14;
    // 0x800B2B08: sw          $t7, 0x6C($s4)
    MEM_W(0X6C, ctx->r20) = ctx->r15;
    // 0x800B2B0C: sw          $zero, 0x40($s4)
    MEM_W(0X40, ctx->r20) = 0;
    // 0x800B2B10: j           L_800B2B98
    // 0x800B2B14: sw          $v0, 0x7B20($v1)
    MEM_W(0X7B20, ctx->r3) = ctx->r2;
        goto L_800B2B98;
    // 0x800B2B14: sw          $v0, 0x7B20($v1)
    MEM_W(0X7B20, ctx->r3) = ctx->r2;
L_800B2B18:
    // 0x800B2B18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2B1C: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2B20: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2B24: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2B28: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2B2C: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2B30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2B34: sw          $v0, 0x40($s4)
    MEM_W(0X40, ctx->r20) = ctx->r2;
    // 0x800B2B38: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B2B3C: j           L_800B2B98
    // 0x800B2B40: sw          $v0, 0x84($s4)
    MEM_W(0X84, ctx->r20) = ctx->r2;
        goto L_800B2B98;
    // 0x800B2B40: sw          $v0, 0x84($s4)
    MEM_W(0X84, ctx->r20) = ctx->r2;
L_800B2B44:
    // 0x800B2B44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2B48: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2B4C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2B50: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2B54: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2B58: j           L_800B2B98
    // 0x800B2B5C: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
        goto L_800B2B98;
    // 0x800B2B5C: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
L_800B2B60:
    // 0x800B2B60: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2B64: addiu       $v1, $zero, 0x3
    ctx->r3 = ADD32(0, 0X3);
    // 0x800B2B68: sw          $v1, 0x7B20($v0)
    MEM_W(0X7B20, ctx->r2) = ctx->r3;
    // 0x800B2B6C: lw          $v0, 0x7C($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X7C);
    // 0x800B2B70: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800B2B74: bnel        $v0, $v1, L_800B2B8C
    if (ctx->r2 != ctx->r3) {
        // 0x800B2B78: sw          $v1, 0x7C($s4)
        MEM_W(0X7C, ctx->r20) = ctx->r3;
            goto L_800B2B8C;
    }
    goto skip_6;
    // 0x800B2B78: sw          $v1, 0x7C($s4)
    MEM_W(0X7C, ctx->r20) = ctx->r3;
    skip_6:
    // 0x800B2B7C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2B80: addiu       $v0, $zero, 0x62
    ctx->r2 = ADD32(0, 0X62);
    // 0x800B2B84: j           L_800B2B94
    // 0x800B2B88: sw          $zero, 0x7C($s4)
    MEM_W(0X7C, ctx->r20) = 0;
        goto L_800B2B94;
    // 0x800B2B88: sw          $zero, 0x7C($s4)
    MEM_W(0X7C, ctx->r20) = 0;
L_800B2B8C:
    // 0x800B2B8C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2B90: addiu       $v0, $zero, 0x63
    ctx->r2 = ADD32(0, 0X63);
L_800B2B94:
    // 0x800B2B94: sw          $v0, -0x16CC($v1)
    MEM_W(-0X16CC, ctx->r3) = ctx->r2;
L_800B2B98:
    // 0x800B2B98: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800B2B9C: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800B2BA0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800B2BA4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800B2BA8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B2BAC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B2BB0: jr          $ra
    // 0x800B2BB4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800B2BB4: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
