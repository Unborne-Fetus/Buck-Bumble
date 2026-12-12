#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80063E64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80063E64: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80063E68: sdc1        $f24, 0x50($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X50, ctx->r29);
    // 0x80063E6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063E70: lwc1        $f24, 0x4B9C($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X4B9C);
    // 0x80063E74: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80063E78: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x80063E7C: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80063E80: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x80063E84: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80063E88: addiu       $s1, $s3, 0x40
    ctx->r17 = ADD32(ctx->r19, 0X40);
    // 0x80063E8C: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80063E90: lui         $s6, 0x8010
    ctx->r22 = S32(0X8010 << 16);
    // 0x80063E94: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80063E98: addiu       $s4, $s6, 0x3DD0
    ctx->r20 = ADD32(ctx->r22, 0X3DD0);
    // 0x80063E9C: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80063EA0: addiu       $s0, $s3, 0x8C
    ctx->r16 = ADD32(ctx->r19, 0X8C);
    // 0x80063EA4: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80063EA8: addiu       $s2, $sp, 0x10
    ctx->r18 = ADD32(ctx->r29, 0X10);
    // 0x80063EAC: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x80063EB0: sdc1        $f22, 0x48($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X48, ctx->r29);
    // 0x80063EB4: sdc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X40, ctx->r29);
    // 0x80063EB8: lwc1        $f0, 0x90($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X90);
    // 0x80063EBC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063EC0: ldc1        $f2, 0x4BA0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4BA0);
    // 0x80063EC4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80063EC8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x80063ECC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063ED0: lwc1        $f22, 0x4BA8($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4BA8);
    // 0x80063ED4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063ED8: lwc1        $f20, 0x4BAC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4BAC);
    // 0x80063EDC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x80063EE0: swc1        $f0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f0.u32l;
L_80063EE4:
    // 0x80063EE4: slti        $v0, $s5, 0x28
    ctx->r2 = SIGNED(ctx->r21) < 0X28 ? 1 : 0;
    // 0x80063EE8: beq         $v0, $zero, L_80063FC8
    if (ctx->r2 == 0) {
        // 0x80063EEC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_80063FC8;
    }
    // 0x80063EEC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80063EF0: jal         0x80086768
    // 0x80063EF4: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    func_80086768(rdram, ctx);
        goto after_0;
    // 0x80063EF4: addu        $a1, $s4, $zero
    ctx->r5 = ADD32(ctx->r20, 0);
    after_0:
    // 0x80063EF8: beq         $v0, $zero, L_80063FC8
    if (ctx->r2 == 0) {
        // 0x80063EFC: addiu       $s5, $s5, 0x1
        ctx->r21 = ADD32(ctx->r21, 0X1);
            goto L_80063FC8;
    }
    // 0x80063EFC: addiu       $s5, $s5, 0x1
    ctx->r21 = ADD32(ctx->r21, 0X1);
    // 0x80063F00: lwc1        $f4, 0x3DD0($s6)
    ctx->f4.u32l = MEM_W(ctx->r22, 0X3DD0);
    // 0x80063F04: mul.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f24.fl);
    // 0x80063F08: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x80063F0C: mul.s       $f2, $f2, $f24
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f24.fl);
    // 0x80063F10: lwc1        $f0, 0x8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8);
    // 0x80063F14: mul.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f24.fl);
    // 0x80063F18: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x80063F1C: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80063F20: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80063F24: lwc1        $f0, 0x8C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X8C);
    // 0x80063F28: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x80063F2C: swc1        $f0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->f0.u32l;
    // 0x80063F30: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80063F34: lwc1        $f2, 0x4($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80063F38: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80063F3C: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x80063F40: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80063F44: lwc1        $f2, 0x8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063F48: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80063F4C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80063F50: lwc1        $f0, 0x8C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X8C);
    // 0x80063F54: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x80063F58: swc1        $f0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->f0.u32l;
    // 0x80063F5C: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80063F60: mul.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f22.fl);
    // 0x80063F64: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80063F68: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x80063F6C: swc1        $f2, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f2.u32l;
    // 0x80063F70: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80063F74: lwc1        $f4, 0x3DD0($s6)
    ctx->f4.u32l = MEM_W(ctx->r22, 0X3DD0);
    // 0x80063F78: mul.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f20.fl);
    // 0x80063F7C: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x80063F80: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x80063F84: lwc1        $f0, 0x8($s4)
    ctx->f0.u32l = MEM_W(ctx->r20, 0X8);
    // 0x80063F88: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80063F8C: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x80063F90: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x80063F94: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80063F98: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x80063F9C: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x80063FA0: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x80063FA4: lwc1        $f0, 0x4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X4);
    // 0x80063FA8: lwc1        $f2, 0x4($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X4);
    // 0x80063FAC: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80063FB0: lwc1        $f2, 0x8($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X8);
    // 0x80063FB4: swc1        $f0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->f0.u32l;
    // 0x80063FB8: lwc1        $f0, 0x8($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X8);
    // 0x80063FBC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x80063FC0: j           L_80063EE4
    // 0x80063FC4: swc1        $f2, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f2.u32l;
        goto L_80063EE4;
    // 0x80063FC4: swc1        $f2, 0x8($s1)
    MEM_W(0X8, ctx->r17) = ctx->f2.u32l;
L_80063FC8:
    // 0x80063FC8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80063FCC: addiu       $s1, $v0, 0x3DD0
    ctx->r17 = ADD32(ctx->r2, 0X3DD0);
    // 0x80063FD0: addiu       $s5, $s1, 0x558
    ctx->r21 = ADD32(ctx->r17, 0X558);
    // 0x80063FD4: addiu       $s0, $s3, 0x8C
    ctx->r16 = ADD32(ctx->r19, 0X8C);
    // 0x80063FD8: addiu       $s4, $sp, 0x10
    ctx->r20 = ADD32(ctx->r29, 0X10);
    // 0x80063FDC: addiu       $s2, $s1, 0x8
    ctx->r18 = ADD32(ctx->r17, 0X8);
    // 0x80063FE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063FE4: lwc1        $f22, 0x4BB0($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X4BB0);
    // 0x80063FE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80063FEC: lwc1        $f20, 0x4BB4($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4BB4);
L_80063FF0:
    // 0x80063FF0: sltu        $v0, $s1, $s5
    ctx->r2 = ctx->r17 < ctx->r21 ? 1 : 0;
    // 0x80063FF4: beq         $v0, $zero, L_8006409C
    if (ctx->r2 == 0) {
        // 0x80063FF8: addiu       $a0, $s3, 0x40
        ctx->r4 = ADD32(ctx->r19, 0X40);
            goto L_8006409C;
    }
    // 0x80063FF8: addiu       $a0, $s3, 0x40
    ctx->r4 = ADD32(ctx->r19, 0X40);
    // 0x80063FFC: jal         0x80086768
    // 0x80064000: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80086768(rdram, ctx);
        goto after_1;
    // 0x80064000: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_1:
    // 0x80064004: beql        $v0, $zero, L_80064094
    if (ctx->r2 == 0) {
        // 0x80064008: addiu       $s2, $s2, 0xC
        ctx->r18 = ADD32(ctx->r18, 0XC);
            goto L_80064094;
    }
    goto skip_0;
    // 0x80064008: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    skip_0:
    // 0x8006400C: lwc1        $f4, 0x0($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X0);
    // 0x80064010: mul.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f22.fl);
    // 0x80064014: lwc1        $f2, -0x4($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, -0X4);
    // 0x80064018: mul.s       $f2, $f2, $f22
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f22.fl);
    // 0x8006401C: lwc1        $f0, 0x0($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X0);
    // 0x80064020: mul.s       $f0, $f0, $f22
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f22.fl);
    // 0x80064024: swc1        $f4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f4.u32l;
    // 0x80064028: swc1        $f2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->f2.u32l;
    // 0x8006402C: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    // 0x80064030: lwc1        $f0, 0x8C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X8C);
    // 0x80064034: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x80064038: swc1        $f0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->f0.u32l;
    // 0x8006403C: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x80064040: lwc1        $f2, 0x4($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X4);
    // 0x80064044: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80064048: swc1        $f0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f0.u32l;
    // 0x8006404C: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80064050: lwc1        $f2, 0x8($s4)
    ctx->f2.u32l = MEM_W(ctx->r20, 0X8);
    // 0x80064054: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x80064058: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x8006405C: lwc1        $f0, 0x8C($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X8C);
    // 0x80064060: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80064064: swc1        $f0, 0x8C($s3)
    MEM_W(0X8C, ctx->r19) = ctx->f0.u32l;
    // 0x80064068: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8006406C: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x80064070: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x80064074: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80064078: swc1        $f2, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->f2.u32l;
    // 0x8006407C: swc1        $f0, 0x8($s0)
    MEM_W(0X8, ctx->r16) = ctx->f0.u32l;
    // 0x80064080: lw          $v0, 0x98($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X98);
    // 0x80064084: bne         $v0, $zero, L_80064094
    if (ctx->r2 != 0) {
        // 0x80064088: addiu       $s2, $s2, 0xC
        ctx->r18 = ADD32(ctx->r18, 0XC);
            goto L_80064094;
    }
    // 0x80064088: addiu       $s2, $s2, 0xC
    ctx->r18 = ADD32(ctx->r18, 0XC);
    // 0x8006408C: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x80064090: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
L_80064094:
    // 0x80064094: j           L_80063FF0
    // 0x80064098: addiu       $s1, $s1, 0xC
    ctx->r17 = ADD32(ctx->r17, 0XC);
        goto L_80063FF0;
    // 0x80064098: addiu       $s1, $s1, 0xC
    ctx->r17 = ADD32(ctx->r17, 0XC);
L_8006409C:
    // 0x8006409C: lwc1        $f0, 0x40($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X40);
    // 0x800640A0: lwc1        $f2, 0x8C($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X8C);
    // 0x800640A4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800640A8: addiu       $v0, $s3, 0x40
    ctx->r2 = ADD32(ctx->r19, 0X40);
    // 0x800640AC: addiu       $v1, $s3, 0x8C
    ctx->r3 = ADD32(ctx->r19, 0X8C);
    // 0x800640B0: swc1        $f0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->f0.u32l;
    // 0x800640B4: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x800640B8: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x800640BC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800640C0: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x800640C4: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x800640C8: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x800640CC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x800640D0: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x800640D4: lwc1        $f2, 0x44($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X44);
    // 0x800640D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800640DC: lwc1        $f0, 0x4BB8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4BB8);
    // 0x800640E0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800640E4: nop

    // 0x800640E8: bc1f        L_800640FC
    if (!c1cs) {
        // 0x800640EC: nop
    
            goto L_800640FC;
    }
    // 0x800640EC: nop

    // 0x800640F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800640F4: lwc1        $f0, 0x4BBC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4BBC);
    // 0x800640F8: swc1        $f0, 0x90($s3)
    MEM_W(0X90, ctx->r19) = ctx->f0.u32l;
L_800640FC:
    // 0x800640FC: lw          $v1, 0x98($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X98);
    // 0x80064100: blez        $v1, L_80064128
    if (SIGNED(ctx->r3) <= 0) {
        // 0x80064104: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_80064128;
    }
    // 0x80064104: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x80064108: bne         $v1, $v0, L_8006411C
    if (ctx->r3 != ctx->r2) {
        // 0x8006410C: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_8006411C;
    }
    // 0x8006410C: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x80064110: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80064114: jal         0x8005326C
    // 0x80064118: addiu       $a2, $zero, 0x101
    ctx->r6 = ADD32(0, 0X101);
    func_8005326C(rdram, ctx);
        goto after_2;
    // 0x80064118: addiu       $a2, $zero, 0x101
    ctx->r6 = ADD32(0, 0X101);
    after_2:
L_8006411C:
    // 0x8006411C: lw          $v0, 0x98($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X98);
    // 0x80064120: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80064124: sw          $v0, 0x98($s3)
    MEM_W(0X98, ctx->r19) = ctx->r2;
L_80064128:
    // 0x80064128: lwc1        $f2, 0x40($s3)
    ctx->f2.u32l = MEM_W(ctx->r19, 0X40);
    // 0x8006412C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80064130: lwc1        $f0, 0x4BC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4BC0);
    // 0x80064134: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x80064138: nop

    // 0x8006413C: bc1f        L_800641CC
    if (!c1cs) {
        // 0x80064140: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800641CC;
    }
    // 0x80064140: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80064144: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x80064148: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8006414C: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x80064150: lw          $v0, 0x1D78($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D78);
    // 0x80064154: beq         $v0, $zero, L_800641B4
    if (ctx->r2 == 0) {
        // 0x80064158: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800641B4;
    }
    // 0x80064158: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8006415C: jal         0x80013C20
    // 0x80064160: nop

    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x80064160: nop

    after_3:
    // 0x80064164: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80064168: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8006416C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80064170: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80064174: mfhi        $a3
    ctx->r7 = hi;
    // 0x80064178: srl         $a0, $a3, 2
    ctx->r4 = S32(U32(ctx->r7) >> 2);
    // 0x8006417C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x80064180: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80064184: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80064188: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8006418C: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x80064190: bne         $v0, $zero, L_800641A4
    if (ctx->r2 != 0) {
        // 0x80064194: addiu       $a1, $zero, 0xD
        ctx->r5 = ADD32(0, 0XD);
            goto L_800641A4;
    }
    // 0x80064194: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x80064198: lw          $a0, 0x1D78($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D78);
    // 0x8006419C: j           L_800641A8
    // 0x800641A0: addiu       $a1, $zero, 0xE
    ctx->r5 = ADD32(0, 0XE);
        goto L_800641A8;
    // 0x800641A0: addiu       $a1, $zero, 0xE
    ctx->r5 = ADD32(0, 0XE);
L_800641A4:
    // 0x800641A4: lw          $a0, 0x1D78($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D78);
L_800641A8:
    // 0x800641A8: jal         0x8005DA58
    // 0x800641AC: nop

    func_8005DA58(rdram, ctx);
        goto after_4;
    // 0x800641AC: nop

    after_4:
    // 0x800641B0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
L_800641B4:
    // 0x800641B4: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x800641B8: lw          $v0, 0xB4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XB4);
    // 0x800641BC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x800641C0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800641C4: j           L_80064264
    // 0x800641C8: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
        goto L_80064264;
    // 0x800641C8: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
L_800641CC:
    // 0x800641CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800641D0: lwc1        $f0, 0x4BC4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4BC4);
    // 0x800641D4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800641D8: nop

    // 0x800641DC: bc1f        L_8006428C
    if (!c1cs) {
        // 0x800641E0: addiu       $v0, $v0, 0x7460
        ctx->r2 = ADD32(ctx->r2, 0X7460);
            goto L_8006428C;
    }
    // 0x800641E0: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x800641E4: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x800641E8: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x800641EC: lw          $v0, 0x1D74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X1D74);
    // 0x800641F0: beq         $v0, $zero, L_80064250
    if (ctx->r2 == 0) {
        // 0x800641F4: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_80064250;
    }
    // 0x800641F4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800641F8: jal         0x80013C20
    // 0x800641FC: nop

    func_80013C20(rdram, ctx);
        goto after_5;
    // 0x800641FC: nop

    after_5:
    // 0x80064200: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80064204: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80064208: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8006420C: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80064210: mfhi        $a3
    ctx->r7 = hi;
    // 0x80064214: srl         $a0, $a3, 2
    ctx->r4 = S32(U32(ctx->r7) >> 2);
    // 0x80064218: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8006421C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x80064220: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80064224: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80064228: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x8006422C: bne         $v0, $zero, L_80064240
    if (ctx->r2 != 0) {
        // 0x80064230: addiu       $a1, $zero, 0xD
        ctx->r5 = ADD32(0, 0XD);
            goto L_80064240;
    }
    // 0x80064230: addiu       $a1, $zero, 0xD
    ctx->r5 = ADD32(0, 0XD);
    // 0x80064234: lw          $a0, 0x1D74($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D74);
    // 0x80064238: j           L_80064244
    // 0x8006423C: addiu       $a1, $zero, 0xE
    ctx->r5 = ADD32(0, 0XE);
        goto L_80064244;
    // 0x8006423C: addiu       $a1, $zero, 0xE
    ctx->r5 = ADD32(0, 0XE);
L_80064240:
    // 0x80064240: lw          $a0, 0x1D74($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X1D74);
L_80064244:
    // 0x80064244: jal         0x8005DA58
    // 0x80064248: nop

    func_8005DA58(rdram, ctx);
        goto after_6;
    // 0x80064248: nop

    after_6:
    // 0x8006424C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
L_80064250:
    // 0x80064250: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x80064254: lw          $v0, 0x60($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X60);
    // 0x80064258: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8006425C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80064260: sw          $v0, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r2;
L_80064264:
    // 0x80064264: lw          $a1, 0x70($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X70);
    // 0x80064268: jal         0x80053B6C
    // 0x8006426C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_7;
    // 0x8006426C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_7:
    // 0x80064270: beq         $s3, $zero, L_8006428C
    if (ctx->r19 == 0) {
        // 0x80064274: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8006428C;
    }
    // 0x80064274: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80064278: lw          $v0, 0x88($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X88);
    // 0x8006427C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80064280: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80064284: jalr        $v0
    // 0x80064288: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_8;
    // 0x80064288: addu        $a0, $s3, $a0
    ctx->r4 = ADD32(ctx->r19, ctx->r4);
    after_8:
L_8006428C:
    // 0x8006428C: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x80064290: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80064294: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80064298: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8006429C: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x800642A0: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x800642A4: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800642A8: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800642AC: ldc1        $f24, 0x50($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X50);
    // 0x800642B0: ldc1        $f22, 0x48($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X48);
    // 0x800642B4: ldc1        $f20, 0x40($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X40);
    // 0x800642B8: jr          $ra
    // 0x800642BC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    return;
    // 0x800642BC: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
;}
