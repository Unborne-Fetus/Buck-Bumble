#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065498(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065498: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8006549C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800654A0: lwc1        $f12, 0x6C($a0)
    ctx->f12.u32l = MEM_W(ctx->r4, 0X6C);
    // 0x800654A4: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800654A8: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800654AC: nop

    // 0x800654B0: bc1tl       L_800654C4
    if (c1cs) {
        // 0x800654B4: cvt.d.s     $f0, $f0
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
            goto L_800654C4;
    }
    goto skip_0;
    // 0x800654B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    skip_0:
    // 0x800654B8: jal         0x800295A0
    // 0x800654BC: nop

    func_800295A0(rdram, ctx);
        goto after_0;
    // 0x800654BC: nop

    after_0:
    // 0x800654C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
L_800654C4:
    // 0x800654C4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800654C8: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x800654CC: addiu       $a0, $a0, -0x28C0
    ctx->r4 = ADD32(ctx->r4, -0X28C0);
    // 0x800654D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800654D4: ldc1        $f2, 0x5030($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5030);
    // 0x800654D8: addiu       $a1, $a1, -0x2AB0
    ctx->r5 = ADD32(ctx->r5, -0X2AB0);
    // 0x800654DC: div.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f2.d);
    // 0x800654E0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800654E4: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x800654E8: jal         0x80055C50
    // 0x800654EC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x800654EC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x800654F0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800654F4: jr          $ra
    // 0x800654F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800654F8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
