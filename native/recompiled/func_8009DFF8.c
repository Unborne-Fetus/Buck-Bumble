#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009DFF8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009DFF8: addu        $t3, $a0, $zero
    ctx->r11 = ADD32(ctx->r4, 0);
    // 0x8009DFFC: addu        $t4, $a1, $zero
    ctx->r12 = ADD32(ctx->r5, 0);
    // 0x8009E000: addu        $t5, $a2, $zero
    ctx->r13 = ADD32(ctx->r6, 0);
    // 0x8009E004: addu        $t0, $a3, $zero
    ctx->r8 = ADD32(ctx->r7, 0);
    // 0x8009E008: mtc1        $t0, $f2
    ctx->f2.u32l = ctx->r8;
    // 0x8009E00C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8009E010: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E014: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E018: andi        $a2, $t3, 0xFF
    ctx->r6 = ctx->r11 & 0XFF;
    // 0x8009E01C: lbu         $a3, -0x6AD4($v1)
    ctx->r7 = MEM_BU(ctx->r3, -0X6AD4);
    // 0x8009E020: addiu       $v1, $v1, -0x6AD4
    ctx->r3 = ADD32(ctx->r3, -0X6AD4);
    // 0x8009E024: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E028: subu        $a2, $a2, $a3
    ctx->r6 = SUB32(ctx->r6, ctx->r7);
    // 0x8009E02C: sw          $a2, -0x6A30($v0)
    MEM_W(-0X6A30, ctx->r2) = ctx->r6;
    // 0x8009E030: andi        $v0, $t4, 0xFF
    ctx->r2 = ctx->r12 & 0XFF;
    // 0x8009E034: lbu         $a0, 0x1($v1)
    ctx->r4 = MEM_BU(ctx->r3, 0X1);
    // 0x8009E038: mtc1        $a2, $f4
    ctx->f4.u32l = ctx->r6;
    // 0x8009E03C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8009E040: subu        $t1, $v0, $a0
    ctx->r9 = SUB32(ctx->r2, ctx->r4);
    // 0x8009E044: sw          $t1, -0x6A2C($a1)
    MEM_W(-0X6A2C, ctx->r5) = ctx->r9;
    // 0x8009E048: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E04C: lbu         $a0, 0x2($v1)
    ctx->r4 = MEM_BU(ctx->r3, 0X2);
    // 0x8009E050: andi        $v0, $t5, 0xFF
    ctx->r2 = ctx->r13 & 0XFF;
    // 0x8009E054: subu        $t2, $v0, $a0
    ctx->r10 = SUB32(ctx->r2, ctx->r4);
    // 0x8009E058: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E05C: sw          $t2, -0x6A28($a1)
    MEM_W(-0X6A28, ctx->r5) = ctx->r10;
    // 0x8009E060: sb          $a3, -0x6A21($v0)
    MEM_B(-0X6A21, ctx->r2) = ctx->r7;
    // 0x8009E064: lbu         $a0, 0x1($v1)
    ctx->r4 = MEM_BU(ctx->r3, 0X1);
    // 0x8009E068: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E06C: sb          $a0, -0x6A20($v0)
    MEM_B(-0X6A20, ctx->r2) = ctx->r4;
    // 0x8009E070: lbu         $v1, 0x2($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X2);
    // 0x8009E074: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E078: bgez        $t0, L_8009E08C
    if (SIGNED(ctx->r8) >= 0) {
        // 0x8009E07C: sb          $v1, -0x6A1F($v0)
        MEM_B(-0X6A1F, ctx->r2) = ctx->r3;
            goto L_8009E08C;
    }
    // 0x8009E07C: sb          $v1, -0x6A1F($v0)
    MEM_B(-0X6A1F, ctx->r2) = ctx->r3;
    // 0x8009E080: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E084: ldc1        $f0, -0x62B0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X62B0);
    // 0x8009E088: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8009E08C:
    // 0x8009E08C: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x8009E090: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8009E094: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E098: mtc1        $t0, $f2
    ctx->f2.u32l = ctx->r8;
    // 0x8009E09C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8009E0A0: mtc1        $t1, $f4
    ctx->f4.u32l = ctx->r9;
    // 0x8009E0A4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8009E0A8: bgez        $t0, L_8009E0BC
    if (SIGNED(ctx->r8) >= 0) {
        // 0x8009E0AC: swc1        $f0, -0x6A10($v0)
        MEM_W(-0X6A10, ctx->r2) = ctx->f0.u32l;
            goto L_8009E0BC;
    }
    // 0x8009E0AC: swc1        $f0, -0x6A10($v0)
    MEM_W(-0X6A10, ctx->r2) = ctx->f0.u32l;
    // 0x8009E0B0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E0B4: ldc1        $f0, -0x62A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X62A8);
    // 0x8009E0B8: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8009E0BC:
    // 0x8009E0BC: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x8009E0C0: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8009E0C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E0C8: mtc1        $t0, $f2
    ctx->f2.u32l = ctx->r8;
    // 0x8009E0CC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x8009E0D0: mtc1        $t2, $f4
    ctx->f4.u32l = ctx->r10;
    // 0x8009E0D4: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8009E0D8: bgez        $t0, L_8009E0EC
    if (SIGNED(ctx->r8) >= 0) {
        // 0x8009E0DC: swc1        $f0, -0x6A0C($v0)
        MEM_W(-0X6A0C, ctx->r2) = ctx->f0.u32l;
            goto L_8009E0EC;
    }
    // 0x8009E0DC: swc1        $f0, -0x6A0C($v0)
    MEM_W(-0X6A0C, ctx->r2) = ctx->f0.u32l;
    // 0x8009E0E0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E0E4: ldc1        $f0, -0x62A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, -0X62A0);
    // 0x8009E0E8: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
L_8009E0EC:
    // 0x8009E0EC: cvt.s.d     $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f0.fl = CVT_S_D(ctx->f2.d);
    // 0x8009E0F0: div.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8009E0F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E0F8: swc1        $f0, -0x6A08($v0)
    MEM_W(-0X6A08, ctx->r2) = ctx->f0.u32l;
    // 0x8009E0FC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8009E100: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E104: sw          $t0, -0x6DF0($v0)
    MEM_W(-0X6DF0, ctx->r2) = ctx->r8;
    // 0x8009E108: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E10C: sb          $t3, -0x6A24($v0)
    MEM_B(-0X6A24, ctx->r2) = ctx->r11;
    // 0x8009E110: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E114: sb          $t4, -0x6A23($v0)
    MEM_B(-0X6A23, ctx->r2) = ctx->r12;
    // 0x8009E118: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E11C: sb          $t5, -0x6A22($v0)
    MEM_B(-0X6A22, ctx->r2) = ctx->r13;
    // 0x8009E120: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E124: swc1        $f0, -0x6A14($v0)
    MEM_W(-0X6A14, ctx->r2) = ctx->f0.u32l;
    // 0x8009E128: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E12C: swc1        $f0, -0x6A18($v0)
    MEM_W(-0X6A18, ctx->r2) = ctx->f0.u32l;
    // 0x8009E130: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E134: jr          $ra
    // 0x8009E138: swc1        $f0, -0x6A1C($v0)
    MEM_W(-0X6A1C, ctx->r2) = ctx->f0.u32l;
    return;
    // 0x8009E138: swc1        $f0, -0x6A1C($v0)
    MEM_W(-0X6A1C, ctx->r2) = ctx->f0.u32l;
;}
