#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008F3A8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008F3A8: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8008F3AC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8008F3B0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008F3B4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8008F3B8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8008F3BC: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x8008F3C0: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8008F3C4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008F3C8: beq         $v1, $v0, L_8008F3F0
    if (ctx->r3 == ctx->r2) {
        // 0x8008F3CC: slti        $v0, $v1, 0x2
        ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
            goto L_8008F3F0;
    }
    // 0x8008F3CC: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x8008F3D0: bne         $v0, $zero, L_8008F514
    if (ctx->r2 != 0) {
        // 0x8008F3D4: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8008F514;
    }
    // 0x8008F3D4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008F3D8: beq         $v1, $v0, L_8008F3FC
    if (ctx->r3 == ctx->r2) {
        // 0x8008F3DC: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8008F3FC;
    }
    // 0x8008F3DC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008F3E0: beq         $v1, $v0, L_8008F4EC
    if (ctx->r3 == ctx->r2) {
        // 0x8008F3E4: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8008F4EC;
    }
    // 0x8008F3E4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008F3E8: j           L_8008F514
    // 0x8008F3EC: nop

        goto L_8008F514;
    // 0x8008F3EC: nop

L_8008F3F0:
    // 0x8008F3F0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008F3F4: j           L_8008F514
    // 0x8008F3F8: sw          $v1, 0x6E4C($v0)
    MEM_W(0X6E4C, ctx->r2) = ctx->r3;
        goto L_8008F514;
    // 0x8008F3F8: sw          $v1, 0x6E4C($v0)
    MEM_W(0X6E4C, ctx->r2) = ctx->r3;
L_8008F3FC:
    // 0x8008F3FC: jal         0x800A1014
    // 0x8008F400: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x8008F400: addiu       $a0, $zero, 0xA8
    ctx->r4 = ADD32(0, 0XA8);
    after_0:
    // 0x8008F404: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8008F408: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008F40C: jal         0x800527C8
    // 0x8008F410: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x8008F410: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_1:
    // 0x8008F414: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008F418: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F41C: lwc1        $f20, -0x7138($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X7138);
    // 0x8008F420: addiu       $v0, $v0, -0x6F50
    ctx->r2 = ADD32(ctx->r2, -0X6F50);
    // 0x8008F424: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8008F428: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x8008F42C: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x8008F430: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x8008F434: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x8008F438: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x8008F43C: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
L_8008F440:
    // 0x8008F440: jal         0x80086AF8
    // 0x8008F444: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_2;
    // 0x8008F444: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_2:
    // 0x8008F448: bne         $v0, $zero, L_8008F460
    if (ctx->r2 != 0) {
        // 0x8008F44C: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8008F460;
    }
    // 0x8008F44C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8008F450: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8008F454: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x8008F458: j           L_8008F440
    // 0x8008F45C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
        goto L_8008F440;
    // 0x8008F45C: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_8008F460:
    // 0x8008F460: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8008F464: lwc1        $f0, 0x44($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X44);
    // 0x8008F468: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F46C: lwc1        $f2, -0x7134($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7134);
    // 0x8008F470: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    // 0x8008F474: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008F478: sw          $zero, 0x54($s0)
    MEM_W(0X54, ctx->r16) = 0;
    // 0x8008F47C: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x8008F480: jal         0x80052C28
    // 0x8008F484: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_3;
    // 0x8008F484: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
    after_3:
    // 0x8008F488: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008F48C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8008F490: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8008F494: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x8008F498: sw          $v0, 0x64($a1)
    MEM_W(0X64, ctx->r5) = ctx->r2;
    // 0x8008F49C: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8008F4A0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8008F4A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F4A8: lwc1        $f0, -0x7130($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7130);
    // 0x8008F4AC: lui         $a2, 0x2
    ctx->r6 = S32(0X2 << 16);
    // 0x8008F4B0: sb          $v0, 0x84($a1)
    MEM_B(0X84, ctx->r5) = ctx->r2;
    // 0x8008F4B4: sw          $v1, 0x68($a1)
    MEM_W(0X68, ctx->r5) = ctx->r3;
    // 0x8008F4B8: swc1        $f0, 0x6C($a1)
    MEM_W(0X6C, ctx->r5) = ctx->f0.u32l;
    // 0x8008F4BC: lhu         $a3, 0x7E($s1)
    ctx->r7 = MEM_HU(ctx->r17, 0X7E);
    // 0x8008F4C0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8008F4C4: sw          $zero, 0x8C($a1)
    MEM_W(0X8C, ctx->r5) = 0;
    // 0x8008F4C8: sw          $zero, 0x94($a1)
    MEM_W(0X94, ctx->r5) = 0;
    // 0x8008F4CC: sw          $v0, 0x98($a1)
    MEM_W(0X98, ctx->r5) = ctx->r2;
    // 0x8008F4D0: sw          $zero, 0x9C($a1)
    MEM_W(0X9C, ctx->r5) = 0;
    // 0x8008F4D4: sw          $zero, 0x90($a1)
    MEM_W(0X90, ctx->r5) = 0;
    // 0x8008F4D8: sb          $v1, 0x85($a1)
    MEM_B(0X85, ctx->r5) = ctx->r3;
    // 0x8008F4DC: jal         0x8004F7FC
    // 0x8008F4E0: sh          $a3, 0xA0($a1)
    MEM_H(0XA0, ctx->r5) = ctx->r7;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x8008F4E0: sh          $a3, 0xA0($a1)
    MEM_H(0XA0, ctx->r5) = ctx->r7;
    after_4:
    // 0x8008F4E4: j           L_8008F514
    // 0x8008F4E8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
        goto L_8008F514;
    // 0x8008F4E8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
L_8008F4EC:
    // 0x8008F4EC: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x8008F4F0: jal         0x80053B6C
    // 0x8008F4F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_5;
    // 0x8008F4F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_5:
    // 0x8008F4F8: beq         $s1, $zero, L_8008F514
    if (ctx->r17 == 0) {
        // 0x8008F4FC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008F514;
    }
    // 0x8008F4FC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008F500: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8008F504: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008F508: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008F50C: jalr        $v0
    // 0x8008F510: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_6;
    // 0x8008F510: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_6:
L_8008F514:
    // 0x8008F514: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8008F518: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8008F51C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8008F520: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x8008F524: jr          $ra
    // 0x8008F528: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8008F528: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
