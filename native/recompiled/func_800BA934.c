#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA934(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA934: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800BA938: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800BA93C: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800BA940: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA944: sh          $zero, 0x164($v0)
    MEM_H(0X164, ctx->r2) = 0;
    // 0x800BA948: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA94C: addiu       $v0, $v0, 0x7C60
    ctx->r2 = ADD32(ctx->r2, 0X7C60);
    // 0x800BA950: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800BA954: sll         $s2, $s3, 2
    ctx->r18 = S32(ctx->r19 << 2);
    // 0x800BA958: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800BA95C: addu        $s4, $s2, $v0
    ctx->r20 = ADD32(ctx->r18, ctx->r2);
    // 0x800BA960: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800BA964: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800BA968: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800BA96C: lw          $v0, 0x0($s4)
    ctx->r2 = MEM_W(ctx->r20, 0X0);
    // 0x800BA970: beq         $v0, $zero, L_800BAA34
    if (ctx->r2 == 0) {
        // 0x800BA974: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BAA34;
    }
    // 0x800BA974: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BA978: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800BA97C: addiu       $s0, $s0, 0x7C20
    ctx->r16 = ADD32(ctx->r16, 0X7C20);
    // 0x800BA980: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800BA984: lui         $s1, 0x800D
    ctx->r17 = S32(0X800D << 16);
    // 0x800BA988: addiu       $s1, $s1, -0x3774
    ctx->r17 = ADD32(ctx->r17, -0X3774);
    // 0x800BA98C: jal         0x800284C0
    // 0x800BA990: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_0;
    // 0x800BA990: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    after_0:
    // 0x800BA994: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BA998: sll         $a1, $s3, 1
    ctx->r5 = S32(ctx->r19 << 1);
    // 0x800BA99C: addu        $a1, $a1, $s3
    ctx->r5 = ADD32(ctx->r5, ctx->r19);
    // 0x800BA9A0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800BA9A4: addu        $a1, $a1, $s3
    ctx->r5 = ADD32(ctx->r5, ctx->r19);
    // 0x800BA9A8: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x800BA9AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA9B0: addiu       $v0, $v0, 0x170
    ctx->r2 = ADD32(ctx->r2, 0X170);
    // 0x800BA9B4: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800BA9B8: jal         0x8001CD6C
    // 0x800BA9BC: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    osMotorInit_recomp(rdram, ctx);
        goto after_1;
    // 0x800BA9BC: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_1:
    // 0x800BA9C0: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BA9C4: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x800BA9C8: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BA9CC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800BA9D0: jal         0x800284C0
    // 0x800BA9D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800BA9D4: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_2:
    // 0x800BA9D8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800BA9DC: lw          $v0, -0x2460($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2460);
    // 0x800BA9E0: bne         $v0, $zero, L_800BAA04
    if (ctx->r2 != 0) {
        // 0x800BA9E4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BAA04;
    }
    // 0x800BA9E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA9E8: addiu       $v0, $v0, 0x7C58
    ctx->r2 = ADD32(ctx->r2, 0X7C58);
    // 0x800BA9EC: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BA9F0: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BA9F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA9F8: addiu       $v0, $v0, 0x7C70
    ctx->r2 = ADD32(ctx->r2, 0X7C70);
    // 0x800BA9FC: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA00: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
L_800BAA04:
    // 0x800BAA04: beq         $s0, $zero, L_800BAA20
    if (ctx->r16 == 0) {
        // 0x800BAA08: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BAA20;
    }
    // 0x800BAA08: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAA0C: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800BAA10: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA14: sw          $zero, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = 0;
    // 0x800BAA18: j           L_800BAD04
    // 0x800BAA1C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
        goto L_800BAD04;
    // 0x800BAA1C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800BAA20:
    // 0x800BAA20: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800BAA24: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA28: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BAA2C: sw          $v1, 0x2C($v0)
    MEM_W(0X2C, ctx->r2) = ctx->r3;
    // 0x800BAA30: sw          $zero, 0x0($s4)
    MEM_W(0X0, ctx->r20) = 0;
L_800BAA34:
    // 0x800BAA34: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAA38: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BAA3C: sll         $s2, $s3, 2
    ctx->r18 = S32(ctx->r19 << 2);
    // 0x800BAA40: addu        $s0, $s2, $v0
    ctx->r16 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA44: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAA48: addiu       $v0, $v0, 0x15C
    ctx->r2 = ADD32(ctx->r2, 0X15C);
    // 0x800BAA4C: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA50: lwc1        $f0, 0x0($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X0);
    // 0x800BAA54: lwc1        $f2, 0x0($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X0);
    // 0x800BAA58: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800BAA5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BAA60: lwc1        $f2, -0x50DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X50DC);
    // 0x800BAA64: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BAA68: nop

    // 0x800BAA6C: bc1f        L_800BAA78
    if (!c1cs) {
        // 0x800BAA70: swc1        $f0, 0x0($s0)
        MEM_W(0X0, ctx->r16) = ctx->f0.u32l;
            goto L_800BAA78;
    }
    // 0x800BAA70: swc1        $f0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->f0.u32l;
    // 0x800BAA74: sw          $zero, 0x0($s0)
    MEM_W(0X0, ctx->r16) = 0;
L_800BAA78:
    // 0x800BAA78: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAA7C: addiu       $v0, $v0, 0x7C50
    ctx->r2 = ADD32(ctx->r2, 0X7C50);
    // 0x800BAA80: addu        $s1, $s2, $v0
    ctx->r17 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAA84: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x800BAA88: beq         $v0, $zero, L_800BAAA0
    if (ctx->r2 == 0) {
        // 0x800BAA8C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800BAAA0;
    }
    // 0x800BAA8C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800BAA90: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BAA94: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    // 0x800BAA98: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BAA9C: sh          $v0, 0x164($v1)
    MEM_H(0X164, ctx->r3) = ctx->r2;
L_800BAAA0:
    // 0x800BAAA0: jal         0x80022F60
    // 0x800BAAA4: nop

    func_80022F60(rdram, ctx);
        goto after_3;
    // 0x800BAAA4: nop

    after_3:
    // 0x800BAAA8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800BAAAC: lwc1        $f2, 0x0($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X0);
    // 0x800BAAB0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x800BAAB4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x800BAAB8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800BAABC: nop

    // 0x800BAAC0: bc1f        L_800BAAEC
    if (!c1cs) {
        // 0x800BAAC4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BAAEC;
    }
    // 0x800BAAC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAAC8: addiu       $v0, $v0, 0x7C48
    ctx->r2 = ADD32(ctx->r2, 0X7C48);
    // 0x800BAACC: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAAD0: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BAAD4: bne         $v0, $zero, L_800BAB10
    if (ctx->r2 != 0) {
        // 0x800BAAD8: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800BAB10;
    }
    // 0x800BAAD8: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800BAADC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BAAE0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BAAE4: j           L_800BAB0C
    // 0x800BAAE8: sh          $v0, 0x164($v1)
    MEM_H(0X164, ctx->r3) = ctx->r2;
        goto L_800BAB0C;
    // 0x800BAAE8: sh          $v0, 0x164($v1)
    MEM_H(0X164, ctx->r3) = ctx->r2;
L_800BAAEC:
    // 0x800BAAEC: addiu       $v0, $v0, 0x7C48
    ctx->r2 = ADD32(ctx->r2, 0X7C48);
    // 0x800BAAF0: addu        $v0, $s2, $v0
    ctx->r2 = ADD32(ctx->r18, ctx->r2);
    // 0x800BAAF4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BAAF8: beq         $v0, $zero, L_800BAB0C
    if (ctx->r2 == 0) {
        // 0x800BAAFC: addiu       $v1, $zero, 0x2
        ctx->r3 = ADD32(0, 0X2);
            goto L_800BAB0C;
    }
    // 0x800BAAFC: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BAB00: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB04: sw          $v1, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r3;
    // 0x800BAB08: sh          $v1, 0x164($v0)
    MEM_H(0X164, ctx->r2) = ctx->r3;
L_800BAB0C:
    // 0x800BAB0C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
L_800BAB10:
    // 0x800BAB10: lw          $v0, -0x2460($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X2460);
    // 0x800BAB14: beq         $v0, $zero, L_800BAB84
    if (ctx->r2 == 0) {
        // 0x800BAB18: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BAB84;
    }
    // 0x800BAB18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB1C: addiu       $v0, $v0, 0x7C70
    ctx->r2 = ADD32(ctx->r2, 0X7C70);
    // 0x800BAB20: sll         $a0, $s3, 2
    ctx->r4 = S32(ctx->r19 << 2);
    // 0x800BAB24: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAB28: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800BAB2C: sltiu       $v0, $v0, 0x8
    ctx->r2 = ctx->r2 < 0X8 ? 1 : 0;
    // 0x800BAB30: beq         $v0, $zero, L_800BAB84
    if (ctx->r2 == 0) {
        // 0x800BAB34: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800BAB84;
    }
    // 0x800BAB34: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB38: addiu       $v0, $v0, 0x7C58
    ctx->r2 = ADD32(ctx->r2, 0X7C58);
    // 0x800BAB3C: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAB40: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BAB44: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x800BAB48: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB4C: addiu       $v0, $v0, 0x7C40
    ctx->r2 = ADD32(ctx->r2, 0X7C40);
    // 0x800BAB50: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAB54: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BAB58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB5C: addiu       $v0, $v0, 0x15C
    ctx->r2 = ADD32(ctx->r2, 0X15C);
    // 0x800BAB60: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAB64: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BAB68: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB6C: addiu       $v0, $v0, 0x7C50
    ctx->r2 = ADD32(ctx->r2, 0X7C50);
    // 0x800BAB70: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BAB74: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BAB78: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x800BAB7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB80: sh          $v1, 0x164($v0)
    MEM_H(0X164, ctx->r2) = ctx->r3;
L_800BAB84:
    // 0x800BAB84: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x800BAB88: lhu         $v0, 0x164($s4)
    ctx->r2 = MEM_HU(ctx->r20, 0X164);
    // 0x800BAB8C: beq         $v0, $zero, L_800BAD04
    if (ctx->r2 == 0) {
        // 0x800BAB90: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BAD04;
    }
    // 0x800BAB90: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BAB94: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAB98: addiu       $s1, $v0, 0x7C20
    ctx->r17 = ADD32(ctx->r2, 0X7C20);
    // 0x800BAB9C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800BABA0: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BABA4: jal         0x800284C0
    // 0x800BABA8: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x800BABA8: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_4:
    // 0x800BABAC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BABB0: addiu       $v0, $v0, 0x7C58
    ctx->r2 = ADD32(ctx->r2, 0X7C58);
    // 0x800BABB4: sll         $s0, $s3, 2
    ctx->r16 = S32(ctx->r19 << 2);
    // 0x800BABB8: addu        $s2, $s0, $v0
    ctx->r18 = ADD32(ctx->r16, ctx->r2);
    // 0x800BABBC: lw          $v0, 0x0($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X0);
    // 0x800BABC0: beq         $v0, $zero, L_800BAC20
    if (ctx->r2 == 0) {
        // 0x800BABC4: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800BAC20;
    }
    // 0x800BABC4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800BABC8: sll         $a1, $s3, 1
    ctx->r5 = S32(ctx->r19 << 1);
    // 0x800BABCC: addu        $a1, $a1, $s3
    ctx->r5 = ADD32(ctx->r5, ctx->r19);
    // 0x800BABD0: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    // 0x800BABD4: addu        $a1, $a1, $s3
    ctx->r5 = ADD32(ctx->r5, ctx->r19);
    // 0x800BABD8: sll         $a1, $a1, 3
    ctx->r5 = S32(ctx->r5 << 3);
    // 0x800BABDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BABE0: addiu       $v0, $v0, 0x170
    ctx->r2 = ADD32(ctx->r2, 0X170);
    // 0x800BABE4: addu        $a1, $a1, $v0
    ctx->r5 = ADD32(ctx->r5, ctx->r2);
    // 0x800BABE8: jal         0x8001CD6C
    // 0x800BABEC: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    osMotorInit_recomp(rdram, ctx);
        goto after_5;
    // 0x800BABEC: addu        $a2, $s3, $zero
    ctx->r6 = ADD32(ctx->r19, 0);
    after_5:
    // 0x800BABF0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BABF4: addiu       $v1, $v1, 0x7C70
    ctx->r3 = ADD32(ctx->r3, 0X7C70);
    // 0x800BABF8: addu        $v1, $s0, $v1
    ctx->r3 = ADD32(ctx->r16, ctx->r3);
    // 0x800BABFC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800BAC00: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800BAC04: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800BAC08: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BAC0C: sh          $v0, 0x164($s4)
    MEM_H(0X164, ctx->r20) = ctx->r2;
    // 0x800BAC10: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAC14: addiu       $v0, $v0, 0x7C50
    ctx->r2 = ADD32(ctx->r2, 0X7C50);
    // 0x800BAC18: beql        $v0, $zero, L_800BAC20
    if (ctx->r2 == 0) {
        // 0x800BAC1C: sw          $zero, 0x0($s2)
        MEM_W(0X0, ctx->r18) = 0;
            goto L_800BAC20;
    }
    goto skip_0;
    // 0x800BAC1C: sw          $zero, 0x0($s2)
    MEM_W(0X0, ctx->r18) = 0;
    skip_0:
L_800BAC20:
    // 0x800BAC20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAC24: lhu         $s0, 0x164($v0)
    ctx->r16 = MEM_HU(ctx->r2, 0X164);
    // 0x800BAC28: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BAC2C: beq         $s0, $v0, L_800BAC44
    if (ctx->r16 == ctx->r2) {
        // 0x800BAC30: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800BAC44;
    }
    // 0x800BAC30: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800BAC34: beq         $s0, $v0, L_800BAC88
    if (ctx->r16 == ctx->r2) {
        // 0x800BAC38: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BAC88;
    }
    // 0x800BAC38: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BAC3C: j           L_800BACF4
    // 0x800BAC40: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
        goto L_800BACF4;
    // 0x800BAC40: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BAC44:
    // 0x800BAC44: sll         $a0, $s3, 1
    ctx->r4 = S32(ctx->r19 << 1);
    // 0x800BAC48: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    // 0x800BAC4C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800BAC50: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    // 0x800BAC54: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x800BAC58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BAC5C: addiu       $v0, $v0, 0x170
    ctx->r2 = ADD32(ctx->r2, 0X170);
    // 0x800BAC60: jal         0x8001CA50
    // 0x800BAC64: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    osMotorStart_recomp(rdram, ctx);
        goto after_6;
    // 0x800BAC64: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    after_6:
    // 0x800BAC68: bne         $v0, $zero, L_800BACF0
    if (ctx->r2 != 0) {
        // 0x800BAC6C: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BACF0;
    }
    // 0x800BAC6C: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BAC70: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BAC74: addiu       $v1, $v1, 0x7C48
    ctx->r3 = ADD32(ctx->r3, 0X7C48);
    // 0x800BAC78: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800BAC7C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BAC80: j           L_800BACF0
    // 0x800BAC84: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
        goto L_800BACF0;
    // 0x800BAC84: sw          $s0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r16;
L_800BAC88:
    // 0x800BAC88: sll         $v0, $s3, 1
    ctx->r2 = S32(ctx->r19 << 1);
    // 0x800BAC8C: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800BAC90: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800BAC94: addu        $v0, $v0, $s3
    ctx->r2 = ADD32(ctx->r2, ctx->r19);
    // 0x800BAC98: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800BAC9C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BACA0: addiu       $v1, $v1, 0x170
    ctx->r3 = ADD32(ctx->r3, 0X170);
    // 0x800BACA4: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x800BACA8: jal         0x8001C8B0
    // 0x800BACAC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    osMotorStop_recomp(rdram, ctx);
        goto after_7;
    // 0x800BACAC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_7:
    // 0x800BACB0: beq         $v0, $zero, L_800BACDC
    if (ctx->r2 == 0) {
        // 0x800BACB4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800BACDC;
    }
    // 0x800BACB4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BACB8: jal         0x8001C8B0
    // 0x800BACBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    osMotorStop_recomp(rdram, ctx);
        goto after_8;
    // 0x800BACBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_8:
    // 0x800BACC0: beq         $v0, $zero, L_800BACDC
    if (ctx->r2 == 0) {
        // 0x800BACC4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800BACDC;
    }
    // 0x800BACC4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BACC8: jal         0x8001C8B0
    // 0x800BACCC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    osMotorStop_recomp(rdram, ctx);
        goto after_9;
    // 0x800BACCC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_9:
    // 0x800BACD0: bne         $v0, $zero, L_800BACF0
    if (ctx->r2 != 0) {
        // 0x800BACD4: addiu       $a0, $zero, 0x5
        ctx->r4 = ADD32(0, 0X5);
            goto L_800BACF0;
    }
    // 0x800BACD4: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800BACD8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
L_800BACDC:
    // 0x800BACDC: addiu       $v1, $v1, 0x7C48
    ctx->r3 = ADD32(ctx->r3, 0X7C48);
    // 0x800BACE0: sll         $v0, $s3, 2
    ctx->r2 = S32(ctx->r19 << 2);
    // 0x800BACE4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800BACE8: sw          $zero, 0x0($v0)
    MEM_W(0X0, ctx->r2) = 0;
    // 0x800BACEC: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
L_800BACF0:
    // 0x800BACF0: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
L_800BACF4:
    // 0x800BACF4: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x800BACF8: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x800BACFC: jal         0x800284C0
    // 0x800BAD00: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_10;
    // 0x800BAD00: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_10:
L_800BAD04:
    // 0x800BAD04: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800BAD08: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800BAD0C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800BAD10: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800BAD14: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800BAD18: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800BAD1C: jr          $ra
    // 0x800BAD20: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800BAD20: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
