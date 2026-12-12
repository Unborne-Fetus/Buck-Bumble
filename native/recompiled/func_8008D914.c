#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008D914(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008D914: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8008D918: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8008D91C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x8008D920: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008D924: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8008D928: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008D92C: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x8008D930: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8008D934: jal         0x800527C8
    // 0x8008D938: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8008D938: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x8008D93C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x8008D940: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008D944: lui         $a1, 0x3E99
    ctx->r5 = S32(0X3E99 << 16);
    // 0x8008D948: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8008D94C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D950: lwc1        $f0, -0x7424($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7424);
    // 0x8008D954: addiu       $v0, $v0, -0x6D90
    ctx->r2 = ADD32(ctx->r2, -0X6D90);
    // 0x8008D958: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x8008D95C: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8008D960: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x8008D964: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x8008D968: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x8008D96C: sw          $a3, 0x40($s2)
    MEM_W(0X40, ctx->r18) = ctx->r7;
    // 0x8008D970: sw          $t0, 0x44($s2)
    MEM_W(0X44, ctx->r18) = ctx->r8;
    // 0x8008D974: sw          $t1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r9;
    // 0x8008D978: sw          $v0, 0x64($s2)
    MEM_W(0X64, ctx->r18) = ctx->r2;
    // 0x8008D97C: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x8008D980: sb          $v0, 0x84($s2)
    MEM_B(0X84, ctx->r18) = ctx->r2;
    // 0x8008D984: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008D988: sw          $s1, 0x90($s2)
    MEM_W(0X90, ctx->r18) = ctx->r17;
    // 0x8008D98C: sw          $v0, 0x68($s2)
    MEM_W(0X68, ctx->r18) = ctx->r2;
    // 0x8008D990: sw          $zero, 0x50($s2)
    MEM_W(0X50, ctx->r18) = 0;
    // 0x8008D994: sw          $zero, 0x54($s2)
    MEM_W(0X54, ctx->r18) = 0;
    // 0x8008D998: sw          $zero, 0x58($s2)
    MEM_W(0X58, ctx->r18) = 0;
    // 0x8008D99C: jal         0x80052C28
    // 0x8008D9A0: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8008D9A0: swc1        $f0, 0x6C($s2)
    MEM_W(0X6C, ctx->r18) = ctx->f0.u32l;
    after_1:
    // 0x8008D9A4: lwc1        $f2, 0x40($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X40);
    // 0x8008D9A8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008D9AC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008D9B0: nop

    // 0x8008D9B4: bc1f        L_8008D9DC
    if (!c1cs) {
        // 0x8008D9B8: sw          $zero, 0x8C($s2)
        MEM_W(0X8C, ctx->r18) = 0;
            goto L_8008D9DC;
    }
    // 0x8008D9B8: sw          $zero, 0x8C($s2)
    MEM_W(0X8C, ctx->r18) = 0;
    // 0x8008D9BC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D9C0: lwc1        $f0, -0x7420($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7420);
    // 0x8008D9C4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008D9C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D9CC: ldc1        $f2, -0x7418($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7418);
    // 0x8008D9D0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008D9D4: j           L_8008D9F8
    // 0x8008D9D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008D9F8;
    // 0x8008D9D8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008D9DC:
    // 0x8008D9DC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D9E0: lwc1        $f0, -0x7410($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7410);
    // 0x8008D9E4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008D9E8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008D9EC: ldc1        $f2, -0x7408($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7408);
    // 0x8008D9F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008D9F4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008D9F8:
    // 0x8008D9F8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008D9FC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8008DA00: lwc1        $f2, 0x48($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X48);
    // 0x8008DA04: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8008DA08: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x8008DA0C: nop

    // 0x8008DA10: bc1f        L_8008DA38
    if (!c1cs) {
        // 0x8008DA14: nop
    
            goto L_8008DA38;
    }
    // 0x8008DA14: nop

    // 0x8008DA18: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DA1C: lwc1        $f0, -0x7400($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7400);
    // 0x8008DA20: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DA24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DA28: ldc1        $f2, -0x73F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X73F8);
    // 0x8008DA2C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DA30: j           L_8008DA54
    // 0x8008DA34: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8008DA54;
    // 0x8008DA34: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_8008DA38:
    // 0x8008DA38: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DA3C: lwc1        $f0, -0x73F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X73F0);
    // 0x8008DA40: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8008DA44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008DA48: ldc1        $f2, -0x73E8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X73E8);
    // 0x8008DA4C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008DA50: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8008DA54:
    // 0x8008DA54: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8008DA58: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x8008DA5C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008DA60: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8008DA64: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    // 0x8008DA68: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x8008DA6C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8008DA70: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x8008DA74: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8008DA78: lui         $a2, 0x803D
    ctx->r6 = S32(0X803D << 16);
    // 0x8008DA7C: addiu       $a2, $a2, -0x2000
    ctx->r6 = ADD32(ctx->r6, -0X2000);
    // 0x8008DA80: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8008DA84: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x8008DA88: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8008DA8C: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8008DA90: lbu         $v1, 0x7($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7);
    // 0x8008DA94: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008DA98: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    // 0x8008DA9C: sb          $v0, 0x85($s2)
    MEM_B(0X85, ctx->r18) = ctx->r2;
    // 0x8008DAA0: jal         0x8004F7FC
    // 0x8008DAA4: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8008DAA4: sb          $v1, 0x86($s2)
    MEM_B(0X86, ctx->r18) = ctx->r3;
    after_2:
    // 0x8008DAA8: addu        $v0, $s2, $zero
    ctx->r2 = ADD32(ctx->r18, 0);
    // 0x8008DAAC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8008DAB0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8008DAB4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008DAB8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008DABC: jr          $ra
    // 0x8008DAC0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008DAC0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
