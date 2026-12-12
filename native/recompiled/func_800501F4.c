#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800501F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800501F4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800501F8: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800501FC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x80050200: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80050204: lw          $v0, 0x1D78($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D78);
    // 0x80050208: mtc1        $a3, $f4
    ctx->f4.u32l = ctx->r7;
    // 0x8005020C: bne         $a1, $v0, L_80050224
    if (ctx->r5 != ctx->r2) {
        // 0x80050210: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_80050224;
    }
    // 0x80050210: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050214: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050218: lw          $a0, 0x940($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X940);
    // 0x8005021C: j           L_80050228
    // 0x80050220: nop

        goto L_80050228;
    // 0x80050220: nop

L_80050224:
    // 0x80050224: lw          $a0, 0x93C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X93C);
L_80050228:
    // 0x80050228: beq         $a0, $zero, L_80050308
    if (ctx->r4 == 0) {
        // 0x8005022C: nop
    
            goto L_80050308;
    }
    // 0x8005022C: nop

    // 0x80050230: lhu         $v0, 0xA8($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0XA8);
    // 0x80050234: andi        $v0, $v0, 0x20
    ctx->r2 = ctx->r2 & 0X20;
    // 0x80050238: beq         $v0, $zero, L_80050308
    if (ctx->r2 == 0) {
        // 0x8005023C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80050308;
    }
    // 0x8005023C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80050240: lw          $v1, 0x74($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X74);
    // 0x80050244: lw          $v0, -0x38AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38AC);
    // 0x80050248: beq         $v1, $v0, L_80050308
    if (ctx->r3 == ctx->r2) {
        // 0x8005024C: nop
    
            goto L_80050308;
    }
    // 0x8005024C: nop

    // 0x80050250: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80050254: lwc1        $f0, 0x3AE4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3AE4);
    // 0x80050258: lbu         $v0, 0xE1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XE1);
    // 0x8005025C: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x80050260: nop

    // 0x80050264: bc1f        L_800502A4
    if (!c1cs) {
        // 0x80050268: nop
    
            goto L_800502A4;
    }
    // 0x80050268: nop

    // 0x8005026C: bne         $a2, $zero, L_800502A4
    if (ctx->r6 != 0) {
        // 0x80050270: nop
    
            goto L_800502A4;
    }
    // 0x80050270: nop

    // 0x80050274: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x80050278: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005027C: ldc1        $f2, 0x3AE8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AE8);
    // 0x80050280: lbu         $v0, 0xD5($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XD5);
    // 0x80050284: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80050288: nop

    // 0x8005028C: bc1f        L_800502F8
    if (!c1cs) {
        // 0x80050290: sb          $v0, 0xE1($a0)
        MEM_B(0XE1, ctx->r4) = ctx->r2;
            goto L_800502F8;
    }
    // 0x80050290: sb          $v0, 0xE1($a0)
    MEM_B(0XE1, ctx->r4) = ctx->r2;
    // 0x80050294: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80050298: lwc1        $f4, 0x3AF0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X3AF0);
    // 0x8005029C: j           L_800502FC
    // 0x800502A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
        goto L_800502FC;
    // 0x800502A0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800502A4:
    // 0x800502A4: lwc1        $f0, 0x54($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X54);
    // 0x800502A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800502AC: ldc1        $f2, 0x3AF8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AF8);
    // 0x800502B0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800502B4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800502B8: beq         $a2, $zero, L_800502D4
    if (ctx->r6 == 0) {
        // 0x800502BC: cvt.s.d     $f4, $f0
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f4.fl = CVT_S_D(ctx->f0.d);
            goto L_800502D4;
    }
    // 0x800502BC: cvt.s.d     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f4.fl = CVT_S_D(ctx->f0.d);
    // 0x800502C0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800502C4: bltzl       $v0, L_800502F4
    if (SIGNED(ctx->r2) < 0) {
        // 0x800502C8: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800502F4;
    }
    goto skip_0;
    // 0x800502C8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    skip_0:
    // 0x800502CC: j           L_800502F8
    // 0x800502D0: sb          $v0, 0xE1($a0)
    MEM_B(0XE1, ctx->r4) = ctx->r2;
        goto L_800502F8;
    // 0x800502D0: sb          $v0, 0xE1($a0)
    MEM_B(0XE1, ctx->r4) = ctx->r2;
L_800502D4:
    // 0x800502D4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800502D8: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800502DC: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800502E0: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800502E4: nop

    // 0x800502E8: bc1fl       L_800502F8
    if (!c1cs) {
        // 0x800502EC: sb          $v0, 0xE1($a0)
        MEM_B(0XE1, ctx->r4) = ctx->r2;
            goto L_800502F8;
    }
    goto skip_1;
    // 0x800502EC: sb          $v0, 0xE1($a0)
    MEM_B(0XE1, ctx->r4) = ctx->r2;
    skip_1:
    // 0x800502F0: mtc1        $zero, $f4
    ctx->f4.u32l = 0;
L_800502F4:
    // 0x800502F4: sb          $v0, 0xE1($a0)
    MEM_B(0XE1, ctx->r4) = ctx->r2;
L_800502F8:
    // 0x800502F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_800502FC:
    // 0x800502FC: lw          $v0, -0x38AC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X38AC);
    // 0x80050300: swc1        $f4, 0x54($a0)
    MEM_W(0X54, ctx->r4) = ctx->f4.u32l;
    // 0x80050304: sw          $v0, 0x74($a0)
    MEM_W(0X74, ctx->r4) = ctx->r2;
L_80050308:
    // 0x80050308: jr          $ra
    // 0x8005030C: nop

    return;
    // 0x8005030C: nop

;}
