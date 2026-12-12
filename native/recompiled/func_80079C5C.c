#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80079C5C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80079C5C: addiu       $sp, $sp, -0x100
    ctx->r29 = ADD32(ctx->r29, -0X100);
    // 0x80079C60: sw          $s3, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r19;
    // 0x80079C64: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80079C68: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80079C6C: addiu       $v0, $sp, 0x20
    ctx->r2 = ADD32(ctx->r29, 0X20);
    // 0x80079C70: sw          $ra, 0xEC($sp)
    MEM_W(0XEC, ctx->r29) = ctx->r31;
    // 0x80079C74: sw          $s4, 0xE8($sp)
    MEM_W(0XE8, ctx->r29) = ctx->r20;
    // 0x80079C78: sw          $s2, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r18;
    // 0x80079C7C: sw          $s1, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r17;
    // 0x80079C80: sw          $s0, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r16;
    // 0x80079C84: sdc1        $f22, 0xF8($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0XF8, ctx->r29);
    // 0x80079C88: sdc1        $f20, 0xF0($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0XF0, ctx->r29);
    // 0x80079C8C: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    // 0x80079C90: swc1        $f12, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f12.u32l;
    // 0x80079C94: swc1        $f12, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f12.u32l;
    // 0x80079C98: swc1        $f12, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f12.u32l;
    // 0x80079C9C: lwc1        $f0, 0xAC($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XAC);
    // 0x80079CA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079CA4: ldc1        $f6, 0x7310($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, 0X7310);
    // 0x80079CA8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079CAC: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x80079CB0: lwc1        $f2, 0xA8($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0XA8);
    // 0x80079CB4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x80079CB8: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x80079CBC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x80079CC0: cvt.d.s     $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f4.d = CVT_D_S(ctx->f2.fl);
    // 0x80079CC4: mul.d       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f6.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f6.d);
    // 0x80079CC8: lwc1        $f0, 0xAC($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XAC);
    // 0x80079CCC: swc1        $f12, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->f12.u32l;
    // 0x80079CD0: lw          $v1, 0x8C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X8C);
    // 0x80079CD4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079CD8: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x80079CDC: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x80079CE0: swc1        $f2, 0xA8($s3)
    MEM_W(0XA8, ctx->r19) = ctx->f2.u32l;
    // 0x80079CE4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80079CE8: beq         $v0, $zero, L_8007A8F0
    if (ctx->r2 == 0) {
        // 0x80079CEC: swc1        $f0, 0xAC($s3)
        MEM_W(0XAC, ctx->r19) = ctx->f0.u32l;
            goto L_8007A8F0;
    }
    // 0x80079CEC: swc1        $f0, 0xAC($s3)
    MEM_W(0XAC, ctx->r19) = ctx->f0.u32l;
    // 0x80079CF0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80079CF4: addiu       $v0, $v0, 0x7318
    ctx->r2 = ADD32(ctx->r2, 0X7318);
    // 0x80079CF8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80079CFC: addu        $v1, $v1, $v0
    gpr jr_addend_80079D04 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80079D00: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80079D04: jr          $v0
    // 0x80079D08: nop

    switch (jr_addend_80079D04 >> 2) {
        case 0: goto L_80079D0C; break;
        case 1: goto L_80079E00; break;
        case 2: goto L_8007A010; break;
        case 3: goto L_8007A40C; break;
        case 4: goto L_8007A628; break;
        case 5: goto L_8007A8D4; break;
        default: switch_error(__func__, 0x80079D04, 0x80047318);
    }
    // 0x80079D08: nop

L_80079D0C:
    // 0x80079D0C: lw          $v0, 0x60($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X60);
    // 0x80079D10: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80079D14: lbu         $v0, 0xC8B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XC8B);
    // 0x80079D18: addiu       $a1, $s3, 0x30
    ctx->r5 = ADD32(ctx->r19, 0X30);
    // 0x80079D1C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x80079D20: lw          $a2, 0x90($s3)
    ctx->r6 = MEM_W(ctx->r19, 0X90);
    // 0x80079D24: jal         0x80053F50
    // 0x80079D28: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    func_80053F50(rdram, ctx);
        goto after_0;
    // 0x80079D28: addiu       $a3, $zero, 0x5A
    ctx->r7 = ADD32(0, 0X5A);
    after_0:
    // 0x80079D2C: beq         $v0, $zero, L_8007A8D4
    if (ctx->r2 == 0) {
        // 0x80079D30: sw          $v0, 0x90($s3)
        MEM_W(0X90, ctx->r19) = ctx->r2;
            goto L_8007A8D4;
    }
    // 0x80079D30: sw          $v0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->r2;
    // 0x80079D34: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80079D38: jal         0x80053D38
    // 0x80079D3C: addiu       $a1, $v0, 0xC
    ctx->r5 = ADD32(ctx->r2, 0XC);
    func_80053D38(rdram, ctx);
        goto after_1;
    // 0x80079D3C: addiu       $a1, $v0, 0xC
    ctx->r5 = ADD32(ctx->r2, 0XC);
    after_1:
    // 0x80079D40: sqrt.s      $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = sqrtf(ctx->f0.fl);
    // 0x80079D44: c.eq.s      $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    c1cs = ctx->f14.fl == ctx->f14.fl;
    // 0x80079D48: nop

    // 0x80079D4C: bc1tl       L_80079D64
    if (c1cs) {
        // 0x80079D50: cvt.d.s     $f4, $f14
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
            goto L_80079D64;
    }
    goto skip_0;
    // 0x80079D50: cvt.d.s     $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
    skip_0:
    // 0x80079D54: jal         0x800295A0
    // 0x80079D58: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    func_800295A0(rdram, ctx);
        goto after_2;
    // 0x80079D58: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
    after_2:
    // 0x80079D5C: mov.s       $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    ctx->f14.fl = ctx->f0.fl;
    // 0x80079D60: cvt.d.s     $f4, $f14
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f4.d = CVT_D_S(ctx->f14.fl);
L_80079D64:
    // 0x80079D64: addiu       $v1, $s3, 0x40
    ctx->r3 = ADD32(ctx->r19, 0X40);
    // 0x80079D68: lw          $v0, 0x90($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X90);
    // 0x80079D6C: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80079D70: lwc1        $f6, 0xC($v0)
    ctx->f6.u32l = MEM_W(ctx->r2, 0XC);
    // 0x80079D74: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079D78: ldc1        $f0, 0x7330($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7330);
    // 0x80079D7C: sub.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f2.fl;
    // 0x80079D80: div.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = DIV_D(ctx->f0.d, ctx->f4.d);
    // 0x80079D84: cvt.s.d     $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f12.fl = CVT_S_D(ctx->f0.d);
    // 0x80079D88: mul.s       $f10, $f6, $f12
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f10.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x80079D8C: addiu       $v0, $v0, 0xC
    ctx->r2 = ADD32(ctx->r2, 0XC);
    // 0x80079D90: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80079D94: lwc1        $f0, 0x4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X4);
    // 0x80079D98: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x80079D9C: mul.s       $f8, $f4, $f12
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f8.fl = MUL_S(ctx->f4.fl, ctx->f12.fl);
    // 0x80079DA0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80079DA4: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x80079DA8: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80079DAC: swc1        $f14, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->f14.u32l;
    // 0x80079DB0: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80079DB4: swc1        $f6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f6.u32l;
    // 0x80079DB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079DBC: lwc1        $f6, 0x7338($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X7338);
    // 0x80079DC0: mul.s       $f2, $f0, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f12.fl);
    // 0x80079DC4: swc1        $f4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f4.u32l;
    // 0x80079DC8: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x80079DCC: swc1        $f10, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f10.u32l;
    // 0x80079DD0: swc1        $f8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f8.u32l;
    // 0x80079DD4: swc1        $f2, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f2.u32l;
    // 0x80079DD8: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x80079DDC: lw          $t1, 0x34($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X34);
    // 0x80079DE0: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80079DE4: sw          $t0, 0x94($s3)
    MEM_W(0X94, ctx->r19) = ctx->r8;
    // 0x80079DE8: sw          $t1, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r9;
    // 0x80079DEC: sw          $t2, 0x9C($s3)
    MEM_W(0X9C, ctx->r19) = ctx->r10;
    // 0x80079DF0: sw          $zero, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = 0;
    // 0x80079DF4: swc1        $f6, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->f6.u32l;
    // 0x80079DF8: j           L_8007A8F0
    // 0x80079DFC: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8007A8F0;
    // 0x80079DFC: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_80079E00:
    // 0x80079E00: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80079E04: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80079E08: addiu       $s0, $v0, -0x6C28
    ctx->r16 = ADD32(ctx->r2, -0X6C28);
    // 0x80079E0C: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80079E10: addiu       $a3, $sp, 0xD0
    ctx->r7 = ADD32(ctx->r29, 0XD0);
    // 0x80079E14: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x80079E18: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x80079E1C: addiu       $v0, $sp, 0xD4
    ctx->r2 = ADD32(ctx->r29, 0XD4);
    // 0x80079E20: jal         0x80053CA4
    // 0x80079E24: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_3;
    // 0x80079E24: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_3:
    // 0x80079E28: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079E2C: lwc1        $f2, 0x733C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X733C);
    // 0x80079E30: lwc1        $f6, 0x94($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X94);
    // 0x80079E34: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x80079E38: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x80079E3C: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80079E40: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x80079E44: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80079E48: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80079E4C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079E50: lwc1        $f8, 0x7340($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X7340);
    // 0x80079E54: mul.s       $f2, $f6, $f8
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f2.fl = MUL_S(ctx->f6.fl, ctx->f8.fl);
    // 0x80079E58: nop

    // 0x80079E5C: mul.s       $f10, $f4, $f8
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f10.fl = MUL_S(ctx->f4.fl, ctx->f8.fl);
    // 0x80079E60: nop

    // 0x80079E64: mul.s       $f8, $f0, $f8
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f8.fl = MUL_S(ctx->f0.fl, ctx->f8.fl);
    // 0x80079E68: swc1        $f6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f6.u32l;
    // 0x80079E6C: swc1        $f4, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f4.u32l;
    // 0x80079E70: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x80079E74: swc1        $f2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f2.u32l;
    // 0x80079E78: swc1        $f10, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f10.u32l;
    // 0x80079E7C: swc1        $f8, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f8.u32l;
    // 0x80079E80: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80079E84: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x80079E88: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x80079E8C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80079E90: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x80079E94: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80079E98: add.s       $f2, $f2, $f10
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f10.fl;
    // 0x80079E9C: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x80079EA0: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80079EA4: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x80079EA8: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x80079EAC: lw          $t1, 0x34($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X34);
    // 0x80079EB0: lw          $t2, 0x38($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X38);
    // 0x80079EB4: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x80079EB8: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x80079EBC: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x80079EC0: jal         0x80086AF8
    // 0x80079EC4: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    func_80086AF8(rdram, ctx);
        goto after_4;
    // 0x80079EC4: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    after_4:
    // 0x80079EC8: beq         $v0, $zero, L_80079EEC
    if (ctx->r2 == 0) {
        // 0x80079ECC: nop
    
            goto L_80079EEC;
    }
    // 0x80079ECC: nop

    // 0x80079ED0: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x80079ED4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079ED8: ldc1        $f2, 0x7348($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7348);
    // 0x80079EDC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079EE0: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x80079EE4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80079EE8: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_80079EEC:
    // 0x80079EEC: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x80079EF0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x80079EF4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80079EF8: bltz        $v1, L_80079F24
    if (SIGNED(ctx->r3) < 0) {
        // 0x80079EFC: sw          $v0, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r2;
            goto L_80079F24;
    }
    // 0x80079EFC: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
    // 0x80079F00: lwc1        $f0, 0xD4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD4);
    // 0x80079F04: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x80079F08: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079F0C: ldc1        $f2, 0x7350($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7350);
    // 0x80079F10: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079F14: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80079F18: nop

    // 0x80079F1C: bc1f        L_80079F2C
    if (!c1cs) {
        // 0x80079F20: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_80079F2C;
    }
    // 0x80079F20: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
L_80079F24:
    // 0x80079F24: j           L_80079F5C
    // 0x80079F28: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
        goto L_80079F5C;
    // 0x80079F28: sw          $zero, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = 0;
L_80079F2C:
    // 0x80079F2C: jal         0x80053D38
    // 0x80079F30: addiu       $a1, $s0, -0x18
    ctx->r5 = ADD32(ctx->r16, -0X18);
    func_80053D38(rdram, ctx);
        goto after_5;
    // 0x80079F30: addiu       $a1, $s0, -0x18
    ctx->r5 = ADD32(ctx->r16, -0X18);
    after_5:
    // 0x80079F34: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079F38: ldc1        $f2, 0x7358($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7358);
    // 0x80079F3C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079F40: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x80079F44: nop

    // 0x80079F48: bc1f        L_80079F5C
    if (!c1cs) {
        // 0x80079F4C: addiu       $v0, $zero, 0xDC
        ctx->r2 = ADD32(0, 0XDC);
            goto L_80079F5C;
    }
    // 0x80079F4C: addiu       $v0, $zero, 0xDC
    ctx->r2 = ADD32(0, 0XDC);
    // 0x80079F50: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
    // 0x80079F54: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80079F58: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_80079F5C:
    // 0x80079F5C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x80079F60: jal         0x80052C28
    // 0x80079F64: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_6;
    // 0x80079F64: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_6:
    // 0x80079F68: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x80079F6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079F70: ldc1        $f2, 0x7360($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7360);
    // 0x80079F74: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80079F78: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x80079F7C: nop

    // 0x80079F80: bc1f        L_80079F94
    if (!c1cs) {
        // 0x80079F84: nop
    
            goto L_80079F94;
    }
    // 0x80079F84: nop

    // 0x80079F88: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80079F8C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80079F90: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_80079F94:
    // 0x80079F94: lwc1        $f4, 0x5C($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x80079F98: lwc1        $f6, 0x94($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X94);
    // 0x80079F9C: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x80079FA0: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x80079FA4: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80079FA8: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x80079FAC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80079FB0: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x80079FB4: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x80079FB8: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x80079FBC: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x80079FC0: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80079FC4: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x80079FC8: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x80079FCC: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x80079FD0: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x80079FD4: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x80079FD8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80079FDC: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80079FE0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x80079FE4: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x80079FE8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80079FEC: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x80079FF0: lwc1        $f0, 0xB4($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x80079FF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80079FF8: ldc1        $f2, 0x7368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7368);
    // 0x80079FFC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A000: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007A004: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A008: j           L_8007A8F0
    // 0x8007A00C: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
        goto L_8007A8F0;
    // 0x8007A00C: swc1        $f0, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f0.u32l;
L_8007A010:
    // 0x8007A010: lwc1        $f0, 0x54($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X54);
    // 0x8007A014: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A018: ldc1        $f4, 0x7370($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, 0X7370);
    // 0x8007A01C: cvt.d.s     $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f2.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A020: c.lt.d      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.d < ctx->f2.d;
    // 0x8007A024: nop

    // 0x8007A028: bc1f        L_8007A038
    if (!c1cs) {
        // 0x8007A02C: nop
    
            goto L_8007A038;
    }
    // 0x8007A02C: nop

    // 0x8007A030: j           L_8007A054
    // 0x8007A034: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
        goto L_8007A054;
    // 0x8007A034: sub.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d - ctx->f4.d;
L_8007A038:
    // 0x8007A038: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A03C: ldc1        $f0, 0x7378($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7378);
    // 0x8007A040: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8007A044: nop

    // 0x8007A048: bc1f        L_8007A05C
    if (!c1cs) {
        // 0x8007A04C: nop
    
            goto L_8007A05C;
    }
    // 0x8007A04C: nop

    // 0x8007A050: add.d       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f2.d + ctx->f4.d;
L_8007A054:
    // 0x8007A054: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A058: swc1        $f0, 0x54($s3)
    MEM_W(0X54, ctx->r19) = ctx->f0.u32l;
L_8007A05C:
    // 0x8007A05C: lwc1        $f4, 0x5C($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007A060: lwc1        $f6, 0x94($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X94);
    // 0x8007A064: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8007A068: addiu       $s4, $s3, 0x94
    ctx->r20 = ADD32(ctx->r19, 0X94);
    // 0x8007A06C: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x8007A070: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8007A074: lwc1        $f0, 0x8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8);
    // 0x8007A078: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8007A07C: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x8007A080: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x8007A084: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x8007A088: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007A08C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8007A090: addiu       $s2, $s3, 0x40
    ctx->r18 = ADD32(ctx->r19, 0X40);
    // 0x8007A094: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x8007A098: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8007A09C: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x8007A0A0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A0A4: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x8007A0A8: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8007A0AC: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8007A0B0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A0B4: swc1        $f0, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f0.u32l;
    // 0x8007A0B8: lwc1        $f4, 0x5C($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007A0BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A0C0: ldc1        $f0, 0x7380($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7380);
    // 0x8007A0C4: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8007A0C8: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x8007A0CC: lwc1        $f2, 0x50($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X50);
    // 0x8007A0D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A0D4: ldc1        $f6, 0x7388($at)
    CHECK_FR(ctx, 6);
    ctx->f6.u64 = LD(ctx->r1, 0X7388);
    // 0x8007A0D8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8007A0DC: mul.d       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f6.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f6.d);
    // 0x8007A0E0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A0E4: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x8007A0E8: addiu       $s0, $s1, -0x6C40
    ctx->r16 = ADD32(ctx->r17, -0X6C40);
    // 0x8007A0EC: lwc1        $f0, 0x58($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X58);
    // 0x8007A0F0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8007A0F4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A0F8: mul.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f6.d);
    // 0x8007A0FC: addiu       $a3, $sp, 0xD0
    ctx->r7 = ADD32(ctx->r29, 0XD0);
    // 0x8007A100: addiu       $v0, $sp, 0xD4
    ctx->r2 = ADD32(ctx->r29, 0XD4);
    // 0x8007A104: lui         $a2, 0x3F4C
    ctx->r6 = S32(0X3F4C << 16);
    // 0x8007A108: ori         $a2, $a2, 0xCCCD
    ctx->r6 = ctx->r6 | 0XCCCD;
    // 0x8007A10C: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x8007A110: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8007A114: swc1        $f4, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f4.u32l;
    // 0x8007A118: swc1        $f2, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f2.u32l;
    // 0x8007A11C: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A120: swc1        $f0, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->f0.u32l;
    // 0x8007A124: jal         0x80053CA4
    // 0x8007A128: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_80053CA4(rdram, ctx);
        goto after_7;
    // 0x8007A128: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_7:
    // 0x8007A12C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007A130: jal         0x80052C28
    // 0x8007A134: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x8007A134: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_8:
    // 0x8007A138: lwc1        $f12, -0x6C40($s1)
    ctx->f12.u32l = MEM_W(ctx->r17, -0X6C40);
    // 0x8007A13C: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007A140: lwc1        $f14, 0x8($s0)
    ctx->f14.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8007A144: sub.s       $f12, $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f12.fl = ctx->f12.fl - ctx->f0.fl;
    // 0x8007A148: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8007A14C: lwc1        $f2, 0x4($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8007A150: sub.s       $f14, $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f14.fl = ctx->f14.fl - ctx->f0.fl;
    // 0x8007A154: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8007A158: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8007A15C: swc1        $f12, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f12.u32l;
    // 0x8007A160: swc1        $f14, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f14.u32l;
    // 0x8007A164: jal         0x80013AA4
    // 0x8007A168: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    func_80013AA4(rdram, ctx);
        goto after_9;
    // 0x8007A168: swc1        $f0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f0.u32l;
    after_9:
    // 0x8007A16C: lwc1        $f4, 0xB4($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x8007A170: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A174: ldc1        $f0, 0x7390($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7390);
    // 0x8007A178: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8007A17C: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x8007A180: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A184: ldc1        $f0, 0x7398($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7398);
    // 0x8007A188: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8007A18C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8007A190: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x8007A194: lwc1        $f0, 0x54($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X54);
    // 0x8007A198: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A19C: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8007A1A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A1A4: ldc1        $f0, 0x73A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X73A0);
    // 0x8007A1A8: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007A1AC: add.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = ctx->f4.d + ctx->f2.d;
    // 0x8007A1B0: cvt.s.d     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.d); 
    ctx->f4.fl = CVT_S_D(ctx->f4.d);
    // 0x8007A1B4: swc1        $f4, 0xB4($s3)
    MEM_W(0XB4, ctx->r19) = ctx->f4.u32l;
    // 0x8007A1B8: lwc1        $f2, 0x30($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X30);
    // 0x8007A1BC: mul.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f2.fl);
    // 0x8007A1C0: lwc1        $f0, 0x38($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8007A1C4: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8007A1C8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8007A1CC: sqrt.s      $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f12.fl = sqrtf(ctx->f2.fl);
    // 0x8007A1D0: c.eq.s      $f12, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f12.fl == ctx->f12.fl;
    // 0x8007A1D4: nop

    // 0x8007A1D8: bc1t        L_8007A1EC
    if (c1cs) {
        // 0x8007A1DC: nop
    
            goto L_8007A1EC;
    }
    // 0x8007A1DC: nop

    // 0x8007A1E0: jal         0x800295A0
    // 0x8007A1E4: mov.s       $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    ctx->f12.fl = ctx->f2.fl;
    func_800295A0(rdram, ctx);
        goto after_10;
    // 0x8007A1E4: mov.s       $f12, $f2
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    ctx->f12.fl = ctx->f2.fl;
    after_10:
    // 0x8007A1E8: mov.s       $f12, $f0
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    ctx->f12.fl = ctx->f0.fl;
L_8007A1EC:
    // 0x8007A1EC: lwc1        $f14, 0x34($sp)
    ctx->f14.u32l = MEM_W(ctx->r29, 0X34);
    // 0x8007A1F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A1F4: ldc1        $f0, 0x73A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X73A8);
    // 0x8007A1F8: cvt.d.s     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.fl); 
    ctx->f14.d = CVT_D_S(ctx->f14.fl);
    // 0x8007A1FC: add.d       $f14, $f14, $f0
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f14.d); NAN_CHECK(ctx->f0.d); 
    ctx->f14.d = ctx->f14.d + ctx->f0.d;
    // 0x8007A200: jal         0x80013AA4
    // 0x8007A204: cvt.s.d     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.d); 
    ctx->f14.fl = CVT_S_D(ctx->f14.d);
    func_80013AA4(rdram, ctx);
        goto after_11;
    // 0x8007A204: cvt.s.d     $f14, $f14
    CHECK_FR(ctx, 14);
    CHECK_FR(ctx, 14);
    NAN_CHECK(ctx->f14.d); 
    ctx->f14.fl = CVT_S_D(ctx->f14.d);
    after_11:
    // 0x8007A208: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A20C: lwc1        $f4, 0x73B0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X73B0);
    // 0x8007A210: lwc1        $f8, 0x94($s3)
    ctx->f8.u32l = MEM_W(ctx->r19, 0X94);
    // 0x8007A214: mul.s       $f8, $f8, $f4
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f4.fl);
    // 0x8007A218: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8007A21C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8007A220: swc1        $f0, 0xB0($s3)
    MEM_W(0XB0, ctx->r19) = ctx->f0.u32l;
    // 0x8007A224: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x8007A228: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8007A22C: lwc1        $f0, 0x8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8);
    // 0x8007A230: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8007A234: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A238: lwc1        $f6, 0x73B4($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X73B4);
    // 0x8007A23C: mul.s       $f10, $f8, $f6
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f10.fl = MUL_S(ctx->f8.fl, ctx->f6.fl);
    // 0x8007A240: nop

    // 0x8007A244: mul.s       $f12, $f2, $f6
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f12.fl = MUL_S(ctx->f2.fl, ctx->f6.fl);
    // 0x8007A248: nop

    // 0x8007A24C: mul.s       $f6, $f0, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f6.fl = MUL_S(ctx->f0.fl, ctx->f6.fl);
    // 0x8007A250: swc1        $f8, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->f8.u32l;
    // 0x8007A254: swc1        $f2, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->f2.u32l;
    // 0x8007A258: swc1        $f0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->f0.u32l;
    // 0x8007A25C: swc1        $f10, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->f10.u32l;
    // 0x8007A260: swc1        $f12, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->f12.u32l;
    // 0x8007A264: swc1        $f6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->f6.u32l;
    // 0x8007A268: lwc1        $f4, 0x40($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007A26C: add.s       $f4, $f4, $f10
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f10.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f10.fl;
    // 0x8007A270: lwc1        $f2, 0x4($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8007A274: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8007A278: add.s       $f2, $f2, $f12
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f12.fl;
    // 0x8007A27C: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8007A280: addiu       $a0, $sp, 0x20
    ctx->r4 = ADD32(ctx->r29, 0X20);
    // 0x8007A284: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8007A288: swc1        $f4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f4.u32l;
    // 0x8007A28C: swc1        $f2, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->f2.u32l;
    // 0x8007A290: swc1        $f0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->f0.u32l;
    // 0x8007A294: lw          $t0, 0x40($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X40);
    // 0x8007A298: lw          $t1, 0x44($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X44);
    // 0x8007A29C: lw          $t2, 0x48($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X48);
    // 0x8007A2A0: sw          $t0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r8;
    // 0x8007A2A4: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8007A2A8: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x8007A2AC: lw          $v1, 0xA0($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XA0);
    // 0x8007A2B0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8007A2B4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8007A2B8: beq         $v1, $v0, L_8007A2D0
    if (ctx->r3 == ctx->r2) {
        // 0x8007A2BC: sw          $v1, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r3;
            goto L_8007A2D0;
    }
    // 0x8007A2BC: sw          $v1, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r3;
    // 0x8007A2C0: jal         0x80086AF8
    // 0x8007A2C4: nop

    func_80086AF8(rdram, ctx);
        goto after_12;
    // 0x8007A2C4: nop

    after_12:
    // 0x8007A2C8: beq         $v0, $zero, L_8007A2D4
    if (ctx->r2 == 0) {
        // 0x8007A2CC: nop
    
            goto L_8007A2D4;
    }
    // 0x8007A2CC: nop

L_8007A2D0:
    // 0x8007A2D0: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
L_8007A2D4:
    // 0x8007A2D4: beq         $s0, $zero, L_8007A2E4
    if (ctx->r16 == 0) {
        // 0x8007A2D8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007A2E4;
    }
    // 0x8007A2D8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007A2DC: j           L_8007A8F0
    // 0x8007A2E0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8007A8F0;
    // 0x8007A2E0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8007A2E4:
    // 0x8007A2E4: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x8007A2E8: andi        $v0, $v0, 0x27
    ctx->r2 = ctx->r2 & 0X27;
    // 0x8007A2EC: bne         $v0, $zero, L_8007A8F0
    if (ctx->r2 != 0) {
        // 0x8007A2F0: addiu       $s0, $sp, 0x80
        ctx->r16 = ADD32(ctx->r29, 0X80);
            goto L_8007A8F0;
    }
    // 0x8007A2F0: addiu       $s0, $sp, 0x80
    ctx->r16 = ADD32(ctx->r29, 0X80);
    // 0x8007A2F4: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x8007A2F8: lwc1        $f20, 0x40($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X40);
    // 0x8007A2FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A300: lwc1        $f0, 0x73B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X73B8);
    // 0x8007A304: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A308: lwc1        $f2, 0x73BC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X73BC);
    // 0x8007A30C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A310: lwc1        $f4, 0x73C0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X73C0);
    // 0x8007A314: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x8007A318: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x8007A31C: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x8007A320: sw          $zero, 0x54($sp)
    MEM_W(0X54, ctx->r29) = 0;
    // 0x8007A324: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
    // 0x8007A328: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    // 0x8007A32C: swc1        $f20, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f20.u32l;
    // 0x8007A330: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8007A334: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    // 0x8007A338: lw          $a1, 0xB0($s3)
    ctx->r5 = MEM_W(ctx->r19, 0XB0);
    // 0x8007A33C: lw          $a2, 0xB4($s3)
    ctx->r6 = MEM_W(ctx->r19, 0XB4);
    // 0x8007A340: mfc1        $a3, $f20
    ctx->r7 = (int32_t)ctx->f20.u32l;
    // 0x8007A344: jal         0x80096D20
    // 0x8007A348: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80096D20(rdram, ctx);
        goto after_13;
    // 0x8007A348: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_13:
    // 0x8007A34C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007A350: addiu       $a1, $s3, 0x10
    ctx->r5 = ADD32(ctx->r19, 0X10);
    // 0x8007A354: jal         0x8001D930
    // 0x8007A358: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    func_8001D930(rdram, ctx);
        goto after_14;
    // 0x8007A358: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    after_14:
    // 0x8007A35C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007A360: addiu       $s0, $sp, 0x40
    ctx->r16 = ADD32(ctx->r29, 0X40);
    // 0x8007A364: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8007A368: mfc1        $a2, $f20
    ctx->r6 = (int32_t)ctx->f20.u32l;
    // 0x8007A36C: lui         $a3, 0xC1A0
    ctx->r7 = S32(0XC1A0 << 16);
    // 0x8007A370: addiu       $v0, $sp, 0x44
    ctx->r2 = ADD32(ctx->r29, 0X44);
    // 0x8007A374: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x8007A378: addiu       $v0, $sp, 0x48
    ctx->r2 = ADD32(ctx->r29, 0X48);
    // 0x8007A37C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8007A380: jal         0x8001D890
    // 0x8007A384: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    func_8001D890(rdram, ctx);
        goto after_15;
    // 0x8007A384: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    after_15:
    // 0x8007A388: lwc1        $f0, 0xB0($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XB0);
    // 0x8007A38C: lwc1        $f6, 0xB4($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0XB4);
    // 0x8007A390: swc1        $f20, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->f20.u32l;
    // 0x8007A394: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8007A398: swc1        $f0, 0xC0($sp)
    MEM_W(0XC0, ctx->r29) = ctx->f0.u32l;
    // 0x8007A39C: swc1        $f6, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->f6.u32l;
    // 0x8007A3A0: lwc1        $f4, 0x50($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X50);
    // 0x8007A3A4: addiu       $v0, $s3, 0x50
    ctx->r2 = ADD32(ctx->r19, 0X50);
    // 0x8007A3A8: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8007A3AC: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007A3B0: add.s       $f2, $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f6.fl;
    // 0x8007A3B4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007A3B8: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x8007A3BC: swc1        $f4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->f4.u32l;
    // 0x8007A3C0: swc1        $f2, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->f2.u32l;
    // 0x8007A3C4: swc1        $f0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->f0.u32l;
    // 0x8007A3C8: lw          $t0, 0x60($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X60);
    // 0x8007A3CC: lw          $t1, 0x64($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X64);
    // 0x8007A3D0: lw          $t2, 0x68($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X68);
    // 0x8007A3D4: sw          $t0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r8;
    // 0x8007A3D8: sw          $t1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r9;
    // 0x8007A3DC: sw          $t2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r10;
    // 0x8007A3E0: jal         0x800A1014
    // 0x8007A3E4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    func_800A1014(rdram, ctx);
        goto after_16;
    // 0x8007A3E4: addiu       $a0, $zero, 0xA0
    ctx->r4 = ADD32(0, 0XA0);
    after_16:
    // 0x8007A3E8: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A3EC: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8007A3F0: addiu       $a2, $sp, 0x50
    ctx->r6 = ADD32(ctx->r29, 0X50);
    // 0x8007A3F4: lui         $a3, 0x4120
    ctx->r7 = S32(0X4120 << 16);
    // 0x8007A3F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007A3FC: jal         0x8007AB24
    // 0x8007A400: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8007AB24(rdram, ctx);
        goto after_17;
    // 0x8007A400: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_17:
    // 0x8007A404: j           L_8007A8F0
    // 0x8007A408: nop

        goto L_8007A8F0;
    // 0x8007A408: nop

L_8007A40C:
    // 0x8007A40C: lwc1        $f4, 0x5C($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007A410: lwc1        $f6, 0x94($s3)
    ctx->f6.u32l = MEM_W(ctx->r19, 0X94);
    // 0x8007A414: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8007A418: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x8007A41C: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007A420: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8007A424: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007A428: mul.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f4.fl);
    // 0x8007A42C: swc1        $f6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f6.u32l;
    // 0x8007A430: swc1        $f2, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->f2.u32l;
    // 0x8007A434: swc1        $f0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f0.u32l;
    // 0x8007A438: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007A43C: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8007A440: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x8007A444: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x8007A448: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007A44C: lwc1        $f2, 0x34($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X34);
    // 0x8007A450: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A454: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8007A458: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007A45C: lwc1        $f2, 0x38($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8007A460: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A464: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x8007A468: lw          $v1, 0xA0($s3)
    ctx->r3 = MEM_W(ctx->r19, 0XA0);
    // 0x8007A46C: andi        $v0, $v1, 0x1
    ctx->r2 = ctx->r3 & 0X1;
    // 0x8007A470: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8007A474: beq         $v0, $zero, L_8007A5AC
    if (ctx->r2 == 0) {
        // 0x8007A478: sw          $v1, 0xA0($s3)
        MEM_W(0XA0, ctx->r19) = ctx->r3;
            goto L_8007A5AC;
    }
    // 0x8007A478: sw          $v1, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r3;
    // 0x8007A47C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A480: addiu       $a3, $sp, 0xD0
    ctx->r7 = ADD32(ctx->r29, 0XD0);
    // 0x8007A484: lui         $a2, 0x3F80
    ctx->r6 = S32(0X3F80 << 16);
    // 0x8007A488: lw          $a1, 0x90($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X90);
    // 0x8007A48C: addiu       $v0, $sp, 0xD4
    ctx->r2 = ADD32(ctx->r29, 0XD4);
    // 0x8007A490: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x8007A494: jal         0x80053CA4
    // 0x8007A498: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    func_80053CA4(rdram, ctx);
        goto after_18;
    // 0x8007A498: addiu       $a1, $a1, 0xC
    ctx->r5 = ADD32(ctx->r5, 0XC);
    after_18:
    // 0x8007A49C: lwc1        $f12, 0xD0($sp)
    ctx->f12.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x8007A4A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A4A4: ldc1        $f2, 0x73C8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X73C8);
    // 0x8007A4A8: cvt.d.s     $f0, $f12
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f0.d = CVT_D_S(ctx->f12.fl);
    // 0x8007A4AC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8007A4B0: nop

    // 0x8007A4B4: bc1f        L_8007A538
    if (!c1cs) {
        // 0x8007A4B8: nop
    
            goto L_8007A538;
    }
    // 0x8007A4B8: nop

    // 0x8007A4BC: sqrt.s      $f4, $f12
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f12.fl); 
    ctx->f4.fl = sqrtf(ctx->f12.fl);
    // 0x8007A4C0: lwc1        $f0, 0x58($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X58);
    // 0x8007A4C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A4C8: ldc1        $f2, 0x73D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X73D0);
    // 0x8007A4CC: cvt.d.s     $f22, $f0
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f22.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A4D0: lwc1        $f0, 0xD4($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0XD4);
    // 0x8007A4D4: c.eq.s      $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f4.fl == ctx->f4.fl;
    // 0x8007A4D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A4DC: mul.d       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f20.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007A4E0: bc1t        L_8007A4F4
    if (c1cs) {
        // 0x8007A4E4: nop
    
            goto L_8007A4F4;
    }
    // 0x8007A4E4: nop

    // 0x8007A4E8: jal         0x800295A0
    // 0x8007A4EC: nop

    func_800295A0(rdram, ctx);
        goto after_19;
    // 0x8007A4EC: nop

    after_19:
    // 0x8007A4F0: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
L_8007A4F4:
    // 0x8007A4F4: lwc1        $f0, 0x58($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X58);
    // 0x8007A4F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A4FC: ldc1        $f2, 0x73D8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X73D8);
    // 0x8007A500: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A504: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8007A508: cvt.d.s     $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f2.d = CVT_D_S(ctx->f4.fl);
    // 0x8007A50C: div.d       $f2, $f20, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f20.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = DIV_D(ctx->f20.d, ctx->f2.d);
    // 0x8007A510: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8007A514: lwc1        $f0, 0x5C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007A518: neg.s       $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = -ctx->f0.fl;
    // 0x8007A51C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A520: add.d       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f0.d + ctx->f0.d;
    // 0x8007A524: add.d       $f2, $f22, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f22.d); NAN_CHECK(ctx->f2.d); 
    ctx->f2.d = ctx->f22.d + ctx->f2.d;
    // 0x8007A528: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A52C: swc1        $f0, 0x50($s3)
    MEM_W(0X50, ctx->r19) = ctx->f0.u32l;
    // 0x8007A530: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8007A534: swc1        $f2, 0x58($s3)
    MEM_W(0X58, ctx->r19) = ctx->f2.u32l;
L_8007A538:
    // 0x8007A538: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8007A53C: jal         0x80052C28
    // 0x8007A540: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    func_80052C28(rdram, ctx);
        goto after_20;
    // 0x8007A540: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    after_20:
    // 0x8007A544: lwc1        $f0, 0xA4($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0XA4);
    // 0x8007A548: lwc1        $f2, 0xD0($sp)
    ctx->f2.u32l = MEM_W(ctx->r29, 0XD0);
    // 0x8007A54C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8007A550: nop

    // 0x8007A554: bc1fl       L_8007A8F0
    if (!c1cs) {
        // 0x8007A558: swc1        $f2, 0xA4($s3)
        MEM_W(0XA4, ctx->r19) = ctx->f2.u32l;
            goto L_8007A8F0;
    }
    goto skip_1;
    // 0x8007A558: swc1        $f2, 0xA4($s3)
    MEM_W(0XA4, ctx->r19) = ctx->f2.u32l;
    skip_1:
    // 0x8007A55C: jal         0x80013C20
    // 0x8007A560: nop

    func_80013C20(rdram, ctx);
        goto after_21;
    // 0x8007A560: nop

    after_21:
    // 0x8007A564: lui         $v1, 0x51EB
    ctx->r3 = S32(0X51EB << 16);
    // 0x8007A568: ori         $v1, $v1, 0x851F
    ctx->r3 = ctx->r3 | 0X851F;
    // 0x8007A56C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A570: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007A574: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8007A578: sw          $v1, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r3;
    // 0x8007A57C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007A580: srl         $a0, $t0, 6
    ctx->r4 = S32(U32(ctx->r8) >> 6);
    // 0x8007A584: sllv        $v1, $a0, $v1
    ctx->r3 = S32(ctx->r4 << (ctx->r3 & 31));
    // 0x8007A588: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007A58C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007A590: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007A594: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8007A598: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007A59C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A5A0: addiu       $v0, $v0, 0xB4
    ctx->r2 = ADD32(ctx->r2, 0XB4);
    // 0x8007A5A4: j           L_8007A8F0
    // 0x8007A5A8: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
        goto L_8007A8F0;
    // 0x8007A5A8: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
L_8007A5AC:
    // 0x8007A5AC: lwc1        $f2, 0x5C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X5C);
    // 0x8007A5B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A5B4: ldc1        $f0, 0x73E0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X73E0);
    // 0x8007A5B8: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8007A5BC: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8007A5C0: nop

    // 0x8007A5C4: bc1f        L_8007A5E4
    if (!c1cs) {
        // 0x8007A5C8: nor         $v0, $zero, $v1
        ctx->r2 = ~(0 | ctx->r3);
            goto L_8007A5E4;
    }
    // 0x8007A5C8: nor         $v0, $zero, $v1
    ctx->r2 = ~(0 | ctx->r3);
    // 0x8007A5CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A5D0: ldc1        $f0, 0x73E8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X73E8);
    // 0x8007A5D4: add.d       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f0.d = ctx->f2.d + ctx->f0.d;
    // 0x8007A5D8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A5DC: j           L_8007A8F0
    // 0x8007A5E0: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
        goto L_8007A8F0;
    // 0x8007A5E0: swc1        $f0, 0x5C($s3)
    MEM_W(0X5C, ctx->r19) = ctx->f0.u32l;
L_8007A5E4:
    // 0x8007A5E4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8007A5E8: bne         $v0, $zero, L_8007A8F0
    if (ctx->r2 != 0) {
        // 0x8007A5EC: lui         $a1, 0x800F
        ctx->r5 = S32(0X800F << 16);
            goto L_8007A8F0;
    }
    // 0x8007A5EC: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8007A5F0: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A5F4: jal         0x80053D38
    // 0x8007A5F8: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    func_80053D38(rdram, ctx);
        goto after_22;
    // 0x8007A5F8: addiu       $a1, $a1, -0x6C40
    ctx->r5 = ADD32(ctx->r5, -0X6C40);
    after_22:
    // 0x8007A5FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A600: ldc1        $f2, 0x73F0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X73F0);
    // 0x8007A604: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A608: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8007A60C: nop

    // 0x8007A610: bc1f        L_8007A8F0
    if (!c1cs) {
        // 0x8007A614: addiu       $v0, $zero, 0xC4
        ctx->r2 = ADD32(0, 0XC4);
            goto L_8007A8F0;
    }
    // 0x8007A614: addiu       $v0, $zero, 0xC4
    ctx->r2 = ADD32(0, 0XC4);
    // 0x8007A618: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
    // 0x8007A61C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007A620: j           L_8007A8F0
    // 0x8007A624: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8007A8F0;
    // 0x8007A624: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8007A628:
    // 0x8007A628: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8007A62C: lwc1        $f2, 0x94($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X94);
    // 0x8007A630: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A634: addiu       $s0, $s3, 0x40
    ctx->r16 = ADD32(ctx->r19, 0X40);
    // 0x8007A638: addiu       $v0, $s3, 0x94
    ctx->r2 = ADD32(ctx->r19, 0X94);
    // 0x8007A63C: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x8007A640: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8007A644: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8007A648: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A64C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x8007A650: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8007A654: lwc1        $f2, 0x8($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8007A658: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007A65C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A660: ldc1        $f2, 0x73F8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X73F8);
    // 0x8007A664: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x8007A668: lwc1        $f0, 0x98($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X98);
    // 0x8007A66C: lw          $v0, 0xA0($s3)
    ctx->r2 = MEM_W(ctx->r19, 0XA0);
    // 0x8007A670: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A674: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8007A678: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8007A67C: sw          $v0, 0xA0($s3)
    MEM_W(0XA0, ctx->r19) = ctx->r2;
    // 0x8007A680: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x8007A684: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8007A688: bne         $v0, $zero, L_8007A744
    if (ctx->r2 != 0) {
        // 0x8007A68C: swc1        $f0, 0x98($s3)
        MEM_W(0X98, ctx->r19) = ctx->f0.u32l;
            goto L_8007A744;
    }
    // 0x8007A68C: swc1        $f0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->f0.u32l;
    // 0x8007A690: jal         0x80013C20
    // 0x8007A694: nop

    func_80013C20(rdram, ctx);
        goto after_23;
    // 0x8007A694: nop

    after_23:
    // 0x8007A698: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x8007A69C: sltiu       $v0, $v0, 0x3D
    ctx->r2 = ctx->r2 < 0X3D ? 1 : 0;
    // 0x8007A6A0: bne         $v0, $zero, L_8007A748
    if (ctx->r2 != 0) {
        // 0x8007A6A4: addiu       $s4, $s3, 0x40
        ctx->r20 = ADD32(ctx->r19, 0X40);
            goto L_8007A748;
    }
    // 0x8007A6A4: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
    // 0x8007A6A8: jal         0x800A1014
    // 0x8007A6AC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_24;
    // 0x8007A6AC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_24:
    // 0x8007A6B0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A6B4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007A6B8: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x8007A6BC: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8007A6C0: addiu       $v0, $zero, 0x35
    ctx->r2 = ADD32(0, 0X35);
    // 0x8007A6C4: jal         0x8008810C
    // 0x8007A6C8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_25;
    // 0x8007A6C8: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_25:
    // 0x8007A6CC: jal         0x800A1014
    // 0x8007A6D0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_26;
    // 0x8007A6D0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_26:
    // 0x8007A6D4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A6D8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007A6DC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007A6E0: lui         $a1, 0x3FA6
    ctx->r5 = S32(0X3FA6 << 16);
    // 0x8007A6E4: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8007A6E8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8007A6EC: jal         0x8008810C
    // 0x8007A6F0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    func_8008810C(rdram, ctx);
        goto after_27;
    // 0x8007A6F0: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    after_27:
    // 0x8007A6F4: jal         0x800A1014
    // 0x8007A6F8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_28;
    // 0x8007A6F8: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_28:
    // 0x8007A6FC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A700: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007A704: lui         $a1, 0x3F66
    ctx->r5 = S32(0X3F66 << 16);
    // 0x8007A708: ori         $a1, $a1, 0x6666
    ctx->r5 = ctx->r5 | 0X6666;
    // 0x8007A70C: jal         0x80089408
    // 0x8007A710: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    func_80089408(rdram, ctx);
        goto after_29;
    // 0x8007A710: addiu       $a3, $zero, 0x1E
    ctx->r7 = ADD32(0, 0X1E);
    after_29:
    // 0x8007A714: jal         0x800A1014
    // 0x8007A718: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_30;
    // 0x8007A718: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_30:
    // 0x8007A71C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A720: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8007A724: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x8007A728: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8007A72C: jal         0x80089408
    // 0x8007A730: addiu       $a3, $zero, 0x78
    ctx->r7 = ADD32(0, 0X78);
    func_80089408(rdram, ctx);
        goto after_31;
    // 0x8007A730: addiu       $a3, $zero, 0x78
    ctx->r7 = ADD32(0, 0X78);
    after_31:
    // 0x8007A734: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A738: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x8007A73C: jal         0x8005326C
    // 0x8007A740: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    func_8005326C(rdram, ctx);
        goto after_32;
    // 0x8007A740: addiu       $a2, $zero, 0x500
    ctx->r6 = ADD32(0, 0X500);
    after_32:
L_8007A744:
    // 0x8007A744: addiu       $s4, $s3, 0x40
    ctx->r20 = ADD32(ctx->r19, 0X40);
L_8007A748:
    // 0x8007A748: jal         0x80086AF8
    // 0x8007A74C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    func_80086AF8(rdram, ctx);
        goto after_33;
    // 0x8007A74C: addu        $a0, $s4, $zero
    ctx->r4 = ADD32(ctx->r20, 0);
    after_33:
    // 0x8007A750: bne         $v0, $zero, L_8007A778
    if (ctx->r2 != 0) {
        // 0x8007A754: nop
    
            goto L_8007A778;
    }
    // 0x8007A754: nop

    // 0x8007A758: lwc1        $f0, 0x44($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X44);
    // 0x8007A75C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8007A760: mtc1        $zero, $f3
    ctx->f_odd[(3 - 1) * 2] = 0;
    // 0x8007A764: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8007A768: c.le.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d <= ctx->f2.d;
    // 0x8007A76C: nop

    // 0x8007A770: bc1f        L_8007A8F0
    if (!c1cs) {
        // 0x8007A774: nop
    
            goto L_8007A8F0;
    }
    // 0x8007A774: nop

L_8007A778:
    // 0x8007A778: jal         0x800A1014
    // 0x8007A77C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_34;
    // 0x8007A77C: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_34:
    // 0x8007A780: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007A784: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x8007A788: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8007A78C: lui         $a1, 0x3FCC
    ctx->r5 = S32(0X3FCC << 16);
    // 0x8007A790: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8007A794: addiu       $s1, $zero, 0x10
    ctx->r17 = ADD32(0, 0X10);
    // 0x8007A798: jal         0x80088B88
    // 0x8007A79C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    func_80088B88(rdram, ctx);
        goto after_35;
    // 0x8007A79C: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    after_35:
    // 0x8007A7A0: jal         0x800A1014
    // 0x8007A7A4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_36;
    // 0x8007A7A4: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_36:
    // 0x8007A7A8: jal         0x80013C20
    // 0x8007A7AC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_37;
    // 0x8007A7AC: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_37:
    // 0x8007A7B0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A7B4: lui         $s2, 0x8888
    ctx->r18 = S32(0X8888 << 16);
    // 0x8007A7B8: ori         $s2, $s2, 0x8889
    ctx->r18 = ctx->r18 | 0X8889;
    // 0x8007A7BC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007A7C0: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007A7C4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007A7C8: lwc1        $f20, 0x7400($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X7400);
    // 0x8007A7CC: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x8007A7D0: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x8007A7D4: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8007A7D8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007A7DC: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x8007A7E0: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8007A7E4: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8007A7E8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007A7EC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007A7F0: jal         0x80088B88
    // 0x8007A7F4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_38;
    // 0x8007A7F4: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_38:
    // 0x8007A7F8: jal         0x800A1014
    // 0x8007A7FC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_39;
    // 0x8007A7FC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_39:
    // 0x8007A800: jal         0x80013C20
    // 0x8007A804: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_40;
    // 0x8007A804: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_40:
    // 0x8007A808: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A80C: srl         $a0, $v0, 1
    ctx->r4 = S32(U32(ctx->r2) >> 1);
    // 0x8007A810: lui         $v1, 0xB60B
    ctx->r3 = S32(0XB60B << 16);
    // 0x8007A814: ori         $v1, $v1, 0x60B7
    ctx->r3 = ctx->r3 | 0X60B7;
    // 0x8007A818: multu       $a0, $v1
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007A81C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007A820: mfc1        $a1, $f20
    ctx->r5 = (int32_t)ctx->f20.u32l;
    // 0x8007A824: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x8007A828: sw          $s1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r17;
    // 0x8007A82C: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007A830: srl         $v1, $t0, 5
    ctx->r3 = S32(U32(ctx->r8) >> 5);
    // 0x8007A834: sll         $a3, $v1, 1
    ctx->r7 = S32(ctx->r3 << 1);
    // 0x8007A838: addu        $a3, $a3, $v1
    ctx->r7 = ADD32(ctx->r7, ctx->r3);
    // 0x8007A83C: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8007A840: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8007A844: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8007A848: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007A84C: jal         0x80088B88
    // 0x8007A850: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    func_80088B88(rdram, ctx);
        goto after_41;
    // 0x8007A850: andi        $a3, $v0, 0xFFFF
    ctx->r7 = ctx->r2 & 0XFFFF;
    after_41:
    // 0x8007A854: jal         0x800A1014
    // 0x8007A858: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_42;
    // 0x8007A858: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_42:
    // 0x8007A85C: jal         0x80013C20
    // 0x8007A860: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_43;
    // 0x8007A860: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_43:
    // 0x8007A864: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8007A868: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A86C: multu       $v0, $s2
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r18)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8007A870: addu        $a2, $s4, $zero
    ctx->r6 = ADD32(ctx->r20, 0);
    // 0x8007A874: lui         $a1, 0x3FF3
    ctx->r5 = S32(0X3FF3 << 16);
    // 0x8007A878: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8007A87C: addiu       $v1, $zero, 0x11
    ctx->r3 = ADD32(0, 0X11);
    // 0x8007A880: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
    // 0x8007A884: mfhi        $t0
    ctx->r8 = hi;
    // 0x8007A888: srl         $a3, $t0, 5
    ctx->r7 = S32(U32(ctx->r8) >> 5);
    // 0x8007A88C: sll         $v1, $a3, 4
    ctx->r3 = S32(ctx->r7 << 4);
    // 0x8007A890: subu        $v1, $v1, $a3
    ctx->r3 = SUB32(ctx->r3, ctx->r7);
    // 0x8007A894: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8007A898: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007A89C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8007A8A0: jal         0x80088B88
    // 0x8007A8A4: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    func_80088B88(rdram, ctx);
        goto after_44;
    // 0x8007A8A4: addiu       $a3, $v0, 0x3C
    ctx->r7 = ADD32(ctx->r2, 0X3C);
    after_44:
    // 0x8007A8A8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A8AC: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8007A8B0: jal         0x8005326C
    // 0x8007A8B4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    func_8005326C(rdram, ctx);
        goto after_45;
    // 0x8007A8B4: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    after_45:
    // 0x8007A8B8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8007A8BC: lw          $a1, 0x70($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X70);
    // 0x8007A8C0: jal         0x80053B6C
    // 0x8007A8C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_46;
    // 0x8007A8C4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_46:
    // 0x8007A8C8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8007A8CC: j           L_8007A8F0
    // 0x8007A8D0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
        goto L_8007A8F0;
    // 0x8007A8D0: sw          $v0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->r2;
L_8007A8D4:
    // 0x8007A8D4: beq         $s3, $zero, L_8007A8F0
    if (ctx->r19 == 0) {
        // 0x8007A8D8: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8007A8F0;
    }
    // 0x8007A8D8: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8007A8DC: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x8007A8E0: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007A8E4: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007A8E8: jalr        $v0
    // 0x8007A8EC: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_47;
    // 0x8007A8EC: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_47:
L_8007A8F0:
    // 0x8007A8F0: lw          $ra, 0xEC($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XEC);
    // 0x8007A8F4: lw          $s4, 0xE8($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XE8);
    // 0x8007A8F8: lw          $s3, 0xE4($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XE4);
    // 0x8007A8FC: lw          $s2, 0xE0($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XE0);
    // 0x8007A900: lw          $s1, 0xDC($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XDC);
    // 0x8007A904: lw          $s0, 0xD8($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD8);
    // 0x8007A908: ldc1        $f22, 0xF8($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0XF8);
    // 0x8007A90C: ldc1        $f20, 0xF0($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0XF0);
    // 0x8007A910: jr          $ra
    // 0x8007A914: addiu       $sp, $sp, 0x100
    ctx->r29 = ADD32(ctx->r29, 0X100);
    return;
    // 0x8007A914: addiu       $sp, $sp, 0x100
    ctx->r29 = ADD32(ctx->r29, 0X100);
;}
