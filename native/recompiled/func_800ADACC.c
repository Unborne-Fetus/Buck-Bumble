#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800ADACC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800ADACC: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800ADAD0: sw          $s5, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r21;
    // 0x800ADAD4: addu        $s5, $a1, $zero
    ctx->r21 = ADD32(ctx->r5, 0);
    // 0x800ADAD8: sw          $s4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r20;
    // 0x800ADADC: addu        $s4, $a2, $zero
    ctx->r20 = ADD32(ctx->r6, 0);
    // 0x800ADAE0: sw          $ra, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r31;
    // 0x800ADAE4: sw          $fp, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r30;
    // 0x800ADAE8: sw          $s7, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r23;
    // 0x800ADAEC: sw          $s6, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r22;
    // 0x800ADAF0: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x800ADAF4: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x800ADAF8: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x800ADAFC: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800ADB00: sdc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X58, ctx->r29);
    // 0x800ADB04: sw          $a0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r4;
    // 0x800ADB08: lw          $v0, 0x10($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X10);
    // 0x800ADB0C: andi        $v0, $v0, 0x400
    ctx->r2 = ctx->r2 & 0X400;
    // 0x800ADB10: beq         $v0, $zero, L_800ADB38
    if (ctx->r2 == 0) {
        // 0x800ADB14: addu        $s6, $a3, $zero
        ctx->r22 = ADD32(ctx->r7, 0);
            goto L_800ADB38;
    }
    // 0x800ADB14: addu        $s6, $a3, $zero
    ctx->r22 = ADD32(ctx->r7, 0);
    // 0x800ADB18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800ADB1C: lw          $v1, 0xC($s4)
    ctx->r3 = MEM_W(ctx->r20, 0XC);
    // 0x800ADB20: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800ADB24: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800ADB28: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800ADB2C: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800ADB30: j           L_800ADB40
    // 0x800ADB34: sw          $v1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r3;
        goto L_800ADB40;
    // 0x800ADB34: sw          $v1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r3;
L_800ADB38:
    // 0x800ADB38: lw          $t1, 0xC($s4)
    ctx->r9 = MEM_W(ctx->r20, 0XC);
    // 0x800ADB3C: sw          $t1, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r9;
L_800ADB40:
    // 0x800ADB40: lw          $v0, 0x38($s5)
    ctx->r2 = MEM_W(ctx->r21, 0X38);
    // 0x800ADB44: bne         $v0, $s4, L_800ADD14
    if (ctx->r2 != ctx->r20) {
        // 0x800ADB48: nop
    
            goto L_800ADD14;
    }
    // 0x800ADB48: nop

    // 0x800ADB4C: jal         0x80019E80
    // 0x800ADB50: nop

    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800ADB50: nop

    after_0:
    // 0x800ADB54: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800ADB58: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800ADB5C: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800ADB60: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800ADB64: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800ADB68: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800ADB6C: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800ADB70: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800ADB74: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800ADB78: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800ADB7C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800ADB80: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800ADB84: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800ADB88: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800ADB8C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ADB90: jal         0x8002D010
    // 0x800ADB94: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_1;
    // 0x800ADB94: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_1:
    // 0x800ADB98: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800ADB9C: addiu       $a2, $zero, 0x0
    ctx->r6 = ADD32(0, 0X0);
    // 0x800ADBA0: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    // 0x800ADBA4: jal         0x8002D590
    // 0x800ADBA8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    func_8002D590(rdram, ctx);
        goto after_2;
    // 0x800ADBA8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    after_2:
    // 0x800ADBAC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800ADBB0: addu        $s1, $v1, $zero
    ctx->r17 = ADD32(ctx->r3, 0);
    // 0x800ADBB4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800ADBB8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800ADBBC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800ADBC0: jal         0x8002DA80
    // 0x800ADBC4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DA80(rdram, ctx);
        goto after_3;
    // 0x800ADBC4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_3:
    // 0x800ADBC8: blez        $v0, L_800ADBE0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800ADBCC: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800ADBE0;
    }
    // 0x800ADBCC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800ADBD0: jal         0x8002DAD0
    // 0x800ADBD4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_8002DAD0(rdram, ctx);
        goto after_4;
    // 0x800ADBD4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_4:
    // 0x800ADBD8: j           L_800ADC14
    // 0x800ADBDC: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
        goto L_800ADC14;
    // 0x800ADBDC: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800ADBE0:
    // 0x800ADBE0: addiu       $a0, $zero, 0x0
    ctx->r4 = ADD32(0, 0X0);
    // 0x800ADBE4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800ADBE8: and         $a0, $s0, $a0
    ctx->r4 = ctx->r16 & ctx->r4;
    // 0x800ADBEC: and         $a1, $s1, $a1
    ctx->r5 = ctx->r17 & ctx->r5;
    // 0x800ADBF0: srl         $v1, $s1, 1
    ctx->r3 = S32(U32(ctx->r17) >> 1);
    // 0x800ADBF4: sll         $a2, $s0, 31
    ctx->r6 = S32(ctx->r16 << 31);
    // 0x800ADBF8: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800ADBFC: srl         $v0, $s0, 1
    ctx->r2 = S32(U32(ctx->r16) >> 1);
    // 0x800ADC00: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800ADC04: jal         0x8002DAD0
    // 0x800ADC08: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    func_8002DAD0(rdram, ctx);
        goto after_5;
    // 0x800ADC08: or          $a1, $a1, $v1
    ctx->r5 = ctx->r5 | ctx->r3;
    after_5:
    // 0x800ADC0C: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x800ADC10: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
L_800ADC14:
    // 0x800ADC14: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADC18: lwc1        $f0, -0x59F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59F8);
    // 0x800ADC1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADC20: lwc1        $f2, -0x59F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X59F4);
    // 0x800ADC24: div.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800ADC28: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x800ADC2C: nop

    // 0x800ADC30: bc1f        L_800ADC44
    if (!c1cs) {
        // 0x800ADC34: nop
    
            goto L_800ADC44;
    }
    // 0x800ADC34: nop

    // 0x800ADC38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADC3C: lwc1        $f0, -0x59F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59F0);
    // 0x800ADC40: sub.s       $f4, $f0, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f0.fl - ctx->f4.fl;
L_800ADC44:
    // 0x800ADC44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADC48: lwc1        $f0, -0x59EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59EC);
    // 0x800ADC4C: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800ADC50: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800ADC54: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADC58: lwc1        $f2, -0x59E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X59E8);
    // 0x800ADC5C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800ADC60: nop

    // 0x800ADC64: bc1t        L_800ADC7C
    if (c1cs) {
        // 0x800ADC68: addiu       $a0, $v0, -0x19D4
        ctx->r4 = ADD32(ctx->r2, -0X19D4);
            goto L_800ADC7C;
    }
    // 0x800ADC68: addiu       $a0, $v0, -0x19D4
    ctx->r4 = ADD32(ctx->r2, -0X19D4);
    // 0x800ADC6C: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADC70: mfc1        $v1, $f8
    ctx->r3 = (int32_t)ctx->f8.u32l;
    // 0x800ADC74: j           L_800ADC94
    // 0x800ADC78: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
        goto L_800ADC94;
    // 0x800ADC78: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
L_800ADC7C:
    // 0x800ADC7C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800ADC80: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800ADC84: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADC88: mfc1        $v1, $f8
    ctx->r3 = (int32_t)ctx->f8.u32l;
    // 0x800ADC8C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800ADC90: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
L_800ADC94:
    // 0x800ADC94: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800ADC98: lwc1        $f4, 0x0($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800ADC9C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADCA0: lwc1        $f0, -0x59E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59E4);
    // 0x800ADCA4: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800ADCA8: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800ADCAC: addiu       $t1, $zero, 0xFF
    ctx->r9 = ADD32(0, 0XFF);
    // 0x800ADCB0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800ADCB4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADCB8: lwc1        $f2, -0x59E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X59E0);
    // 0x800ADCBC: addu        $fp, $t1, $zero
    ctx->r30 = ADD32(ctx->r9, 0);
    // 0x800ADCC0: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x800ADCC4: nop

    // 0x800ADCC8: bc1t        L_800ADCE0
    if (c1cs) {
        // 0x800ADCCC: sb          $t1, 0x27($sp)
        MEM_B(0X27, ctx->r29) = ctx->r9;
            goto L_800ADCE0;
    }
    // 0x800ADCCC: sb          $t1, 0x27($sp)
    MEM_B(0X27, ctx->r29) = ctx->r9;
    // 0x800ADCD0: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADCD4: mfc1        $a2, $f8
    ctx->r6 = (int32_t)ctx->f8.u32l;
    // 0x800ADCD8: j           L_800ADCF4
    // 0x800ADCDC: nop

        goto L_800ADCF4;
    // 0x800ADCDC: nop

L_800ADCE0:
    // 0x800ADCE0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800ADCE4: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x800ADCE8: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADCEC: mfc1        $a2, $f8
    ctx->r6 = (int32_t)ctx->f8.u32l;
    // 0x800ADCF0: or          $a2, $a2, $v0
    ctx->r6 = ctx->r6 | ctx->r2;
L_800ADCF4:
    // 0x800ADCF4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADCF8: lwc1        $f0, -0x59DC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59DC);
    // 0x800ADCFC: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800ADD00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADD04: lwc1        $f2, -0x59D8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X59D8);
    // 0x800ADD08: addu        $s7, $a2, $zero
    ctx->r23 = ADD32(ctx->r6, 0);
    // 0x800ADD0C: j           L_800ADD50
    // 0x800ADD10: add.s       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_800ADD50;
    // 0x800ADD10: add.s       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f0.fl + ctx->f2.fl;
L_800ADD14:
    // 0x800ADD14: lw          $v0, 0x10($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X10);
    // 0x800ADD18: andi        $v0, $v0, 0x8
    ctx->r2 = ctx->r2 & 0X8;
    // 0x800ADD1C: bne         $v0, $zero, L_800ADD3C
    if (ctx->r2 != 0) {
        // 0x800ADD20: addiu       $t1, $zero, 0xFF
        ctx->r9 = ADD32(0, 0XFF);
            goto L_800ADD3C;
    }
    // 0x800ADD20: addiu       $t1, $zero, 0xFF
    ctx->r9 = ADD32(0, 0XFF);
    // 0x800ADD24: addiu       $t1, $zero, 0x3F
    ctx->r9 = ADD32(0, 0X3F);
    // 0x800ADD28: addu        $fp, $t1, $zero
    ctx->r30 = ADD32(ctx->r9, 0);
    // 0x800ADD2C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADD30: lwc1        $f20, -0x59D4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X59D4);
    // 0x800ADD34: j           L_800ADD4C
    // 0x800ADD38: addu        $s7, $t1, $zero
    ctx->r23 = ADD32(ctx->r9, 0);
        goto L_800ADD4C;
    // 0x800ADD38: addu        $s7, $t1, $zero
    ctx->r23 = ADD32(ctx->r9, 0);
L_800ADD3C:
    // 0x800ADD3C: addu        $fp, $t1, $zero
    ctx->r30 = ADD32(ctx->r9, 0);
    // 0x800ADD40: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADD44: lwc1        $f20, -0x59D0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X59D0);
    // 0x800ADD48: addu        $s7, $zero, $zero
    ctx->r23 = ADD32(0, 0);
L_800ADD4C:
    // 0x800ADD4C: sb          $t1, 0x27($sp)
    MEM_B(0X27, ctx->r29) = ctx->r9;
L_800ADD50:
    // 0x800ADD50: jal         0x800B81E4
    // 0x800ADD54: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800B81E4(rdram, ctx);
        goto after_6;
    // 0x800ADD54: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_6:
    // 0x800ADD58: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x800ADD5C: jal         0x800B6E64
    // 0x800ADD60: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800B6E64(rdram, ctx);
        goto after_7;
    // 0x800ADD60: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_7:
    // 0x800ADD64: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x800ADD68: jal         0x800B80F0
    // 0x800ADD6C: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    func_800B80F0(rdram, ctx);
        goto after_8;
    // 0x800ADD6C: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    after_8:
    // 0x800ADD70: lw          $v1, 0x10($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X10);
    // 0x800ADD74: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800ADD78: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x800ADD7C: beq         $v0, $zero, L_800ADD98
    if (ctx->r2 == 0) {
        // 0x800ADD80: sltiu       $v0, $s2, 0x10
        ctx->r2 = ctx->r18 < 0X10 ? 1 : 0;
            goto L_800ADD98;
    }
    // 0x800ADD80: sltiu       $v0, $s2, 0x10
    ctx->r2 = ctx->r18 < 0X10 ? 1 : 0;
    // 0x800ADD84: beq         $v0, $zero, L_800ADD90
    if (ctx->r2 == 0) {
        // 0x800ADD88: addu        $s3, $s2, $zero
        ctx->r19 = ADD32(ctx->r18, 0);
            goto L_800ADD90;
    }
    // 0x800ADD88: addu        $s3, $s2, $zero
    ctx->r19 = ADD32(ctx->r18, 0);
    // 0x800ADD8C: addiu       $s3, $zero, 0x10
    ctx->r19 = ADD32(0, 0X10);
L_800ADD90:
    // 0x800ADD90: j           L_800ADDD0
    // 0x800ADD94: addiu       $a1, $s1, 0x14
    ctx->r5 = ADD32(ctx->r17, 0X14);
        goto L_800ADDD0;
    // 0x800ADD94: addiu       $a1, $s1, 0x14
    ctx->r5 = ADD32(ctx->r17, 0X14);
L_800ADD98:
    // 0x800ADD98: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x800ADD9C: beq         $v0, $zero, L_800ADDC8
    if (ctx->r2 == 0) {
        // 0x800ADDA0: sltiu       $v0, $s2, 0x10
        ctx->r2 = ctx->r18 < 0X10 ? 1 : 0;
            goto L_800ADDC8;
    }
    // 0x800ADDA0: sltiu       $v0, $s2, 0x10
    ctx->r2 = ctx->r18 < 0X10 ? 1 : 0;
    // 0x800ADDA4: beq         $v0, $zero, L_800ADDB0
    if (ctx->r2 == 0) {
        // 0x800ADDA8: addu        $s3, $s2, $zero
        ctx->r19 = ADD32(ctx->r18, 0);
            goto L_800ADDB0;
    }
    // 0x800ADDA8: addu        $s3, $s2, $zero
    ctx->r19 = ADD32(ctx->r18, 0);
    // 0x800ADDAC: addiu       $s3, $zero, 0x10
    ctx->r19 = ADD32(0, 0X10);
L_800ADDB0:
    // 0x800ADDB0: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800ADDB4: jal         0x800B96A4
    // 0x800ADDB8: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    func_800B96A4(rdram, ctx);
        goto after_9;
    // 0x800ADDB8: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    after_9:
    // 0x800ADDBC: addiu       $a1, $s1, 0x4C
    ctx->r5 = ADD32(ctx->r17, 0X4C);
    // 0x800ADDC0: j           L_800ADDD0
    // 0x800ADDC4: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
        goto L_800ADDD0;
    // 0x800ADDC4: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
L_800ADDC8:
    // 0x800ADDC8: addu        $s3, $s2, $zero
    ctx->r19 = ADD32(ctx->r18, 0);
    // 0x800ADDCC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
L_800ADDD0:
    // 0x800ADDD0: lw          $v0, 0x10($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X10);
    // 0x800ADDD4: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800ADDD8: beq         $v0, $zero, L_800ADDEC
    if (ctx->r2 == 0) {
        // 0x800ADDDC: lui         $a0, 0x8000
        ctx->r4 = S32(0X8000 << 16);
            goto L_800ADDEC;
    }
    // 0x800ADDDC: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800ADDE0: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x800ADDE4: j           L_800ADE48
    // 0x800ADDE8: subu        $a2, $t1, $s1
    ctx->r6 = SUB32(ctx->r9, ctx->r17);
        goto L_800ADE48;
    // 0x800ADDE8: subu        $a2, $t1, $s1
    ctx->r6 = SUB32(ctx->r9, ctx->r17);
L_800ADDEC:
    // 0x800ADDEC: lhu         $v1, 0x8($s4)
    ctx->r3 = MEM_HU(ctx->r20, 0X8);
    // 0x800ADDF0: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800ADDF4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800ADDF8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800ADDFC: sll         $v0, $v0, 6
    ctx->r2 = S32(ctx->r2 << 6);
    // 0x800ADE00: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800ADE04: lw          $a0, 0x14($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X14);
    // 0x800ADE08: mfhi        $t1
    ctx->r9 = hi;
    // 0x800ADE0C: addu        $v1, $t1, $v0
    ctx->r3 = ADD32(ctx->r9, ctx->r2);
    // 0x800ADE10: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800ADE14: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800ADE18: subu        $a2, $v1, $v0
    ctx->r6 = SUB32(ctx->r3, ctx->r2);
    // 0x800ADE1C: andi        $v0, $a0, 0x2
    ctx->r2 = ctx->r4 & 0X2;
    // 0x800ADE20: beq         $v0, $zero, L_800ADE38
    if (ctx->r2 == 0) {
        // 0x800ADE24: srl         $v0, $a1, 31
        ctx->r2 = S32(U32(ctx->r5) >> 31);
            goto L_800ADE38;
    }
    // 0x800ADE24: srl         $v0, $a1, 31
    ctx->r2 = S32(U32(ctx->r5) >> 31);
    // 0x800ADE28: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800ADE2C: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800ADE30: j           L_800ADE44
    // 0x800ADE34: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
        goto L_800ADE44;
    // 0x800ADE34: subu        $a2, $a2, $v0
    ctx->r6 = SUB32(ctx->r6, ctx->r2);
L_800ADE38:
    // 0x800ADE38: andi        $v0, $a0, 0x4
    ctx->r2 = ctx->r4 & 0X4;
    // 0x800ADE3C: bnel        $v0, $zero, L_800ADE44
    if (ctx->r2 != 0) {
        // 0x800ADE40: subu        $a2, $a2, $a1
        ctx->r6 = SUB32(ctx->r6, ctx->r5);
            goto L_800ADE44;
    }
    goto skip_0;
    // 0x800ADE40: subu        $a2, $a2, $a1
    ctx->r6 = SUB32(ctx->r6, ctx->r5);
    skip_0:
L_800ADE44:
    // 0x800ADE44: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
L_800ADE48:
    // 0x800ADE48: ori         $a0, $a0, 0x8001
    ctx->r4 = ctx->r4 | 0X8001;
    // 0x800ADE4C: andi        $v1, $s6, 0xFFFF
    ctx->r3 = ctx->r22 & 0XFFFF;
    // 0x800ADE50: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800ADE54: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800ADE58: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800ADE5C: mult        $v0, $a0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800ADE60: lw          $a0, 0x14($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X14);
    // 0x800ADE64: mfhi        $t1
    ctx->r9 = hi;
    // 0x800ADE68: addu        $v1, $t1, $v0
    ctx->r3 = ADD32(ctx->r9, ctx->r2);
    // 0x800ADE6C: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x800ADE70: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x800ADE74: subu        $s0, $v1, $v0
    ctx->r16 = SUB32(ctx->r3, ctx->r2);
    // 0x800ADE78: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800ADE7C: beq         $v0, $zero, L_800ADE94
    if (ctx->r2 == 0) {
        // 0x800ADE80: srl         $v0, $s3, 31
        ctx->r2 = S32(U32(ctx->r19) >> 31);
            goto L_800ADE94;
    }
    // 0x800ADE80: srl         $v0, $s3, 31
    ctx->r2 = S32(U32(ctx->r19) >> 31);
    // 0x800ADE84: addu        $v0, $s3, $v0
    ctx->r2 = ADD32(ctx->r19, ctx->r2);
    // 0x800ADE88: sra         $v0, $v0, 1
    ctx->r2 = S32(SIGNED(ctx->r2) >> 1);
    // 0x800ADE8C: j           L_800ADEA0
    // 0x800ADE90: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
        goto L_800ADEA0;
    // 0x800ADE90: subu        $s0, $s0, $v0
    ctx->r16 = SUB32(ctx->r16, ctx->r2);
L_800ADE94:
    // 0x800ADE94: andi        $v0, $a0, 0x20
    ctx->r2 = ctx->r4 & 0X20;
    // 0x800ADE98: bnel        $v0, $zero, L_800ADEA0
    if (ctx->r2 != 0) {
        // 0x800ADE9C: subu        $s0, $s0, $s3
        ctx->r16 = SUB32(ctx->r16, ctx->r19);
            goto L_800ADEA0;
    }
    goto skip_1;
    // 0x800ADE9C: subu        $s0, $s0, $s3
    ctx->r16 = SUB32(ctx->r16, ctx->r19);
    skip_1:
L_800ADEA0:
    // 0x800ADEA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADEA4: lwc1        $f0, -0x59CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X59CC);
    // 0x800ADEA8: c.eq.s      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.fl == ctx->f0.fl;
    // 0x800ADEAC: nop

    // 0x800ADEB0: bc1t        L_800ADF68
    if (c1cs) {
        // 0x800ADEB4: addu        $s6, $a2, $zero
        ctx->r22 = ADD32(ctx->r6, 0);
            goto L_800ADF68;
    }
    // 0x800ADEB4: addu        $s6, $a2, $zero
    ctx->r22 = ADD32(ctx->r6, 0);
    // 0x800ADEB8: mtc1        $s1, $f2
    ctx->f2.u32l = ctx->r17;
    // 0x800ADEBC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800ADEC0: bgez        $s1, L_800ADED4
    if (SIGNED(ctx->r17) >= 0) {
        // 0x800ADEC4: nop
    
            goto L_800ADED4;
    }
    // 0x800ADEC4: nop

    // 0x800ADEC8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADECC: ldc1        $f0, -0x59C8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X59C8);
    // 0x800ADED0: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_800ADED4:
    // 0x800ADED4: mtc1        $s1, $f4
    ctx->f4.u32l = ctx->r17;
    // 0x800ADED8: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800ADEDC: bgez        $s1, L_800ADEF0
    if (SIGNED(ctx->r17) >= 0) {
        // 0x800ADEE0: cvt.s.d     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
            goto L_800ADEF0;
    }
    // 0x800ADEE0: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800ADEE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADEE8: ldc1        $f0, -0x59C0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X59C0);
    // 0x800ADEEC: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_800ADEF0:
    // 0x800ADEF0: cvt.s.d     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f0.fl = CVT_S_D(ctx->f4.d);
    // 0x800ADEF4: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800ADEF8: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800ADEFC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADF00: lwc1        $f6, -0x59B8($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X59B8);
    // 0x800ADF04: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800ADF08: mtc1        $s2, $f4
    ctx->f4.u32l = ctx->r18;
    // 0x800ADF0C: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800ADF10: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADF14: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x800ADF18: bgez        $s2, L_800ADF2C
    if (SIGNED(ctx->r18) >= 0) {
        // 0x800ADF1C: addu        $s6, $a2, $v0
        ctx->r22 = ADD32(ctx->r6, ctx->r2);
            goto L_800ADF2C;
    }
    // 0x800ADF1C: addu        $s6, $a2, $v0
    ctx->r22 = ADD32(ctx->r6, ctx->r2);
    // 0x800ADF20: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADF24: ldc1        $f0, -0x59B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X59B0);
    // 0x800ADF28: add.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = ctx->f4.d + ctx->f0.d;
L_800ADF2C:
    // 0x800ADF2C: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x800ADF30: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800ADF34: bgez        $s2, L_800ADF48
    if (SIGNED(ctx->r18) >= 0) {
        // 0x800ADF38: cvt.s.d     $f4, $f4
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
            goto L_800ADF48;
    }
    // 0x800ADF38: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x800ADF3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800ADF40: ldc1        $f0, -0x59A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X59A8);
    // 0x800ADF44: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_800ADF48:
    // 0x800ADF48: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x800ADF4C: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x800ADF50: sub.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800ADF54: mul.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800ADF58: trunc.w.s   $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    ctx->f8.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x800ADF5C: mfc1        $v0, $f8
    ctx->r2 = (int32_t)ctx->f8.u32l;
    // 0x800ADF60: j           L_800ADF6C
    // 0x800ADF64: addu        $s5, $s0, $v0
    ctx->r21 = ADD32(ctx->r16, ctx->r2);
        goto L_800ADF6C;
    // 0x800ADF64: addu        $s5, $s0, $v0
    ctx->r21 = ADD32(ctx->r16, ctx->r2);
L_800ADF68:
    // 0x800ADF68: addu        $s5, $s0, $zero
    ctx->r21 = ADD32(ctx->r16, 0);
L_800ADF6C:
    // 0x800ADF6C: lw          $v0, 0x10($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X10);
    // 0x800ADF70: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800ADF74: beq         $v0, $zero, L_800ADF94
    if (ctx->r2 == 0) {
        // 0x800ADF78: addu        $a2, $a2, $s1
        ctx->r6 = ADD32(ctx->r6, ctx->r17);
            goto L_800ADF94;
    }
    // 0x800ADF78: addu        $a2, $a2, $s1
    ctx->r6 = ADD32(ctx->r6, ctx->r17);
    // 0x800ADF7C: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    // 0x800ADF80: lw          $v0, 0x18($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X18);
    // 0x800ADF84: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800ADF88: lw          $a1, 0x0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X0);
    // 0x800ADF8C: jal         0x800AE078
    // 0x800ADF90: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    func_800AE078(rdram, ctx);
        goto after_10;
    // 0x800ADF90: addu        $a3, $s0, $zero
    ctx->r7 = ADD32(ctx->r16, 0);
    after_10:
L_800ADF94:
    // 0x800ADF94: lw          $v0, 0x10($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X10);
    // 0x800ADF98: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800ADF9C: beql        $v0, $zero, L_800ADFD4
    if (ctx->r2 == 0) {
        // 0x800ADFA0: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800ADFD4;
    }
    goto skip_2;
    // 0x800ADFA0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    skip_2:
    // 0x800ADFA4: lw          $v1, 0x18($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X18);
    // 0x800ADFA8: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x800ADFAC: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x800ADFB0: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x800ADFB4: addiu       $v0, $t1, 0x4
    ctx->r2 = ADD32(ctx->r9, 0X4);
    // 0x800ADFB8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800ADFBC: lw          $a2, 0x1C($s4)
    ctx->r6 = MEM_W(ctx->r20, 0X1C);
    // 0x800ADFC0: lw          $a3, 0x20($s4)
    ctx->r7 = MEM_W(ctx->r20, 0X20);
    // 0x800ADFC4: lw          $a1, 0x0($v1)
    ctx->r5 = MEM_W(ctx->r3, 0X0);
    // 0x800ADFC8: jal         0x800AE344
    // 0x800ADFCC: nop

    func_800AE344(rdram, ctx);
        goto after_11;
    // 0x800ADFCC: nop

    after_11:
    // 0x800ADFD0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_800ADFD4:
    // 0x800ADFD4: jal         0x800B6D74
    // 0x800ADFD8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_12;
    // 0x800ADFD8: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_12:
    // 0x800ADFDC: lbu         $t1, 0x27($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X27);
    // 0x800ADFE0: addu        $a1, $fp, $zero
    ctx->r5 = ADD32(ctx->r30, 0);
    // 0x800ADFE4: andi        $a2, $s7, 0xFF
    ctx->r6 = ctx->r23 & 0XFF;
    // 0x800ADFE8: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    // 0x800ADFEC: jal         0x800B81FC
    // 0x800ADFF0: addu        $a0, $t1, $zero
    ctx->r4 = ADD32(ctx->r9, 0);
    func_800B81FC(rdram, ctx);
        goto after_13;
    // 0x800ADFF0: addu        $a0, $t1, $zero
    ctx->r4 = ADD32(ctx->r9, 0);
    after_13:
    // 0x800ADFF4: jal         0x800B81F0
    // 0x800ADFF8: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800B81F0(rdram, ctx);
        goto after_14;
    // 0x800ADFF8: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_14:
    // 0x800ADFFC: subu        $v0, $s3, $s2
    ctx->r2 = SUB32(ctx->r19, ctx->r18);
    // 0x800AE000: srl         $v0, $v0, 1
    ctx->r2 = S32(U32(ctx->r2) >> 1);
    // 0x800AE004: addu        $v0, $s5, $v0
    ctx->r2 = ADD32(ctx->r21, ctx->r2);
    // 0x800AE008: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800AE00C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800AE010: mtc1        $s6, $f4
    ctx->f4.u32l = ctx->r22;
    // 0x800AE014: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x800AE018: bgezl       $v0, L_800AE030
    if (SIGNED(ctx->r2) >= 0) {
        // 0x800AE01C: cvt.s.d     $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
            goto L_800AE030;
    }
    goto skip_3;
    // 0x800AE01C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    skip_3:
    // 0x800AE020: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800AE024: ldc1        $f0, -0x59A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X59A0);
    // 0x800AE028: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800AE02C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
L_800AE030:
    // 0x800AE030: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x800AE034: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x800AE038: mfc1        $a2, $f2
    ctx->r6 = (int32_t)ctx->f2.u32l;
    // 0x800AE03C: jal         0x800B8180
    // 0x800AE040: nop

    func_800B8180(rdram, ctx);
        goto after_15;
    // 0x800AE040: nop

    after_15:
    // 0x800AE044: lw          $ra, 0x54($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X54);
    // 0x800AE048: lw          $fp, 0x50($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X50);
    // 0x800AE04C: lw          $s7, 0x4C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X4C);
    // 0x800AE050: lw          $s6, 0x48($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X48);
    // 0x800AE054: lw          $s5, 0x44($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X44);
    // 0x800AE058: lw          $s4, 0x40($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X40);
    // 0x800AE05C: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x800AE060: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x800AE064: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x800AE068: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800AE06C: ldc1        $f20, 0x58($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X58);
    // 0x800AE070: jr          $ra
    // 0x800AE074: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800AE074: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
