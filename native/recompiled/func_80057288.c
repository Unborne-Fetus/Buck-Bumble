#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80057288(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80057288: addiu       $sp, $sp, -0x30
    ctx->r29 = ADD32(ctx->r29, -0X30);
    // 0x8005728C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80057290: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80057294: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80057298: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8005729C: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800572A0: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800572A4: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800572A8: lw          $s3, 0x40($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X40);
    // 0x800572AC: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800572B0: sdc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X28, ctx->r29);
    // 0x800572B4: jal         0x800527C8
    // 0x800572B8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800572B8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800572BC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800572C0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800572C4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800572C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800572CC: lwc1        $f0, 0x3F88($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3F88);
    // 0x800572D0: addiu       $v0, $v0, 0x3F40
    ctx->r2 = ADD32(ctx->r2, 0X3F40);
    // 0x800572D4: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800572D8: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800572DC: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800572E0: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800572E4: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800572E8: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800572EC: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800572F0: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800572F4: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800572F8: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800572FC: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x80057300: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x80057304: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x80057308: jal         0x80052C28
    // 0x8005730C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8005730C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_1:
    // 0x80057310: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80057314: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80057318: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005731C: addiu       $a0, $a0, 0x3A50
    ctx->r4 = ADD32(ctx->r4, 0X3A50);
    // 0x80057320: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80057324: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057328: lwc1        $f20, 0x3F8C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X3F8C);
    // 0x8005732C: addiu       $a1, $a1, -0x31D0
    ctx->r5 = ADD32(ctx->r5, -0X31D0);
    // 0x80057330: sw          $s3, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r19;
    // 0x80057334: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x80057338: lhu         $v1, 0xAA($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0XAA);
    // 0x8005733C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80057340: lwc1        $f0, 0x3F90($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3F90);
    // 0x80057344: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80057348: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8005734C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057350: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x80057354: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x80057358: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x8005735C: sw          $zero, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = 0;
    // 0x80057360: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x80057364: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x80057368: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    // 0x8005736C: sh          $v1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r3;
    // 0x80057370: jal         0x80054364
    // 0x80057374: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x80057374: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x80057378: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8005737C: addiu       $a0, $a0, 0x3A70
    ctx->r4 = ADD32(ctx->r4, 0X3A70);
    // 0x80057380: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80057384: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x80057388: jal         0x80054364
    // 0x8005738C: addiu       $a1, $a1, -0x3058
    ctx->r5 = ADD32(ctx->r5, -0X3058);
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x8005738C: addiu       $a1, $a1, -0x3058
    ctx->r5 = ADD32(ctx->r5, -0X3058);
    after_3:
    // 0x80057390: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80057394: addiu       $a0, $a0, 0x3A90
    ctx->r4 = ADD32(ctx->r4, 0X3A90);
    // 0x80057398: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x8005739C: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x800573A0: jal         0x80054364
    // 0x800573A4: addiu       $a1, $a1, -0x2EE0
    ctx->r5 = ADD32(ctx->r5, -0X2EE0);
    func_80054364(rdram, ctx);
        goto after_4;
    // 0x800573A4: addiu       $a1, $a1, -0x2EE0
    ctx->r5 = ADD32(ctx->r5, -0X2EE0);
    after_4:
    // 0x800573A8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800573AC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800573B0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800573B4: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800573B8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800573BC: jal         0x8004F7FC
    // 0x800573C0: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_5;
    // 0x800573C0: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    after_5:
    // 0x800573C4: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x800573C8: addiu       $v1, $zero, 0x301
    ctx->r3 = ADD32(0, 0X301);
    // 0x800573CC: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x800573D0: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800573D4: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800573D8: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800573DC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800573E0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800573E4: ldc1        $f20, 0x28($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X28);
    // 0x800573E8: jr          $ra
    // 0x800573EC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
    return;
    // 0x800573EC: addiu       $sp, $sp, 0x30
    ctx->r29 = ADD32(ctx->r29, 0X30);
;}
