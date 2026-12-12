#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA2E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA2E0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800CA2E4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800CA2E8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800CA2EC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800CA2F0: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800CA2F4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800CA2F8: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800CA2FC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800CA300: jal         0x800527C8
    // 0x800CA304: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800CA304: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_0:
    // 0x800CA308: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA30C: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800CA310: addiu       $v0, $v0, -0x3C30
    ctx->r2 = ADD32(ctx->r2, -0X3C30);
    // 0x800CA314: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800CA318: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800CA31C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800CA320: sh          $v0, 0x90($s0)
    MEM_H(0X90, ctx->r16) = ctx->r2;
    // 0x800CA324: lw          $a3, 0x40($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X40);
    // 0x800CA328: lw          $t0, 0x44($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X44);
    // 0x800CA32C: lw          $t1, 0x48($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X48);
    // 0x800CA330: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x800CA334: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800CA338: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800CA33C: lw          $a3, 0x50($s1)
    ctx->r7 = MEM_W(ctx->r17, 0X50);
    // 0x800CA340: lw          $t0, 0x54($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X54);
    // 0x800CA344: lw          $t1, 0x58($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X58);
    // 0x800CA348: sw          $a3, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r7;
    // 0x800CA34C: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x800CA350: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x800CA354: jal         0x80052C28
    // 0x800CA358: sw          $s2, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r18;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800CA358: sw          $s2, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r18;
    after_1:
    // 0x800CA35C: lui         $v0, 0x2101
    ctx->r2 = S32(0X2101 << 16);
    // 0x800CA360: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800CA364: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800CA368: lwc1        $f0, -0x3B84($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X3B84);
    // 0x800CA36C: addiu       $a0, $zero, 0x4FD
    ctx->r4 = ADD32(0, 0X4FD);
    // 0x800CA370: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x800CA374: addiu       $v0, $zero, 0x32
    ctx->r2 = ADD32(0, 0X32);
    // 0x800CA378: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x800CA37C: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x800CA380: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x800CA384: jal         0x80083780
    // 0x800CA388: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800CA388: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x800CA38C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800CA390: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800CA394: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800CA398: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA39C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800CA3A0: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800CA3A4: jal         0x8004F7FC
    // 0x800CA3A8: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x800CA3A8: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    after_3:
    // 0x800CA3AC: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x800CA3B0: ori         $v1, $zero, 0x8201
    ctx->r3 = 0 | 0X8201;
    // 0x800CA3B4: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x800CA3B8: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800CA3BC: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800CA3C0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800CA3C4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800CA3C8: jr          $ra
    // 0x800CA3CC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800CA3CC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
