#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009BA24(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009BA24: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8009BA28: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x8009BA2C: bne         $v1, $v0, L_8009BAA0
    if (ctx->r3 != ctx->r2) {
        // 0x8009BA30: nop
    
            goto L_8009BAA0;
    }
    // 0x8009BA30: nop

    // 0x8009BA34: lw          $v0, 0x90($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X90);
    // 0x8009BA38: blez        $v0, L_8009BAA0
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8009BA3C: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8009BAA0;
    }
    // 0x8009BA3C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009BA40: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x8009BA44: bne         $v1, $v0, L_8009BA58
    if (ctx->r3 != ctx->r2) {
        // 0x8009BA48: nop
    
            goto L_8009BA58;
    }
    // 0x8009BA48: nop

    // 0x8009BA4C: sw          $zero, 0x90($a0)
    MEM_W(0X90, ctx->r4) = 0;
    // 0x8009BA50: jr          $ra
    // 0x8009BA54: sw          $zero, 0x5C($a0)
    MEM_W(0X5C, ctx->r4) = 0;
    return;
    // 0x8009BA54: sw          $zero, 0x5C($a0)
    MEM_W(0X5C, ctx->r4) = 0;
L_8009BA58:
    // 0x8009BA58: lwc1        $f2, 0x5C($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X5C);
    // 0x8009BA5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009BA60: ldc1        $f0, -0x6428($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6428);
    // 0x8009BA64: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8009BA68: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8009BA6C: nop

    // 0x8009BA70: bc1f        L_8009BA8C
    if (!c1cs) {
        // 0x8009BA74: nop
    
            goto L_8009BA8C;
    }
    // 0x8009BA74: nop

    // 0x8009BA78: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009BA7C: ldc1        $f0, -0x6420($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6420);
    // 0x8009BA80: sub.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d - ctx->f0.d;
    // 0x8009BA84: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8009BA88: swc1        $f0, 0x5C($a0)
    MEM_W(0X5C, ctx->r4) = ctx->f0.u32l;
L_8009BA8C:
    // 0x8009BA8C: lw          $v0, 0x90($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X90);
    // 0x8009BA90: addiu       $v0, $v0, -0xC8
    ctx->r2 = ADD32(ctx->r2, -0XC8);
    // 0x8009BA94: bgez        $v0, L_8009BAA0
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8009BA98: sw          $v0, 0x90($a0)
        MEM_W(0X90, ctx->r4) = ctx->r2;
            goto L_8009BAA0;
    }
    // 0x8009BA98: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    // 0x8009BA9C: sw          $zero, 0x90($a0)
    MEM_W(0X90, ctx->r4) = 0;
L_8009BAA0:
    // 0x8009BAA0: jr          $ra
    // 0x8009BAA4: nop

    return;
    // 0x8009BAA4: nop

;}
