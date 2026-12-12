#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004D0F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004D0F4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8004D0F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D0FC: lwc1        $f4, 0x3A10($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3A10);
    // 0x8004D100: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
L_8004D104:
    // 0x8004D104: lw          $v0, 0x80($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X80);
    // 0x8004D108: lhu         $v1, 0xAE($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0XAE);
    // 0x8004D10C: addiu       $v0, $v0, 0x100
    ctx->r2 = ADD32(ctx->r2, 0X100);
    // 0x8004D110: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8004D114: sh          $v1, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r3;
    // 0x8004D118: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x8004D11C: bne         $v1, $zero, L_8004D1CC
    if (ctx->r3 != 0) {
        // 0x8004D120: sw          $v0, 0x80($a1)
        MEM_W(0X80, ctx->r5) = ctx->r2;
            goto L_8004D1CC;
    }
    // 0x8004D120: sw          $v0, 0x80($a1)
    MEM_W(0X80, ctx->r5) = ctx->r2;
    // 0x8004D124: lw          $v0, 0x28($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X28);
    // 0x8004D128: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D12C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D130: sw          $v0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r2;
    // 0x8004D134: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x8004D138: beq         $v0, $zero, L_8004D1AC
    if (ctx->r2 == 0) {
        // 0x8004D13C: andi        $v0, $v1, 0x7F
        ctx->r2 = ctx->r3 & 0X7F;
            goto L_8004D1AC;
    }
    // 0x8004D13C: andi        $v0, $v1, 0x7F
    ctx->r2 = ctx->r3 & 0X7F;
    // 0x8004D140: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004D144: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004D148: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8004D14C: lwc1        $f2, 0x5C($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0X5C);
    // 0x8004D150: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004D154: lw          $v0, 0x28($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X28);
    // 0x8004D158: swc1        $f0, 0x58($a1)
    MEM_W(0X58, ctx->r5) = ctx->f0.u32l;
    // 0x8004D15C: swc1        $f2, 0x60($a1)
    MEM_W(0X60, ctx->r5) = ctx->f2.u32l;
    // 0x8004D160: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D164: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D168: sw          $v0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r2;
    // 0x8004D16C: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x8004D170: beq         $v0, $zero, L_8004D1A4
    if (ctx->r2 == 0) {
        // 0x8004D174: addiu       $v0, $v1, 0x2
        ctx->r2 = ADD32(ctx->r3, 0X2);
            goto L_8004D1A4;
    }
    // 0x8004D174: addiu       $v0, $v1, 0x2
    ctx->r2 = ADD32(ctx->r3, 0X2);
    // 0x8004D178: andi        $v1, $v1, 0x7F
    ctx->r3 = ctx->r3 & 0X7F;
    // 0x8004D17C: lw          $v0, 0x28($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X28);
    // 0x8004D180: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x8004D184: sh          $v1, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r3;
    // 0x8004D188: addiu       $v1, $v1, 0x2
    ctx->r3 = ADD32(ctx->r3, 0X2);
    // 0x8004D18C: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D190: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D194: sw          $v0, 0x28($a1)
    MEM_W(0X28, ctx->r5) = ctx->r2;
    // 0x8004D198: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8004D19C: j           L_8004D1CC
    // 0x8004D1A0: sh          $a0, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r4;
        goto L_8004D1CC;
    // 0x8004D1A0: sh          $a0, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r4;
L_8004D1A4:
    // 0x8004D1A4: j           L_8004D1CC
    // 0x8004D1A8: sh          $v0, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r2;
        goto L_8004D1CC;
    // 0x8004D1A8: sh          $v0, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r2;
L_8004D1AC:
    // 0x8004D1AC: mtc1        $v1, $f0
    ctx->f0.u32l = ctx->r3;
    // 0x8004D1B0: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004D1B4: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8004D1B8: lwc1        $f2, 0x5C($a1)
    ctx->f2.u32l = MEM_W(ctx->r5, 0X5C);
    // 0x8004D1BC: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004D1C0: sh          $a2, 0xAE($a1)
    MEM_H(0XAE, ctx->r5) = ctx->r6;
    // 0x8004D1C4: swc1        $f0, 0x58($a1)
    MEM_W(0X58, ctx->r5) = ctx->f0.u32l;
    // 0x8004D1C8: swc1        $f2, 0x60($a1)
    MEM_W(0X60, ctx->r5) = ctx->f2.u32l;
L_8004D1CC:
    // 0x8004D1CC: lw          $v0, 0x80($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X80);
    // 0x8004D1D0: lw          $v1, 0x78($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X78);
    // 0x8004D1D4: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004D1D8: bne         $v0, $zero, L_8004D104
    if (ctx->r2 != 0) {
        // 0x8004D1DC: nop
    
            goto L_8004D104;
    }
    // 0x8004D1DC: nop

    // 0x8004D1E0: jr          $ra
    // 0x8004D1E4: nop

    return;
    // 0x8004D1E4: nop

;}
