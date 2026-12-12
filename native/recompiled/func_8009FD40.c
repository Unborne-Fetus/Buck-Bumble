#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FD40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FD40: mtc1        $a1, $f2
    ctx->f2.u32l = ctx->r5;
    // 0x8009FD44: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009FD48: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8009FD4C: nop

    // 0x8009FD50: bc1f        L_8009FD68
    if (!c1cs) {
        // 0x8009FD54: nop
    
            goto L_8009FD68;
    }
    // 0x8009FD54: nop

    // 0x8009FD58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009FD5C: lwc1        $f0, -0x610C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X610C);
    // 0x8009FD60: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8009FD64: swc1        $f0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->f0.u32l;
L_8009FD68:
    // 0x8009FD68: jr          $ra
    // 0x8009FD6C: nop

    return;
    // 0x8009FD6C: nop

;}
