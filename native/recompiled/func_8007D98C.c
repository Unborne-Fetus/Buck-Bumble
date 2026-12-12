#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007D98C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007D98C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8007D990: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8007D994: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8007D998: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007D99C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8007D9A0: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8007D9A4: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8007D9A8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007D9AC: addu        $s0, $a3, $zero
    ctx->r16 = ADD32(ctx->r7, 0);
    // 0x8007D9B0: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8007D9B4: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8007D9B8: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8007D9BC: jal         0x800527C8
    // 0x8007D9C0: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8007D9C0: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_0:
    // 0x8007D9C4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007D9C8: addiu       $v0, $v0, 0x7818
    ctx->r2 = ADD32(ctx->r2, 0X7818);
    // 0x8007D9CC: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x8007D9D0: sw          $s0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r16;
    // 0x8007D9D4: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x8007D9D8: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x8007D9DC: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x8007D9E0: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x8007D9E4: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x8007D9E8: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x8007D9EC: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x8007D9F0: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x8007D9F4: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x8007D9F8: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x8007D9FC: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x8007DA00: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x8007DA04: lw          $v0, 0x94($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X94);
    // 0x8007DA08: lwc1        $f0, 0x54($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X54);
    // 0x8007DA0C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007DA10: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8007DA14: bgez        $v0, L_8007DA28
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8007DA18: cvt.d.s     $f4, $f0
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
            goto L_8007DA28;
    }
    // 0x8007DA18: cvt.d.s     $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.d = CVT_D_S(ctx->f0.fl);
    // 0x8007DA1C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007DA20: ldc1        $f0, 0x7980($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7980);
    // 0x8007DA24: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8007DA28:
    // 0x8007DA28: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007DA2C: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8007DA30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007DA34: ldc1        $f0, 0x7988($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7988);
    // 0x8007DA38: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007DA3C: mul.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007DA40: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x8007DA44: addiu       $v0, $zero, 0xC8
    ctx->r2 = ADD32(0, 0XC8);
    // 0x8007DA48: sw          $zero, 0x64($s3)
    MEM_W(0X64, ctx->r19) = 0;
    // 0x8007DA4C: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
    // 0x8007DA50: sw          $s4, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r20;
    // 0x8007DA54: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
    // 0x8007DA58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007DA5C: lwc1        $f2, 0x7990($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7990);
    // 0x8007DA60: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
    // 0x8007DA64: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
    // 0x8007DA68: swc1        $f2, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f2.u32l;
    // 0x8007DA6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007DA70: jal         0x80052C28
    // 0x8007DA74: swc1        $f0, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8007DA74: swc1        $f0, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f0.u32l;
    after_1:
    // 0x8007DA78: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007DA7C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007DA80: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x8007DA84: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007DA88: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x8007DA8C: jal         0x8004F7FC
    // 0x8007DA90: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8007DA90: sb          $v0, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r2;
    after_2:
    // 0x8007DA94: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x8007DA98: ori         $v1, $zero, 0x8004
    ctx->r3 = 0 | 0X8004;
    // 0x8007DA9C: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x8007DAA0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8007DAA4: sh          $v1, 0x7C($v0)
    MEM_H(0X7C, ctx->r2) = ctx->r3;
    // 0x8007DAA8: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8007DAAC: addiu       $v1, $v1, 0x77D8
    ctx->r3 = ADD32(ctx->r3, 0X77D8);
    // 0x8007DAB0: sw          $v1, 0x88($v0)
    MEM_W(0X88, ctx->r2) = ctx->r3;
    // 0x8007DAB4: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8007DAB8: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8007DABC: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8007DAC0: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8007DAC4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8007DAC8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007DACC: jr          $ra
    // 0x8007DAD0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8007DAD0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
