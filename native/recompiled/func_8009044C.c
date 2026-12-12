#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009044C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009044C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80090450: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80090454: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80090458: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009045C: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x80090460: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80090464: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x80090468: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8009046C: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80090470: jal         0x800527C8
    // 0x80090474: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80090474: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80090478: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009047C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090480: lwc1        $f20, -0x6D1C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X6D1C);
    // 0x80090484: addiu       $v0, $v0, -0x6F50
    ctx->r2 = ADD32(ctx->r2, -0X6F50);
    // 0x80090488: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8009048C: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x80090490: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x80090494: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x80090498: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x8009049C: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x800904A0: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
L_800904A4:
    // 0x800904A4: jal         0x80086AF8
    // 0x800904A8: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_1;
    // 0x800904A8: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_1:
    // 0x800904AC: bne         $v0, $zero, L_800904C4
    if (ctx->r2 != 0) {
        // 0x800904B0: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_800904C4;
    }
    // 0x800904B0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800904B4: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800904B8: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x800904BC: j           L_800904A4
    // 0x800904C0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_800904A4;
    // 0x800904C0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_800904C4:
    // 0x800904C4: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x800904C8: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800904CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800904D0: lwc1        $f2, -0x6D18($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6D18);
    // 0x800904D4: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x800904D8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800904DC: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x800904E0: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x800904E4: jal         0x80052C28
    // 0x800904E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800904E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x800904EC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800904F0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800904F4: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x800904F8: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800904FC: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x80090500: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80090504: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090508: lwc1        $f0, -0x6D14($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6D14);
    // 0x8009050C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80090510: sb          $v0, 0x84($s1)
    MEM_B(0X84, ctx->r17) = ctx->r2;
    // 0x80090514: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80090518: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x8009051C: lhu         $a2, 0x7E($s2)
    ctx->r6 = MEM_HU(ctx->r18, 0X7E);
    // 0x80090520: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80090524: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80090528: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x8009052C: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80090530: sw          $zero, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = 0;
    // 0x80090534: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80090538: sb          $v1, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r3;
    // 0x8009053C: sh          $a2, 0xA0($s1)
    MEM_H(0XA0, ctx->r17) = ctx->r6;
    // 0x80090540: jal         0x8004F7FC
    // 0x80090544: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x80090544: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    after_3:
    // 0x80090548: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8009054C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80090550: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80090554: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80090558: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009055C: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80090560: jr          $ra
    // 0x80090564: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80090564: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
