#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087DA0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087DA0: lui         $a2, 0xE200
    ctx->r6 = S32(0XE200 << 16);
    // 0x80087DA4: ori         $a2, $a2, 0x1C
    ctx->r6 = ctx->r6 | 0X1C;
    // 0x80087DA8: lui         $a1, 0x50
    ctx->r5 = S32(0X50 << 16);
    // 0x80087DAC: ori         $a1, $a1, 0x49D8
    ctx->r5 = ctx->r5 | 0X49D8;
    // 0x80087DB0: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x80087DB4: lui         $t2, 0xDE00
    ctx->r10 = S32(0XDE00 << 16);
    // 0x80087DB8: lwc1        $f0, 0x90($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X90);
    // 0x80087DBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087DC0: ldc1        $f2, -0x7A48($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7A48);
    // 0x80087DC4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80087DC8: mul.d       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80087DCC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80087DD0: lw          $a3, 0x5F30($t0)
    ctx->r7 = MEM_W(ctx->r8, 0X5F30);
    // 0x80087DD4: addiu       $v0, $v0, 0x6B70
    ctx->r2 = ADD32(ctx->r2, 0X6B70);
    // 0x80087DD8: addu        $v1, $a3, $zero
    ctx->r3 = ADD32(ctx->r7, 0);
    // 0x80087DDC: addiu       $a3, $a3, 0x8
    ctx->r7 = ADD32(ctx->r7, 0X8);
    // 0x80087DE0: addiu       $t1, $a3, 0x8
    ctx->r9 = ADD32(ctx->r7, 0X8);
    // 0x80087DE4: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x80087DE8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80087DEC: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80087DF0: sw          $a3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r7;
    // 0x80087DF4: sw          $t2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r10;
    // 0x80087DF8: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x80087DFC: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
    // 0x80087E00: sw          $a1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r5;
    // 0x80087E04: sw          $v0, 0x8($a3)
    MEM_W(0X8, ctx->r7) = ctx->r2;
    // 0x80087E08: trunc.w.d   $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x80087E0C: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x80087E10: addiu       $v0, $a2, 0x14
    ctx->r2 = ADD32(ctx->r6, 0X14);
    // 0x80087E14: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80087E18: sll         $v1, $v0, 24
    ctx->r3 = S32(ctx->r2 << 24);
    // 0x80087E1C: sll         $a1, $v0, 16
    ctx->r5 = S32(ctx->r2 << 16);
    // 0x80087E20: or          $v1, $v1, $a1
    ctx->r3 = ctx->r3 | ctx->r5;
    // 0x80087E24: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x80087E28: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80087E2C: nor         $a2, $zero, $a2
    ctx->r6 = ~(0 | ctx->r6);
    // 0x80087E30: andi        $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 & 0XFF;
    // 0x80087E34: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x80087E38: addiu       $v0, $a3, 0x10
    ctx->r2 = ADD32(ctx->r7, 0X10);
    // 0x80087E3C: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x80087E40: sw          $t2, 0x10($a3)
    MEM_W(0X10, ctx->r7) = ctx->r10;
    // 0x80087E44: lwc1        $f0, 0x8C($a0)
    ctx->f0.u32l = MEM_W(ctx->r4, 0X8C);
    // 0x80087E48: lwc1        $f2, 0x90($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X90);
    // 0x80087E4C: addiu       $a3, $a3, 0x18
    ctx->r7 = ADD32(ctx->r7, 0X18);
    // 0x80087E50: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80087E54: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80087E58: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x80087E5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087E60: ldc1        $f2, -0x7A40($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7A40);
    // 0x80087E64: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80087E68: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80087E6C: nop

    // 0x80087E70: bc1f        L_80087E84
    if (!c1cs) {
        // 0x80087E74: sw          $a3, 0x5F30($t0)
        MEM_W(0X5F30, ctx->r8) = ctx->r7;
            goto L_80087E84;
    }
    // 0x80087E74: sw          $a3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r7;
    // 0x80087E78: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80087E7C: j           L_80087E8C
    // 0x80087E80: addiu       $v0, $v0, 0x46F8
    ctx->r2 = ADD32(ctx->r2, 0X46F8);
        goto L_80087E8C;
    // 0x80087E80: addiu       $v0, $v0, 0x46F8
    ctx->r2 = ADD32(ctx->r2, 0X46F8);
L_80087E84:
    // 0x80087E84: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x80087E88: addiu       $v0, $v0, 0x4B58
    ctx->r2 = ADD32(ctx->r2, 0X4B58);
L_80087E8C:
    // 0x80087E8C: jr          $ra
    // 0x80087E90: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    return;
    // 0x80087E90: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
;}
