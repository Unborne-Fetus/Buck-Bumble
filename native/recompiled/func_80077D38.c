#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077D38(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077D38: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x80077D3C: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x80077D40: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x80077D44: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80077D48: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80077D4C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x80077D50: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x80077D54: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80077D58: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x80077D5C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80077D60: lw          $s0, 0x44($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X44);
    // 0x80077D64: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x80077D68: lhu         $s4, 0x42($sp)
    ctx->r20 = MEM_HU(ctx->r29, 0X42);
    // 0x80077D6C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x80077D70: jal         0x800527C8
    // 0x80077D74: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80077D74: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80077D78: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x80077D7C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80077D80: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80077D84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077D88: lwc1        $f0, 0x7034($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7034);
    // 0x80077D8C: addiu       $v0, $v0, 0x6EB8
    ctx->r2 = ADD32(ctx->r2, 0X6EB8);
    // 0x80077D90: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x80077D94: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x80077D98: lw          $t0, 0x0($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X0);
    // 0x80077D9C: lw          $t1, 0x4($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X4);
    // 0x80077DA0: lw          $t2, 0x8($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X8);
    // 0x80077DA4: sw          $t0, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r8;
    // 0x80077DA8: sw          $t1, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r9;
    // 0x80077DAC: sw          $t2, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r10;
    // 0x80077DB0: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x80077DB4: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x80077DB8: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x80077DBC: sw          $s0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r16;
    // 0x80077DC0: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    // 0x80077DC4: jal         0x80052C28
    // 0x80077DC8: swc1        $f20, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80077DC8: swc1        $f20, 0x54($s2)
    MEM_W(0X54, ctx->r18) = ctx->f20.u32l;
    after_1:
    // 0x80077DCC: sw          $s1, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r17;
    // 0x80077DD0: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x80077DD4: lwc1        $f2, 0x0($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X0);
    // 0x80077DD8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80077DDC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80077DE0: nop

    // 0x80077DE4: bc1f        L_80077E0C
    if (!c1cs) {
        // 0x80077DE8: nop
    
            goto L_80077E0C;
    }
    // 0x80077DE8: nop

    // 0x80077DEC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077DF0: lwc1        $f0, 0x7038($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7038);
    // 0x80077DF4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80077DF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077DFC: ldc1        $f2, 0x7040($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7040);
    // 0x80077E00: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077E04: j           L_80077E28
    // 0x80077E08: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80077E28;
    // 0x80077E08: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80077E0C:
    // 0x80077E0C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E10: lwc1        $f0, 0x7048($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7048);
    // 0x80077E14: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80077E18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E1C: ldc1        $f2, 0x7050($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7050);
    // 0x80077E20: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077E24: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80077E28:
    // 0x80077E28: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80077E2C: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80077E30: lwc1        $f2, 0x8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X8);
    // 0x80077E34: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80077E38: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80077E3C: nop

    // 0x80077E40: bc1f        L_80077E68
    if (!c1cs) {
        // 0x80077E44: nop
    
            goto L_80077E68;
    }
    // 0x80077E44: nop

    // 0x80077E48: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E4C: lwc1        $f0, 0x7058($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7058);
    // 0x80077E50: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80077E54: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E58: ldc1        $f2, 0x7060($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7060);
    // 0x80077E5C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077E60: j           L_80077E84
    // 0x80077E64: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80077E84;
    // 0x80077E64: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80077E68:
    // 0x80077E68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E6C: lwc1        $f0, 0x7068($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7068);
    // 0x80077E70: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80077E74: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80077E78: ldc1        $f2, 0x7070($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7070);
    // 0x80077E7C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80077E80: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80077E84:
    // 0x80077E84: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80077E88: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80077E8C: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x80077E90: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80077E94: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80077E98: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80077E9C: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80077EA0: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x80077EA4: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80077EA8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80077EAC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80077EB0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80077EB4: lw          $v0, 0x90($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X90);
    // 0x80077EB8: lw          $a0, 0x90($s2)
    ctx->r4 = MEM_W(ctx->r18, 0X90);
    // 0x80077EBC: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80077EC0: addu        $v0, $v1, $v0
    ctx->r2 = ADD32(ctx->r3, ctx->r2);
    // 0x80077EC4: lhu         $a1, 0x0($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X0);
    // 0x80077EC8: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x80077ECC: sll         $a0, $a0, 1
    ctx->r4 = S32(ctx->r4 << 1);
    // 0x80077ED0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80077ED4: sh          $a1, 0x94($v0)
    MEM_H(0X94, ctx->r2) = ctx->r5;
    // 0x80077ED8: sh          $s4, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r20;
    // 0x80077EDC: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80077EE0: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80077EE4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x80077EE8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80077EEC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x80077EF0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80077EF4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80077EF8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80077EFC: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x80077F00: jr          $ra
    // 0x80077F04: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x80077F04: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
