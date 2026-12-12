#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C5D94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C5D94: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800C5D98: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800C5D9C: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800C5DA0: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800C5DA4: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800C5DA8: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800C5DAC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800C5DB0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800C5DB4: lw          $v1, 0x8C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X8C);
    // 0x800C5DB8: beq         $v1, $zero, L_800C5F44
    if (ctx->r3 == 0) {
        // 0x800C5DBC: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800C5F44;
    }
    // 0x800C5DBC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C5DC0: bne         $v1, $v0, L_800C5F44
    if (ctx->r3 != ctx->r2) {
        // 0x800C5DC4: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_800C5F44;
    }
    // 0x800C5DC4: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800C5DC8: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C5DCC: addiu       $s4, $v0, -0x4228
    ctx->r20 = ADD32(ctx->r2, -0X4228);
L_800C5DD0:
    // 0x800C5DD0: lw          $v0, 0x98($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X98);
    // 0x800C5DD4: sltu        $v0, $s3, $v0
    ctx->r2 = ctx->r19 < ctx->r2 ? 1 : 0;
    // 0x800C5DD8: beq         $v0, $zero, L_800C5F28
    if (ctx->r2 == 0) {
        // 0x800C5DDC: nop
    
            goto L_800C5F28;
    }
    // 0x800C5DDC: nop

    // 0x800C5DE0: jal         0x800A1014
    // 0x800C5DE4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    func_800A1014(rdram, ctx);
        goto after_0;
    // 0x800C5DE4: addiu       $a0, $zero, 0xAC
    ctx->r4 = ADD32(0, 0XAC);
    after_0:
    // 0x800C5DE8: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800C5DEC: lw          $a1, 0x94($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X94);
    // 0x800C5DF0: lw          $s1, 0x9C($s2)
    ctx->r17 = MEM_W(ctx->r18, 0X9C);
    // 0x800C5DF4: jal         0x800527C8
    // 0x800C5DF8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_1;
    // 0x800C5DF8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800C5DFC: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800C5E00: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5E04: lwc1        $f0, -0x42B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X42B0);
    // 0x800C5E08: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800C5E0C: sw          $s4, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r20;
    // 0x800C5E10: lw          $a3, 0x40($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X40);
    // 0x800C5E14: lw          $t0, 0x44($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X44);
    // 0x800C5E18: lw          $t1, 0x48($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X48);
    // 0x800C5E1C: sw          $a3, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r7;
    // 0x800C5E20: sw          $t0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r8;
    // 0x800C5E24: sw          $t1, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r9;
    // 0x800C5E28: lw          $a3, 0x50($s2)
    ctx->r7 = MEM_W(ctx->r18, 0X50);
    // 0x800C5E2C: lw          $t0, 0x54($s2)
    ctx->r8 = MEM_W(ctx->r18, 0X54);
    // 0x800C5E30: lw          $t1, 0x58($s2)
    ctx->r9 = MEM_W(ctx->r18, 0X58);
    // 0x800C5E34: sw          $a3, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->r7;
    // 0x800C5E38: sw          $t0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->r8;
    // 0x800C5E3C: sw          $t1, 0x58($s0)
    MEM_W(0X58, ctx->r16) = ctx->r9;
    // 0x800C5E40: jal         0x80052C28
    // 0x800C5E44: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_2;
    // 0x800C5E44: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    after_2:
    // 0x800C5E48: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x800C5E4C: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x800C5E50: addiu       $v0, $zero, 0x40
    ctx->r2 = ADD32(0, 0X40);
    // 0x800C5E54: sw          $s1, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->r17;
    // 0x800C5E58: sll         $s1, $s1, 1
    ctx->r17 = S32(ctx->r17 << 1);
    // 0x800C5E5C: sw          $zero, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = 0;
    // 0x800C5E60: sw          $zero, 0x90($s0)
    MEM_W(0X90, ctx->r16) = 0;
    // 0x800C5E64: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x800C5E68: sw          $v0, 0x64($s0)
    MEM_W(0X64, ctx->r16) = ctx->r2;
    // 0x800C5E6C: sw          $v1, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r3;
    // 0x800C5E70: sw          $zero, 0x94($s0)
    MEM_W(0X94, ctx->r16) = 0;
    // 0x800C5E74: sw          $zero, 0x5C($s0)
    MEM_W(0X5C, ctx->r16) = 0;
    // 0x800C5E78: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x800C5E7C: jal         0x80013C20
    // 0x800C5E80: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x800C5E80: sh          $s1, 0x7C($s0)
    MEM_H(0X7C, ctx->r16) = ctx->r17;
    after_3:
    // 0x800C5E84: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x800C5E88: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x800C5E8C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C5E90: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800C5E94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5E98: ldc1        $f0, -0x42A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X42A8);
    // 0x800C5E9C: mfhi        $a3
    ctx->r7 = hi;
    // 0x800C5EA0: srl         $a0, $a3, 5
    ctx->r4 = S32(U32(ctx->r7) >> 5);
    // 0x800C5EA4: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x800C5EA8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C5EAC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800C5EB0: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800C5EB4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800C5EB8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800C5EBC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800C5EC0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800C5EC4: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x800C5EC8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800C5ECC: lwc1        $f4, 0xA4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0XA4);
    // 0x800C5ED0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800C5ED4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800C5ED8: ldc1        $f0, -0x42A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X42A0);
    // 0x800C5EDC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800C5EE0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800C5EE4: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    // 0x800C5EE8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800C5EEC: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800C5EF0: addiu       $v0, $zero, 0x78
    ctx->r2 = ADD32(0, 0X78);
    // 0x800C5EF4: sw          $v0, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r2;
    // 0x800C5EF8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800C5EFC: sb          $v0, 0x85($s0)
    MEM_B(0X85, ctx->r16) = ctx->r2;
    // 0x800C5F00: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x800C5F04: addiu       $v0, $zero, 0x301
    ctx->r2 = ADD32(0, 0X301);
    // 0x800C5F08: sh          $v0, 0x82($s0)
    MEM_H(0X82, ctx->r16) = ctx->r2;
    // 0x800C5F0C: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800C5F10: jal         0x8004F7FC
    // 0x800C5F14: swc1        $f2, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->f2.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x800C5F14: swc1        $f2, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->f2.u32l;
    after_4:
    // 0x800C5F18: lw          $v0, 0x70($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X70);
    // 0x800C5F1C: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
    // 0x800C5F20: j           L_800C5DD0
    // 0x800C5F24: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
        goto L_800C5DD0;
    // 0x800C5F24: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
L_800C5F28:
    // 0x800C5F28: beq         $s2, $zero, L_800C5F44
    if (ctx->r18 == 0) {
        // 0x800C5F2C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800C5F44;
    }
    // 0x800C5F2C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800C5F30: lw          $v0, 0x88($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X88);
    // 0x800C5F34: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800C5F38: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800C5F3C: jalr        $v0
    // 0x800C5F40: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_5;
    // 0x800C5F40: addu        $a0, $s2, $a0
    ctx->r4 = ADD32(ctx->r18, ctx->r4);
    after_5:
L_800C5F44:
    // 0x800C5F44: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800C5F48: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800C5F4C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800C5F50: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800C5F54: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800C5F58: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800C5F5C: jr          $ra
    // 0x800C5F60: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800C5F60: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
