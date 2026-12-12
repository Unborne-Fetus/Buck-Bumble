#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009096C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009096C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80090970: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80090974: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80090978: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009097C: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x80090980: sdc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X20, ctx->r29);
    // 0x80090984: mtc1        $a1, $f20
    ctx->f20.u32l = ctx->r5;
    // 0x80090988: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8009098C: jal         0x800527C8
    // 0x80090990: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80090990: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_0:
    // 0x80090994: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80090998: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8009099C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800909A0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800909A4: lwc1        $f0, -0x6D0C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6D0C);
    // 0x800909A8: addiu       $v0, $v0, -0x6E00
    ctx->r2 = ADD32(ctx->r2, -0X6E00);
    // 0x800909AC: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x800909B0: lui         $v0, 0x4000
    ctx->r2 = S32(0X4000 << 16);
    // 0x800909B4: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x800909B8: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x800909BC: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x800909C0: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x800909C4: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x800909C8: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x800909CC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800909D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800909D4: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800909D8: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x800909DC: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x800909E0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    // 0x800909E4: jal         0x80052C28
    // 0x800909E8: swc1        $f20, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f20.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x800909E8: swc1        $f20, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f20.u32l;
    after_1:
    // 0x800909EC: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800909F0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800909F4: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800909F8: nop

    // 0x800909FC: bc1f        L_80090A24
    if (!c1cs) {
        // 0x80090A00: sw          $zero, 0x8C($s1)
        MEM_W(0X8C, ctx->r17) = 0;
            goto L_80090A24;
    }
    // 0x80090A00: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80090A04: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A08: lwc1        $f0, -0x6D08($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6D08);
    // 0x80090A0C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80090A10: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A14: ldc1        $f2, -0x6D00($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6D00);
    // 0x80090A18: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80090A1C: j           L_80090A40
    // 0x80090A20: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80090A40;
    // 0x80090A20: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80090A24:
    // 0x80090A24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A28: lwc1        $f0, -0x6CF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6CF8);
    // 0x80090A2C: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80090A30: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A34: ldc1        $f2, -0x6CF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6CF0);
    // 0x80090A38: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80090A3C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80090A40:
    // 0x80090A40: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80090A44: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80090A48: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80090A4C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80090A50: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80090A54: nop

    // 0x80090A58: bc1f        L_80090A80
    if (!c1cs) {
        // 0x80090A5C: nop
    
            goto L_80090A80;
    }
    // 0x80090A5C: nop

    // 0x80090A60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A64: lwc1        $f0, -0x6CE8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6CE8);
    // 0x80090A68: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80090A6C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A70: ldc1        $f2, -0x6CE0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6CE0);
    // 0x80090A74: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80090A78: j           L_80090A9C
    // 0x80090A7C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80090A9C;
    // 0x80090A7C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80090A80:
    // 0x80090A80: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A84: lwc1        $f0, -0x6CD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6CD8);
    // 0x80090A88: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80090A8C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090A90: ldc1        $f2, -0x6CD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6CD0);
    // 0x80090A94: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80090A98: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80090A9C:
    // 0x80090A9C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80090AA0: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80090AA4: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x80090AA8: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80090AAC: addiu       $v1, $v1, 0x20
    ctx->r3 = ADD32(ctx->r3, 0X20);
    // 0x80090AB0: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x80090AB4: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80090AB8: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x80090ABC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80090AC0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x80090AC4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80090AC8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80090ACC: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x80090AD0: addiu       $a0, $zero, 0xCC
    ctx->r4 = ADD32(0, 0XCC);
    // 0x80090AD4: jal         0x80083780
    // 0x80090AD8: sb          $v0, 0x86($s1)
    MEM_B(0X86, ctx->r17) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x80090AD8: sb          $v0, 0x86($s1)
    MEM_B(0X86, ctx->r17) = ctx->r2;
    after_2:
    // 0x80090ADC: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80090AE0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80090AE4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80090AE8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80090AEC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80090AF0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80090AF4: ldc1        $f20, 0x20($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X20);
    // 0x80090AF8: jr          $ra
    // 0x80090AFC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80090AFC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
