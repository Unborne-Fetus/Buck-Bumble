#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F268(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F268: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009F26C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009F270: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009F274: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009F278: lw          $a1, 0x8C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X8C);
    // 0x8009F27C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F280: bne         $a1, $v0, L_8009F2C8
    if (ctx->r5 != ctx->r2) {
        // 0x8009F284: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009F2C8;
    }
    // 0x8009F284: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009F288: lbu         $v1, 0x90($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X90);
    // 0x8009F28C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x8009F290: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8009F294: sb          $a1, 0x20($v1)
    MEM_B(0X20, ctx->r3) = ctx->r5;
    // 0x8009F298: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x8009F29C: jal         0x80053B6C
    // 0x8009F2A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_0;
    // 0x8009F2A0: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x8009F2A4: beq         $s0, $zero, L_8009F300
    if (ctx->r16 == 0) {
        // 0x8009F2A8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8009F300;
    }
    // 0x8009F2A8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8009F2AC: lw          $v0, 0x88($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X88);
    // 0x8009F2B0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8009F2B4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8009F2B8: jalr        $v0
    // 0x8009F2BC: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_1;
    // 0x8009F2BC: addu        $a0, $s0, $a0
    ctx->r4 = ADD32(ctx->r16, ctx->r4);
    after_1:
    // 0x8009F2C0: j           L_8009F300
    // 0x8009F2C4: nop

        goto L_8009F300;
    // 0x8009F2C4: nop

L_8009F2C8:
    // 0x8009F2C8: lwc1        $f0, 0x54($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X54);
    // 0x8009F2CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F2D0: ldc1        $f2, -0x6140($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6140);
    // 0x8009F2D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8009F2D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8009F2DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009F2E0: lwc1        $f2, -0x6138($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6138);
    // 0x8009F2E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009F2E8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009F2EC: nop

    // 0x8009F2F0: bc1f        L_8009F300
    if (!c1cs) {
        // 0x8009F2F4: swc1        $f0, 0x54($s0)
        MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
            goto L_8009F300;
    }
    // 0x8009F2F4: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    // 0x8009F2F8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8009F2FC: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
L_8009F300:
    // 0x8009F300: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x8009F304: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8009F308: jal         0x80052C28
    // 0x8009F30C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x8009F30C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_2:
    // 0x8009F310: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8009F314: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009F318: jr          $ra
    // 0x8009F31C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009F31C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
