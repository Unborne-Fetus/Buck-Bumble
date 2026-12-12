#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013AA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013AA4: mov.s       $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    ctx->f4.fl = ctx->f12.fl;
    // 0x80013AA8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80013AAC: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x80013AB0: nop

    // 0x80013AB4: bc1fl       L_80013ABC
    if (!c1cs) {
        // 0x80013AB8: neg.s       $f4, $f4
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
            goto L_80013ABC;
    }
    goto skip_0;
    // 0x80013AB8: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    skip_0:
L_80013ABC:
    // 0x80013ABC: mov.s       $f2, $f14
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 14);
    ctx->f2.fl = ctx->f14.fl;
    // 0x80013AC0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80013AC4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x80013AC8: nop

    // 0x80013ACC: bc1fl       L_80013AD8
    if (!c1cs) {
        // 0x80013AD0: neg.s       $f2, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
            goto L_80013AD8;
    }
    goto skip_1;
    // 0x80013AD0: neg.s       $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = -ctx->f2.fl;
    skip_1:
    // 0x80013AD4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
L_80013AD8:
    // 0x80013AD8: c.eq.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl == ctx->f0.fl;
    // 0x80013ADC: nop

    // 0x80013AE0: bc1t        L_80013AF8
    if (c1cs) {
        // 0x80013AE4: nop
    
            goto L_80013AF8;
    }
    // 0x80013AE4: nop

    // 0x80013AE8: c.eq.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl == ctx->f0.fl;
    // 0x80013AEC: nop

    // 0x80013AF0: bc1f        L_80013B00
    if (!c1cs) {
        // 0x80013AF4: nop
    
            goto L_80013B00;
    }
    // 0x80013AF4: nop

L_80013AF8:
    // 0x80013AF8: jr          $ra
    // 0x80013AFC: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
    return;
    // 0x80013AFC: addiu       $v0, $zero, 0x5A
    ctx->r2 = ADD32(0, 0X5A);
L_80013B00:
    // 0x80013B00: c.le.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f0.fl <= ctx->f12.fl;
    // 0x80013B04: nop

    // 0x80013B08: bc1f        L_80013B78
    if (!c1cs) {
        // 0x80013B0C: nop
    
            goto L_80013B78;
    }
    // 0x80013B0C: nop

    // 0x80013B10: c.le.s      $f0, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    c1cs = ctx->f0.fl <= ctx->f14.fl;
    // 0x80013B14: nop

    // 0x80013B18: bc1f        L_80013B48
    if (!c1cs) {
        // 0x80013B1C: nop
    
            goto L_80013B48;
    }
    // 0x80013B1C: nop

    // 0x80013B20: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80013B24: nop

    // 0x80013B28: bc1f        L_80013B38
    if (!c1cs) {
        // 0x80013B2C: nop
    
            goto L_80013B38;
    }
    // 0x80013B2C: nop

    // 0x80013B30: j           L_80013BEC
    // 0x80013B34: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
        goto L_80013BEC;
    // 0x80013B34: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
L_80013B38:
    // 0x80013B38: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013B3C: lwc1        $f0, 0x440($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X440);
    // 0x80013B40: j           L_80013BE8
    // 0x80013B44: div.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
        goto L_80013BE8;
    // 0x80013B44: div.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
L_80013B48:
    // 0x80013B48: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80013B4C: nop

    // 0x80013B50: bc1fl       L_80013B68
    if (!c1cs) {
        // 0x80013B54: div.s       $f2, $f4, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
            goto L_80013B68;
    }
    goto skip_2;
    // 0x80013B54: div.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
    skip_2:
    // 0x80013B58: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013B5C: lwc1        $f0, 0x444($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X444);
    // 0x80013B60: j           L_80013BE8
    // 0x80013B64: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
        goto L_80013BE8;
    // 0x80013B64: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
L_80013B68:
    // 0x80013B68: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013B6C: lwc1        $f0, 0x448($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X448);
    // 0x80013B70: j           L_80013BEC
    // 0x80013B74: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80013BEC;
    // 0x80013B74: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
L_80013B78:
    // 0x80013B78: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80013B7C: c.le.s      $f0, $f14
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 14);
    c1cs = ctx->f0.fl <= ctx->f14.fl;
    // 0x80013B80: nop

    // 0x80013B84: bc1f        L_80013BBC
    if (!c1cs) {
        // 0x80013B88: nop
    
            goto L_80013BBC;
    }
    // 0x80013B88: nop

    // 0x80013B8C: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80013B90: nop

    // 0x80013B94: bc1fl       L_80013BAC
    if (!c1cs) {
        // 0x80013B98: div.s       $f2, $f4, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
            goto L_80013BAC;
    }
    goto skip_3;
    // 0x80013B98: div.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
    skip_3:
    // 0x80013B9C: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013BA0: lwc1        $f0, 0x44C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X44C);
    // 0x80013BA4: j           L_80013BE8
    // 0x80013BA8: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
        goto L_80013BE8;
    // 0x80013BA8: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
L_80013BAC:
    // 0x80013BAC: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013BB0: lwc1        $f0, 0x450($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X450);
    // 0x80013BB4: j           L_80013BEC
    // 0x80013BB8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80013BEC;
    // 0x80013BB8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
L_80013BBC:
    // 0x80013BBC: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x80013BC0: nop

    // 0x80013BC4: bc1fl       L_80013BE0
    if (!c1cs) {
        // 0x80013BC8: div.s       $f2, $f4, $f2
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
            goto L_80013BE0;
    }
    goto skip_4;
    // 0x80013BC8: div.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = DIV_S(ctx->f4.fl, ctx->f2.fl);
    skip_4:
    // 0x80013BCC: div.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80013BD0: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013BD4: lwc1        $f0, 0x454($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X454);
    // 0x80013BD8: j           L_80013BEC
    // 0x80013BDC: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
        goto L_80013BEC;
    // 0x80013BDC: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
L_80013BE0:
    // 0x80013BE0: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013BE4: lwc1        $f0, 0x458($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X458);
L_80013BE8:
    // 0x80013BE8: sub.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f0.fl - ctx->f2.fl;
L_80013BEC:
    // 0x80013BEC: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80013BF0: lwc1        $f0, 0x45C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X45C);
    // 0x80013BF4: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80013BF8: trunc.w.s   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80013BFC: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80013C00: slti        $v0, $v1, 0xB5
    ctx->r2 = SIGNED(ctx->r3) < 0XB5 ? 1 : 0;
    // 0x80013C04: beql        $v0, $zero, L_80013C0C
    if (ctx->r2 == 0) {
        // 0x80013C08: addiu       $v1, $v1, -0x168
        ctx->r3 = ADD32(ctx->r3, -0X168);
            goto L_80013C0C;
    }
    goto skip_5;
    // 0x80013C08: addiu       $v1, $v1, -0x168
    ctx->r3 = ADD32(ctx->r3, -0X168);
    skip_5:
L_80013C0C:
    // 0x80013C0C: jr          $ra
    // 0x80013C10: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x80013C10: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
;}
