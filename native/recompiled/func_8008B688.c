#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008B688(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008B688: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8008B68C: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x8008B690: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8008B694: lwc1        $f0, 0x8C($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X8C);
    // 0x8008B698: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B69C: ldc1        $f2, -0x7570($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7570);
    // 0x8008B6A0: lw          $v0, 0x90($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X90);
    // 0x8008B6A4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008B6A8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8008B6AC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008B6B0: sw          $v0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r2;
    // 0x8008B6B4: slti        $v0, $v0, 0x6
    ctx->r2 = SIGNED(ctx->r2) < 0X6 ? 1 : 0;
    // 0x8008B6B8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008B6BC: bne         $v0, $zero, L_8008B6C8
    if (ctx->r2 != 0) {
        // 0x8008B6C0: swc1        $f0, 0x8C($a2)
        MEM_W(0X8C, ctx->r6) = ctx->f0.u32l;
            goto L_8008B6C8;
    }
    // 0x8008B6C0: swc1        $f0, 0x8C($a2)
    MEM_W(0X8C, ctx->r6) = ctx->f0.u32l;
    // 0x8008B6C4: sw          $zero, 0x90($a2)
    MEM_W(0X90, ctx->r6) = 0;
L_8008B6C8:
    // 0x8008B6C8: lwc1        $f2, 0x8C($a2)
    ctx->f2.u32l = MEM_W(ctx->r6, 0X8C);
    // 0x8008B6CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B6D0: ldc1        $f0, -0x7568($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X7568);
    // 0x8008B6D4: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x8008B6D8: c.lt.d      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.d < ctx->f4.d;
    // 0x8008B6DC: nop

    // 0x8008B6E0: bc1f        L_8008B70C
    if (!c1cs) {
        // 0x8008B6E4: nop
    
            goto L_8008B70C;
    }
    // 0x8008B6E4: nop

    // 0x8008B6E8: beq         $a2, $zero, L_8008B764
    if (ctx->r6 == 0) {
        // 0x8008B6EC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008B764;
    }
    // 0x8008B6EC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008B6F0: lw          $v0, 0x88($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X88);
    // 0x8008B6F4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008B6F8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008B6FC: jalr        $v0
    // 0x8008B700: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8008B700: addu        $a0, $a2, $a0
    ctx->r4 = ADD32(ctx->r6, ctx->r4);
    after_0:
    // 0x8008B704: j           L_8008B764
    // 0x8008B708: nop

        goto L_8008B764;
    // 0x8008B708: nop

L_8008B70C:
    // 0x8008B70C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B710: ldc1        $f2, -0x7560($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7560);
    // 0x8008B714: mul.d       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x8008B718: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x8008B71C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008B720: ldc1        $f2, -0x7558($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7558);
    // 0x8008B724: c.le.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d <= ctx->f0.d;
    // 0x8008B728: nop

    // 0x8008B72C: bc1tl       L_8008B744
    if (c1cs) {
        // 0x8008B730: sub.d       $f0, $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
            goto L_8008B744;
    }
    goto skip_0;
    // 0x8008B730: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    skip_0:
    // 0x8008B734: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008B738: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8008B73C: j           L_8008B754
    // 0x8008B740: nop

        goto L_8008B754;
    // 0x8008B740: nop

L_8008B744:
    // 0x8008B744: lui         $v0, 0x8000
    ctx->r2 = S32(0X8000 << 16);
    // 0x8008B748: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008B74C: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x8008B750: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
L_8008B754:
    // 0x8008B754: lw          $a1, 0x8C($a2)
    ctx->r5 = MEM_W(ctx->r6, 0X8C);
    // 0x8008B758: addu        $a0, $a2, $zero
    ctx->r4 = ADD32(ctx->r6, 0);
    // 0x8008B75C: jal         0x80052C28
    // 0x8008B760: sb          $v1, 0x94($a0)
    MEM_B(0X94, ctx->r4) = ctx->r3;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008B760: sb          $v1, 0x94($a0)
    MEM_B(0X94, ctx->r4) = ctx->r3;
    after_1:
L_8008B764:
    // 0x8008B764: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8008B768: jr          $ra
    // 0x8008B76C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8008B76C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
