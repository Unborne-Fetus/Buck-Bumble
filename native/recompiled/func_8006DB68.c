#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006DB68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006DB68: addiu       $sp, $sp, -0x50
    ctx->r29 = ADD32(ctx->r29, -0X50);
    // 0x8006DB6C: sw          $s3, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r19;
    // 0x8006DB70: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8006DB74: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x8006DB78: addiu       $s0, $sp, 0x20
    ctx->r16 = ADD32(ctx->r29, 0X20);
    // 0x8006DB7C: sw          $ra, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r31;
    // 0x8006DB80: sw          $s2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r18;
    // 0x8006DB84: sw          $s1, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r17;
    // 0x8006DB88: sdc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X48, ctx->r29);
    // 0x8006DB8C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8006DB90: sw          $zero, 0x4($s0)
    MEM_W(0X4, ctx->r16) = 0;
    // 0x8006DB94: sw          $zero, 0x8($s0)
    MEM_W(0X8, ctx->r16) = 0;
    // 0x8006DB98: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x8006DB9C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8006DBA0: bne         $v1, $v0, L_8006DDAC
    if (ctx->r3 != ctx->r2) {
        // 0x8006DBA4: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8006DDAC;
    }
    // 0x8006DBA4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006DBA8: lw          $t1, 0x40($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X40);
    // 0x8006DBAC: lw          $t2, 0x44($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X44);
    // 0x8006DBB0: lw          $t3, 0x48($s3)
    ctx->r11 = MEM_W(ctx->r19, 0X48);
    // 0x8006DBB4: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x8006DBB8: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x8006DBBC: sw          $t3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r11;
    // 0x8006DBC0: lwc1        $f0, 0x24($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X24);
    // 0x8006DBC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DBC8: ldc1        $f2, 0x5E68($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5E68);
    // 0x8006DBCC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006DBD0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8006DBD4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006DBD8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8006DBDC: jal         0x800A1014
    // 0x8006DBE0: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8006DBE0: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    after_0:
    // 0x8006DBE4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006DBE8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8006DBEC: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8006DBF0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006DBF4: jal         0x80088B88
    // 0x8006DBF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_1;
    // 0x8006DBF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_1:
    // 0x8006DBFC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8006DC00: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8006DC04: jal         0x8005326C
    // 0x8006DC08: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_2;
    // 0x8006DC08: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_2:
    // 0x8006DC0C: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006DC10: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006DC14: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006DC18: nop

    // 0x8006DC1C: bc1f        L_8006DC44
    if (!c1cs) {
        // 0x8006DC20: nop
    
            goto L_8006DC44;
    }
    // 0x8006DC20: nop

    // 0x8006DC24: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC28: lwc1        $f0, 0x5E70($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5E70);
    // 0x8006DC2C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006DC30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC34: ldc1        $f2, 0x5E78($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5E78);
    // 0x8006DC38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006DC3C: j           L_8006DC60
    // 0x8006DC40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006DC60;
    // 0x8006DC40: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006DC44:
    // 0x8006DC44: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC48: lwc1        $f0, 0x5E80($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5E80);
    // 0x8006DC4C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006DC50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC54: ldc1        $f2, 0x5E88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5E88);
    // 0x8006DC58: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006DC5C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006DC60:
    // 0x8006DC60: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006DC64: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x8006DC68: lwc1        $f2, 0x48($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X48);
    // 0x8006DC6C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8006DC70: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8006DC74: nop

    // 0x8006DC78: bc1f        L_8006DCA0
    if (!c1cs) {
        // 0x8006DC7C: nop
    
            goto L_8006DCA0;
    }
    // 0x8006DC7C: nop

    // 0x8006DC80: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC84: lwc1        $f0, 0x5E90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5E90);
    // 0x8006DC88: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006DC8C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DC90: ldc1        $f2, 0x5E98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5E98);
    // 0x8006DC94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006DC98: j           L_8006DCBC
    // 0x8006DC9C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8006DCBC;
    // 0x8006DC9C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8006DCA0:
    // 0x8006DCA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DCA4: lwc1        $f0, 0x5EA0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X5EA0);
    // 0x8006DCA8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8006DCAC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DCB0: ldc1        $f2, 0x5EA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X5EA8);
    // 0x8006DCB4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8006DCB8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8006DCBC:
    // 0x8006DCBC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8006DCC0: mfc1        $a2, $f4
    ctx->r6 = (int32_t)ctx->f4.u32l;
    // 0x8006DCC4: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x8006DCC8: addiu       $s2, $s0, -0x18F4
    ctx->r18 = ADD32(ctx->r16, -0X18F4);
    // 0x8006DCCC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8006DCD0: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006DCD4: addiu       $v0, $a1, 0x20
    ctx->r2 = ADD32(ctx->r5, 0X20);
    // 0x8006DCD8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006DCDC: addiu       $v1, $a2, 0x20
    ctx->r3 = ADD32(ctx->r6, 0X20);
    // 0x8006DCE0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006DCE4: lui         $t0, 0x803D
    ctx->r8 = S32(0X803D << 16);
    // 0x8006DCE8: addiu       $t0, $t0, -0x2000
    ctx->r8 = ADD32(ctx->r8, -0X2000);
    // 0x8006DCEC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8006DCF0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8006DCF4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006DCF8: addu        $v0, $v0, $t0
    ctx->r2 = ADD32(ctx->r2, ctx->r8);
    // 0x8006DCFC: sh          $zero, 0x2($v0)
    MEM_H(0X2, ctx->r2) = 0;
    // 0x8006DD00: addiu       $v0, $zero, 0x13
    ctx->r2 = ADD32(0, 0X13);
    // 0x8006DD04: sw          $v0, -0x18F4($s0)
    MEM_W(-0X18F4, ctx->r16) = ctx->r2;
    // 0x8006DD08: sw          $v0, 0xC($s2)
    MEM_W(0XC, ctx->r18) = ctx->r2;
    // 0x8006DD0C: jal         0x8006DA68
    // 0x8006DD10: sw          $zero, 0x18($s2)
    MEM_W(0X18, ctx->r18) = 0;
    func_8006DA68(rdram, ctx);
        goto after_3;
    // 0x8006DD10: sw          $zero, 0x18($s2)
    MEM_W(0X18, ctx->r18) = 0;
    after_3:
    // 0x8006DD14: lw          $v0, -0x18F4($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X18F4);
    // 0x8006DD18: beq         $v0, $zero, L_8006DDA0
    if (ctx->r2 == 0) {
        // 0x8006DD1C: lui         $s1, 0x98
        ctx->r17 = S32(0X98 << 16);
            goto L_8006DDA0;
    }
    // 0x8006DD1C: lui         $s1, 0x98
    ctx->r17 = S32(0X98 << 16);
    // 0x8006DD20: ori         $s1, $s1, 0x967F
    ctx->r17 = ctx->r17 | 0X967F;
    // 0x8006DD24: addu        $s0, $s2, $zero
    ctx->r16 = ADD32(ctx->r18, 0);
L_8006DD28:
    // 0x8006DD28: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x8006DD2C: beql        $v1, $s1, L_8006DD94
    if (ctx->r3 == ctx->r17) {
        // 0x8006DD30: addiu       $s0, $s0, 0xC
        ctx->r16 = ADD32(ctx->r16, 0XC);
            goto L_8006DD94;
    }
    goto skip_0;
    // 0x8006DD30: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
    skip_0:
    // 0x8006DD34: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x8006DD38: beq         $v0, $s1, L_8006DD90
    if (ctx->r2 == ctx->r17) {
        // 0x8006DD3C: sll         $v0, $v1, 2
        ctx->r2 = S32(ctx->r3 << 2);
            goto L_8006DD90;
    }
    // 0x8006DD3C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006DD40: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006DD44: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006DD48: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006DD4C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006DD50: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8006DD54: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x8006DD58: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    // 0x8006DD5C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006DD60: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006DD64: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006DD68: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006DD6C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006DD70: jal         0x800A1014
    // 0x8006DD74: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8006DD74: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x8006DD78: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006DD7C: addiu       $a2, $sp, 0x20
    ctx->r6 = ADD32(ctx->r29, 0X20);
    // 0x8006DD80: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8006DD84: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006DD88: jal         0x80088B88
    // 0x8006DD8C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_80088B88(rdram, ctx);
        goto after_5;
    // 0x8006DD8C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_5:
L_8006DD90:
    // 0x8006DD90: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
L_8006DD94:
    // 0x8006DD94: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x8006DD98: bne         $v0, $zero, L_8006DD28
    if (ctx->r2 != 0) {
        // 0x8006DD9C: nop
    
            goto L_8006DD28;
    }
    // 0x8006DD9C: nop

L_8006DDA0:
    // 0x8006DDA0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8006DDA4: j           L_8006DF34
    // 0x8006DDA8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8006DF34;
    // 0x8006DDA8: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8006DDAC:
    // 0x8006DDAC: bne         $v1, $v0, L_8006DF08
    if (ctx->r3 != ctx->r2) {
        // 0x8006DDB0: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8006DF08;
    }
    // 0x8006DDB0: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8006DDB4: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x8006DDB8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8006DDBC: bne         $v0, $zero, L_8006DF34
    if (ctx->r2 != 0) {
        // 0x8006DDC0: sw          $v0, 0x94($s3)
        MEM_W(0X94, ctx->r19) = ctx->r2;
            goto L_8006DF34;
    }
    // 0x8006DDC0: sw          $v0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r2;
    // 0x8006DDC4: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8006DDC8: lw          $v0, -0x18F4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X18F4);
    // 0x8006DDCC: beq         $v0, $zero, L_8006DEFC
    if (ctx->r2 == 0) {
        // 0x8006DDD0: lui         $s1, 0x98
        ctx->r17 = S32(0X98 << 16);
            goto L_8006DEFC;
    }
    // 0x8006DDD0: lui         $s1, 0x98
    ctx->r17 = S32(0X98 << 16);
    // 0x8006DDD4: ori         $s1, $s1, 0x967F
    ctx->r17 = ctx->r17 | 0X967F;
    // 0x8006DDD8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006DDDC: lwc1        $f20, 0x5EB0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X5EB0);
    // 0x8006DDE0: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x8006DDE4: addiu       $s2, $v0, -0x2000
    ctx->r18 = ADD32(ctx->r2, -0X2000);
    // 0x8006DDE8: addiu       $s0, $v1, -0x18F4
    ctx->r16 = ADD32(ctx->r3, -0X18F4);
L_8006DDEC:
    // 0x8006DDEC: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x8006DDF0: beql        $v1, $s1, L_8006DEF0
    if (ctx->r3 == ctx->r17) {
        // 0x8006DDF4: addiu       $s0, $s0, 0xC
        ctx->r16 = ADD32(ctx->r16, 0XC);
            goto L_8006DEF0;
    }
    goto skip_1;
    // 0x8006DDF4: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
    skip_1:
    // 0x8006DDF8: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x8006DDFC: beq         $v0, $s1, L_8006DEEC
    if (ctx->r2 == ctx->r17) {
        // 0x8006DE00: sll         $v0, $v1, 2
        ctx->r2 = S32(ctx->r3 << 2);
            goto L_8006DEEC;
    }
    // 0x8006DE00: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006DE04: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006DE08: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006DE0C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006DE10: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006DE14: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8006DE18: lw          $v1, 0x8($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8);
    // 0x8006DE1C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8006DE20: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8006DE24: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x8006DE28: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8006DE2C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8006DE30: swc1        $f0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f0.u32l;
    // 0x8006DE34: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x8006DE38: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    // 0x8006DE3C: jal         0x800A1014
    // 0x8006DE40: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_6;
    // 0x8006DE40: swc1        $f0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->f0.u32l;
    after_6:
    // 0x8006DE44: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006DE48: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8006DE4C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006DE50: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8006DE54: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8006DE58: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006DE5C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006DE60: jal         0x8008A3B8
    // 0x8006DE64: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_7;
    // 0x8006DE64: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_7:
    // 0x8006DE68: jal         0x800A1014
    // 0x8006DE6C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_8;
    // 0x8006DE6C: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_8:
    // 0x8006DE70: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006DE74: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8006DE78: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006DE7C: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x8006DE80: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8006DE84: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x8006DE88: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006DE8C: jal         0x8008A3B8
    // 0x8006DE90: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_9;
    // 0x8006DE90: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_9:
    // 0x8006DE94: jal         0x800A1014
    // 0x8006DE98: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_10;
    // 0x8006DE98: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_10:
    // 0x8006DE9C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8006DEA0: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x8006DEA4: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8006DEA8: addiu       $a3, $zero, 0x2
    ctx->r7 = ADD32(0, 0X2);
    // 0x8006DEAC: swc1        $f20, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f20.u32l;
    // 0x8006DEB0: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    // 0x8006DEB4: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8006DEB8: jal         0x8008A3B8
    // 0x8006DEBC: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    func_8008A3B8(rdram, ctx);
        goto after_11;
    // 0x8006DEBC: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    after_11:
    // 0x8006DEC0: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x8006DEC4: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x8006DEC8: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8006DECC: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006DED0: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8006DED4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006DED8: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006DEDC: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006DEE0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006DEE4: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x8006DEE8: sh          $zero, 0x2($v1)
    MEM_H(0X2, ctx->r3) = 0;
L_8006DEEC:
    // 0x8006DEEC: addiu       $s0, $s0, 0xC
    ctx->r16 = ADD32(ctx->r16, 0XC);
L_8006DEF0:
    // 0x8006DEF0: lw          $v0, 0x0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X0);
    // 0x8006DEF4: bne         $v0, $zero, L_8006DDEC
    if (ctx->r2 != 0) {
        // 0x8006DEF8: nop
    
            goto L_8006DDEC;
    }
    // 0x8006DEF8: nop

L_8006DEFC:
    // 0x8006DEFC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8006DF00: j           L_8006DF34
    // 0x8006DF04: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8006DF34;
    // 0x8006DF04: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8006DF08:
    // 0x8006DF08: bne         $v1, $v0, L_8006DF34
    if (ctx->r3 != ctx->r2) {
        // 0x8006DF0C: nop
    
            goto L_8006DF34;
    }
    // 0x8006DF0C: nop

    // 0x8006DF10: jal         0x800A0160
    // 0x8006DF14: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    func_800A0160(rdram, ctx);
        goto after_12;
    // 0x8006DF14: addiu       $a0, $zero, 0x64
    ctx->r4 = ADD32(0, 0X64);
    after_12:
    // 0x8006DF18: beq         $s3, $zero, L_8006DF34
    if (ctx->r19 == 0) {
        // 0x8006DF1C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006DF34;
    }
    // 0x8006DF1C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8006DF20: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x8006DF24: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8006DF28: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8006DF2C: jalr        $v0
    // 0x8006DF30: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_13;
    // 0x8006DF30: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_13:
L_8006DF34:
    // 0x8006DF34: lw          $ra, 0x40($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X40);
    // 0x8006DF38: lw          $s3, 0x3C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X3C);
    // 0x8006DF3C: lw          $s2, 0x38($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X38);
    // 0x8006DF40: lw          $s1, 0x34($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X34);
    // 0x8006DF44: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x8006DF48: ldc1        $f20, 0x48($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X48);
    // 0x8006DF4C: jr          $ra
    // 0x8006DF50: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
    return;
    // 0x8006DF50: addiu       $sp, $sp, 0x50
    ctx->r29 = ADD32(ctx->r29, 0X50);
;}
