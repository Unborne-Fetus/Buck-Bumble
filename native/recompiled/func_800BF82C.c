#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BF82C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BF82C: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x800BF830: sw          $s3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r19;
    // 0x800BF834: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800BF838: sw          $s1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r17;
    // 0x800BF83C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800BF840: sw          $s2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r18;
    // 0x800BF844: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800BF848: sw          $s0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r16;
    // 0x800BF84C: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x800BF850: sw          $ra, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r31;
    // 0x800BF854: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x800BF858: jal         0x800527C8
    // 0x800BF85C: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800BF85C: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800BF860: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800BF864: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800BF868: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x800BF86C: addiu       $v0, $v0, -0x4C70
    ctx->r2 = ADD32(ctx->r2, -0X4C70);
    // 0x800BF870: sw          $v0, 0x88($s3)
    MEM_W(0X88, ctx->r19) = ctx->r2;
    // 0x800BF874: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x800BF878: sw          $zero, 0x94($s3)
    MEM_W(0X94, ctx->r19) = 0;
    // 0x800BF87C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800BF880: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800BF884: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800BF888: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800BF88C: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800BF890: sw          $t0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r8;
    // 0x800BF894: sw          $t1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r9;
    // 0x800BF898: sw          $t2, 0x48($s3)
    MEM_W(0X48, ctx->r19) = ctx->r10;
    // 0x800BF89C: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x800BF8A0: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x800BF8A4: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x800BF8A8: sw          $t0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->r8;
    // 0x800BF8AC: sw          $t1, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->r9;
    // 0x800BF8B0: sw          $t2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->r10;
    // 0x800BF8B4: sw          $s0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->r16;
    // 0x800BF8B8: jal         0x80052C28
    // 0x800BF8BC: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800BF8BC: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    after_1:
    // 0x800BF8C0: lui         $v0, 0x2101
    ctx->r2 = S32(0X2101 << 16);
    // 0x800BF8C4: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800BF8C8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF8CC: lwc1        $f0, -0x4BF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4BF8);
    // 0x800BF8D0: lwc1        $f20, 0x44($s3)
    ctx->f20.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800BF8D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800BF8D8: sw          $zero, 0x64($s3)
    MEM_W(0X64, ctx->r19) = 0;
    // 0x800BF8DC: sw          $v0, 0x68($s3)
    MEM_W(0X68, ctx->r19) = ctx->r2;
    // 0x800BF8E0: cvt.d.s     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f20.d = CVT_D_S(ctx->f20.fl);
    // 0x800BF8E4: jal         0x80085DD0
    // 0x800BF8E8: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    func_80085DD0(rdram, ctx);
        goto after_2;
    // 0x800BF8E8: swc1        $f0, 0x6C($s3)
    MEM_W(0X6C, ctx->r19) = ctx->f0.u32l;
    after_2:
    // 0x800BF8EC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF8F0: ldc1        $f2, -0x4BF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X4BF0);
    // 0x800BF8F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800BF8F8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800BF8FC: c.lt.d      $f20, $f0
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f20.d < ctx->f0.d;
    // 0x800BF900: nop

    // 0x800BF904: bc1f        L_800BF914
    if (!c1cs) {
        // 0x800BF908: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800BF914;
    }
    // 0x800BF908: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800BF90C: j           L_800BF918
    // 0x800BF910: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
        goto L_800BF918;
    // 0x800BF910: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
L_800BF914:
    // 0x800BF914: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_800BF918:
    // 0x800BF918: addiu       $a0, $zero, 0x4F8
    ctx->r4 = ADD32(0, 0X4F8);
    // 0x800BF91C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF920: lwc1        $f0, -0x4BE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4BE8);
    // 0x800BF924: addiu       $v0, $zero, 0x46
    ctx->r2 = ADD32(0, 0X46);
    // 0x800BF928: sh          $v0, 0x7C($s3)
    MEM_H(0X7C, ctx->r19) = ctx->r2;
    // 0x800BF92C: addiu       $v0, $zero, 0xC8
    ctx->r2 = ADD32(0, 0XC8);
    // 0x800BF930: sw          $zero, 0x90($s3)
    MEM_W(0X90, ctx->r19) = 0;
    // 0x800BF934: sw          $zero, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = 0;
    // 0x800BF938: sw          $v0, 0xB0($s3)
    MEM_W(0XB0, ctx->r19) = ctx->r2;
    // 0x800BF93C: jal         0x80083780
    // 0x800BF940: swc1        $f0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x800BF940: swc1        $f0, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->f0.u32l;
    after_3:
    // 0x800BF944: addiu       $a0, $zero, 0xA4
    ctx->r4 = ADD32(0, 0XA4);
    // 0x800BF948: jal         0x800A1014
    // 0x800BF94C: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x800BF94C: sw          $zero, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = 0;
    after_4:
    // 0x800BF950: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF954: lwc1        $f0, -0x4BE4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4BE4);
    // 0x800BF958: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF95C: lwc1        $f2, -0x4BE0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4BE0);
    // 0x800BF960: addiu       $v1, $sp, 0x28
    ctx->r3 = ADD32(ctx->r29, 0X28);
    // 0x800BF964: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x800BF968: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x800BF96C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF970: lwc1        $f0, -0x4BDC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X4BDC);
    // 0x800BF974: swc1        $f2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f2.u32l;
    // 0x800BF978: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800BF97C: lwc1        $f2, -0x4BD8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X4BD8);
    // 0x800BF980: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800BF984: sw          $v1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r3;
    // 0x800BF988: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800BF98C: sw          $v1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r3;
    // 0x800BF990: swc1        $f0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f0.u32l;
    // 0x800BF994: swc1        $f2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f2.u32l;
    // 0x800BF998: lw          $v1, 0x30($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X30);
    // 0x800BF99C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BF9A0: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x800BF9A4: lw          $a2, 0x28($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X28);
    // 0x800BF9A8: lw          $a3, 0x2C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X2C);
    // 0x800BF9AC: jal         0x80099F78
    // 0x800BF9B0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_80099F78(rdram, ctx);
        goto after_5;
    // 0x800BF9B0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_5:
    // 0x800BF9B4: beql        $v0, $zero, L_800BF9C4
    if (ctx->r2 == 0) {
        // 0x800BF9B8: sh          $zero, 0xAC($s3)
        MEM_H(0XAC, ctx->r19) = 0;
            goto L_800BF9C4;
    }
    goto skip_0;
    // 0x800BF9B8: sh          $zero, 0xAC($s3)
    MEM_H(0XAC, ctx->r19) = 0;
    skip_0:
    // 0x800BF9BC: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800BF9C0: sh          $v0, 0xAC($s3)
    MEM_H(0XAC, ctx->r19) = ctx->r2;
L_800BF9C4:
    // 0x800BF9C4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800BF9C8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800BF9CC: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800BF9D0: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x800BF9D4: addiu       $v0, $zero, 0x204
    ctx->r2 = ADD32(0, 0X204);
    // 0x800BF9D8: jal         0x8004F7FC
    // 0x800BF9DC: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_6;
    // 0x800BF9DC: sh          $v0, 0x82($s3)
    MEM_H(0X82, ctx->r19) = ctx->r2;
    after_6:
    // 0x800BF9E0: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x800BF9E4: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800BF9E8: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x800BF9EC: lw          $ra, 0x48($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X48);
    // 0x800BF9F0: lw          $s3, 0x44($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X44);
    // 0x800BF9F4: lw          $s2, 0x40($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X40);
    // 0x800BF9F8: lw          $s1, 0x3C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X3C);
    // 0x800BF9FC: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800BFA00: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x800BFA04: jr          $ra
    // 0x800BFA08: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800BFA08: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    // 0x800BFA0C: nop

;}
