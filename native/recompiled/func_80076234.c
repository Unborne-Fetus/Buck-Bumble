#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076234(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076234: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80076238: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007623C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80076240: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076244: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80076248: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007624C: jal         0x800527C8
    // 0x80076250: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80076250: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80076254: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80076258: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x8007625C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80076260: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80076264: addiu       $v0, $v0, 0x6D68
    ctx->r2 = ADD32(ctx->r2, 0X6D68);
    // 0x80076268: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8007626C: lw          $a2, 0x0($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X0);
    // 0x80076270: lw          $a3, 0x4($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X4);
    // 0x80076274: lw          $t0, 0x8($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X8);
    // 0x80076278: sw          $a2, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r6;
    // 0x8007627C: sw          $a3, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r7;
    // 0x80076280: sw          $t0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r8;
    // 0x80076284: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80076288: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007628C: ldc1        $f2, 0x6FC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6FC0);
    // 0x80076290: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80076294: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x80076298: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x8007629C: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x800762A0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800762A4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800762A8: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x800762AC: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x800762B0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800762B4: jal         0x80052C28
    // 0x800762B8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800762B8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x800762BC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800762C0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800762C4: addiu       $a1, $v0, -0x18C0
    ctx->r5 = ADD32(ctx->r2, -0X18C0);
    // 0x800762C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800762CC: lwc1        $f0, 0x6FC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6FC8);
    // 0x800762D0: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x800762D4: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x800762D8: lh          $v1, 0x7C($s1)
    ctx->r3 = MEM_H(ctx->r17, 0X7C);
    // 0x800762DC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800762E0: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x800762E4: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x800762E8: sw          $zero, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = 0;
    // 0x800762EC: sw          $zero, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = 0;
    // 0x800762F0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x800762F4: sw          $v1, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r3;
L_800762F8:
    // 0x800762F8: lw          $v0, 0x0($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X0);
    // 0x800762FC: bnel        $v0, $zero, L_8007630C
    if (ctx->r2 != 0) {
        // 0x80076300: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8007630C;
    }
    goto skip_0;
    // 0x80076300: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    skip_0:
    // 0x80076304: j           L_8007631C
    // 0x80076308: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
        goto L_8007631C;
    // 0x80076308: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
L_8007630C:
    // 0x8007630C: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x80076310: bne         $v0, $zero, L_800762F8
    if (ctx->r2 != 0) {
        // 0x80076314: addiu       $a1, $a1, 0x4
        ctx->r5 = ADD32(ctx->r5, 0X4);
            goto L_800762F8;
    }
    // 0x80076314: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x80076318: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_8007631C:
    // 0x8007631C: bltz        $v0, L_80076338
    if (SIGNED(ctx->r2) < 0) {
        // 0x80076320: sw          $v0, 0xA4($s1)
        MEM_W(0XA4, ctx->r17) = ctx->r2;
            goto L_80076338;
    }
    // 0x80076320: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
    // 0x80076324: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80076328: addiu       $v1, $v1, -0x18C0
    ctx->r3 = ADD32(ctx->r3, -0X18C0);
    // 0x8007632C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80076330: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80076334: sw          $s1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r17;
L_80076338:
    // 0x80076338: jal         0x80083780
    // 0x8007633C: addiu       $a0, $zero, 0x5BE
    ctx->r4 = ADD32(0, 0X5BE);
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8007633C: addiu       $a0, $zero, 0x5BE
    ctx->r4 = ADD32(0, 0X5BE);
    after_2:
    // 0x80076340: jal         0x80083780
    // 0x80076344: addiu       $a0, $zero, 0x5BF
    ctx->r4 = ADD32(0, 0X5BF);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80076344: addiu       $a0, $zero, 0x5BF
    ctx->r4 = ADD32(0, 0X5BF);
    after_3:
    // 0x80076348: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x8007634C: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80076350: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80076354: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80076358: jr          $ra
    // 0x8007635C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8007635C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
