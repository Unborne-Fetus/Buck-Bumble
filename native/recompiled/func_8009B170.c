#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B170(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B170: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009B174: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8009B178: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009B17C: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x8009B180: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8009B184: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8009B188: bne         $v0, $zero, L_8009B2A0
    if (ctx->r2 != 0) {
        // 0x8009B18C: addiu       $a0, $s0, 0x40
        ctx->r4 = ADD32(ctx->r16, 0X40);
            goto L_8009B2A0;
    }
    // 0x8009B18C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    // 0x8009B190: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x8009B194: lwc1        $f2, 0x94($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X94);
    // 0x8009B198: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009B19C: addiu       $v0, $s0, 0x94
    ctx->r2 = ADD32(ctx->r16, 0X94);
    // 0x8009B1A0: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x8009B1A4: lwc1        $f0, 0x4($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X4);
    // 0x8009B1A8: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8009B1AC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009B1B0: swc1        $f0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f0.u32l;
    // 0x8009B1B4: lwc1        $f0, 0x8($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8);
    // 0x8009B1B8: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8009B1BC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8009B1C0: swc1        $f0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->f0.u32l;
    // 0x8009B1C4: lwc1        $f0, 0x98($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X98);
    // 0x8009B1C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B1CC: ldc1        $f2, -0x6540($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6540);
    // 0x8009B1D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009B1D4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8009B1D8: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x8009B1DC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009B1E0: jal         0x80086AF8
    // 0x8009B1E4: swc1        $f0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->f0.u32l;
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x8009B1E4: swc1        $f0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->f0.u32l;
    after_0:
    // 0x8009B1E8: bnel        $v0, $zero, L_8009B28C
    if (ctx->r2 != 0) {
        // 0x8009B1EC: addiu       $s1, $zero, 0x1
        ctx->r17 = ADD32(0, 0X1);
            goto L_8009B28C;
    }
    goto skip_0;
    // 0x8009B1EC: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    skip_0:
    // 0x8009B1F0: lw          $v0, 0x90($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X90);
    // 0x8009B1F4: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x8009B1F8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009B1FC: slti        $v1, $v1, 0x65
    ctx->r3 = SIGNED(ctx->r3) < 0X65 ? 1 : 0;
    // 0x8009B200: beq         $v1, $zero, L_8009B288
    if (ctx->r3 == 0) {
        // 0x8009B204: sw          $v0, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r2;
            goto L_8009B288;
    }
    // 0x8009B204: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8009B208: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009B20C: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009B210: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009B214: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009B218: lw          $a1, 0x1D74($v0)
    ctx->r5 = MEM_W(ctx->r2, 0X1D74);
    // 0x8009B21C: beq         $a1, $zero, L_8009B28C
    if (ctx->r5 == 0) {
        // 0x8009B220: nop
    
            goto L_8009B28C;
    }
    // 0x8009B220: nop

    // 0x8009B224: lwc1        $f0, 0x44($a1)
    ctx->f0.u32l = MEM_W(ctx->r5, 0X44);
    // 0x8009B228: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B22C: ldc1        $f6, -0x6538($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, -0X6538);
    // 0x8009B230: lwc1        $f2, 0x44($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8009B234: cvt.d.s     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
    // 0x8009B238: add.d       $f0, $f4, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f4.d + ctx->f6.d;
    // 0x8009B23C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8009B240: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8009B244: nop

    // 0x8009B248: bc1f        L_8009B28C
    if (!c1cs) {
        // 0x8009B24C: nop
    
            goto L_8009B28C;
    }
    // 0x8009B24C: nop

    // 0x8009B250: sub.d       $f0, $f4, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f4.d - ctx->f6.d;
    // 0x8009B254: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009B258: nop

    // 0x8009B25C: bc1f        L_8009B28C
    if (!c1cs) {
        // 0x8009B260: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8009B28C;
    }
    // 0x8009B260: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009B264: jal         0x80053D10
    // 0x8009B268: addiu       $a1, $a1, 0x40
    ctx->r5 = ADD32(ctx->r5, 0X40);
    func_80053D10(rdram, ctx);
        goto after_1;
    // 0x8009B268: addiu       $a1, $a1, 0x40
    ctx->r5 = ADD32(ctx->r5, 0X40);
    after_1:
    // 0x8009B26C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B270: ldc1        $f2, -0x6530($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6530);
    // 0x8009B274: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009B278: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009B27C: nop

    // 0x8009B280: bc1f        L_8009B28C
    if (!c1cs) {
        // 0x8009B284: nop
    
            goto L_8009B28C;
    }
    // 0x8009B284: nop

L_8009B288:
    // 0x8009B288: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
L_8009B28C:
    // 0x8009B28C: beq         $s1, $zero, L_8009B334
    if (ctx->r17 == 0) {
        // 0x8009B290: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009B334;
    }
    // 0x8009B290: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009B294: sw          $v0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r2;
    // 0x8009B298: j           L_8009B334
    // 0x8009B29C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
        goto L_8009B334;
    // 0x8009B29C: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
L_8009B2A0:
    // 0x8009B2A0: lhu         $v0, 0x82($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X82);
    // 0x8009B2A4: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x8009B2A8: ori         $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 | 0X8000;
    // 0x8009B2AC: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8009B2B0: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x8009B2B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009B2B8: bne         $v1, $v0, L_8009B300
    if (ctx->r3 != ctx->r2) {
        // 0x8009B2BC: sw          $v1, 0x90($s0)
        MEM_W(0X90, ctx->r16) = ctx->r3;
            goto L_8009B300;
    }
    // 0x8009B2BC: sw          $v1, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r3;
    // 0x8009B2C0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8009B2C4: jal         0x800A1014
    // 0x8009B2C8: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    func_800A1014(rdram, ctx);
        goto after_2;
    // 0x8009B2C8: sw          $zero, 0x68($s0)
    MEM_W(0X68, ctx->r16) = 0;
    after_2:
    // 0x8009B2CC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8009B2D0: addiu       $a2, $s0, 0x40
    ctx->r6 = ADD32(ctx->r16, 0X40);
    // 0x8009B2D4: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8009B2D8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8009B2DC: jal         0x8008810C
    // 0x8009B2E0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_3;
    // 0x8009B2E0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_3:
    // 0x8009B2E4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009B2E8: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8009B2EC: jal         0x8005326C
    // 0x8009B2F0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_4;
    // 0x8009B2F0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_4:
    // 0x8009B2F4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B2F8: lwc1        $f0, -0x6528($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6528);
    // 0x8009B2FC: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
L_8009B300:
    // 0x8009B300: lw          $v1, 0x90($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X90);
    // 0x8009B304: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8009B308: bne         $v1, $v0, L_8009B334
    if (ctx->r3 != ctx->r2) {
        // 0x8009B30C: nop
    
            goto L_8009B334;
    }
    // 0x8009B30C: nop

    // 0x8009B310: beq         $s0, $zero, L_8009B340
    if (ctx->r16 == 0) {
        // 0x8009B314: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009B340;
    }
    // 0x8009B314: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009B318: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8009B31C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009B320: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009B324: jalr        $v0
    // 0x8009B328: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x8009B328: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_5:
    // 0x8009B32C: j           L_8009B340
    // 0x8009B330: nop

        goto L_8009B340;
    // 0x8009B330: nop

L_8009B334:
    // 0x8009B334: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8009B338: jal         0x80052C28
    // 0x8009B33C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x8009B33C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_6:
L_8009B340:
    // 0x8009B340: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x8009B344: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8009B348: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8009B34C: jr          $ra
    // 0x8009B350: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8009B350: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
