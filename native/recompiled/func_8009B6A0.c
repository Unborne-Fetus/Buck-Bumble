#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B6A0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B6A0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8009B6A4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009B6A8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8009B6AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009B6B0: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8009B6B4: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009B6B8: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8009B6BC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8009B6C0: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8009B6C4: jal         0x800527C8
    // 0x8009B6C8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8009B6C8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x8009B6CC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8009B6D0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009B6D4: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8009B6D8: addiu       $v0, $v0, -0x64E8
    ctx->r2 = ADD32(ctx->r2, -0X64E8);
    // 0x8009B6DC: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8009B6E0: lw          $v1, 0x0($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X0);
    // 0x8009B6E4: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x8009B6E8: lw          $t1, 0x8($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X8);
    // 0x8009B6EC: sw          $v1, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r3;
    // 0x8009B6F0: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x8009B6F4: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x8009B6F8: lw          $v1, 0x0($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X0);
    // 0x8009B6FC: lw          $t0, 0x4($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X4);
    // 0x8009B700: lw          $t1, 0x8($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X8);
    // 0x8009B704: sw          $v1, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r3;
    // 0x8009B708: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x8009B70C: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x8009B710: jal         0x80052C28
    // 0x8009B714: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x8009B714: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    after_1:
    // 0x8009B718: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009B71C: addiu       $a0, $a0, 0x5170
    ctx->r4 = ADD32(ctx->r4, 0X5170);
    // 0x8009B720: lui         $a1, 0x803E
    ctx->r5 = S32(0X803E << 16);
    // 0x8009B724: addiu       $a1, $a1, 0x6844
    ctx->r5 = ADD32(ctx->r5, 0X6844);
    // 0x8009B728: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B72C: lwc1        $f20, -0x64A0($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X64A0);
    // 0x8009B730: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B734: lwc1        $f0, -0x649C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X649C);
    // 0x8009B738: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B73C: lwc1        $f2, -0x6498($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6498);
    // 0x8009B740: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009B744: lwc1        $f4, -0x6494($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X6494);
    // 0x8009B748: addiu       $v0, $zero, 0x80
    ctx->r2 = ADD32(0, 0X80);
    // 0x8009B74C: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x8009B750: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8009B754: sw          $v0, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r2;
    // 0x8009B758: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8009B75C: addiu       $v0, $zero, 0x4B0
    ctx->r2 = ADD32(0, 0X4B0);
    // 0x8009B760: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x8009B764: sh          $v0, 0xA0($s0)
    MEM_H(0XA0, ctx->r16) = ctx->r2;
    // 0x8009B768: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x8009B76C: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x8009B770: swc1        $f2, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->f2.u32l;
    // 0x8009B774: jal         0x80054364
    // 0x8009B778: swc1        $f4, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f4.u32l;
    func_80054364(rdram, ctx);
        goto after_2;
    // 0x8009B778: swc1        $f4, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = ctx->f4.u32l;
    after_2:
    // 0x8009B77C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009B780: addiu       $a0, $a0, 0x5190
    ctx->r4 = ADD32(ctx->r4, 0X5190);
    // 0x8009B784: lui         $a1, 0x803F
    ctx->r5 = S32(0X803F << 16);
    // 0x8009B788: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8009B78C: jal         0x80054364
    // 0x8009B790: addiu       $a1, $a1, -0x6D58
    ctx->r5 = ADD32(ctx->r5, -0X6D58);
    func_80054364(rdram, ctx);
        goto after_3;
    // 0x8009B790: addiu       $a1, $a1, -0x6D58
    ctx->r5 = ADD32(ctx->r5, -0X6D58);
    after_3:
    // 0x8009B794: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009B798: addiu       $a0, $a0, 0x51B0
    ctx->r4 = ADD32(ctx->r4, 0X51B0);
    // 0x8009B79C: lui         $a1, 0x803F
    ctx->r5 = S32(0X803F << 16);
    // 0x8009B7A0: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8009B7A4: jal         0x80054364
    // 0x8009B7A8: addiu       $a1, $a1, -0x6298
    ctx->r5 = ADD32(ctx->r5, -0X6298);
    func_80054364(rdram, ctx);
        goto after_4;
    // 0x8009B7A8: addiu       $a1, $a1, -0x6298
    ctx->r5 = ADD32(ctx->r5, -0X6298);
    after_4:
    // 0x8009B7AC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8009B7B0: addiu       $a0, $a0, 0x51D0
    ctx->r4 = ADD32(ctx->r4, 0X51D0);
    // 0x8009B7B4: lui         $a1, 0x803F
    ctx->r5 = S32(0X803F << 16);
    // 0x8009B7B8: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8009B7BC: jal         0x80054364
    // 0x8009B7C0: addiu       $a1, $a1, -0x4DB8
    ctx->r5 = ADD32(ctx->r5, -0X4DB8);
    func_80054364(rdram, ctx);
        goto after_5;
    // 0x8009B7C0: addiu       $a1, $a1, -0x4DB8
    ctx->r5 = ADD32(ctx->r5, -0X4DB8);
    after_5:
    // 0x8009B7C4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8009B7C8: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x8009B7CC: jal         0x80085DD0
    // 0x8009B7D0: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    func_80085DD0(rdram, ctx);
        goto after_6;
    // 0x8009B7D0: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    after_6:
    // 0x8009B7D4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009B7D8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009B7DC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8009B7E0: addiu       $a2, $zero, 0x80
    ctx->r6 = ADD32(0, 0X80);
    // 0x8009B7E4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009B7E8: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x8009B7EC: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x8009B7F0: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    // 0x8009B7F4: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x8009B7F8: jal         0x8004F7FC
    // 0x8009B7FC: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x8009B7FC: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    after_7:
    // 0x8009B800: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8009B804: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8009B808: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009B80C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009B810: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009B814: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8009B818: jr          $ra
    // 0x8009B81C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8009B81C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
