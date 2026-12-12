#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A1904(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A1904: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A1908: lw          $v0, 0x535C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X535C);
    // 0x800A190C: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x800A1910: sw          $s1, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r17;
    // 0x800A1914: sw          $ra, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r31;
    // 0x800A1918: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x800A191C: sdc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X58, ctx->r29);
    // 0x800A1920: sdc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X50, ctx->r29);
    // 0x800A1924: bne         $v0, $zero, L_800A1954
    if (ctx->r2 != 0) {
        // 0x800A1928: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800A1954;
    }
    // 0x800A1928: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800A192C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A1930: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1934: lwc1        $f0, -0x6068($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6068);
    // 0x800A1938: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A193C: sw          $v0, 0x535C($v1)
    MEM_W(0X535C, ctx->r3) = ctx->r2;
    // 0x800A1940: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A1944: swc1        $f2, 0x75A0($v0)
    MEM_W(0X75A0, ctx->r2) = ctx->f2.u32l;
    // 0x800A1948: addiu       $v0, $v0, 0x75A0
    ctx->r2 = ADD32(ctx->r2, 0X75A0);
    // 0x800A194C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800A1950: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_800A1954:
    // 0x800A1954: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A1958: lw          $v0, 0x5360($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5360);
    // 0x800A195C: bne         $v0, $zero, L_800A1988
    if (ctx->r2 != 0) {
        // 0x800A1960: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A1988;
    }
    // 0x800A1960: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A1964: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A1968: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A196C: lwc1        $f0, -0x6064($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6064);
    // 0x800A1970: sw          $v0, 0x5360($v1)
    MEM_W(0X5360, ctx->r3) = ctx->r2;
    // 0x800A1974: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A1978: swc1        $f2, 0x75B0($v0)
    MEM_W(0X75B0, ctx->r2) = ctx->f2.u32l;
    // 0x800A197C: addiu       $v0, $v0, 0x75B0
    ctx->r2 = ADD32(ctx->r2, 0X75B0);
    // 0x800A1980: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800A1984: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
L_800A1988:
    // 0x800A1988: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x800A198C: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x800A1990: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800A1994: sw          $v0, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->r2;
    // 0x800A1998: sltiu       $v0, $v1, 0x8
    ctx->r2 = ctx->r3 < 0X8 ? 1 : 0;
    // 0x800A199C: beq         $v0, $zero, L_800A2130
    if (ctx->r2 == 0) {
        // 0x800A19A0: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800A2130;
    }
    // 0x800A19A0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800A19A4: addiu       $v0, $v0, -0x6060
    ctx->r2 = ADD32(ctx->r2, -0X6060);
    // 0x800A19A8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A19AC: addu        $v1, $v1, $v0
    gpr jr_addend_800A19B4 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800A19B0: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800A19B4: jr          $v0
    // 0x800A19B8: nop

    switch (jr_addend_800A19B4 >> 2) {
        case 0: goto L_800A19BC; break;
        case 1: goto L_800A1B18; break;
        case 2: goto L_800A1C7C; break;
        case 3: goto L_800A2130; break;
        case 4: goto L_800A1E54; break;
        case 5: goto L_800A1D44; break;
        case 6: goto L_800A2074; break;
        case 7: goto L_800A211C; break;
        default: switch_error(__func__, 0x800A19B4, 0x80049FA0);
    }
    // 0x800A19B8: nop

L_800A19BC:
    // 0x800A19BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A19C0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800A19C4: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x800A19C8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x800A19CC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A19D0: jal         0x80053D74
    // 0x800A19D4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    func_80053D74(rdram, ctx);
        goto after_0;
    // 0x800A19D4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    after_0:
    // 0x800A19D8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A19DC: lwc1        $f2, -0x6040($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6040);
    // 0x800A19E0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800A19E4: nop

    // 0x800A19E8: bc1f        L_800A1A04
    if (!c1cs) {
        // 0x800A19EC: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A1A04;
    }
    // 0x800A19EC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A19F0: addiu       $v1, $v0, -0x6C34
    ctx->r3 = ADD32(ctx->r2, -0X6C34);
    // 0x800A19F4: lwc1        $f6, -0x6C34($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, -0X6C34);
    // 0x800A19F8: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800A19FC: j           L_800A1A14
    // 0x800A1A00: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
        goto L_800A1A14;
    // 0x800A1A00: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
L_800A1A04:
    // 0x800A1A04: addiu       $v1, $s1, 0x40
    ctx->r3 = ADD32(ctx->r17, 0X40);
    // 0x800A1A08: lwc1        $f0, -0x6C34($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6C34);
    // 0x800A1A0C: addiu       $v0, $v0, -0x6C34
    ctx->r2 = ADD32(ctx->r2, -0X6C34);
    // 0x800A1A10: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
L_800A1A14:
    // 0x800A1A14: lwc1        $f4, 0x4($v1)
    ctx->f4.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800A1A18: sub.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f0.fl;
    // 0x800A1A1C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800A1A20: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800A1A24: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x800A1A28: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800A1A2C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x800A1A30: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800A1A34: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x800A1A38: swc1        $f2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f2.u32l;
    // 0x800A1A3C: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x800A1A40: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x800A1A44: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x800A1A48: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x800A1A4C: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x800A1A50: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x800A1A54: lwc1        $f4, 0x18($sp)
    ctx->f4.u32l = MEM_W(ctx->r29, 0X18);
    // 0x800A1A58: mul.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x800A1A5C: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x800A1A60: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800A1A64: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x800A1A68: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800A1A6C: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x800A1A70: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800A1A74: add.s       $f12, $f4, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x800A1A78: sqrt.s      $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.fl = sqrtf(ctx->f12.fl);
    // 0x800A1A7C: c.eq.s      $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f0.fl == ctx->f0.fl;
    // 0x800A1A80: nop

    // 0x800A1A84: bc1t        L_800A1A94
    if (c1cs) {
        // 0x800A1A88: addu        $s0, $v0, $zero
        ctx->r16 = ADD32(ctx->r2, 0);
            goto L_800A1A94;
    }
    // 0x800A1A88: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x800A1A8C: jal         0x800295A0
    // 0x800A1A90: nop

    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x800A1A90: nop

    after_1:
L_800A1A94:
    // 0x800A1A94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1A98: lwc1        $f2, -0x603C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X603C);
    // 0x800A1A9C: lwc1        $f6, 0x18($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X18);
    // 0x800A1AA0: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800A1AA4: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x800A1AA8: lwc1        $f4, 0x4($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800A1AAC: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x800A1AB0: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800A1AB4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800A1AB8: swc1        $f6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f6.u32l;
    // 0x800A1ABC: swc1        $f4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f4.u32l;
    // 0x800A1AC0: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x800A1AC4: lw          $v0, 0x60($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X60);
    // 0x800A1AC8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A1ACC: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x800A1AD0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800A1AD4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A1AD8: lw          $a2, 0x94($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X94);
    // 0x800A1ADC: jal         0x80053F50
    // 0x800A1AE0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    func_80053F50(rdram, ctx);
        goto after_2;
    // 0x800A1AE0: addiu       $a3, $zero, 0x14
    ctx->r7 = ADD32(0, 0X14);
    after_2:
    // 0x800A1AE4: beq         $v0, $zero, L_800A20F8
    if (ctx->r2 == 0) {
        // 0x800A1AE8: sw          $v0, 0x94($s1)
        MEM_W(0X94, ctx->r17) = ctx->r2;
            goto L_800A20F8;
    }
    // 0x800A1AE8: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x800A1AEC: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x800A1AF0: bgtz        $v0, L_800A1B04
    if (SIGNED(ctx->r2) > 0) {
        // 0x800A1AF4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A1B04;
    }
    // 0x800A1AF4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A1AF8: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800A1AFC: j           L_800A2144
    // 0x800A1B00: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800A2144;
    // 0x800A1B00: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800A1B04:
    // 0x800A1B04: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1B08: lwc1        $f0, -0x6038($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6038);
    // 0x800A1B0C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x800A1B10: j           L_800A2130
    // 0x800A1B14: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_800A2130;
    // 0x800A1B14: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_800A1B18:
    // 0x800A1B18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A1B1C: addiu       $a3, $sp, 0x38
    ctx->r7 = ADD32(ctx->r29, 0X38);
    // 0x800A1B20: lui         $a2, 0x3FCC
    ctx->r6 = S32(0X3FCC << 16);
    // 0x800A1B24: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800A1B28: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x800A1B2C: addiu       $v0, $sp, 0x3C
    ctx->r2 = ADD32(ctx->r29, 0X3C);
    // 0x800A1B30: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A1B34: jal         0x80053CA4
    // 0x800A1B38: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_3;
    // 0x800A1B38: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_3:
    // 0x800A1B3C: lwc1        $f12, 0x38($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800A1B40: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800A1B44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1B48: ldc1        $f2, -0x6030($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6030);
    // 0x800A1B4C: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x800A1B50: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1B54: lwc1        $f0, 0x3C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x800A1B58: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x800A1B5C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1B60: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800A1B64: bc1t        L_800A1B78
    if (c1cs) {
        // 0x800A1B68: nop
    
            goto L_800A1B78;
    }
    // 0x800A1B68: nop

    // 0x800A1B6C: jal         0x800295A0
    // 0x800A1B70: nop

    func_800295A0(rdram, ctx);
        goto after_4;
    // 0x800A1B70: nop

    after_4:
    // 0x800A1B74: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_800A1B78:
    // 0x800A1B78: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800A1B7C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1B80: ldc1        $f0, -0x6028($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6028);
    // 0x800A1B84: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A1B88: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800A1B8C: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1B90: div.d       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = DIV_D(ctx->f20.d, ctx->f0.d);
    // 0x800A1B94: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A1B98: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800A1B9C: add.d       $f0, $f22, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f22.d + ctx->f0.d;
    // 0x800A1BA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1BA4: ldc1        $f2, -0x6020($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6020);
    // 0x800A1BA8: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1BAC: c.lt.d      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.d < ctx->f4.d;
    // 0x800A1BB0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1BB4: bc1f        L_800A1BD0
    if (!c1cs) {
        // 0x800A1BB8: swc1        $f0, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
            goto L_800A1BD0;
    }
    // 0x800A1BB8: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x800A1BBC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1BC0: ldc1        $f0, -0x6018($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6018);
    // 0x800A1BC4: sub.d       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f4.d - ctx->f0.d;
    // 0x800A1BC8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1BCC: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800A1BD0:
    // 0x800A1BD0: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800A1BD4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1BD8: ldc1        $f0, -0x6010($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X6010);
    // 0x800A1BDC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A1BE0: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800A1BE4: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x800A1BE8: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1BEC: lwc1        $f4, 0x10($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X10);
    // 0x800A1BF0: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800A1BF4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1BF8: ldc1        $f4, -0x6008($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X6008);
    // 0x800A1BFC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1C00: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800A1C04: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800A1C08: lwc1        $f0, 0x3C($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X3C);
    // 0x800A1C0C: neg.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = -ctx->f0.fl;
    // 0x800A1C10: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A1C14: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A1C18: bc1t        L_800A1C24
    if (c1cs) {
        // 0x800A1C1C: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_800A1C24;
    }
    // 0x800A1C1C: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x800A1C20: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
L_800A1C24:
    // 0x800A1C24: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1C28: ldc1        $f2, -0x6000($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X6000);
    // 0x800A1C2C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1C30: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A1C34: nop

    // 0x800A1C38: bc1f        L_800A2130
    if (!c1cs) {
        // 0x800A1C3C: nop
    
            goto L_800A2130;
    }
    // 0x800A1C3C: nop

    // 0x800A1C40: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800A1C44: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1C48: lwc1        $f0, -0x5FF8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5FF8);
    // 0x800A1C4C: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A1C50: nop

    // 0x800A1C54: bc1f        L_800A1C74
    if (!c1cs) {
        // 0x800A1C58: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800A1C74;
    }
    // 0x800A1C58: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800A1C5C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1C60: ldc1        $f2, -0x5FF0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5FF0);
    // 0x800A1C64: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1C68: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A1C6C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1C70: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800A1C74:
    // 0x800A1C74: j           L_800A2130
    // 0x800A1C78: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800A2130;
    // 0x800A1C78: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800A1C7C:
    // 0x800A1C7C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A1C80: addiu       $a3, $sp, 0x38
    ctx->r7 = ADD32(ctx->r29, 0X38);
    // 0x800A1C84: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x800A1C88: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x800A1C8C: lw          $a1, 0x94($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X94);
    // 0x800A1C90: addiu       $v0, $sp, 0x3C
    ctx->r2 = ADD32(ctx->r29, 0X3C);
    // 0x800A1C94: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A1C98: jal         0x80053CA4
    // 0x800A1C9C: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_5;
    // 0x800A1C9C: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_5:
    // 0x800A1CA0: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800A1CA4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1CA8: ldc1        $f4, -0x5FE8($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X5FE8);
    // 0x800A1CAC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1CB0: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800A1CB4: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800A1CB8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A1CBC: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x800A1CC0: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x800A1CC4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1CC8: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x800A1CCC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1CD0: lwc1        $f4, 0x10($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X10);
    // 0x800A1CD4: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x800A1CD8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1CDC: ldc1        $f4, -0x5FE0($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X5FE0);
    // 0x800A1CE0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1CE4: mul.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f4.d);
    // 0x800A1CE8: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800A1CEC: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x800A1CF0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1CF4: lwc1        $f0, -0x5FD8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5FD8);
    // 0x800A1CF8: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x800A1CFC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A1D00: bc1f        L_800A1D20
    if (!c1cs) {
        // 0x800A1D04: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_800A1D20;
    }
    // 0x800A1D04: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x800A1D08: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1D0C: ldc1        $f2, -0x5FD0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5FD0);
    // 0x800A1D10: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1D14: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800A1D18: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1D1C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800A1D20:
    // 0x800A1D20: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800A1D24: lwc1        $f0, 0x98($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X98);
    // 0x800A1D28: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800A1D2C: nop

    // 0x800A1D30: bc1tl       L_800A1D38
    if (c1cs) {
        // 0x800A1D34: sw          $zero, 0x8C($s1)
        MEM_W(0X8C, ctx->r17) = 0;
            goto L_800A1D38;
    }
    goto skip_0;
    // 0x800A1D34: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    skip_0:
L_800A1D38:
    // 0x800A1D38: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x800A1D3C: j           L_800A2130
    // 0x800A1D40: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
        goto L_800A2130;
    // 0x800A1D40: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
L_800A1D44:
    // 0x800A1D44: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1D48: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A1D4C: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800A1D50: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A1D54: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1D58: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A1D5C: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A1D60: nop

    // 0x800A1D64: bc1t        L_800A1D90
    if (c1cs) {
        // 0x800A1D68: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_800A1D90;
    }
    // 0x800A1D68: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x800A1D6C: slti        $v0, $v0, 0x3D
    ctx->r2 = SIGNED(ctx->r2) < 0X3D ? 1 : 0;
    // 0x800A1D70: beq         $v0, $zero, L_800A1D90
    if (ctx->r2 == 0) {
        // 0x800A1D74: addiu       $s0, $s1, 0x40
        ctx->r16 = ADD32(ctx->r17, 0X40);
            goto L_800A1D90;
    }
    // 0x800A1D74: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800A1D78: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A1D7C: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A1D80: jal         0x80086768
    // 0x800A1D84: addiu       $a1, $a1, 0x75A0
    ctx->r5 = ADD32(ctx->r5, 0X75A0);
    func_80086768(rdram, ctx);
        goto after_6;
    // 0x800A1D84: addiu       $a1, $a1, 0x75A0
    ctx->r5 = ADD32(ctx->r5, 0X75A0);
    after_6:
    // 0x800A1D88: beq         $v0, $zero, L_800A1DCC
    if (ctx->r2 == 0) {
        // 0x800A1D8C: addiu       $v0, $s1, 0xA0
        ctx->r2 = ADD32(ctx->r17, 0XA0);
            goto L_800A1DCC;
    }
    // 0x800A1D8C: addiu       $v0, $s1, 0xA0
    ctx->r2 = ADD32(ctx->r17, 0XA0);
L_800A1D90:
    // 0x800A1D90: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x800A1D94: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1D98: lwc1        $f0, -0x5FC8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5FC8);
    // 0x800A1D9C: lw          $v1, 0x94($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X94);
    // 0x800A1DA0: ori         $v0, $v0, 0x4001
    ctx->r2 = ctx->r2 | 0X4001;
    // 0x800A1DA4: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800A1DA8: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x800A1DAC: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x800A1DB0: beq         $v1, $zero, L_800A1DC4
    if (ctx->r3 == 0) {
        // 0x800A1DB4: swc1        $f0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
            goto L_800A1DC4;
    }
    // 0x800A1DB4: swc1        $f0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->f0.u32l;
    // 0x800A1DB8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A1DBC: j           L_800A2130
    // 0x800A1DC0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800A2130;
    // 0x800A1DC0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800A1DC4:
    // 0x800A1DC4: j           L_800A2130
    // 0x800A1DC8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
        goto L_800A2130;
    // 0x800A1DC8: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
L_800A1DCC:
    // 0x800A1DCC: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800A1DD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1DD4: ldc1        $f0, -0x5FC0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5FC0);
    // 0x800A1DD8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A1DDC: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x800A1DE0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1DE4: ldc1        $f0, -0x5FB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5FB8);
    // 0x800A1DE8: lwc1        $f4, 0x9C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x800A1DEC: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800A1DF0: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x800A1DF4: lwc1        $f6, 0x40($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X40);
    // 0x800A1DF8: lwc1        $f0, 0xA0($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XA0);
    // 0x800A1DFC: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x800A1E00: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1E04: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1E08: swc1        $f6, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f6.u32l;
    // 0x800A1E0C: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x800A1E10: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A1E14: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x800A1E18: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1E1C: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800A1E20: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x800A1E24: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800A1E28: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A1E2C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x800A1E30: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x800A1E34: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800A1E38: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A1E3C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x800A1E40: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800A1E44: lwc1        $f2, 0x98($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X98);
    // 0x800A1E48: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A1E4C: j           L_800A2130
    // 0x800A1E50: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
        goto L_800A2130;
    // 0x800A1E50: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_800A1E54:
    // 0x800A1E54: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x800A1E58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1E5C: lwc1        $f0, -0x5FB0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X5FB0);
    // 0x800A1E60: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x800A1E64: nop

    // 0x800A1E68: bc1f        L_800A1E88
    if (!c1cs) {
        // 0x800A1E6C: nop
    
            goto L_800A1E88;
    }
    // 0x800A1E6C: nop

    // 0x800A1E70: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1E74: ldc1        $f2, -0x5FA8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5FA8);
    // 0x800A1E78: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1E7C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A1E80: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1E84: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_800A1E88:
    // 0x800A1E88: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A1E8C: bne         $v0, $zero, L_800A1EE0
    if (ctx->r2 != 0) {
        // 0x800A1E90: nop
    
            goto L_800A1EE0;
    }
    // 0x800A1E90: nop

    // 0x800A1E94: jal         0x80013C20
    // 0x800A1E98: nop

    func_80013C20(rdram, ctx);
        goto after_7;
    // 0x800A1E98: nop

    after_7:
    // 0x800A1E9C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A1EA0: lui         $v1, 0x8888
    ctx->r3 = S32(0X8888 << 16);
    // 0x800A1EA4: ori         $v1, $v1, 0x8889
    ctx->r3 = ctx->r3 | 0X8889;
    // 0x800A1EA8: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A1EAC: lwc1        $f0, 0x58($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800A1EB0: mfhi        $t0
    ctx->r8 = hi;
    // 0x800A1EB4: srl         $a0, $t0, 5
    ctx->r4 = S32(U32(ctx->r8) >> 5);
    // 0x800A1EB8: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x800A1EBC: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800A1EC0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A1EC4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A1EC8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A1ECC: addiu       $v0, $v0, -0x1E
    ctx->r2 = ADD32(ctx->r2, -0X1E);
    // 0x800A1ED0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800A1ED4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800A1ED8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800A1EDC: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_800A1EE0:
    // 0x800A1EE0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1EE4: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x800A1EE8: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x800A1EEC: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A1EF0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1EF4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A1EF8: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x800A1EFC: nop

    // 0x800A1F00: bc1t        L_800A1F24
    if (c1cs) {
        // 0x800A1F04: sw          $v0, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->r2;
            goto L_800A1F24;
    }
    // 0x800A1F04: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x800A1F08: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800A1F0C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800A1F10: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A1F14: jal         0x80086768
    // 0x800A1F18: addiu       $a1, $a1, 0x75A0
    ctx->r5 = ADD32(ctx->r5, 0X75A0);
    func_80086768(rdram, ctx);
        goto after_8;
    // 0x800A1F18: addiu       $a1, $a1, 0x75A0
    ctx->r5 = ADD32(ctx->r5, 0X75A0);
    after_8:
    // 0x800A1F1C: beq         $v0, $zero, L_800A1F88
    if (ctx->r2 == 0) {
        // 0x800A1F20: nop
    
            goto L_800A1F88;
    }
    // 0x800A1F20: nop

L_800A1F24:
    // 0x800A1F24: jal         0x800A1014
    // 0x800A1F28: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_9;
    // 0x800A1F28: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_9:
    // 0x800A1F2C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A1F30: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x800A1F34: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A1F38: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x800A1F3C: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x800A1F40: jal         0x80089408
    // 0x800A1F44: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    func_80089408(rdram, ctx);
        goto after_10;
    // 0x800A1F44: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    after_10:
    // 0x800A1F48: jal         0x800A1014
    // 0x800A1F4C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_11;
    // 0x800A1F4C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_11:
    // 0x800A1F50: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A1F54: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A1F58: lui         $a1, 0x3F99
    ctx->r5 = S32(0X3F99 << 16);
    // 0x800A1F5C: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x800A1F60: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A1F64: jal         0x8008810C
    // 0x800A1F68: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_12;
    // 0x800A1F68: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_12:
    // 0x800A1F6C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A1F70: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800A1F74: jal         0x8005326C
    // 0x800A1F78: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_13;
    // 0x800A1F78: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_13:
    // 0x800A1F7C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x800A1F80: j           L_800A2130
    // 0x800A1F84: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800A2130;
    // 0x800A1F84: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800A1F88:
    // 0x800A1F88: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1F8C: ldc1        $f0, -0x5FA0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X5FA0);
    // 0x800A1F90: lwc1        $f6, 0x9C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X9C);
    // 0x800A1F94: cvt.d.w     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    ctx->f6.d = CVT_D_W(ctx->f6.u32l);
    // 0x800A1F98: mul.d       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f0.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f0.d);
    // 0x800A1F9C: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x800A1FA0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1FA4: ldc1        $f2, -0x5F98($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5F98);
    // 0x800A1FA8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1FAC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800A1FB0: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x800A1FB4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A1FB8: ldc1        $f2, -0x5F90($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5F90);
    // 0x800A1FBC: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x800A1FC0: mul.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x800A1FC4: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A1FC8: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A1FCC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x800A1FD0: sub.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = ctx->f2.d - ctx->f6.d;
    // 0x800A1FD4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1FD8: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x800A1FDC: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x800A1FE0: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x800A1FE4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A1FE8: add.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d + ctx->f4.d;
    // 0x800A1FEC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x800A1FF0: swc1        $f2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f2.u32l;
    // 0x800A1FF4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A1FF8: bne         $v0, $zero, L_800A2130
    if (ctx->r2 != 0) {
        // 0x800A1FFC: swc1        $f0, 0x54($s1)
        MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
            goto L_800A2130;
    }
    // 0x800A1FFC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x800A2000: jal         0x80013C20
    // 0x800A2004: nop

    func_80013C20(rdram, ctx);
        goto after_14;
    // 0x800A2004: nop

    after_14:
    // 0x800A2008: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x800A200C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A2010: addiu       $v1, $v1, 0xA
    ctx->r3 = ADD32(ctx->r3, 0XA);
    // 0x800A2014: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x800A2018: bne         $v1, $zero, L_800A2024
    if (ctx->r3 != 0) {
        // 0x800A201C: nop
    
            goto L_800A2024;
    }
    // 0x800A201C: nop

    // 0x800A2020: break       7
    do_break(2148147232);
L_800A2024:
    // 0x800A2024: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800A2028: bne         $v1, $at, L_800A203C
    if (ctx->r3 != ctx->r1) {
        // 0x800A202C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800A203C;
    }
    // 0x800A202C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800A2030: bne         $v0, $at, L_800A203C
    if (ctx->r2 != ctx->r1) {
        // 0x800A2034: nop
    
            goto L_800A203C;
    }
    // 0x800A2034: nop

    // 0x800A2038: break       6
    do_break(2148147256);
L_800A203C:
    // 0x800A203C: mfhi        $v1
    ctx->r3 = hi;
    // 0x800A2040: slti        $v1, $v1, 0x1C
    ctx->r3 = SIGNED(ctx->r3) < 0X1C ? 1 : 0;
    // 0x800A2044: beq         $v1, $zero, L_800A2130
    if (ctx->r3 == 0) {
        // 0x800A2048: nop
    
            goto L_800A2130;
    }
    // 0x800A2048: nop

    // 0x800A204C: jal         0x800A1014
    // 0x800A2050: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_15;
    // 0x800A2050: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_15:
    // 0x800A2054: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A2058: lui         $a1, 0x3E61
    ctx->r5 = S32(0X3E61 << 16);
    // 0x800A205C: ori         $a1, $a1, 0x47AE
    ctx->r5 = ctx->r5 | 0X47AE;
    // 0x800A2060: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A2064: jal         0x80089408
    // 0x800A2068: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_80089408(rdram, ctx);
        goto after_16;
    // 0x800A2068: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_16:
    // 0x800A206C: j           L_800A2130
    // 0x800A2070: nop

        goto L_800A2130;
    // 0x800A2070: nop

L_800A2074:
    // 0x800A2074: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A2078: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800A207C: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x800A2080: slti        $v0, $v0, 0x15
    ctx->r2 = SIGNED(ctx->r2) < 0X15 ? 1 : 0;
    // 0x800A2084: bne         $v0, $zero, L_800A2144
    if (ctx->r2 != 0) {
        // 0x800A2088: nop
    
            goto L_800A2144;
    }
    // 0x800A2088: nop

    // 0x800A208C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800A2090: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A2094: ldc1        $f2, -0x5F88($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X5F88);
    // 0x800A2098: lw          $v0, 0x9C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X9C);
    // 0x800A209C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800A20A0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x800A20A4: slti        $v0, $v0, 0x29
    ctx->r2 = SIGNED(ctx->r2) < 0X29 ? 1 : 0;
    // 0x800A20A8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800A20AC: bne         $v0, $zero, L_800A2144
    if (ctx->r2 != 0) {
        // 0x800A20B0: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_800A2144;
    }
    // 0x800A20B0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800A20B4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A20B8: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800A20BC: jal         0x8005326C
    // 0x800A20C0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_17;
    // 0x800A20C0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_17:
    // 0x800A20C4: jal         0x800A1014
    // 0x800A20C8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_18;
    // 0x800A20C8: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_18:
    // 0x800A20CC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800A20D0: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x800A20D4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A20D8: lui         $a1, 0x4100
    ctx->r5 = S32(0X4100 << 16);
    // 0x800A20DC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A20E0: jal         0x80088B88
    // 0x800A20E4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80088B88(rdram, ctx);
        goto after_19;
    // 0x800A20E4: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_19:
    // 0x800A20E8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800A20EC: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x800A20F0: jal         0x80053B6C
    // 0x800A20F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_20;
    // 0x800A20F4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_20:
L_800A20F8:
    // 0x800A20F8: beq         $s1, $zero, L_800A2144
    if (ctx->r17 == 0) {
        // 0x800A20FC: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800A2144;
    }
    // 0x800A20FC: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x800A2100: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x800A2104: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x800A2108: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x800A210C: jalr        $v0
    // 0x800A2110: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_21;
    // 0x800A2110: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_21:
    // 0x800A2114: j           L_800A2144
    // 0x800A2118: nop

        goto L_800A2144;
    // 0x800A2118: nop

L_800A211C:
    // 0x800A211C: lw          $v0, 0xAC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XAC);
    // 0x800A2120: bltz        $v0, L_800A2144
    if (SIGNED(ctx->r2) < 0) {
        // 0x800A2124: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A2144;
    }
    // 0x800A2124: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A2128: j           L_800A2144
    // 0x800A212C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_800A2144;
    // 0x800A212C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_800A2130:
    // 0x800A2130: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x800A2134: jal         0x80052C28
    // 0x800A2138: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_22;
    // 0x800A2138: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_22:
    // 0x800A213C: jal         0x800540F8
    // 0x800A2140: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_23;
    // 0x800A2140: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_23:
L_800A2144:
    // 0x800A2144: lw          $ra, 0x48($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X48);
    // 0x800A2148: lw          $s1, 0x44($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X44);
    // 0x800A214C: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x800A2150: ldc1        $f22, 0x58($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X58);
    // 0x800A2154: ldc1        $f20, 0x50($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X50);
    // 0x800A2158: jr          $ra
    // 0x800A215C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    return;
    // 0x800A215C: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
;}
