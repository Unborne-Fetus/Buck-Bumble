#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8008EFE0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8008EFE0: addiu       $sp, $sp, -0x68
    ctx->r29 = ADD32(ctx->r29, -0X68);
    // 0x8008EFE4: sw          $s1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r17;
    // 0x8008EFE8: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8008EFEC: addiu       $v0, $sp, 0x18
    ctx->r2 = ADD32(ctx->r29, 0X18);
    // 0x8008EFF0: sw          $ra, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r31;
    // 0x8008EFF4: sw          $s0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r16;
    // 0x8008EFF8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x8008EFFC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008F000: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x8008F004: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8008F008: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x8008F00C: beq         $v0, $zero, L_8008F338
    if (ctx->r2 == 0) {
        // 0x8008F010: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8008F338;
    }
    // 0x8008F010: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008F014: addiu       $v0, $v0, -0x7190
    ctx->r2 = ADD32(ctx->r2, -0X7190);
    // 0x8008F018: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008F01C: addu        $v1, $v1, $v0
    gpr jr_addend_8008F024 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008F020: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8008F024: jr          $v0
    // 0x8008F028: nop

    switch (jr_addend_8008F024 >> 2) {
        case 0: goto L_8008F338; break;
        case 1: goto L_8008F02C; break;
        case 2: goto L_8008F1CC; break;
        case 3: goto L_8008F254; break;
        case 4: goto L_8008F2F4; break;
        default: switch_error(__func__, 0x8008F024, 0x80048E70);
    }
    // 0x8008F028: nop

L_8008F02C:
    // 0x8008F02C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008F030: lw          $v0, 0x6E4C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E4C);
    // 0x8008F034: beq         $v0, $zero, L_8008F054
    if (ctx->r2 == 0) {
        // 0x8008F038: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8008F054;
    }
    // 0x8008F038: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008F03C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F040: lwc1        $f0, -0x717C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X717C);
    // 0x8008F044: sw          $zero, 0x6E4C($v1)
    MEM_W(0X6E4C, ctx->r3) = 0;
    // 0x8008F048: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8008F04C: j           L_8008F394
    // 0x8008F050: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
        goto L_8008F394;
    // 0x8008F050: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
L_8008F054:
    // 0x8008F054: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008F058: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8008F05C: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8008F060: addu        $v1, $v0, $v1
    ctx->r3 = ADD32(ctx->r2, ctx->r3);
    // 0x8008F064: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008F068: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F06C: beq         $v0, $zero, L_8008F11C
    if (ctx->r2 == 0) {
        // 0x8008F070: nop
    
            goto L_8008F11C;
    }
    // 0x8008F070: nop

    // 0x8008F074: lwc1        $f0, 0x50($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X50);
    // 0x8008F078: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x8008F07C: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F080: lwc1        $f0, 0x54($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X54);
    // 0x8008F084: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8008F088: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F08C: lwc1        $f0, 0x58($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X58);
    // 0x8008F090: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F094: ldc1        $f2, -0x7178($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7178);
    // 0x8008F098: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F09C: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8008F0A0: lwc1        $f2, 0x20($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X20);
    // 0x8008F0A4: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F0A8: ldc1        $f4, -0x7170($at)
    CHECK_FR(ctx, 4);
    ctx->f4.u64 = LD(ctx->r1, -0X7170);
    // 0x8008F0AC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008F0B0: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8008F0B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F0B8: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x8008F0BC: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F0C0: lwc1        $f0, 0x40($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X40);
    // 0x8008F0C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F0C8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008F0CC: lwc1        $f2, 0x24($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X24);
    // 0x8008F0D0: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008F0D4: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8008F0D8: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F0DC: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8008F0E0: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F0E4: lwc1        $f0, 0x44($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X44);
    // 0x8008F0E8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F0EC: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008F0F0: lwc1        $f2, 0x28($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X28);
    // 0x8008F0F4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8008F0F8: mul.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f4.d);
    // 0x8008F0FC: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F100: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8008F104: lw          $v0, 0x1D74($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X1D74);
    // 0x8008F108: lwc1        $f0, 0x48($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X48);
    // 0x8008F10C: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F110: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008F114: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F118: swc1        $f0, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f0.u32l;
L_8008F11C:
    // 0x8008F11C: lw          $v0, 0x90($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X90);
    // 0x8008F120: beq         $v0, $zero, L_8008F130
    if (ctx->r2 == 0) {
        // 0x8008F124: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8008F130;
    }
    // 0x8008F124: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8008F128: j           L_8008F338
    // 0x8008F12C: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
        goto L_8008F338;
    // 0x8008F12C: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_8008F130:
    // 0x8008F130: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F134: lwc1        $f0, -0x7168($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7168);
    // 0x8008F138: sw          $zero, 0x38($sp)
    MEM_W(0X38, ctx->r29) = 0;
    // 0x8008F13C: lwc1        $f6, 0x38($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X38);
    // 0x8008F140: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
    // 0x8008F144: swc1        $f0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f0.u32l;
    // 0x8008F148: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008F14C: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8008F150: sub.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f6.fl;
    // 0x8008F154: lwc1        $f2, 0x4($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8008F158: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8008F15C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8008F160: sub.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f6.fl;
    // 0x8008F164: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8008F168: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8008F16C: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8008F170: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8008F174: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8008F178: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x8008F17C: sw          $t0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r8;
    // 0x8008F180: sw          $t1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r9;
    // 0x8008F184: sw          $t2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r10;
    // 0x8008F188: jal         0x80086AF8
    // 0x8008F18C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    func_80086AF8(rdram, ctx);
        goto after_0;
    // 0x8008F18C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_0:
    // 0x8008F190: bne         $v0, $zero, L_8008F1A8
    if (ctx->r2 != 0) {
        // 0x8008F194: lui         $v1, 0x800D
        ctx->r3 = S32(0X800D << 16);
            goto L_8008F1A8;
    }
    // 0x8008F194: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8008F198: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008F19C: lw          $v0, 0x6E5C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X6E5C);
    // 0x8008F1A0: beq         $v0, $zero, L_8008F338
    if (ctx->r2 == 0) {
        // 0x8008F1A4: nop
    
            goto L_8008F338;
    }
    // 0x8008F1A4: nop

L_8008F1A8:
    // 0x8008F1A8: lw          $v0, 0x6E5C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E5C);
    // 0x8008F1AC: bnel        $v0, $zero, L_8008F1B4
    if (ctx->r2 != 0) {
        // 0x8008F1B0: sw          $zero, 0x6E5C($v1)
        MEM_W(0X6E5C, ctx->r3) = 0;
            goto L_8008F1B4;
    }
    goto skip_0;
    // 0x8008F1B0: sw          $zero, 0x6E5C($v1)
    MEM_W(0X6E5C, ctx->r3) = 0;
    skip_0:
L_8008F1B4:
    // 0x8008F1B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008F1B8: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x8008F1BC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008F1C0: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8008F1C4: j           L_8008F338
    // 0x8008F1C8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8008F338;
    // 0x8008F1C8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8008F1CC:
    // 0x8008F1CC: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    // 0x8008F1D0: jal         0x80086AF8
    // 0x8008F1D4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_1;
    // 0x8008F1D4: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_1:
    // 0x8008F1D8: beq         $v0, $zero, L_8008F230
    if (ctx->r2 == 0) {
        // 0x8008F1DC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8008F230;
    }
    // 0x8008F1DC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008F1E0: addiu       $a2, $zero, 0x4
    ctx->r6 = ADD32(0, 0X4);
    // 0x8008F1E4: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008F1E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008F1EC: lhu         $a1, 0xA0($s1)
    ctx->r5 = MEM_HU(ctx->r17, 0XA0);
    // 0x8008F1F0: lw          $v1, 0x7368($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7368);
    // 0x8008F1F4: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8008F1F8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F1FC: lwc1        $f2, -0x7164($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7164);
    // 0x8008F200: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8008F204: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8008F208: sllv        $v0, $v1, $a2
    ctx->r2 = S32(ctx->r3 << (ctx->r6 & 31));
    // 0x8008F20C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8008F210: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008F214: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008F218: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
    // 0x8008F21C: jal         0x80053AEC
    // 0x8008F220: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_80053AEC(rdram, ctx);
        goto after_2;
    // 0x8008F220: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x8008F224: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8008F228: j           L_8008F338
    // 0x8008F22C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8008F338;
    // 0x8008F22C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8008F230:
    // 0x8008F230: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8008F234: lwc1        $f0, 0xA4($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XA4);
    // 0x8008F238: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8008F23C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F240: lwc1        $f2, -0x7160($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X7160);
    // 0x8008F244: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8008F248: swc1        $f4, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f4.u32l;
    // 0x8008F24C: j           L_8008F338
    // 0x8008F250: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
        goto L_8008F338;
    // 0x8008F250: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
L_8008F254:
    // 0x8008F254: lw          $v1, 0x90($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X90);
    // 0x8008F258: beq         $v1, $zero, L_8008F274
    if (ctx->r3 == 0) {
        // 0x8008F25C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8008F274;
    }
    // 0x8008F25C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008F260: lw          $v0, 0x6E5C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X6E5C);
    // 0x8008F264: bne         $v0, $zero, L_8008F274
    if (ctx->r2 != 0) {
        // 0x8008F268: addiu       $v0, $v1, -0x1
        ctx->r2 = ADD32(ctx->r3, -0X1);
            goto L_8008F274;
    }
    // 0x8008F268: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8008F26C: j           L_8008F338
    // 0x8008F270: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
        goto L_8008F338;
    // 0x8008F270: sw          $v0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->r2;
L_8008F274:
    // 0x8008F274: jal         0x800A1014
    // 0x8008F278: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_3;
    // 0x8008F278: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_3:
    // 0x8008F27C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F280: lwc1        $f0, -0x715C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X715C);
    // 0x8008F284: sw          $zero, 0x48($sp)
    MEM_W(0X48, ctx->r29) = 0;
    // 0x8008F288: lwc1        $f6, 0x48($sp)
    ctx->f6.u32l = MEM_W(ctx->r29, 0X48);
    // 0x8008F28C: sw          $zero, 0x50($sp)
    MEM_W(0X50, ctx->r29) = 0;
    // 0x8008F290: swc1        $f0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->f0.u32l;
    // 0x8008F294: lwc1        $f4, 0x40($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8008F298: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8008F29C: add.s       $f4, $f4, $f6
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f6.fl;
    // 0x8008F2A0: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8008F2A4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008F2A8: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8008F2AC: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8008F2B0: addiu       $a1, $sp, 0x28
    ctx->r5 = ADD32(ctx->r29, 0X28);
    // 0x8008F2B4: add.s       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f6.fl;
    // 0x8008F2B8: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8008F2BC: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8008F2C0: jal         0x8008B7A0
    // 0x8008F2C4: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    func_8008B7A0(rdram, ctx);
        goto after_4;
    // 0x8008F2C4: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    after_4:
    // 0x8008F2C8: jal         0x800A1014
    // 0x8008F2CC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_5;
    // 0x8008F2CC: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_5:
    // 0x8008F2D0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8008F2D4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8008F2D8: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x8008F2DC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8008F2E0: jal         0x8008810C
    // 0x8008F2E4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_6;
    // 0x8008F2E4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_6:
    // 0x8008F2E8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8008F2EC: j           L_8008F338
    // 0x8008F2F0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8008F338;
    // 0x8008F2F0: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8008F2F4:
    // 0x8008F2F4: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8008F2F8: beq         $v0, $zero, L_8008F324
    if (ctx->r2 == 0) {
        // 0x8008F2FC: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8008F324;
    }
    // 0x8008F2FC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8008F300: beq         $s1, $zero, L_8008F394
    if (ctx->r17 == 0) {
        // 0x8008F304: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8008F394;
    }
    // 0x8008F304: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8008F308: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8008F30C: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8008F310: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8008F314: jalr        $v0
    // 0x8008F318: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_7;
    // 0x8008F318: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_7:
    // 0x8008F31C: j           L_8008F394
    // 0x8008F320: nop

        goto L_8008F394;
    // 0x8008F320: nop

L_8008F324:
    // 0x8008F324: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F328: lwc1        $f0, -0x7158($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X7158);
    // 0x8008F32C: sb          $zero, 0x85($s1)
    MEM_B(0X85, ctx->r17) = 0;
    // 0x8008F330: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x8008F334: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
L_8008F338:
    // 0x8008F338: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8008F33C: bne         $v0, $zero, L_8008F388
    if (ctx->r2 != 0) {
        // 0x8008F340: nop
    
            goto L_8008F388;
    }
    // 0x8008F340: nop

    // 0x8008F344: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8008F348: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F34C: ldc1        $f2, -0x7150($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7150);
    // 0x8008F350: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F354: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8008F358: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8008F35C: ldc1        $f2, -0x7148($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, -0X7148);
    // 0x8008F360: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F364: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8008F368: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8008F36C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8008F370: nop

    // 0x8008F374: bc1f        L_8008F388
    if (!c1cs) {
        // 0x8008F378: nop
    
            goto L_8008F388;
    }
    // 0x8008F378: nop

    // 0x8008F37C: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
    // 0x8008F380: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8008F384: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
L_8008F388:
    // 0x8008F388: lui         $a1, 0x3F00
    ctx->r5 = S32(0X3F00 << 16);
    // 0x8008F38C: jal         0x80052C28
    // 0x8008F390: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_8;
    // 0x8008F390: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_8:
L_8008F394:
    // 0x8008F394: lw          $ra, 0x60($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X60);
    // 0x8008F398: lw          $s1, 0x5C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X5C);
    // 0x8008F39C: lw          $s0, 0x58($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X58);
    // 0x8008F3A0: jr          $ra
    // 0x8008F3A4: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
    return;
    // 0x8008F3A4: addiu       $sp, $sp, 0x68
    ctx->r29 = ADD32(ctx->r29, 0X68);
;}
