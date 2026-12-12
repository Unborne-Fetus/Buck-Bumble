#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C778C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C778C: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800C7790: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800C7794: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800C7798: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x800C779C: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800C77A0: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x800C77A4: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x800C77A8: sw          $ra, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r31;
    // 0x800C77AC: jal         0x800527C8
    // 0x800C77B0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800C77B0: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800C77B4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C77B8: addiu       $v0, $v0, -0x3C68
    ctx->r2 = ADD32(ctx->r2, -0X3C68);
    // 0x800C77BC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800C77C0: addiu       $v0, $s1, 0x90
    ctx->r2 = ADD32(ctx->r17, 0X90);
    // 0x800C77C4: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x800C77C8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C77CC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C77D0: addiu       $v0, $s1, 0x9C
    ctx->r2 = ADD32(ctx->r17, 0X9C);
    // 0x800C77D4: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x800C77D8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800C77DC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800C77E0: lhu         $v0, 0x7E($s2)
    ctx->r2 = MEM_HU(ctx->r18, 0X7E);
    // 0x800C77E4: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x800C77E8: lw          $t0, 0x40($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X40);
    // 0x800C77EC: lw          $t1, 0x44($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X44);
    // 0x800C77F0: lw          $t2, 0x48($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X48);
    // 0x800C77F4: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x800C77F8: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x800C77FC: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x800C7800: lw          $t0, 0x50($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X50);
    // 0x800C7804: lw          $t1, 0x54($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X54);
    // 0x800C7808: lw          $t2, 0x58($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X58);
    // 0x800C780C: sw          $t0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->r8;
    // 0x800C7810: sw          $t1, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->r9;
    // 0x800C7814: sw          $t2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r10;
    // 0x800C7818: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
    // 0x800C781C: addu        $v1, $s0, $zero
    ctx->r3 = ADD32(ctx->r16, 0);
    // 0x800C7820: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C7824: sw          $s0, 0xB0($s1)
    MEM_W(0XB0, ctx->r17) = ctx->r16;
    // 0x800C7828: beq         $v1, $v0, L_800C7864
    if (ctx->r3 == ctx->r2) {
        // 0x800C782C: sw          $zero, 0xAC($s1)
        MEM_W(0XAC, ctx->r17) = 0;
            goto L_800C7864;
    }
    // 0x800C782C: sw          $zero, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = 0;
    // 0x800C7830: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800C7834: beq         $v0, $zero, L_800C784C
    if (ctx->r2 == 0) {
        // 0x800C7838: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800C784C;
    }
    // 0x800C7838: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C783C: beq         $v1, $zero, L_800C7878
    if (ctx->r3 == 0) {
        // 0x800C7840: nop
    
            goto L_800C7878;
    }
    // 0x800C7840: nop

    // 0x800C7844: j           L_800C78B4
    // 0x800C7848: nop

        goto L_800C78B4;
    // 0x800C7848: nop

L_800C784C:
    // 0x800C784C: beq         $v1, $v0, L_800C78A0
    if (ctx->r3 == ctx->r2) {
        // 0x800C7850: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800C78A0;
    }
    // 0x800C7850: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C7854: beq         $v1, $v0, L_800C788C
    if (ctx->r3 == ctx->r2) {
        // 0x800C7858: nop
    
            goto L_800C788C;
    }
    // 0x800C7858: nop

    // 0x800C785C: j           L_800C78B4
    // 0x800C7860: nop

        goto L_800C78B4;
    // 0x800C7860: nop

L_800C7864:
    // 0x800C7864: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C7868: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C786C: lwc1        $f2, -0x4030($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4030);
    // 0x800C7870: j           L_800C78B0
    // 0x800C7874: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_800C78B0;
    // 0x800C7874: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_800C7878:
    // 0x800C7878: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C787C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7880: lwc1        $f2, -0x402C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X402C);
    // 0x800C7884: j           L_800C78B0
    // 0x800C7888: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_800C78B0;
    // 0x800C7888: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_800C788C:
    // 0x800C788C: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C7890: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7894: lwc1        $f2, -0x4028($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4028);
    // 0x800C7898: j           L_800C78B0
    // 0x800C789C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_800C78B0;
    // 0x800C789C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_800C78A0:
    // 0x800C78A0: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800C78A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C78A8: lwc1        $f2, -0x4024($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4024);
    // 0x800C78AC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_800C78B0:
    // 0x800C78B0: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_800C78B4:
    // 0x800C78B4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800C78B8: jal         0x80052C28
    // 0x800C78BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800C78BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_1:
    // 0x800C78C0: lui         $v0, 0x2101
    ctx->r2 = S32(0X2101 << 16);
    // 0x800C78C4: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800C78C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C78CC: lwc1        $f0, -0x4020($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4020);
    // 0x800C78D0: addiu       $a0, $zero, 0x4FE
    ctx->r4 = ADD32(0, 0X4FE);
    // 0x800C78D4: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800C78D8: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800C78DC: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x800C78E0: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800C78E4: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x800C78E8: jal         0x80083780
    // 0x800C78EC: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800C78EC: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x800C78F0: jal         0x80083780
    // 0x800C78F4: addiu       $a0, $zero, 0x4FF
    ctx->r4 = ADD32(0, 0X4FF);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800C78F4: addiu       $a0, $zero, 0x4FF
    ctx->r4 = ADD32(0, 0X4FF);
    after_3:
    // 0x800C78F8: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800C78FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C7900: beq         $v1, $v0, L_800C7930
    if (ctx->r3 == ctx->r2) {
        // 0x800C7904: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_800C7930;
    }
    // 0x800C7904: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800C7908: beq         $v0, $zero, L_800C7920
    if (ctx->r2 == 0) {
        // 0x800C790C: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800C7920;
    }
    // 0x800C790C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800C7910: beq         $v1, $zero, L_800C798C
    if (ctx->r3 == 0) {
        // 0x800C7914: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C798C;
    }
    // 0x800C7914: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C7918: j           L_800C7A20
    // 0x800C791C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
        goto L_800C7A20;
    // 0x800C791C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800C7920:
    // 0x800C7920: beq         $v1, $v0, L_800C798C
    if (ctx->r3 == ctx->r2) {
        // 0x800C7924: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800C798C;
    }
    // 0x800C7924: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800C7928: bne         $v1, $v0, L_800C7A1C
    if (ctx->r3 != ctx->r2) {
        // 0x800C792C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C7A1C;
    }
    // 0x800C792C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800C7930:
    // 0x800C7930: lwc1        $f0, 0x10($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X10);
    // 0x800C7934: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7938: lwc1        $f6, -0x401C($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X401C);
    // 0x800C793C: mul.s       $f2, $f0, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C7940: addiu       $v0, $s1, 0x10
    ctx->r2 = ADD32(ctx->r17, 0X10);
    // 0x800C7944: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800C7948: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C794C: mul.s       $f8, $f0, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C7950: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    // 0x800C7954: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C7958: mul.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C795C: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x800C7960: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x800C7964: swc1        $f8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f8.u32l;
    // 0x800C7968: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800C796C: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800C7970: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x800C7974: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800C7978: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C797C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x800C7980: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C7984: j           L_800C79E4
    // 0x800C7988: add.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f8.fl;
        goto L_800C79E4;
    // 0x800C7988: add.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f8.fl;
L_800C798C:
    // 0x800C798C: lwc1        $f0, 0x10($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X10);
    // 0x800C7990: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C7994: lwc1        $f6, -0x4018($at)
    ctx->f6.u32l = MEM_W(ctx->r1, -0X4018);
    // 0x800C7998: mul.s       $f2, $f0, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C799C: addiu       $v0, $s1, 0x10
    ctx->r2 = ADD32(ctx->r17, 0X10);
    // 0x800C79A0: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x800C79A4: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C79A8: mul.s       $f8, $f0, $f6
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C79AC: swc1        $f0, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f0.u32l;
    // 0x800C79B0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C79B4: mul.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x800C79B8: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x800C79BC: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x800C79C0: swc1        $f8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f8.u32l;
    // 0x800C79C4: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800C79C8: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800C79CC: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x800C79D0: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x800C79D4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800C79D8: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x800C79DC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800C79E0: sub.s       $f2, $f2, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f8.fl;
L_800C79E4:
    // 0x800C79E4: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x800C79E8: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x800C79EC: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x800C79F0: lw          $t0, 0x10($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X10);
    // 0x800C79F4: lw          $t1, 0x14($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X14);
    // 0x800C79F8: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x800C79FC: sw          $t0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r8;
    // 0x800C7A00: sw          $t1, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r9;
    // 0x800C7A04: sw          $t2, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r10;
    // 0x800C7A08: lwc1        $f0, 0x94($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X94);
    // 0x800C7A0C: lwc1        $f2, 0xCC($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0XCC);
    // 0x800C7A10: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x800C7A14: swc1        $f0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->f0.u32l;
    // 0x800C7A18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800C7A1C:
    // 0x800C7A1C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_800C7A20:
    // 0x800C7A20: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C7A24: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800C7A28: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800C7A2C: jal         0x8004F7FC
    // 0x800C7A30: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x800C7A30: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    after_4:
    // 0x800C7A34: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800C7A38: lw          $ra, 0x5C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X5C);
    // 0x800C7A3C: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x800C7A40: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x800C7A44: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800C7A48: jr          $ra
    // 0x800C7A4C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800C7A4C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
