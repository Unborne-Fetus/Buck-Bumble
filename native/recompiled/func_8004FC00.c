#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004FC00(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004FC00: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8004FC04: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8004FC08: addu        $s3, $a1, $zero
    ctx->r19 = ADD32(ctx->r5, 0);
    // 0x8004FC0C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004FC10: addu        $s1, $a3, $zero
    ctx->r17 = ADD32(ctx->r7, 0);
    // 0x8004FC14: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8004FC18: addu        $s5, $a2, $zero
    ctx->r21 = ADD32(ctx->r6, 0);
    // 0x8004FC1C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8004FC20: sll         $a2, $a2, 24
    ctx->r6 = S32(ctx->r6 << 24);
    // 0x8004FC24: sdc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X38, ctx->r29);
    // 0x8004FC28: lwc1        $f20, 0x50($sp)
    ctx->f20.u32l = MEM_W(ctx->r29, 0X50);
    // 0x8004FC2C: sra         $a1, $a2, 24
    ctx->r5 = S32(SIGNED(ctx->r6) >> 24);
    // 0x8004FC30: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8004FC34: addu        $s4, $s1, $zero
    ctx->r20 = ADD32(ctx->r17, 0);
    // 0x8004FC38: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8004FC3C: lw          $s2, 0x54($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X54);
    // 0x8004FC40: andi        $a2, $s4, 0xFFFF
    ctx->r6 = ctx->r20 & 0XFFFF;
    // 0x8004FC44: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8004FC48: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x8004FC4C: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x8004FC50: jal         0x8004DC8C
    // 0x8004FC54: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    func_8004DC8C(rdram, ctx);
        goto after_0;
    // 0x8004FC54: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    after_0:
    // 0x8004FC58: addiu       $s7, $zero, 0x80
    ctx->r23 = ADD32(0, 0X80);
    // 0x8004FC5C: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    // 0x8004FC60: beq         $s0, $zero, L_8004FED8
    if (ctx->r16 == 0) {
        // 0x8004FC64: addu        $s6, $zero, $zero
        ctx->r22 = ADD32(0, 0);
            goto L_8004FED8;
    }
    // 0x8004FC64: addu        $s6, $zero, $zero
    ctx->r22 = ADD32(0, 0);
    // 0x8004FC68: andi        $v0, $s1, 0x2
    ctx->r2 = ctx->r17 & 0X2;
    // 0x8004FC6C: bne         $v0, $zero, L_8004FCC4
    if (ctx->r2 != 0) {
        // 0x8004FC70: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004FCC4;
    }
    // 0x8004FC70: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FC74: sqrt.s      $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = sqrtf(ctx->f20.fl);
    // 0x8004FC78: c.eq.s      $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f2.fl == ctx->f2.fl;
    // 0x8004FC7C: nop

    // 0x8004FC80: bc1t        L_8004FC94
    if (c1cs) {
        // 0x8004FC84: nop
    
            goto L_8004FC94;
    }
    // 0x8004FC84: nop

    // 0x8004FC88: jal         0x800295A0
    // 0x8004FC8C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    func_800295A0(rdram, ctx);
        goto after_1;
    // 0x8004FC8C: mov.s       $f12, $f20
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 20);
    ctx->f12.fl = ctx->f20.fl;
    after_1:
    // 0x8004FC90: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
L_8004FC94:
    // 0x8004FC94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004FC98: ldc1        $f0, 0x3AB8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X3AB8);
    // 0x8004FC9C: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8004FCA0: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8004FCA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004FCA8: ldc1        $f2, 0x3AC0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X3AC0);
    // 0x8004FCAC: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8004FCB0: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8004FCB4: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x8004FCB8: sll         $v0, $v0, 7
    ctx->r2 = S32(ctx->r2 << 7);
    // 0x8004FCBC: sra         $s6, $v0, 16
    ctx->r22 = S32(SIGNED(ctx->r2) >> 16);
    // 0x8004FCC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004FCC4:
    // 0x8004FCC4: lbu         $v1, 0x7F1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7F1);
    // 0x8004FCC8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004FCCC: bne         $v1, $v0, L_8004FD0C
    if (ctx->r3 != ctx->r2) {
        // 0x8004FCD0: andi        $v0, $s4, 0x400
        ctx->r2 = ctx->r20 & 0X400;
            goto L_8004FD0C;
    }
    // 0x8004FCD0: andi        $v0, $s4, 0x400
    ctx->r2 = ctx->r20 & 0X400;
    // 0x8004FCD4: slti        $v0, $s2, 0xB5
    ctx->r2 = SIGNED(ctx->r18) < 0XB5 ? 1 : 0;
    // 0x8004FCD8: bne         $v0, $zero, L_8004FCE8
    if (ctx->r2 != 0) {
        // 0x8004FCDC: addiu       $v0, $zero, 0xB4
        ctx->r2 = ADD32(0, 0XB4);
            goto L_8004FCE8;
    }
    // 0x8004FCDC: addiu       $v0, $zero, 0xB4
    ctx->r2 = ADD32(0, 0XB4);
    // 0x8004FCE0: j           L_8004FCEC
    // 0x8004FCE4: addiu       $v0, $s2, -0xB4
    ctx->r2 = ADD32(ctx->r18, -0XB4);
        goto L_8004FCEC;
    // 0x8004FCE4: addiu       $v0, $s2, -0xB4
    ctx->r2 = ADD32(ctx->r18, -0XB4);
L_8004FCE8:
    // 0x8004FCE8: subu        $v0, $v0, $s2
    ctx->r2 = SUB32(ctx->r2, ctx->r18);
L_8004FCEC:
    // 0x8004FCEC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004FCF0: lwc1        $f2, 0x3AC8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X3AC8);
    // 0x8004FCF4: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004FCF8: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004FCFC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8004FD00: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8004FD04: mfc1        $s7, $f4
    ctx->r23 = (int32_t)ctx->f4.u32l;
    // 0x8004FD08: andi        $v0, $s4, 0x400
    ctx->r2 = ctx->r20 & 0X400;
L_8004FD0C:
    // 0x8004FD0C: beq         $v0, $zero, L_8004FD24
    if (ctx->r2 == 0) {
        // 0x8004FD10: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004FD24;
    }
    // 0x8004FD10: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FD14: lw          $s2, 0x930($v0)
    ctx->r18 = MEM_W(ctx->r2, 0X930);
    // 0x8004FD18: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FD1C: j           L_8004FD34
    // 0x8004FD20: addiu       $s1, $v0, -0x4698
    ctx->r17 = ADD32(ctx->r2, -0X4698);
        goto L_8004FD34;
    // 0x8004FD20: addiu       $s1, $v0, -0x4698
    ctx->r17 = ADD32(ctx->r2, -0X4698);
L_8004FD24:
    // 0x8004FD24: beq         $s3, $zero, L_8004FEDC
    if (ctx->r19 == 0) {
        // 0x8004FD28: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8004FEDC;
    }
    // 0x8004FD28: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8004FD2C: lw          $s2, 0x74($s3)
    ctx->r18 = MEM_W(ctx->r19, 0X74);
    // 0x8004FD30: lw          $s1, 0x78($s3)
    ctx->r17 = MEM_W(ctx->r19, 0X78);
L_8004FD34:
    // 0x8004FD34: andi        $v0, $s4, 0x2000
    ctx->r2 = ctx->r20 & 0X2000;
    // 0x8004FD38: beq         $v0, $zero, L_8004FDA0
    if (ctx->r2 == 0) {
        // 0x8004FD3C: nop
    
            goto L_8004FDA0;
    }
    // 0x8004FD3C: nop

    // 0x8004FD40: jal         0x80022F60
    // 0x8004FD44: nop

    func_80022F60(rdram, ctx);
        goto after_2;
    // 0x8004FD44: nop

    after_2:
    // 0x8004FD48: sll         $a0, $s5, 24
    ctx->r4 = S32(ctx->r21 << 24);
    // 0x8004FD4C: sra         $a0, $a0, 24
    ctx->r4 = S32(SIGNED(ctx->r4) >> 24);
    // 0x8004FD50: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004FD54: addiu       $v1, $v1, -0x44A0
    ctx->r3 = ADD32(ctx->r3, -0X44A0);
    // 0x8004FD58: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x8004FD5C: lbu         $v1, 0x0($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X0);
    // 0x8004FD60: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x8004FD64: bne         $v1, $zero, L_8004FD70
    if (ctx->r3 != 0) {
        // 0x8004FD68: nop
    
            goto L_8004FD70;
    }
    // 0x8004FD68: nop

    // 0x8004FD6C: break       7
    do_break(2147810668);
L_8004FD70:
    // 0x8004FD70: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8004FD74: bne         $v1, $at, L_8004FD88
    if (ctx->r3 != ctx->r1) {
        // 0x8004FD78: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_8004FD88;
    }
    // 0x8004FD78: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x8004FD7C: bne         $v0, $at, L_8004FD88
    if (ctx->r2 != ctx->r1) {
        // 0x8004FD80: nop
    
            goto L_8004FD88;
    }
    // 0x8004FD80: nop

    // 0x8004FD84: break       6
    do_break(2147810692);
L_8004FD88:
    // 0x8004FD88: mfhi        $v1
    ctx->r3 = hi;
    // 0x8004FD8C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FD90: addiu       $v0, $v0, -0x44B0
    ctx->r2 = ADD32(ctx->r2, -0X44B0);
    // 0x8004FD94: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8004FD98: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x8004FD9C: addu        $s5, $v0, $v1
    ctx->r21 = ADD32(ctx->r2, ctx->r3);
L_8004FDA0:
    // 0x8004FDA0: beq         $s1, $zero, L_8004FED8
    if (ctx->r17 == 0) {
        // 0x8004FDA4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8004FED8;
    }
    // 0x8004FDA4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8004FDA8: addu        $a1, $s6, $zero
    ctx->r5 = ADD32(ctx->r22, 0);
    // 0x8004FDAC: sll         $a2, $s7, 16
    ctx->r6 = S32(ctx->r23 << 16);
    // 0x8004FDB0: jal         0x8004C82C
    // 0x8004FDB4: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    func_8004C82C(rdram, ctx);
        goto after_3;
    // 0x8004FDB4: sra         $a2, $a2, 16
    ctx->r6 = S32(SIGNED(ctx->r6) >> 16);
    after_3:
    // 0x8004FDB8: beql        $s3, $zero, L_8004FDF4
    if (ctx->r19 == 0) {
        // 0x8004FDBC: sw          $zero, 0xC($s0)
        MEM_W(0XC, ctx->r16) = 0;
            goto L_8004FDF4;
    }
    goto skip_0;
    // 0x8004FDBC: sw          $zero, 0xC($s0)
    MEM_W(0XC, ctx->r16) = 0;
    skip_0:
    // 0x8004FDC0: sw          $s3, 0xC($s0)
    MEM_W(0XC, ctx->r16) = ctx->r19;
    // 0x8004FDC4: lhu         $v0, 0x7E($s3)
    ctx->r2 = MEM_HU(ctx->r19, 0X7E);
    // 0x8004FDC8: sh          $v0, 0x10($s0)
    MEM_H(0X10, ctx->r16) = ctx->r2;
    // 0x8004FDCC: lbu         $v0, 0x86($s3)
    ctx->r2 = MEM_BU(ctx->r19, 0X86);
    // 0x8004FDD0: sb          $v0, 0xC8($s0)
    MEM_B(0XC8, ctx->r16) = ctx->r2;
    // 0x8004FDD4: lw          $t0, 0x40($s3)
    ctx->r8 = MEM_W(ctx->r19, 0X40);
    // 0x8004FDD8: lw          $t1, 0x44($s3)
    ctx->r9 = MEM_W(ctx->r19, 0X44);
    // 0x8004FDDC: lw          $t2, 0x48($s3)
    ctx->r10 = MEM_W(ctx->r19, 0X48);
    // 0x8004FDE0: sw          $t0, 0x14($s0)
    MEM_W(0X14, ctx->r16) = ctx->r8;
    // 0x8004FDE4: sw          $t1, 0x18($s0)
    MEM_W(0X18, ctx->r16) = ctx->r9;
    // 0x8004FDE8: sw          $t2, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = ctx->r10;
    // 0x8004FDEC: j           L_8004FE0C
    // 0x8004FDF0: sll         $v0, $s5, 24
    ctx->r2 = S32(ctx->r21 << 24);
        goto L_8004FE0C;
    // 0x8004FDF0: sll         $v0, $s5, 24
    ctx->r2 = S32(ctx->r21 << 24);
L_8004FDF4:
    // 0x8004FDF4: sh          $zero, 0x10($s0)
    MEM_H(0X10, ctx->r16) = 0;
    // 0x8004FDF8: sb          $zero, 0xC8($s0)
    MEM_B(0XC8, ctx->r16) = 0;
    // 0x8004FDFC: sw          $zero, 0x1C($s0)
    MEM_W(0X1C, ctx->r16) = 0;
    // 0x8004FE00: sw          $zero, 0x18($s0)
    MEM_W(0X18, ctx->r16) = 0;
    // 0x8004FE04: sw          $zero, 0x14($s0)
    MEM_W(0X14, ctx->r16) = 0;
    // 0x8004FE08: sll         $v0, $s5, 24
    ctx->r2 = S32(ctx->r21 << 24);
L_8004FE0C:
    // 0x8004FE0C: sra         $v1, $v0, 24
    ctx->r3 = S32(SIGNED(ctx->r2) >> 24);
    // 0x8004FE10: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8004FE14: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004FE18: sh          $v0, 0xB4($s0)
    MEM_H(0XB4, ctx->r16) = ctx->r2;
    // 0x8004FE1C: andi        $v0, $s4, 0x4004
    ctx->r2 = ctx->r20 & 0X4004;
    // 0x8004FE20: sw          $s2, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r18;
    // 0x8004FE24: sw          $s1, 0x3C($s0)
    MEM_W(0X3C, ctx->r16) = ctx->r17;
    // 0x8004FE28: sh          $v1, 0xB6($s0)
    MEM_H(0XB6, ctx->r16) = ctx->r3;
    // 0x8004FE2C: beq         $v0, $zero, L_8004FE40
    if (ctx->r2 == 0) {
        // 0x8004FE30: sh          $s4, 0xA8($s0)
        MEM_H(0XA8, ctx->r16) = ctx->r20;
            goto L_8004FE40;
    }
    // 0x8004FE30: sh          $s4, 0xA8($s0)
    MEM_H(0XA8, ctx->r16) = ctx->r20;
    // 0x8004FE34: sb          $zero, 0xDA($s0)
    MEM_B(0XDA, ctx->r16) = 0;
    // 0x8004FE38: j           L_8004FE54
    // 0x8004FE3C: sb          $zero, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = 0;
        goto L_8004FE54;
    // 0x8004FE3C: sb          $zero, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = 0;
L_8004FE40:
    // 0x8004FE40: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FE44: lbu         $v1, 0x7EF($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7EF);
    // 0x8004FE48: sb          $v1, 0xDA($s0)
    MEM_B(0XDA, ctx->r16) = ctx->r3;
    // 0x8004FE4C: lbu         $v0, 0x7EF($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7EF);
    // 0x8004FE50: sb          $v0, 0xD9($s0)
    MEM_B(0XD9, ctx->r16) = ctx->r2;
L_8004FE54:
    // 0x8004FE54: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8004FE58: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FE5C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8004FE60: lw          $v0, 0x7FC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7FC);
    // 0x8004FE64: lw          $a0, 0x7F8($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X7F8);
    // 0x8004FE68: lw          $v1, -0x38AC($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X38AC);
    // 0x8004FE6C: sw          $v0, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r2;
    // 0x8004FE70: sll         $v0, $s5, 24
    ctx->r2 = S32(ctx->r21 << 24);
    // 0x8004FE74: sra         $v0, $v0, 22
    ctx->r2 = S32(SIGNED(ctx->r2) >> 22);
    // 0x8004FE78: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x8004FE7C: sw          $a0, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r4;
    // 0x8004FE80: sw          $v1, 0x74($s0)
    MEM_W(0X74, ctx->r16) = ctx->r3;
    // 0x8004FE84: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8004FE88: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004FE8C: sw          $a0, 0x7F8($a1)
    MEM_W(0X7F8, ctx->r5) = ctx->r4;
    // 0x8004FE90: sw          $v0, 0x34($s0)
    MEM_W(0X34, ctx->r16) = ctx->r2;
    // 0x8004FE94: sw          $v0, 0x38($s0)
    MEM_W(0X38, ctx->r16) = ctx->r2;
    // 0x8004FE98: andi        $v0, $s4, 0x20
    ctx->r2 = ctx->r20 & 0X20;
    // 0x8004FE9C: beq         $v0, $zero, L_8004FECC
    if (ctx->r2 == 0) {
        // 0x8004FEA0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8004FECC;
    }
    // 0x8004FEA0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004FEA4: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8004FEA8: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8004FEAC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004FEB0: lw          $v0, 0x1D78($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D78);
    // 0x8004FEB4: bne         $s3, $v0, L_8004FEC8
    if (ctx->r19 != ctx->r2) {
        // 0x8004FEB8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004FEC8;
    }
    // 0x8004FEB8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FEBC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004FEC0: j           L_8004FECC
    // 0x8004FEC4: sw          $s0, 0x940($v0)
    MEM_W(0X940, ctx->r2) = ctx->r16;
        goto L_8004FECC;
    // 0x8004FEC4: sw          $s0, 0x940($v0)
    MEM_W(0X940, ctx->r2) = ctx->r16;
L_8004FEC8:
    // 0x8004FEC8: sw          $s0, 0x93C($v0)
    MEM_W(0X93C, ctx->r2) = ctx->r16;
L_8004FECC:
    // 0x8004FECC: lw          $v0, 0x94($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X94);
    // 0x8004FED0: j           L_8004FEDC
    // 0x8004FED4: nop

        goto L_8004FEDC;
    // 0x8004FED4: nop

L_8004FED8:
    // 0x8004FED8: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_8004FEDC:
    // 0x8004FEDC: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8004FEE0: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x8004FEE4: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x8004FEE8: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8004FEEC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8004FEF0: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8004FEF4: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8004FEF8: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8004FEFC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004FF00: ldc1        $f20, 0x38($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X38);
    // 0x8004FF04: jr          $ra
    // 0x8004FF08: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8004FF08: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
