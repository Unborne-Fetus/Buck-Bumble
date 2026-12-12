#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80073FA8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80073FA8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80073FAC: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80073FB0: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80073FB4: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80073FB8: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x80073FBC: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80073FC0: jal         0x800527C8
    // 0x80073FC4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x80073FC4: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x80073FC8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80073FCC: lui         $a1, 0x3ECC
    ctx->r5 = S32(0X3ECC << 16);
    // 0x80073FD0: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x80073FD4: addiu       $v0, $v0, 0x6828
    ctx->r2 = ADD32(ctx->r2, 0X6828);
    // 0x80073FD8: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x80073FDC: lw          $t0, 0x0($s0)
    ctx->r8 = MEM_W(ctx->r16, 0X0);
    // 0x80073FE0: lw          $t1, 0x4($s0)
    ctx->r9 = MEM_W(ctx->r16, 0X4);
    // 0x80073FE4: lw          $t2, 0x8($s0)
    ctx->r10 = MEM_W(ctx->r16, 0X8);
    // 0x80073FE8: sw          $t0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r8;
    // 0x80073FEC: sw          $t1, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r9;
    // 0x80073FF0: sw          $t2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r10;
    // 0x80073FF4: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x80073FF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80073FFC: lwc1        $f2, 0x6504($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X6504);
    // 0x80074000: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80074004: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80074008: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8007400C: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x80074010: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x80074014: jal         0x80052C28
    // 0x80074018: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80074018: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x8007401C: lui         $v1, 0x2001
    ctx->r3 = S32(0X2001 << 16);
    // 0x80074020: ori         $v1, $v1, 0x1
    ctx->r3 = ctx->r3 | 0X1;
    // 0x80074024: addiu       $a0, $zero, 0x5AC
    ctx->r4 = ADD32(0, 0X5AC);
    // 0x80074028: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007402C: lwc1        $f0, 0x6508($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6508);
    // 0x80074030: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x80074034: sh          $v0, 0x7C($s1)
    MEM_H(0X7C, ctx->r17) = ctx->r2;
    // 0x80074038: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8007403C: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80074040: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80074044: sw          $v1, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r3;
    // 0x80074048: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8007404C: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x80074050: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x80074054: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80074058: jal         0x80083780
    // 0x8007405C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x8007405C: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_2:
    // 0x80074060: jal         0x80083780
    // 0x80074064: addiu       $a0, $zero, 0x5AE
    ctx->r4 = ADD32(0, 0X5AE);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80074064: addiu       $a0, $zero, 0x5AE
    ctx->r4 = ADD32(0, 0X5AE);
    after_3:
    // 0x80074068: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8007406C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x80074070: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80074074: nop

    // 0x80074078: bc1f        L_800740A0
    if (!c1cs) {
        // 0x8007407C: nop
    
            goto L_800740A0;
    }
    // 0x8007407C: nop

    // 0x80074080: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074084: lwc1        $f0, 0x650C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X650C);
    // 0x80074088: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007408C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074090: ldc1        $f2, 0x6510($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6510);
    // 0x80074094: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074098: j           L_800740BC
    // 0x8007409C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800740BC;
    // 0x8007409C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800740A0:
    // 0x800740A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800740A4: lwc1        $f0, 0x6518($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6518);
    // 0x800740A8: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800740AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800740B0: ldc1        $f2, 0x6520($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6520);
    // 0x800740B4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800740B8: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800740BC:
    // 0x800740BC: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800740C0: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800740C4: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x800740C8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800740CC: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800740D0: nop

    // 0x800740D4: bc1f        L_800740FC
    if (!c1cs) {
        // 0x800740D8: sw          $v0, 0xA4($s1)
        MEM_W(0XA4, ctx->r17) = ctx->r2;
            goto L_800740FC;
    }
    // 0x800740D8: sw          $v0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->r2;
    // 0x800740DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800740E0: lwc1        $f0, 0x6528($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6528);
    // 0x800740E4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800740E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800740EC: ldc1        $f2, 0x6530($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6530);
    // 0x800740F0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800740F4: j           L_80074118
    // 0x800740F8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_80074118;
    // 0x800740F8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800740FC:
    // 0x800740FC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80074100: lwc1        $f0, 0x6538($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6538);
    // 0x80074104: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x80074108: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8007410C: ldc1        $f2, 0x6540($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6540);
    // 0x80074110: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80074114: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_80074118:
    // 0x80074118: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x8007411C: mfc1        $a0, $f4
    ctx->r4 = (int32_t)ctx->f4.u32l;
    // 0x80074120: sw          $a0, 0xA8($s1)
    MEM_W(0XA8, ctx->r17) = ctx->r4;
    // 0x80074124: addiu       $a0, $a0, 0x20
    ctx->r4 = ADD32(ctx->r4, 0X20);
    // 0x80074128: andi        $a0, $a0, 0x3F
    ctx->r4 = ctx->r4 & 0X3F;
    // 0x8007412C: lui         $v1, 0x803D
    ctx->r3 = S32(0X803D << 16);
    // 0x80074130: addiu       $v1, $v1, -0x2000
    ctx->r3 = ADD32(ctx->r3, -0X2000);
    // 0x80074134: lw          $a1, 0xA4($s1)
    ctx->r5 = MEM_W(ctx->r17, 0XA4);
    // 0x80074138: sll         $a0, $a0, 9
    ctx->r4 = S32(ctx->r4 << 9);
    // 0x8007413C: addiu       $v0, $a1, 0x21
    ctx->r2 = ADD32(ctx->r5, 0X21);
    // 0x80074140: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074144: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80074148: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8007414C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80074150: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80074154: addiu       $a3, $zero, 0x5AB
    ctx->r7 = ADD32(0, 0X5AB);
    // 0x80074158: beq         $v0, $a3, L_80074168
    if (ctx->r2 == ctx->r7) {
        // 0x8007415C: addiu       $a2, $zero, 0x5AD
        ctx->r6 = ADD32(0, 0X5AD);
            goto L_80074168;
    }
    // 0x8007415C: addiu       $a2, $zero, 0x5AD
    ctx->r6 = ADD32(0, 0X5AD);
    // 0x80074160: bne         $v0, $a2, L_80074170
    if (ctx->r2 != ctx->r6) {
        // 0x80074164: addiu       $v0, $a1, 0x1F
        ctx->r2 = ADD32(ctx->r5, 0X1F);
            goto L_80074170;
    }
    // 0x80074164: addiu       $v0, $a1, 0x1F
    ctx->r2 = ADD32(ctx->r5, 0X1F);
L_80074168:
    // 0x80074168: j           L_80074198
    // 0x8007416C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80074198;
    // 0x8007416C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80074170:
    // 0x80074170: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x80074174: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80074178: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8007417C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80074180: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80074184: beql        $v0, $a3, L_80074198
    if (ctx->r2 == ctx->r7) {
        // 0x80074188: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80074198;
    }
    goto skip_0;
    // 0x80074188: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    skip_0:
    // 0x8007418C: bne         $v0, $a2, L_800741A0
    if (ctx->r2 != ctx->r6) {
        // 0x80074190: lui         $a0, 0x803D
        ctx->r4 = S32(0X803D << 16);
            goto L_800741A0;
    }
    // 0x80074190: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
    // 0x80074194: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80074198:
    // 0x80074198: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    // 0x8007419C: lui         $a0, 0x803D
    ctx->r4 = S32(0X803D << 16);
L_800741A0:
    // 0x800741A0: addiu       $a0, $a0, -0x2000
    ctx->r4 = ADD32(ctx->r4, -0X2000);
    // 0x800741A4: lw          $v0, 0xA4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XA4);
    // 0x800741A8: lw          $a2, 0xA8($s1)
    ctx->r6 = MEM_W(ctx->r17, 0XA8);
    // 0x800741AC: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800741B0: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800741B4: addiu       $v1, $a2, 0x21
    ctx->r3 = ADD32(ctx->r6, 0X21);
    // 0x800741B8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x800741BC: sll         $a1, $v0, 3
    ctx->r5 = S32(ctx->r2 << 3);
    // 0x800741C0: sll         $v1, $v1, 9
    ctx->r3 = S32(ctx->r3 << 9);
    // 0x800741C4: addu        $v1, $a1, $v1
    ctx->r3 = ADD32(ctx->r5, ctx->r3);
    // 0x800741C8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800741CC: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x800741D0: addiu       $a3, $zero, 0x5AB
    ctx->r7 = ADD32(0, 0X5AB);
    // 0x800741D4: beq         $v0, $a3, L_800741E4
    if (ctx->r2 == ctx->r7) {
        // 0x800741D8: addiu       $v1, $zero, 0x5AD
        ctx->r3 = ADD32(0, 0X5AD);
            goto L_800741E4;
    }
    // 0x800741D8: addiu       $v1, $zero, 0x5AD
    ctx->r3 = ADD32(0, 0X5AD);
    // 0x800741DC: bne         $v0, $v1, L_800741EC
    if (ctx->r2 != ctx->r3) {
        // 0x800741E0: addiu       $v0, $a2, 0x1F
        ctx->r2 = ADD32(ctx->r6, 0X1F);
            goto L_800741EC;
    }
    // 0x800741E0: addiu       $v0, $a2, 0x1F
    ctx->r2 = ADD32(ctx->r6, 0X1F);
L_800741E4:
    // 0x800741E4: j           L_80074214
    // 0x800741E8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80074214;
    // 0x800741E8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800741EC:
    // 0x800741EC: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x800741F0: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x800741F4: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x800741F8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800741FC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80074200: beql        $v0, $a3, L_80074214
    if (ctx->r2 == ctx->r7) {
        // 0x80074204: addiu       $v0, $zero, -0x1
        ctx->r2 = ADD32(0, -0X1);
            goto L_80074214;
    }
    goto skip_1;
    // 0x80074204: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    skip_1:
    // 0x80074208: bne         $v0, $v1, L_8007421C
    if (ctx->r2 != ctx->r3) {
        // 0x8007420C: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8007421C;
    }
    // 0x8007420C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80074210: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80074214:
    // 0x80074214: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80074218: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
L_8007421C:
    // 0x8007421C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80074220: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80074224: jal         0x8004F7FC
    // 0x80074228: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    func_8004F7FC(rdram, ctx);
        goto after_4;
    // 0x80074228: lui         $a2, 0x1000
    ctx->r6 = S32(0X1000 << 16);
    after_4:
    // 0x8007422C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80074230: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x80074234: lw          $v1, 0x6E58($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X6E58);
    // 0x80074238: addiu       $a0, $zero, 0x419
    ctx->r4 = ADD32(0, 0X419);
    // 0x8007423C: sh          $a0, 0x82($v0)
    MEM_H(0X82, ctx->r2) = ctx->r4;
    // 0x80074240: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80074244: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80074248: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007424C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x80074250: sw          $v1, 0x6E58($a1)
    MEM_W(0X6E58, ctx->r5) = ctx->r3;
    // 0x80074254: jr          $ra
    // 0x80074258: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80074258: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
