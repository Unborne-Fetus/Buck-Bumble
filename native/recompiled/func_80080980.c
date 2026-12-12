#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80080980(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80080980: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80080984: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80080988: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8008098C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80080990: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80080994: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80080998: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x8008099C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800809A0: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x800809A4: jal         0x800527C8
    // 0x800809A8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800809A8: addu        $a1, $a3, $zero
    ctx->r5 = ADD32(ctx->r7, 0);
    after_0:
    // 0x800809AC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800809B0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800809B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800809B8: lwc1        $f20, 0x7D00($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X7D00);
    // 0x800809BC: addiu       $v0, $v0, 0x7DA8
    ctx->r2 = ADD32(ctx->r2, 0X7DA8);
    // 0x800809C0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800809C4: addiu       $v0, $s0, 0x8C
    ctx->r2 = ADD32(ctx->r16, 0X8C);
    // 0x800809C8: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800809CC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800809D0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800809D4: addiu       $v0, $s0, 0x98
    ctx->r2 = ADD32(ctx->r16, 0X98);
    // 0x800809D8: sw          $zero, 0x98($s0)
    MEM_W(0X98, ctx->r16) = 0;
    // 0x800809DC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800809E0: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800809E4: lw          $t0, 0x0($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X0);
    // 0x800809E8: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x800809EC: lw          $t2, 0x8($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X8);
    // 0x800809F0: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x800809F4: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x800809F8: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x800809FC: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80080A00: lw          $t0, 0x0($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X0);
    // 0x80080A04: lw          $t1, 0x4($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X4);
    // 0x80080A08: lw          $t2, 0x8($s2)
    ctx->r10 = MEM_W(ctx->r18, 0X8);
    // 0x80080A0C: sw          $t0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r8;
    // 0x80080A10: sw          $t1, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r9;
    // 0x80080A14: sw          $t2, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r10;
    // 0x80080A18: jal         0x80052C28
    // 0x80080A1C: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80080A1C: addiu       $s1, $s0, 0x40
    ctx->r17 = ADD32(ctx->r16, 0X40);
    after_1:
    // 0x80080A20: lw          $t0, 0x40($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X40);
    // 0x80080A24: lw          $t1, 0x44($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X44);
    // 0x80080A28: lw          $t2, 0x48($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X48);
    // 0x80080A2C: sw          $t0, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r8;
    // 0x80080A30: sw          $t1, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r9;
    // 0x80080A34: sw          $t2, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r10;
    // 0x80080A38: lw          $t0, 0x30($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X30);
    // 0x80080A3C: lw          $t1, 0x34($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X34);
    // 0x80080A40: lw          $t2, 0x38($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X38);
    // 0x80080A44: sw          $t0, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r8;
    // 0x80080A48: sw          $t1, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r9;
    // 0x80080A4C: sw          $t2, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r10;
    // 0x80080A50: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x80080A54: lwc1        $f2, 0x30($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X30);
    // 0x80080A58: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80080A5C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80080A60: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x80080A64: lwc1        $f6, 0x4($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80080A68: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80080A6C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80080A70: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80080A74: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80080A78: lwc1        $f4, 0x8($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80080A7C: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80080A80: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x80080A84: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80080A88: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x80080A8C: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x80080A90: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x80080A94: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x80080A98: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80080A9C: sh          $v0, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r2;
    // 0x80080AA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80080AA4: lwc1        $f2, 0x7D04($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X7D04);
    // 0x80080AA8: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x80080AAC: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x80080AB0: swc1        $f2, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f2.u32l;
    // 0x80080AB4: jal         0x80052C28
    // 0x80080AB8: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x80080AB8: swc1        $f0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x80080ABC: jal         0x80083780
    // 0x80080AC0: addiu       $a0, $zero, 0x51E
    ctx->r4 = ADD32(0, 0X51E);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80080AC0: addiu       $a0, $zero, 0x51E
    ctx->r4 = ADD32(0, 0X51E);
    after_3:
    // 0x80080AC4: jal         0x80083780
    // 0x80080AC8: addiu       $a0, $zero, 0x51F
    ctx->r4 = ADD32(0, 0X51F);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80080AC8: addiu       $a0, $zero, 0x51F
    ctx->r4 = ADD32(0, 0X51F);
    after_4:
    // 0x80080ACC: jal         0x80083780
    // 0x80080AD0: addiu       $a0, $zero, 0x520
    ctx->r4 = ADD32(0, 0X520);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80080AD0: addiu       $a0, $zero, 0x520
    ctx->r4 = ADD32(0, 0X520);
    after_5:
    // 0x80080AD4: jal         0x80083780
    // 0x80080AD8: addiu       $a0, $zero, 0x521
    ctx->r4 = ADD32(0, 0X521);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x80080AD8: addiu       $a0, $zero, 0x521
    ctx->r4 = ADD32(0, 0X521);
    after_6:
    // 0x80080ADC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80080AE0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80080AE4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80080AE8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80080AEC: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x80080AF0: ori         $v1, $zero, 0x8000
    ctx->r3 = 0 | 0X8000;
    // 0x80080AF4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80080AF8: lw          $a2, 0xF64($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XF64);
    // 0x80080AFC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80080B00: sw          $a2, 0x2ED4($v1)
    MEM_W(0X2ED4, ctx->r3) = ctx->r6;
    // 0x80080B04: lw          $a2, 0xF80($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XF80);
    // 0x80080B08: lw          $v0, 0xF9C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XF9C);
    // 0x80080B0C: addiu       $v1, $v1, 0x2ED4
    ctx->r3 = ADD32(ctx->r3, 0X2ED4);
    // 0x80080B10: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x80080B14: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80080B18: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x80080B1C: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x80080B20: addiu       $v0, $zero, 0x201
    ctx->r2 = ADD32(0, 0X201);
    // 0x80080B24: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    // 0x80080B28: jal         0x8004F7FC
    // 0x80080B2C: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    func_8004F7FC(rdram, ctx);
        goto after_7;
    // 0x80080B2C: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    after_7:
    // 0x80080B30: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80080B34: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80080B38: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80080B3C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80080B40: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80080B44: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80080B48: jr          $ra
    // 0x80080B4C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80080B4C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
