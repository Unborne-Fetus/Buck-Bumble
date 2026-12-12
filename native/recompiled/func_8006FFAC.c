#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006FFAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006FFAC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006FFB0: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8006FFB4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x8006FFB8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8006FFBC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x8006FFC0: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8006FFC4: jal         0x800527C8
    // 0x8006FFC8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_800527C8(rdram, ctx);
        goto after_0;
    // 0x8006FFC8: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_0:
    // 0x8006FFCC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8006FFD0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006FFD4: lui         $a1, 0x3F80
    ctx->r5 = S32(0X3F80 << 16);
    // 0x8006FFD8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8006FFDC: lwc1        $f0, 0x6148($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6148);
    // 0x8006FFE0: addiu       $v0, $v0, 0x6F28
    ctx->r2 = ADD32(ctx->r2, 0X6F28);
    // 0x8006FFE4: sw          $v0, 0x88($s1)
    MEM_W(0X88, ctx->r17) = ctx->r2;
    // 0x8006FFE8: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8006FFEC: lw          $v1, 0x0($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X0);
    // 0x8006FFF0: lw          $a2, 0x4($s0)
    ctx->r6 = MEM_W(ctx->r16, 0X4);
    // 0x8006FFF4: lw          $a3, 0x8($s0)
    ctx->r7 = MEM_W(ctx->r16, 0X8);
    // 0x8006FFF8: sw          $v1, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r3;
    // 0x8006FFFC: sw          $a2, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->r6;
    // 0x80070000: sw          $a3, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->r7;
    // 0x80070004: sw          $v0, 0x64($s1)
    MEM_W(0X64, ctx->r17) = ctx->r2;
    // 0x80070008: lui         $v0, 0x2001
    ctx->r2 = S32(0X2001 << 16);
    // 0x8007000C: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x80070010: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x80070014: sw          $zero, 0x54($s1)
    MEM_W(0X54, ctx->r17) = 0;
    // 0x80070018: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8007001C: jal         0x80052C28
    // 0x80070020: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    func_80052C28(rdram, ctx);
        goto after_1;
    // 0x80070020: swc1        $f0, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->f0.u32l;
    after_1:
    // 0x80070024: lwc1        $f2, 0x40($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X40);
    // 0x80070028: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007002C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80070030: sb          $v0, 0x85($s1)
    MEM_B(0X85, ctx->r17) = ctx->r2;
    // 0x80070034: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80070038: sw          $zero, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = 0;
    // 0x8007003C: sw          $zero, 0x94($s1)
    MEM_W(0X94, ctx->r17) = 0;
    // 0x80070040: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x80070044: nop

    // 0x80070048: bc1f        L_80070070
    if (!c1cs) {
        // 0x8007004C: sw          $v0, 0xA0($s1)
        MEM_W(0XA0, ctx->r17) = ctx->r2;
            goto L_80070070;
    }
    // 0x8007004C: sw          $v0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->r2;
    // 0x80070050: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070054: lwc1        $f0, 0x614C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X614C);
    // 0x80070058: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007005C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070060: ldc1        $f2, 0x6150($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6150);
    // 0x80070064: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070068: j           L_8007008C
    // 0x8007006C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_8007008C;
    // 0x8007006C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_80070070:
    // 0x80070070: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070074: lwc1        $f0, 0x6158($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6158);
    // 0x80070078: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8007007C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80070080: ldc1        $f2, 0x6160($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6160);
    // 0x80070084: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80070088: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_8007008C:
    // 0x8007008C: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80070090: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x80070094: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x80070098: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8007009C: c.le.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl <= ctx->f2.fl;
    // 0x800700A0: nop

    // 0x800700A4: bc1f        L_800700CC
    if (!c1cs) {
        // 0x800700A8: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_800700CC;
    }
    // 0x800700A8: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x800700AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800700B0: lwc1        $f0, 0x6168($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6168);
    // 0x800700B4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800700B8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800700BC: ldc1        $f2, 0x6170($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6170);
    // 0x800700C0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800700C4: j           L_800700E8
    // 0x800700C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
        goto L_800700E8;
    // 0x800700C8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
L_800700CC:
    // 0x800700CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800700D0: lwc1        $f0, 0x6178($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X6178);
    // 0x800700D4: div.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x800700D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800700DC: ldc1        $f2, 0x6180($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X6180);
    // 0x800700E0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x800700E4: sub.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d - ctx->f2.d;
L_800700E8:
    // 0x800700E8: trunc.w.d   $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x800700EC: mfc1        $v0, $f4
    ctx->r2 = (int32_t)ctx->f4.u32l;
    // 0x800700F0: addiu       $a0, $zero, 0x5B0
    ctx->r4 = ADD32(0, 0X5B0);
    // 0x800700F4: jal         0x80083780
    // 0x800700F8: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    func_80083780(rdram, ctx);
        goto after_2;
    // 0x800700F8: sw          $v0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->r2;
    after_2:
    // 0x800700FC: jal         0x80083780
    // 0x80070100: addiu       $a0, $zero, 0x5B1
    ctx->r4 = ADD32(0, 0X5B1);
    func_80083780(rdram, ctx);
        goto after_3;
    // 0x80070100: addiu       $a0, $zero, 0x5B1
    ctx->r4 = ADD32(0, 0X5B1);
    after_3:
    // 0x80070104: jal         0x80083780
    // 0x80070108: addiu       $a0, $zero, 0x5B2
    ctx->r4 = ADD32(0, 0X5B2);
    func_80083780(rdram, ctx);
        goto after_4;
    // 0x80070108: addiu       $a0, $zero, 0x5B2
    ctx->r4 = ADD32(0, 0X5B2);
    after_4:
    // 0x8007010C: jal         0x80083780
    // 0x80070110: addiu       $a0, $zero, 0x5B3
    ctx->r4 = ADD32(0, 0X5B3);
    func_80083780(rdram, ctx);
        goto after_5;
    // 0x80070110: addiu       $a0, $zero, 0x5B3
    ctx->r4 = ADD32(0, 0X5B3);
    after_5:
    // 0x80070114: jal         0x80083780
    // 0x80070118: addiu       $a0, $zero, 0x5B4
    ctx->r4 = ADD32(0, 0X5B4);
    func_80083780(rdram, ctx);
        goto after_6;
    // 0x80070118: addiu       $a0, $zero, 0x5B4
    ctx->r4 = ADD32(0, 0X5B4);
    after_6:
    // 0x8007011C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80070120: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80070124: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80070128: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007012C: jr          $ra
    // 0x80070130: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80070130: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
