#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8005D99C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8005D99C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8005D9A0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005D9A4: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8005D9A8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8005D9AC: addiu       $a0, $v1, -0x4308
    ctx->r4 = ADD32(ctx->r3, -0X4308);
    // 0x8005D9B0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8005D9B4: lwc1        $f2, 0x5C($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x8005D9B8: lw          $v0, 0x8C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8C);
    // 0x8005D9BC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005D9C0: xori        $v0, $v0, 0x6
    ctx->r2 = ctx->r2 ^ 0X6;
    // 0x8005D9C4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005D9C8: nop

    // 0x8005D9CC: bc1f        L_8005D9E0
    if (!c1cs) {
        // 0x8005D9D0: sltiu       $a2, $v0, 0x1
        ctx->r6 = ctx->r2 < 0X1 ? 1 : 0;
            goto L_8005D9E0;
    }
    // 0x8005D9D0: sltiu       $a2, $v0, 0x1
    ctx->r6 = ctx->r2 < 0X1 ? 1 : 0;
    // 0x8005D9D4: lwc1        $f0, 0xDC($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0XDC);
    // 0x8005D9D8: j           L_8005D9EC
    // 0x8005D9DC: nop

        goto L_8005D9EC;
    // 0x8005D9DC: nop

L_8005D9E0:
    // 0x8005D9E0: add.s       $f0, $f2, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8005D9E4: lwc1        $f2, 0xDC($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0XDC);
    // 0x8005D9E8: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
L_8005D9EC:
    // 0x8005D9EC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005D9F0: mfc1        $a3, $f0
    ctx->r7 = (int32_t)ctx->f0.u32l;
    // 0x8005D9F4: jal         0x800501F4
    // 0x8005D9F8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800501F4(rdram, ctx);
        goto after_0;
    // 0x8005D9F8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_0:
    // 0x8005D9FC: lwc1        $f2, 0xDC($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0XDC);
    // 0x8005DA00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DA04: lwc1        $f0, 0x4620($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4620);
    // 0x8005DA08: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005DA0C: nop

    // 0x8005DA10: bc1f        L_8005DA28
    if (!c1cs) {
        // 0x8005DA14: nop
    
            goto L_8005DA28;
    }
    // 0x8005DA14: nop

    // 0x8005DA18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DA1C: lwc1        $f0, 0x4624($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4624);
    // 0x8005DA20: j           L_8005DA44
    // 0x8005DA24: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
        goto L_8005DA44;
    // 0x8005DA24: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
L_8005DA28:
    // 0x8005DA28: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005DA2C: nop

    // 0x8005DA30: bc1f        L_8005DA48
    if (!c1cs) {
        // 0x8005DA34: nop
    
            goto L_8005DA48;
    }
    // 0x8005DA34: nop

    // 0x8005DA38: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005DA3C: lwc1        $f0, 0x4628($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4628);
    // 0x8005DA40: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_8005DA44:
    // 0x8005DA44: swc1        $f0, 0xDC($s0)
    MEM_W(0XDC, ctx->r16) = ctx->f0.u32l;
L_8005DA48:
    // 0x8005DA48: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8005DA4C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8005DA50: jr          $ra
    // 0x8005DA54: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8005DA54: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
