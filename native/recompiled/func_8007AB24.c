#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007AB24(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007AB24: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8007AB28: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x8007AB2C: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x8007AB30: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x8007AB34: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8007AB38: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x8007AB3C: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8007AB40: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x8007AB44: mtc1        $a3, $f20
    ctx->f20.u32l = ctx->r7;
    // 0x8007AB48: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x8007AB4C: lbu         $s0, 0x53($sp)
    ctx->r16 = MEM_BU(ctx->r29, 0X53);
    // 0x8007AB50: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8007AB54: jal         0x800527C8
    // 0x8007AB58: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8007AB58: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x8007AB5C: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x8007AB60: ori         $v1, $v1, 0x100
    ctx->r3 = ctx->r3 | 0X100;
    // 0x8007AB64: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007AB68: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007AB6C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007AB70: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007AB74: lwc1        $f0, 0x7498($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X7498);
    // 0x8007AB78: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8007AB7C: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x8007AB80: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x8007AB84: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x8007AB88: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8007AB8C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8007AB90: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x8007AB94: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x8007AB98: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x8007AB9C: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x8007ABA0: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x8007ABA4: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x8007ABA8: addiu       $s1, $zero, 0x1
    ctx->r17 = ADD32(0, 0X1);
    // 0x8007ABAC: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x8007ABB0: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x8007ABB4: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x8007ABB8: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x8007ABBC: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x8007ABC0: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x8007ABC4: sw          $v1, 0x64($s3)
    MEM_W(0X64, ctx->r19) = ctx->r3;
    // 0x8007ABC8: sw          $s1, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r17;
    // 0x8007ABCC: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
    // 0x8007ABD0: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    // 0x8007ABD4: jal         0x80052C28
    // 0x8007ABD8: swc1        $f20, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8007ABD8: swc1        $f20, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f20.u32l;
    after_1:
    // 0x8007ABDC: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007ABE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007ABE4: ldc1        $f2, 0x74A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X74A0);
    // 0x8007ABE8: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8007ABEC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007ABF0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007ABF4: lwc1        $f6, 0x30($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X30);
    // 0x8007ABF8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007ABFC: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8007AC00: addiu       $v0, $s3, 0x30
    ctx->r2 = ADD32(ctx->r19, 0X30);
    // 0x8007AC04: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007AC08: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8007AC0C: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007AC10: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007AC14: andi        $s0, $s0, 0xFF
    ctx->r16 = ctx->r16 & 0XFF;
    // 0x8007AC18: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x8007AC1C: swc1        $f4, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f4.u32l;
    // 0x8007AC20: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8007AC24: lw          $t0, 0x10($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X10);
    // 0x8007AC28: lw          $t1, 0x14($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X14);
    // 0x8007AC2C: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x8007AC30: sw          $t0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r8;
    // 0x8007AC34: sw          $t1, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r9;
    // 0x8007AC38: sw          $t2, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->r10;
    // 0x8007AC3C: beq         $s0, $zero, L_8007AC4C
    if (ctx->r16 == 0) {
        // 0x8007AC40: sb          $s1, 0x85($s3)
        MEM_B(0X85, ctx->r19) = ctx->r17;
            goto L_8007AC4C;
    }
    // 0x8007AC40: sb          $s1, 0x85($s3)
    MEM_B(0X85, ctx->r19) = ctx->r17;
    // 0x8007AC44: j           L_8007AC50
    // 0x8007AC48: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
        goto L_8007AC50;
    // 0x8007AC48: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
L_8007AC4C:
    // 0x8007AC4C: sw          $s1, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r17;
L_8007AC50:
    // 0x8007AC50: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007AC54: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007AC58: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x8007AC5C: jal         0x8004F7FC
    // 0x8007AC60: lui         $a2, 0x10
    ctx->r6 = S32(0X10 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_2;
    // 0x8007AC60: lui         $a2, 0x10
    ctx->r6 = S32(0X10 << 16);
    after_2:
    // 0x8007AC64: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x8007AC68: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8007AC6C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x8007AC70: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x8007AC74: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8007AC78: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x8007AC7C: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x8007AC80: jr          $ra
    // 0x8007AC84: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8007AC84: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
