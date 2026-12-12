#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A02A8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A02A8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A02AC: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A02B0: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x800A02B4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A02B8: ldc1        $f2, -0x60A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X60A0);
    // 0x800A02BC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A02C0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A02C4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A02C8: lwc1        $f2, -0x6098($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6098);
    // 0x800A02CC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A02D0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x800A02D4: nop

    // 0x800A02D8: bc1f        L_800A02E4
    if (!c1cs) {
        // 0x800A02DC: swc1        $f0, 0x18($v0)
        MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
            goto L_800A02E4;
    }
    // 0x800A02DC: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x800A02E0: swc1        $f2, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f2.u32l;
L_800A02E4:
    // 0x800A02E4: jr          $ra
    // 0x800A02E8: nop

    return;
    // 0x800A02E8: nop

;}
