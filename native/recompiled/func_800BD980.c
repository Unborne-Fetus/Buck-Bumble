#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BD980(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BD980: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800BD984: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800BD988: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800BD98C: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800BD990: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800BD994: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800BD998: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800BD99C: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x800BD9A0: mtc1        $a3, $f20
    ctx->f20.u32l = ctx->r7;
    // 0x800BD9A4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800BD9A8: lbu         $s0, 0x53($sp)
    ctx->r16 = MEM_BU(ctx->r29, 0X53);
    // 0x800BD9AC: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x800BD9B0: jal         0x800527C8
    // 0x800BD9B4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800BD9B4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x800BD9B8: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x800BD9BC: ori         $v1, $v1, 0x100
    ctx->r3 = ctx->r3 | 0X100;
    // 0x800BD9C0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800BD9C4: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BD9C8: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x800BD9CC: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x800BD9D0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BD9D4: lwc1        $f0, -0x4E20($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4E20);
    // 0x800BD9D8: addiu       $v0, $v0, -0x4E58
    ctx->r2 = ADD32(ctx->r2, -0X4E58);
    // 0x800BD9DC: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x800BD9E0: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x800BD9E4: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800BD9E8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800BD9EC: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800BD9F0: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800BD9F4: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800BD9F8: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800BD9FC: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x800BDA00: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x800BDA04: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x800BDA08: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x800BDA0C: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800BDA10: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800BDA14: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800BDA18: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x800BDA1C: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x800BDA20: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x800BDA24: sw          $v1, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r3;
    // 0x800BDA28: sw          $s1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r17;
    // 0x800BDA2C: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    // 0x800BDA30: jal         0x80052C28
    // 0x800BDA34: swc1        $f20, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800BDA34: swc1        $f20, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f20.u32l;
    after_1:
    // 0x800BDA38: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x800BDA3C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BDA40: ldc1        $f2, -0x4E18($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4E18);
    // 0x800BDA44: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x800BDA48: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BDA4C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800BDA50: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800BDA54: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800BDA58: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x800BDA5C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800BDA60: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x800BDA64: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x800BDA68: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x800BDA6C: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800BDA70: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800BDA74: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x800BDA78: lui         $a2, 0x8
    ctx->r6 = S32(0X8 << 16);
    // 0x800BDA7C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BDA80: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800BDA84: lw          $v0, 0x2D0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X2D0);
    // 0x800BDA88: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800BDA8C: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800BDA90: sw          $v0, 0x2D0($v1)
    MEM_W(0X2D0, ctx->r3) = ctx->r2;
    // 0x800BDA94: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x800BDA98: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x800BDA9C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x800BDAA0: lw          $t0, 0x10($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X10);
    // 0x800BDAA4: lw          $t1, 0x14($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X14);
    // 0x800BDAA8: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x800BDAAC: sw          $t0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r8;
    // 0x800BDAB0: sw          $t1, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r9;
    // 0x800BDAB4: sw          $t2, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->r10;
    // 0x800BDAB8: sb          $s1, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r17;
    // 0x800BDABC: jal         0x8004F7FC
    // 0x800BDAC0: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x800BDAC0: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
    after_2:
    // 0x800BDAC4: andi        $s0, $s0, 0xFF
    ctx->r16 = ctx->r16 & 0XFF;
    // 0x800BDAC8: beq         $s0, $zero, L_800BDADC
    if (ctx->r16 == 0) {
        // 0x800BDACC: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_800BDADC;
    }
    // 0x800BDACC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800BDAD0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800BDAD4: jal         0x8005326C
    // 0x800BDAD8: addiu       $a2, $zero, 0x200
    ctx->r6 = ADD32(0, 0X200);
    func_8005326C(rdram, ctx);
        goto after_3;
    // 0x800BDAD8: addiu       $a2, $zero, 0x200
    ctx->r6 = ADD32(0, 0X200);
    after_3:
L_800BDADC:
    // 0x800BDADC: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BDAE0: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x800BDAE4: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800BDAE8: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800BDAEC: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800BDAF0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800BDAF4: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x800BDAF8: jr          $ra
    // 0x800BDAFC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800BDAFC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
