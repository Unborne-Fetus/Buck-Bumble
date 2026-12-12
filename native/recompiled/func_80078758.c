#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078758(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078758: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007875C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80078760: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80078764: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80078768: lw          $v1, 0x8C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X8C);
    // 0x8007876C: addiu       $v0, $zero, 0x7D0
    ctx->r2 = ADD32(0, 0X7D0);
    // 0x80078770: sw          $v0, 0xAC($s0)
    MEM_W(0XAC, ctx->r16) = ctx->r2;
    // 0x80078774: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80078778: bne         $v1, $v0, L_800787E8
    if (ctx->r3 != ctx->r2) {
        // 0x8007877C: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_800787E8;
    }
    // 0x8007877C: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x80078780: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80078784: lui         $a0, 0xDE00
    ctx->r4 = S32(0XDE00 << 16);
    // 0x80078788: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x8007878C: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80078790: addiu       $v0, $v0, 0x4288
    ctx->r2 = ADD32(ctx->r2, 0X4288);
    // 0x80078794: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x80078798: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8007879C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800787A0: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800787A4: addiu       $v0, $v0, 0x4910
    ctx->r2 = ADD32(ctx->r2, 0X4910);
    // 0x800787A8: sw          $a0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r4;
    // 0x800787AC: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x800787B0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800787B4: lw          $a2, 0xA0($s0)
    ctx->r6 = MEM_W(ctx->r16, 0XA0);
    // 0x800787B8: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800787BC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800787C0: slti        $v0, $a2, 0xA
    ctx->r2 = SIGNED(ctx->r6) < 0XA ? 1 : 0;
    // 0x800787C4: beq         $v0, $zero, L_80078884
    if (ctx->r2 == 0) {
        // 0x800787C8: sw          $v1, 0x5F30($a1)
        MEM_W(0X5F30, ctx->r5) = ctx->r3;
            goto L_80078884;
    }
    // 0x800787C8: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800787CC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800787D0: addiu       $a0, $a0, 0x4380
    ctx->r4 = ADD32(ctx->r4, 0X4380);
    // 0x800787D4: sra         $a1, $a2, 2
    ctx->r5 = S32(SIGNED(ctx->r6) >> 2);
    // 0x800787D8: jal         0x80052560
    // 0x800787DC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80052560(rdram, ctx);
        goto after_0;
    // 0x800787DC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x800787E0: j           L_80078884
    // 0x800787E4: nop

        goto L_80078884;
    // 0x800787E4: nop

L_800787E8:
    // 0x800787E8: beq         $v1, $v0, L_80078884
    if (ctx->r3 == ctx->r2) {
        // 0x800787EC: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_80078884;
    }
    // 0x800787EC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800787F0: lwc1        $f0, 0x5C($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X5C);
    // 0x800787F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x800787F8: ldc1        $f2, 0x7128($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X7128);
    // 0x800787FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x80078800: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x80078804: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078808: ldc1        $f0, 0x7130($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7130);
    // 0x8007880C: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x80078810: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80078814: ldc1        $f0, 0x7138($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X7138);
    // 0x80078818: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8007881C: addiu       $a0, $a0, 0x4360
    ctx->r4 = ADD32(ctx->r4, 0X4360);
    // 0x80078820: trunc.w.d   $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    ctx->f4.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x80078824: mfc1        $a1, $f4
    ctx->r5 = (int32_t)ctx->f4.u32l;
    // 0x80078828: jal         0x80052560
    // 0x8007882C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80052560(rdram, ctx);
        goto after_1;
    // 0x8007882C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_1:
    // 0x80078830: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80078834: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x80078838: bne         $v0, $zero, L_8007884C
    if (ctx->r2 != 0) {
        // 0x8007883C: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_8007884C;
    }
    // 0x8007883C: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80078840: lbu         $v0, 0xA4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XA4);
    // 0x80078844: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80078848: sb          $v0, 0xA4($s0)
    MEM_B(0XA4, ctx->r16) = ctx->r2;
L_8007884C:
    // 0x8007884C: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80078850: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80078854: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80078858: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8007885C: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80078860: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80078864: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80078868: lbu         $v0, 0xA4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XA4);
    // 0x8007886C: addiu       $v1, $v1, 0x295C
    ctx->r3 = ADD32(ctx->r3, 0X295C);
    // 0x80078870: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x80078874: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80078878: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007887C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80078880: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80078884:
    // 0x80078884: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80078888: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007888C: jr          $ra
    // 0x80078890: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80078890: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
