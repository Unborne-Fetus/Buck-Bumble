#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008DAC4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008DAC4: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8008DAC8: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008DACC: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8008DAD0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008DAD4: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8008DAD8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008DADC: addu        $s1, $a2, $zero
    ctx->r17 = ADD32(ctx->r6, 0);
    // 0x8008DAE0: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8008DAE4: jal         0x800527C8
    // 0x8008DAE8: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008DAE8: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x8008DAEC: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8008DAF0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008DAF4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8008DAF8: addiu       $v0, $v0, -0x6DC8
    ctx->r2 = ADD32(ctx->r2, -0X6DC8);
    // 0x8008DAFC: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x8008DB00: lw          $a3, 0x40($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X40);
    // 0x8008DB04: lw          $t0, 0x44($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X44);
    // 0x8008DB08: lw          $t1, 0x48($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X48);
    // 0x8008DB0C: sw          $a3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r7;
    // 0x8008DB10: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x8008DB14: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x8008DB18: lhu         $v1, 0x7E($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X7E);
    // 0x8008DB1C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DB20: lwc1        $f0, -0x73D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73D4);
    // 0x8008DB24: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8008DB28: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x8008DB2C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008DB30: sb          $s1, 0x84($s2)
    MEM_B(0X84, ctx->r18) = ctx->r17;
    // 0x8008DB34: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8008DB38: sh          $v1, 0x80($s2)
    MEM_H(0X80, ctx->r18) = ctx->r3;
    // 0x8008DB3C: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    // 0x8008DB40: lw          $a3, 0x50($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X50);
    // 0x8008DB44: lw          $t0, 0x54($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X54);
    // 0x8008DB48: lw          $t1, 0x58($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X58);
    // 0x8008DB4C: sw          $a3, 0x50($s2)
    MEM_W(0X50, ctx->r18) = ctx->r7;
    // 0x8008DB50: sw          $t0, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->r8;
    // 0x8008DB54: sw          $t1, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r9;
    // 0x8008DB58: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x8008DB5C: jal         0x80052C28
    // 0x8008DB60: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008DB60: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    after_1:
    // 0x8008DB64: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8008DB68: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008DB6C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008DB70: nop

    // 0x8008DB74: bc1f        L_8008DB9C
    if (!c1cs) {
        // 0x8008DB78: nop
    
            goto L_8008DB9C;
    }
    // 0x8008DB78: nop

    // 0x8008DB7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DB80: lwc1        $f0, -0x73D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73D0);
    // 0x8008DB84: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DB88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DB8C: ldc1        $f2, -0x73C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X73C8);
    // 0x8008DB90: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DB94: j           L_8008DBB8
    // 0x8008DB98: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008DBB8;
    // 0x8008DB98: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008DB9C:
    // 0x8008DB9C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DBA0: lwc1        $f0, -0x73C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73C0);
    // 0x8008DBA4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DBA8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DBAC: ldc1        $f2, -0x73B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X73B8);
    // 0x8008DBB0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DBB4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008DBB8:
    // 0x8008DBB8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008DBBC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8008DBC0: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8008DBC4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008DBC8: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008DBCC: nop

    // 0x8008DBD0: bc1f        L_8008DBF8
    if (!c1cs) {
        // 0x8008DBD4: nop
    
            goto L_8008DBF8;
    }
    // 0x8008DBD4: nop

    // 0x8008DBD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DBDC: lwc1        $f0, -0x73B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73B0);
    // 0x8008DBE0: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DBE4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DBE8: ldc1        $f2, -0x73A8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X73A8);
    // 0x8008DBEC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DBF0: j           L_8008DC14
    // 0x8008DBF4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008DC14;
    // 0x8008DBF4: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008DBF8:
    // 0x8008DBF8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DBFC: lwc1        $f0, -0x73A0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73A0);
    // 0x8008DC00: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DC04: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DC08: ldc1        $f2, -0x7398($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7398);
    // 0x8008DC0C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DC10: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008DC14:
    // 0x8008DC14: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008DC18: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8008DC1C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8008DC20: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008DC24: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008DC28: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008DC2C: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008DC30: lui         $a1, 0x803D
    ctx->r5 = S32(0X803D << 16);
    // 0x8008DC34: addiu       $a1, $a1, -0x2000
    ctx->r5 = ADD32(ctx->r5, -0X2000);
    // 0x8008DC38: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008DC3C: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8008DC40: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008DC44: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8008DC48: lbu         $v1, 0x7($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7);
    // 0x8008DC4C: addiu       $v0, $zero, 0x7D0
    ctx->r2 = ADD32(0, 0X7D0);
    // 0x8008DC50: sw          $v0, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = ctx->r2;
    // 0x8008DC54: addiu       $v0, $zero, 0x3C
    ctx->r2 = ADD32(0, 0X3C);
    // 0x8008DC58: sw          $v0, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r2;
    // 0x8008DC5C: jal         0x8008DE58
    // 0x8008DC60: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    func_8008DE58(rdram, ctx);
        goto after_2;
    // 0x8008DC60: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    after_2:
    // 0x8008DC64: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008DC68: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8008DC6C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x8008DC70: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008DC74: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    // 0x8008DC78: jal         0x8004F7FC
    // 0x8008DC7C: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x8008DC7C: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    after_3:
    // 0x8008DC80: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8008DC84: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8008DC88: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008DC8C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008DC90: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008DC94: jr          $ra
    // 0x8008DC98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008DC98: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
