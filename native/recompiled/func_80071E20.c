#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80071E20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80071E20: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80071E24: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80071E28: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80071E2C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80071E30: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80071E34: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80071E38: jal         0x800527C8
    // 0x80071E3C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80071E3C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80071E40: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80071E44: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80071E48: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80071E4C: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80071E50: addiu       $v0, $v0, 0x6908
    ctx->r2 = ADD32(ctx->r2, 0X6908);
    // 0x80071E54: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80071E58: lw          $a3, 0x0($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X0);
    // 0x80071E5C: lw          $t0, 0x4($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X4);
    // 0x80071E60: lw          $t1, 0x8($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X8);
    // 0x80071E64: sw          $a3, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r7;
    // 0x80071E68: sw          $t0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r8;
    // 0x80071E6C: sw          $t1, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r9;
    // 0x80071E70: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80071E74: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x80071E78: jal         0x80052C28
    // 0x80071E7C: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80071E7C: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    after_1:
    // 0x80071E80: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80071E84: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80071E88: addiu       $a0, $zero, 0x5EB
    ctx->r4 = ADD32(0, 0X5EB);
    // 0x80071E8C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071E90: lwc1        $f0, 0x635C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X635C);
    // 0x80071E94: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x80071E98: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x80071E9C: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80071EA0: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80071EA4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80071EA8: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80071EAC: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x80071EB0: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80071EB4: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80071EB8: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x80071EBC: jal         0x80083780
    // 0x80071EC0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x80071EC0: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x80071EC4: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80071EC8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80071ECC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80071ED0: nop

    // 0x80071ED4: bc1f        L_80071EFC
    if (!c1cs) {
        // 0x80071ED8: nop
    
            goto L_80071EFC;
    }
    // 0x80071ED8: nop

    // 0x80071EDC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071EE0: lwc1        $f0, 0x6360($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6360);
    // 0x80071EE4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80071EE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071EEC: ldc1        $f2, 0x6368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6368);
    // 0x80071EF0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071EF4: j           L_80071F18
    // 0x80071EF8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80071F18;
    // 0x80071EF8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80071EFC:
    // 0x80071EFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F00: lwc1        $f0, 0x6370($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6370);
    // 0x80071F04: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80071F08: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F0C: ldc1        $f2, 0x6378($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6378);
    // 0x80071F10: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071F14: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80071F18:
    // 0x80071F18: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80071F1C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80071F20: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80071F24: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80071F28: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80071F2C: nop

    // 0x80071F30: bc1f        L_80071F58
    if (!c1cs) {
        // 0x80071F34: sw          $v0, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = ctx->r2;
            goto L_80071F58;
    }
    // 0x80071F34: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80071F38: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F3C: lwc1        $f0, 0x6380($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6380);
    // 0x80071F40: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80071F44: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F48: ldc1        $f2, 0x6388($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6388);
    // 0x80071F4C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071F50: j           L_80071F74
    // 0x80071F54: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80071F74;
    // 0x80071F54: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80071F58:
    // 0x80071F58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F5C: lwc1        $f0, 0x6390($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6390);
    // 0x80071F60: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80071F64: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80071F68: ldc1        $f2, 0x6398($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6398);
    // 0x80071F6C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80071F70: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80071F74:
    // 0x80071F74: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80071F78: mfc1        $a0, $f6
    ctx->r4 = (int32_t)ctx->f6.u32l;
    // 0x80071F7C: sw          $a0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r4;
    // 0x80071F80: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80071F84: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80071F88: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80071F8C: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80071F90: lw          $a1, 0xA0($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA0);
    // 0x80071F94: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x80071F98: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80071F9C: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80071FA0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80071FA4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80071FA8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80071FAC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80071FB0: addiu       $a2, $zero, 0x5EA
    ctx->r6 = ADD32(0, 0X5EA);
    // 0x80071FB4: bne         $v0, $a2, L_80071FC4
    if (ctx->r2 != ctx->r6) {
        // 0x80071FB8: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80071FC4;
    }
    // 0x80071FB8: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80071FBC: j           L_80071FE4
    // 0x80071FC0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80071FE4;
    // 0x80071FC0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80071FC4:
    // 0x80071FC4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80071FC8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80071FCC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80071FD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80071FD4: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80071FD8: bne         $v0, $a2, L_80071FEC
    if (ctx->r2 != ctx->r6) {
        // 0x80071FDC: lui         $v1, 0x803D
        ctx->r3 = S32(0X803D << 16);
            goto L_80071FEC;
    }
    // 0x80071FDC: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80071FE0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80071FE4:
    // 0x80071FE4: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x80071FE8: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
L_80071FEC:
    // 0x80071FEC: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80071FF0: lw          $a0, 0xA0($s1)
    ctx->r4 = MEM_W(ctx->r17, 0XA0);
    // 0x80071FF4: lw          $a1, 0xA4($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA4);
    // 0x80071FF8: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80071FFC: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x80072000: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80072004: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072008: sll         $a0, $a0, 3
    ctx->r4 = S32(ctx->r4 << 3);
    // 0x8007200C: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80072010: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80072014: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072018: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8007201C: addiu       $a2, $zero, 0x5EA
    ctx->r6 = ADD32(0, 0X5EA);
    // 0x80072020: bne         $v0, $a2, L_80072030
    if (ctx->r2 != ctx->r6) {
        // 0x80072024: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80072030;
    }
    // 0x80072024: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
    // 0x80072028: j           L_80072050
    // 0x8007202C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80072050;
    // 0x8007202C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80072030:
    // 0x80072030: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80072034: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80072038: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8007203C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072040: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80072044: bne         $v0, $a2, L_80072058
    if (ctx->r2 != ctx->r6) {
        // 0x80072048: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_80072058;
    }
    // 0x80072048: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007204C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80072050:
    // 0x80072050: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x80072054: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_80072058:
    // 0x80072058: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8007205C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80072060: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    // 0x80072064: lw          $v1, 0x98($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X98);
    // 0x80072068: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007206C: lwc1        $f4, 0x48($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80072070: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x80072074: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80072078: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x8007207C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x80072080: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x80072084: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80072088: lw          $v0, 0x6E44($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E44);
    // 0x8007208C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x80072090: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80072094: sw          $v0, 0x6E44($v1)
    MEM_W(0X6E44, ctx->r3) = ctx->r2;
    // 0x80072098: lw          $v1, 0x9C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X9C);
    // 0x8007209C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800720A0: ldc1        $f2, 0x63A0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X63A0);
    // 0x800720A4: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x800720A8: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x800720AC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x800720B0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800720B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800720B8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x800720BC: sll         $v0, $v0, 4
    ctx->r2 = S32(ctx->r2 << 4);
    // 0x800720C0: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800720C4: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x800720C8: add.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x800720CC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x800720D0: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x800720D4: jal         0x8004F7FC
    // 0x800720D8: swc1        $f4, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f4.u32l;
    func_8004F7FC(rdram, ctx);
        goto after_3;
    // 0x800720D8: swc1        $f4, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f4.u32l;
    after_3:
    // 0x800720DC: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800720E0: addiu       $v1, $zero, 0x419
    ctx->r3 = ADD32(0, 0X419);
    // 0x800720E4: sh          $v1, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r3;
    // 0x800720E8: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800720EC: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800720F0: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800720F4: jr          $ra
    // 0x800720F8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800720F8: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
