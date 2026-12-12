#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80062898(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80062898: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8006289C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800628A0: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800628A4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800628A8: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800628AC: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800628B0: addu        $s2, $a2, $zero
    ctx->r18 = ADD32(ctx->r6, 0);
    // 0x800628B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800628B8: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800628BC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800628C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800628C4: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x800628C8: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x800628CC: lw          $v0, 0x1D74($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D74);
    // 0x800628D0: beq         $v0, $zero, L_800628E4
    if (ctx->r2 == 0) {
        // 0x800628D4: addiu       $a1, $zero, 0xC
        ctx->r5 = ADD32(0, 0XC);
            goto L_800628E4;
    }
    // 0x800628D4: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x800628D8: lhu         $v0, 0x7E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E);
    // 0x800628DC: beql        $s2, $v0, L_800628E4
    if (ctx->r18 == ctx->r2) {
        // 0x800628E0: addiu       $a1, $zero, 0xB
        ctx->r5 = ADD32(0, 0XB);
            goto L_800628E4;
    }
    goto skip_0;
    // 0x800628E0: addiu       $a1, $zero, 0xB
    ctx->r5 = ADD32(0, 0XB);
    skip_0:
L_800628E4:
    // 0x800628E4: jal         0x800527C8
    // 0x800628E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x800628E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_0:
    // 0x800628EC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800628F0: addiu       $v0, $v0, 0x4DF0
    ctx->r2 = ADD32(ctx->r2, 0X4DF0);
    // 0x800628F4: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x800628F8: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x800628FC: sh          $v0, 0x90($s0)
    MEM_H(0X90, ctx->r16) = ctx->r2;
    // 0x80062900: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x80062904: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x80062908: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x8006290C: sw          $t0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->r8;
    // 0x80062910: sw          $t1, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->r9;
    // 0x80062914: sw          $t2, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r10;
    // 0x80062918: jal         0x80085DD0
    // 0x8006291C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    func_80085DD0(rdram, ctx);
        goto after_1;
    // 0x8006291C: addiu       $a0, $s0, 0x40
    ctx->r4 = ADD32(ctx->r16, 0X40);
    after_1:
    // 0x80062920: lwc1        $f2, 0x44($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X44);
    // 0x80062924: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80062928: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006292C: ldc1        $f0, 0x4AA8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X4AA8);
    // 0x80062930: cvt.d.s     $f20, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f20.d = CVT_D_S(ctx->f2.fl);
    // 0x80062934: c.le.d      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.d <= ctx->f20.d;
    // 0x80062938: nop

    // 0x8006293C: bc1fl       L_800629D0
    if (!c1cs) {
        // 0x80062940: sw          $zero, 0x50($s0)
        MEM_W(0X50, ctx->r16) = 0;
            goto L_800629D0;
    }
    goto skip_1;
    // 0x80062940: sw          $zero, 0x50($s0)
    MEM_W(0X50, ctx->r16) = 0;
    skip_1:
    // 0x80062944: jal         0x80013C20
    // 0x80062948: nop

    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x80062948: nop

    after_2:
    // 0x8006294C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80062950: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x80062954: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x80062958: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x8006295C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062960: ldc1        $f0, 0x4AB0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X4AB0);
    // 0x80062964: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80062968: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x8006296C: cvt.s.d     $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f12.fl = CVT_S_D(ctx->f0.d);
    // 0x80062970: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x80062974: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x80062978: mfhi        $t0
    ctx->r8 = hi;
    // 0x8006297C: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x80062980: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80062984: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x80062988: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8006298C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x80062990: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80062994: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80062998: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006299C: mtc1        $v0, $f20
    ctx->f20.u32l = ctx->r2;
    // 0x800629A0: cvt.s.w     $f20, $f20
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 20);
    ctx->f20.fl = CVT_S_W(ctx->f20.u32l);
    // 0x800629A4: bc1tl       L_800629B8
    if (c1cs) {
        // 0x800629A8: div.s       $f2, $f20, $f0
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
            goto L_800629B8;
    }
    goto skip_2;
    // 0x800629A8: div.s       $f2, $f20, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
    skip_2:
    // 0x800629AC: jal         0x800295A0
    // 0x800629B0: nop

    func_800295A0(rdram, ctx);
        goto after_3;
    // 0x800629B0: nop

    after_3:
    // 0x800629B4: div.s       $f2, $f20, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f20.fl, ctx->f0.fl);
L_800629B8:
    // 0x800629B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800629BC: ldc1        $f0, 0x4AB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X4AB8);
    // 0x800629C0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800629C4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800629C8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800629CC: swc1        $f0, 0x50($s0)
    MEM_W(0X50, ctx->r16) = ctx->f0.u32l;
L_800629D0:
    // 0x800629D0: jal         0x80013C20
    // 0x800629D4: sh          $s2, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r18;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x800629D4: sh          $s2, 0x80($s0)
    MEM_H(0X80, ctx->r16) = ctx->r18;
    after_4:
    // 0x800629D8: lui         $a3, 0x16C1
    ctx->r7 = S32(0X16C1 << 16);
    // 0x800629DC: ori         $a3, $a3, 0x6C17
    ctx->r7 = ctx->r7 | 0X6C17;
    // 0x800629E0: lui         $a2, 0x833C
    ctx->r6 = S32(0X833C << 16);
    // 0x800629E4: ori         $a2, $a2, 0xBFFF
    ctx->r6 = ctx->r6 | 0XBFFF;
    // 0x800629E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800629EC: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x800629F0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800629F4: sb          $v1, 0x84($s0)
    MEM_B(0X84, ctx->r16) = ctx->r3;
    // 0x800629F8: srl         $v1, $v0, 3
    ctx->r3 = S32(U32(ctx->r2) >> 3);
    // 0x800629FC: multu       $v1, $a3
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r7)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80062A00: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x80062A04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062A08: lwc1        $f0, 0x4AC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4AC0);
    // 0x80062A0C: addiu       $v1, $zero, 0xA
    ctx->r3 = ADD32(0, 0XA);
    // 0x80062A10: sw          $zero, 0x58($s0)
    MEM_W(0X58, ctx->r16) = 0;
    // 0x80062A14: sw          $zero, 0x64($s0)
    MEM_W(0X64, ctx->r16) = 0;
    // 0x80062A18: sw          $a2, 0x68($s0)
    MEM_W(0X68, ctx->r16) = ctx->r6;
    // 0x80062A1C: sw          $v1, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r3;
    // 0x80062A20: swc1        $f0, 0x6C($s0)
    MEM_W(0X6C, ctx->r16) = ctx->f0.u32l;
    // 0x80062A24: mfhi        $t0
    ctx->r8 = hi;
    // 0x80062A28: srl         $v1, $t0, 2
    ctx->r3 = S32(U32(ctx->r8) >> 2);
    // 0x80062A2C: sll         $a2, $v1, 1
    ctx->r6 = S32(ctx->r3 << 1);
    // 0x80062A30: addu        $a2, $a2, $v1
    ctx->r6 = ADD32(ctx->r6, ctx->r3);
    // 0x80062A34: sll         $v1, $a2, 4
    ctx->r3 = S32(ctx->r6 << 4);
    // 0x80062A38: subu        $v1, $v1, $a2
    ctx->r3 = SUB32(ctx->r3, ctx->r6);
    // 0x80062A3C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80062A40: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80062A44: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80062A48: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x80062A4C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x80062A50: jal         0x80052C28
    // 0x80062A54: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_5;
    // 0x80062A54: swc1        $f0, 0x54($s0)
    MEM_W(0X54, ctx->r16) = ctx->f0.u32l;
    after_5:
    // 0x80062A58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80062A5C: lwc1        $f4, 0x4AC4($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4AC4);
    // 0x80062A60: lwc1        $f6, 0x30($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X30);
    // 0x80062A64: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x80062A68: addiu       $v0, $s0, 0x30
    ctx->r2 = ADD32(ctx->r16, 0X30);
    // 0x80062A6C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80062A70: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80062A74: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80062A78: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80062A7C: swc1        $f6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f6.u32l;
    // 0x80062A80: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80062A84: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80062A88: lwc1        $f0, 0x40($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X40);
    // 0x80062A8C: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x80062A90: addiu       $v1, $s0, 0x40
    ctx->r3 = ADD32(ctx->r16, 0X40);
    // 0x80062A94: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x80062A98: swc1        $f0, 0x40($s0)
    MEM_W(0X40, ctx->r16) = ctx->f0.u32l;
    // 0x80062A9C: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80062AA0: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80062AA4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80062AA8: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x80062AAC: lwc1        $f0, 0x8($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80062AB0: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80062AB4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80062AB8: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x80062ABC: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
    // 0x80062AC0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x80062AC4: sb          $v1, 0x85($v0)
    MEM_B(0X85, ctx->r2) = ctx->r3;
    // 0x80062AC8: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    // 0x80062ACC: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80062AD0: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80062AD4: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80062AD8: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80062ADC: jr          $ra
    // 0x80062AE0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80062AE0: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
