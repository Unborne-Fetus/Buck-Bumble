#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087E94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087E94: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x80087E98: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80087E9C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80087EA0: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x80087EA4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80087EA8: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x80087EAC: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x80087EB0: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x80087EB4: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x80087EB8: bne         $v1, $v0, L_80087EE4
    if (ctx->r3 != ctx->r2) {
        // 0x80087EBC: sw          $v1, 0x90($s1)
        MEM_W(0X90, ctx->r17) = ctx->r3;
            goto L_80087EE4;
    }
    // 0x80087EBC: sw          $v1, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r3;
    // 0x80087EC0: beq         $s1, $zero, L_800880F4
    if (ctx->r17 == 0) {
        // 0x80087EC4: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_800880F4;
    }
    // 0x80087EC4: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80087EC8: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x80087ECC: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80087ED0: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80087ED4: jalr        $v0
    // 0x80087ED8: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80087ED8: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_0:
    // 0x80087EDC: j           L_800880F4
    // 0x80087EE0: nop

        goto L_800880F4;
    // 0x80087EE0: nop

L_80087EE4:
    // 0x80087EE4: andi        $v0, $v1, 0xF
    ctx->r2 = ctx->r3 & 0XF;
    // 0x80087EE8: bne         $v0, $zero, L_800880F4
    if (ctx->r2 != 0) {
        // 0x80087EEC: nop
    
            goto L_800880F4;
    }
    // 0x80087EEC: nop

    // 0x80087EF0: jal         0x80013C20
    // 0x80087EF4: nop

    func_80013C20(rdram, ctx);
        goto after_1;
    // 0x80087EF4: nop

    after_1:
    // 0x80087EF8: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x80087EFC: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80087F00: addiu       $v1, $v1, 0x64
    ctx->r3 = ADD32(ctx->r3, 0X64);
    // 0x80087F04: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80087F08: bne         $v1, $zero, L_80087F14
    if (ctx->r3 != 0) {
        // 0x80087F0C: nop
    
            goto L_80087F14;
    }
    // 0x80087F0C: nop

    // 0x80087F10: break       7
    do_break(2148040464);
L_80087F14:
    // 0x80087F14: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80087F18: bne         $v1, $at, L_80087F2C
    if (ctx->r3 != ctx->r1) {
        // 0x80087F1C: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80087F2C;
    }
    // 0x80087F1C: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80087F20: bne         $v0, $at, L_80087F2C
    if (ctx->r2 != ctx->r1) {
        // 0x80087F24: nop
    
            goto L_80087F2C;
    }
    // 0x80087F24: nop

    // 0x80087F28: break       6
    do_break(2148040488);
L_80087F2C:
    // 0x80087F2C: mfhi        $v1
    ctx->r3 = hi;
    // 0x80087F30: slti        $v1, $v1, 0x51
    ctx->r3 = SIGNED(ctx->r3) < 0X51 ? 1 : 0;
    // 0x80087F34: bne         $v1, $zero, L_800880F4
    if (ctx->r3 != 0) {
        // 0x80087F38: nop
    
            goto L_800880F4;
    }
    // 0x80087F38: nop

    // 0x80087F3C: lw          $t0, 0x40($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X40);
    // 0x80087F40: lw          $t1, 0x44($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X44);
    // 0x80087F44: lw          $t2, 0x48($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X48);
    // 0x80087F48: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x80087F4C: sw          $t1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r9;
    // 0x80087F50: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
    // 0x80087F54: jal         0x80013C20
    // 0x80087F58: nop

    func_80013C20(rdram, ctx);
        goto after_2;
    // 0x80087F58: nop

    after_2:
    // 0x80087F5C: lwc1        $f0, 0x8C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80087F60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087F64: lwc1        $f20, -0x7A1C($at)
    ctx->f20.u32l = MEM_W(ctx->r1, -0X7A1C);
    // 0x80087F68: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x80087F6C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80087F70: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80087F74: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80087F78: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80087F7C: bne         $v1, $zero, L_80087F88
    if (ctx->r3 != 0) {
        // 0x80087F80: nop
    
            goto L_80087F88;
    }
    // 0x80087F80: nop

    // 0x80087F84: break       7
    do_break(2148040580);
L_80087F88:
    // 0x80087F88: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80087F8C: bne         $v1, $at, L_80087FA0
    if (ctx->r3 != ctx->r1) {
        // 0x80087F90: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80087FA0;
    }
    // 0x80087F90: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80087F94: bne         $v0, $at, L_80087FA0
    if (ctx->r2 != ctx->r1) {
        // 0x80087F98: nop
    
            goto L_80087FA0;
    }
    // 0x80087F98: nop

    // 0x80087F9C: break       6
    do_break(2148040604);
L_80087FA0:
    // 0x80087FA0: mfhi        $v1
    ctx->r3 = hi;
    // 0x80087FA4: lwc1        $f0, 0x10($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X10);
    // 0x80087FA8: addiu       $v1, $v1, -0xA
    ctx->r3 = ADD32(ctx->r3, -0XA);
    // 0x80087FAC: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x80087FB0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80087FB4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80087FB8: jal         0x80013C20
    // 0x80087FBC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_3;
    // 0x80087FBC: swc1        $f0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->f0.u32l;
    after_3:
    // 0x80087FC0: lwc1        $f0, 0x8C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80087FC4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80087FC8: lwc1        $f2, -0x7A18($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7A18);
    // 0x80087FCC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80087FD0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80087FD4: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80087FD8: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80087FDC: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x80087FE0: bne         $v1, $zero, L_80087FEC
    if (ctx->r3 != 0) {
        // 0x80087FE4: nop
    
            goto L_80087FEC;
    }
    // 0x80087FE4: nop

    // 0x80087FE8: break       7
    do_break(2148040680);
L_80087FEC:
    // 0x80087FEC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80087FF0: bne         $v1, $at, L_80088004
    if (ctx->r3 != ctx->r1) {
        // 0x80087FF4: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80088004;
    }
    // 0x80087FF4: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80087FF8: bne         $v0, $at, L_80088004
    if (ctx->r2 != ctx->r1) {
        // 0x80087FFC: nop
    
            goto L_80088004;
    }
    // 0x80087FFC: nop

    // 0x80088000: break       6
    do_break(2148040704);
L_80088004:
    // 0x80088004: mfhi        $v1
    ctx->r3 = hi;
    // 0x80088008: lwc1        $f0, 0x18($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X18);
    // 0x8008800C: addiu       $v1, $v1, -0x5
    ctx->r3 = ADD32(ctx->r3, -0X5);
    // 0x80088010: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x80088014: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80088018: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008801C: jal         0x80013C20
    // 0x80088020: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_80013C20(rdram, ctx);
        goto after_4;
    // 0x80088020: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x80088024: lwc1        $f0, 0x8C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x80088028: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x8008802C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80088030: trunc.w.s   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x80088034: mfc1        $v1, $f4
    ctx->r3 = (int32_t)ctx->f4.u32l;
    // 0x80088038: div         $zero, $v0, $v1
    lo = S32(S64(S32(ctx->r2)) / S64(S32(ctx->r3))); hi = S32(S64(S32(ctx->r2)) % S64(S32(ctx->r3)));
    // 0x8008803C: bne         $v1, $zero, L_80088048
    if (ctx->r3 != 0) {
        // 0x80088040: nop
    
            goto L_80088048;
    }
    // 0x80088040: nop

    // 0x80088044: break       7
    do_break(2148040772);
L_80088048:
    // 0x80088048: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8008804C: bne         $v1, $at, L_80088060
    if (ctx->r3 != ctx->r1) {
        // 0x80088050: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_80088060;
    }
    // 0x80088050: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x80088054: bne         $v0, $at, L_80088060
    if (ctx->r2 != ctx->r1) {
        // 0x80088058: nop
    
            goto L_80088060;
    }
    // 0x80088058: nop

    // 0x8008805C: break       6
    do_break(2148040796);
L_80088060:
    // 0x80088060: mfhi        $v1
    ctx->r3 = hi;
    // 0x80088064: lwc1        $f0, 0x18($sp)
    ctx->f0.u32l = MEM_W(ctx->r29, 0X18);
    // 0x80088068: addiu       $v1, $v1, -0x5
    ctx->r3 = ADD32(ctx->r3, -0X5);
    // 0x8008806C: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x80088070: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80088074: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80088078: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    // 0x8008807C: jal         0x800A1014
    // 0x80088080: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x80088080: swc1        $f0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f0.u32l;
    after_5:
    // 0x80088084: jal         0x80013C20
    // 0x80088088: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    func_80013C20(rdram, ctx);
        goto after_6;
    // 0x80088088: addu        $s0, $v0, $zero
    ctx->r16 = ADD32(ctx->r2, 0);
    after_6:
    // 0x8008808C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x80088090: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x80088094: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x80088098: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008809C: lwc1        $f0, 0x8C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X8C);
    // 0x800880A0: mfhi        $v1
    ctx->r3 = hi;
    // 0x800880A4: srl         $a0, $v1, 3
    ctx->r4 = S32(U32(ctx->r3) >> 3);
    // 0x800880A8: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800880AC: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800880B0: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800880B4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800880B8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800880BC: addiu       $v0, $v0, 0xA
    ctx->r2 = ADD32(ctx->r2, 0XA);
    // 0x800880C0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800880C4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800880C8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x800880CC: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800880D0: ldc1        $f2, -0x7A10($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7A10);
    // 0x800880D4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800880D8: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x800880DC: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    // 0x800880E0: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800880E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800880E8: mfc1        $a1, $f0
    ctx->r5 = (int32_t)ctx->f0.u32l;
    // 0x800880EC: jal         0x80089408
    // 0x800880F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80089408(rdram, ctx);
        goto after_7;
    // 0x800880F0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_7:
L_800880F4:
    // 0x800880F4: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x800880F8: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x800880FC: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80088100: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x80088104: jr          $ra
    // 0x80088108: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x80088108: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
