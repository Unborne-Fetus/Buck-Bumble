#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008DC9C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008DC9C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8008DCA0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008DCA4: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8008DCA8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008DCAC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008DCB0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008DCB4: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8008DCB8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8008DCBC: jal         0x800527C8
    // 0x8008DCC0: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008DCC0: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x8008DCC4: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8008DCC8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008DCCC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8008DCD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DCD4: lwc1        $f0, -0x7390($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7390);
    // 0x8008DCD8: addiu       $v0, $v0, -0x6DC8
    ctx->r2 = ADD32(ctx->r2, -0X6DC8);
    // 0x8008DCDC: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x8008DCE0: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8008DCE4: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x8008DCE8: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8008DCEC: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8008DCF0: sw          $a3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r7;
    // 0x8008DCF4: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x8008DCF8: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x8008DCFC: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x8008DD00: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008DD04: sh          $zero, 0x80($s2)
    MEM_H(0X80, ctx->r18) = 0;
    // 0x8008DD08: sb          $s1, 0x84($s2)
    MEM_B(0X84, ctx->r18) = ctx->r17;
    // 0x8008DD0C: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8008DD10: sw          $zero, 0x54($s2)
    MEM_W(0X54, ctx->r18) = 0;
    // 0x8008DD14: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x8008DD18: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x8008DD1C: jal         0x80052C28
    // 0x8008DD20: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008DD20: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x8008DD24: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8008DD28: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008DD2C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008DD30: nop

    // 0x8008DD34: bc1f        L_8008DD5C
    if (!c1cs) {
        // 0x8008DD38: nop
    
            goto L_8008DD5C;
    }
    // 0x8008DD38: nop

    // 0x8008DD3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DD40: lwc1        $f0, -0x738C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X738C);
    // 0x8008DD44: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DD48: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DD4C: ldc1        $f2, -0x7388($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7388);
    // 0x8008DD50: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DD54: j           L_8008DD78
    // 0x8008DD58: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008DD78;
    // 0x8008DD58: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008DD5C:
    // 0x8008DD5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DD60: lwc1        $f0, -0x7380($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7380);
    // 0x8008DD64: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DD68: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DD6C: ldc1        $f2, -0x7378($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7378);
    // 0x8008DD70: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DD74: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008DD78:
    // 0x8008DD78: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008DD7C: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8008DD80: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8008DD84: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008DD88: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008DD8C: nop

    // 0x8008DD90: bc1f        L_8008DDB8
    if (!c1cs) {
        // 0x8008DD94: nop
    
            goto L_8008DDB8;
    }
    // 0x8008DD94: nop

    // 0x8008DD98: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DD9C: lwc1        $f0, -0x7370($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7370);
    // 0x8008DDA0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DDA4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DDA8: ldc1        $f2, -0x7368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7368);
    // 0x8008DDAC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DDB0: j           L_8008DDD4
    // 0x8008DDB4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008DDD4;
    // 0x8008DDB4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008DDB8:
    // 0x8008DDB8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DDBC: lwc1        $f0, -0x7360($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7360);
    // 0x8008DDC0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DDC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DDC8: ldc1        $f2, -0x7358($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7358);
    // 0x8008DDCC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DDD0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008DDD4:
    // 0x8008DDD4: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008DDD8: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8008DDDC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8008DDE0: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008DDE4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008DDE8: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008DDEC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008DDF0: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8008DDF4: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8008DDF8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008DDFC: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8008DE00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008DE04: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008DE08: lbu         $v1, 0x7($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7);
    // 0x8008DE0C: addiu       $v0, $zero, 0x7D0
    ctx->r2 = ADD32(0, 0X7D0);
    // 0x8008DE10: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8008DE14: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x8008DE18: sw          $s0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r16;
    // 0x8008DE1C: jal         0x8008DE58
    // 0x8008DE20: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    func_8008DE58(rdram, ctx);
        goto after_2;
    // 0x8008DE20: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    after_2:
    // 0x8008DE24: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008DE28: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8008DE2C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x8008DE30: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    // 0x8008DE34: jal         0x8004F7FC
    // 0x8008DE38: sb          $s0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r16;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x8008DE38: sb          $s0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r16;
    after_3:
    // 0x8008DE3C: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8008DE40: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8008DE44: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008DE48: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008DE4C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008DE50: jr          $ra
    // 0x8008DE54: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008DE54: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
