#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009E63C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009E63C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8009E640: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E644: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009E648: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009E64C: addu        $a1, $v0, $v1
    ctx->r5 = ADD32(ctx->r2, ctx->r3);
    // 0x8009E650: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8009E654: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8009E658: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8009E65C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8009E660: lw          $v0, 0x1D80($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1D80);
    // 0x8009E664: beq         $v0, $zero, L_8009E968
    if (ctx->r2 == 0) {
        // 0x8009E668: nop
    
            goto L_8009E968;
    }
    // 0x8009E668: nop

    // 0x8009E66C: lw          $v0, 0x1D74($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1D74);
    // 0x8009E670: beq         $v0, $zero, L_8009E968
    if (ctx->r2 == 0) {
        // 0x8009E674: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E968;
    }
    // 0x8009E674: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E678: lwc1        $f2, -0x6D28($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x8009E67C: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x8009E680: lwc1        $f0, -0x6218($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6218);
    // 0x8009E684: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8009E688: nop

    // 0x8009E68C: bc1f        L_8009E744
    if (!c1cs) {
        // 0x8009E690: lui         $s1, 0x800F
        ctx->r17 = S32(0X800F << 16);
            goto L_8009E744;
    }
    // 0x8009E690: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x8009E694: lbu         $a2, -0x6AE7($s1)
    ctx->r6 = MEM_BU(ctx->r17, -0X6AE7);
    // 0x8009E698: beq         $a2, $zero, L_8009E704
    if (ctx->r6 == 0) {
        // 0x8009E69C: lui         $v0, 0xFF00
        ctx->r2 = S32(0XFF00 << 16);
            goto L_8009E704;
    }
    // 0x8009E69C: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009E6A0: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x8009E6A4: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x8009E6A8: lbu         $v1, -0x6AE8($s0)
    ctx->r3 = MEM_BU(ctx->r16, -0X6AE8);
    // 0x8009E6AC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E6B0: sw          $v0, 0x599C($a0)
    MEM_W(0X599C, ctx->r4) = ctx->r2;
    // 0x8009E6B4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8009E6B8: sb          $v1, -0x6AE8($s0)
    MEM_B(-0X6AE8, ctx->r16) = ctx->r3;
    // 0x8009E6BC: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x8009E6C0: bne         $v1, $zero, L_8009E758
    if (ctx->r3 != 0) {
        // 0x8009E6C4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E758;
    }
    // 0x8009E6C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E6C8: lw          $v0, 0x1D78($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X1D78);
    // 0x8009E6CC: bne         $v0, $zero, L_8009E6E8
    if (ctx->r2 != 0) {
        // 0x8009E6D0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009E6E8;
    }
    // 0x8009E6D0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009E6D4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009E6D8: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009E6DC: addiu       $a2, $zero, 0x15
    ctx->r6 = ADD32(0, 0X15);
    // 0x8009E6E0: jal         0x800503E8
    // 0x8009E6E4: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_0;
    // 0x8009E6E4: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_0:
L_8009E6E8:
    // 0x8009E6E8: lbu         $v1, -0x6AE7($s1)
    ctx->r3 = MEM_BU(ctx->r17, -0X6AE7);
    // 0x8009E6EC: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8009E6F0: sb          $v0, -0x6AE8($s0)
    MEM_B(-0X6AE8, ctx->r16) = ctx->r2;
    // 0x8009E6F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E6F8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8009E6FC: j           L_8009E754
    // 0x8009E700: sb          $v0, -0x6AE7($s1)
    MEM_B(-0X6AE7, ctx->r17) = ctx->r2;
        goto L_8009E754;
    // 0x8009E700: sb          $v0, -0x6AE7($s1)
    MEM_B(-0X6AE7, ctx->r17) = ctx->r2;
L_8009E704:
    // 0x8009E704: ori         $v0, $v0, 0x90
    ctx->r2 = ctx->r2 | 0X90;
    // 0x8009E708: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E70C: lbu         $v1, -0x6AE8($a1)
    ctx->r3 = MEM_BU(ctx->r5, -0X6AE8);
    // 0x8009E710: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E714: sw          $v0, 0x599C($a0)
    MEM_W(0X599C, ctx->r4) = ctx->r2;
    // 0x8009E718: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8009E71C: sb          $v1, -0x6AE8($a1)
    MEM_B(-0X6AE8, ctx->r5) = ctx->r3;
    // 0x8009E720: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x8009E724: bne         $v1, $zero, L_8009E758
    if (ctx->r3 != 0) {
        // 0x8009E728: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E758;
    }
    // 0x8009E728: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E72C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E730: subu        $v0, $v0, $a2
    ctx->r2 = SUB32(ctx->r2, ctx->r6);
    // 0x8009E734: sb          $v0, -0x6AE7($s1)
    MEM_B(-0X6AE7, ctx->r17) = ctx->r2;
    // 0x8009E738: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8009E73C: j           L_8009E754
    // 0x8009E740: sb          $v0, -0x6AE8($a1)
    MEM_B(-0X6AE8, ctx->r5) = ctx->r2;
        goto L_8009E754;
    // 0x8009E740: sb          $v0, -0x6AE8($a1)
    MEM_B(-0X6AE8, ctx->r5) = ctx->r2;
L_8009E744:
    // 0x8009E744: lui         $v1, 0xFF00
    ctx->r3 = S32(0XFF00 << 16);
    // 0x8009E748: ori         $v1, $v1, 0xE0
    ctx->r3 = ctx->r3 | 0XE0;
    // 0x8009E74C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E750: sw          $v1, 0x599C($v0)
    MEM_W(0X599C, ctx->r2) = ctx->r3;
L_8009E754:
    // 0x8009E754: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E758:
    // 0x8009E758: lw          $v0, 0x5964($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5964);
    // 0x8009E75C: slti        $v0, $v0, 0xD
    ctx->r2 = SIGNED(ctx->r2) < 0XD ? 1 : 0;
    // 0x8009E760: beq         $v0, $zero, L_8009E834
    if (ctx->r2 == 0) {
        // 0x8009E764: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E834;
    }
    // 0x8009E764: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E768: lw          $v0, 0x5968($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X5968);
    // 0x8009E76C: beq         $v0, $zero, L_8009E834
    if (ctx->r2 == 0) {
        // 0x8009E770: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009E834;
    }
    // 0x8009E770: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E774: lw          $v0, 0x7364($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7364);
    // 0x8009E778: beq         $v0, $zero, L_8009E834
    if (ctx->r2 == 0) {
        // 0x8009E77C: lui         $s1, 0x800F
        ctx->r17 = S32(0X800F << 16);
            goto L_8009E834;
    }
    // 0x8009E77C: lui         $s1, 0x800F
    ctx->r17 = S32(0X800F << 16);
    // 0x8009E780: lbu         $a2, -0x6AE3($s1)
    ctx->r6 = MEM_BU(ctx->r17, -0X6AE3);
    // 0x8009E784: beq         $a2, $zero, L_8009E7F4
    if (ctx->r6 == 0) {
        // 0x8009E788: lui         $v0, 0xFF00
        ctx->r2 = S32(0XFF00 << 16);
            goto L_8009E7F4;
    }
    // 0x8009E788: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x8009E78C: ori         $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 | 0XFF;
    // 0x8009E790: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x8009E794: lbu         $v1, -0x6AE4($s0)
    ctx->r3 = MEM_BU(ctx->r16, -0X6AE4);
    // 0x8009E798: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E79C: sw          $v0, 0x59A8($a0)
    MEM_W(0X59A8, ctx->r4) = ctx->r2;
    // 0x8009E7A0: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8009E7A4: sb          $v1, -0x6AE4($s0)
    MEM_B(-0X6AE4, ctx->r16) = ctx->r3;
    // 0x8009E7A8: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x8009E7AC: bne         $v1, $zero, L_8009E844
    if (ctx->r3 != 0) {
        // 0x8009E7B0: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009E844;
    }
    // 0x8009E7B0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E7B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E7B8: lw          $v0, 0x7334($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7334);
    // 0x8009E7BC: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    // 0x8009E7C0: bne         $v0, $s2, L_8009E7DC
    if (ctx->r2 != ctx->r18) {
        // 0x8009E7C4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8009E7DC;
    }
    // 0x8009E7C4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009E7C8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009E7CC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009E7D0: addiu       $a2, $zero, 0x16
    ctx->r6 = ADD32(0, 0X16);
    // 0x8009E7D4: jal         0x800503E8
    // 0x8009E7D8: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_1;
    // 0x8009E7D8: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_1:
L_8009E7DC:
    // 0x8009E7DC: lbu         $v0, -0x6AE3($s1)
    ctx->r2 = MEM_BU(ctx->r17, -0X6AE3);
    // 0x8009E7E0: addiu       $v1, $zero, 0x14
    ctx->r3 = ADD32(0, 0X14);
    // 0x8009E7E4: sb          $v1, -0x6AE4($s0)
    MEM_B(-0X6AE4, ctx->r16) = ctx->r3;
    // 0x8009E7E8: subu        $v0, $s2, $v0
    ctx->r2 = SUB32(ctx->r18, ctx->r2);
    // 0x8009E7EC: j           L_8009E840
    // 0x8009E7F0: sb          $v0, -0x6AE3($s1)
    MEM_B(-0X6AE3, ctx->r17) = ctx->r2;
        goto L_8009E840;
    // 0x8009E7F0: sb          $v0, -0x6AE3($s1)
    MEM_B(-0X6AE3, ctx->r17) = ctx->r2;
L_8009E7F4:
    // 0x8009E7F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E7F8: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E7FC: lbu         $v1, -0x6AE4($a1)
    ctx->r3 = MEM_BU(ctx->r5, -0X6AE4);
    // 0x8009E800: ori         $a0, $zero, 0xFFD0
    ctx->r4 = 0 | 0XFFD0;
    // 0x8009E804: sw          $a0, 0x59A8($v0)
    MEM_W(0X59A8, ctx->r2) = ctx->r4;
    // 0x8009E808: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8009E80C: sb          $v1, -0x6AE4($a1)
    MEM_B(-0X6AE4, ctx->r5) = ctx->r3;
    // 0x8009E810: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x8009E814: bne         $v1, $zero, L_8009E844
    if (ctx->r3 != 0) {
        // 0x8009E818: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8009E844;
    }
    // 0x8009E818: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009E81C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E820: subu        $v0, $v0, $a2
    ctx->r2 = SUB32(ctx->r2, ctx->r6);
    // 0x8009E824: sb          $v0, -0x6AE3($s1)
    MEM_B(-0X6AE3, ctx->r17) = ctx->r2;
    // 0x8009E828: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8009E82C: j           L_8009E840
    // 0x8009E830: sb          $v0, -0x6AE4($a1)
    MEM_B(-0X6AE4, ctx->r5) = ctx->r2;
        goto L_8009E840;
    // 0x8009E830: sb          $v0, -0x6AE4($a1)
    MEM_B(-0X6AE4, ctx->r5) = ctx->r2;
L_8009E834:
    // 0x8009E834: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E838: ori         $v0, $zero, 0xFFD0
    ctx->r2 = 0 | 0XFFD0;
    // 0x8009E83C: sw          $v0, 0x59A8($v1)
    MEM_W(0X59A8, ctx->r3) = ctx->r2;
L_8009E840:
    // 0x8009E840: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_8009E844:
    // 0x8009E844: lw          $v0, 0x7450($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7450);
    // 0x8009E848: beq         $v0, $zero, L_8009E8BC
    if (ctx->r2 == 0) {
        // 0x8009E84C: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8009E8BC;
    }
    // 0x8009E84C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E850: lw          $v0, 0x59A0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X59A0);
    // 0x8009E854: beq         $v0, $zero, L_8009E878
    if (ctx->r2 == 0) {
        // 0x8009E858: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8009E878;
    }
    // 0x8009E858: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E85C: lbu         $v0, -0x6AE6($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X6AE6);
    // 0x8009E860: beq         $v0, $zero, L_8009E870
    if (ctx->r2 == 0) {
        // 0x8009E864: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8009E870;
    }
    // 0x8009E864: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009E868: j           L_8009E8C4
    // 0x8009E86C: sb          $v0, -0x6AE6($v1)
    MEM_B(-0X6AE6, ctx->r3) = ctx->r2;
        goto L_8009E8C4;
    // 0x8009E86C: sb          $v0, -0x6AE6($v1)
    MEM_B(-0X6AE6, ctx->r3) = ctx->r2;
L_8009E870:
    // 0x8009E870: j           L_8009E8C4
    // 0x8009E874: sw          $zero, 0x59A0($a0)
    MEM_W(0X59A0, ctx->r4) = 0;
        goto L_8009E8C4;
    // 0x8009E874: sw          $zero, 0x59A0($a0)
    MEM_W(0X59A0, ctx->r4) = 0;
L_8009E878:
    // 0x8009E878: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8009E87C: lbu         $v1, -0x6AE6($a1)
    ctx->r3 = MEM_BU(ctx->r5, -0X6AE6);
    // 0x8009E880: sltiu       $v0, $v1, 0x14
    ctx->r2 = ctx->r3 < 0X14 ? 1 : 0;
    // 0x8009E884: beq         $v0, $zero, L_8009E894
    if (ctx->r2 == 0) {
        // 0x8009E888: addiu       $v0, $v1, 0x1
        ctx->r2 = ADD32(ctx->r3, 0X1);
            goto L_8009E894;
    }
    // 0x8009E888: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x8009E88C: j           L_8009E8C4
    // 0x8009E890: sb          $v0, -0x6AE6($a1)
    MEM_B(-0X6AE6, ctx->r5) = ctx->r2;
        goto L_8009E8C4;
    // 0x8009E890: sb          $v0, -0x6AE6($a1)
    MEM_B(-0X6AE6, ctx->r5) = ctx->r2;
L_8009E894:
    // 0x8009E894: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E898: sw          $v0, 0x59A0($a0)
    MEM_W(0X59A0, ctx->r4) = ctx->r2;
    // 0x8009E89C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8009E8A0: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8009E8A4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009E8A8: addiu       $a2, $zero, 0xC
    ctx->r6 = ADD32(0, 0XC);
    // 0x8009E8AC: jal         0x800503E8
    // 0x8009E8B0: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    func_800503E8(rdram, ctx);
        goto after_2;
    // 0x8009E8B0: addiu       $a3, $zero, 0x4400
    ctx->r7 = ADD32(0, 0X4400);
    after_2:
    // 0x8009E8B4: j           L_8009E8C8
    // 0x8009E8B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
        goto L_8009E8C8;
    // 0x8009E8B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E8BC:
    // 0x8009E8BC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E8C0: sw          $zero, 0x59A0($v0)
    MEM_W(0X59A0, ctx->r2) = 0;
L_8009E8C4:
    // 0x8009E8C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E8C8:
    // 0x8009E8C8: addiu       $a1, $v0, -0x6D40
    ctx->r5 = ADD32(ctx->r2, -0X6D40);
    // 0x8009E8CC: lbu         $v0, 0x20($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X20);
    // 0x8009E8D0: beq         $v0, $zero, L_8009E964
    if (ctx->r2 == 0) {
        // 0x8009E8D4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E964;
    }
    // 0x8009E8D4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E8D8: lbu         $v0, 0x21($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X21);
    // 0x8009E8DC: beq         $v0, $zero, L_8009E964
    if (ctx->r2 == 0) {
        // 0x8009E8E0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8009E964;
    }
    // 0x8009E8E0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009E8E4: lbu         $v0, 0x22($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X22);
    // 0x8009E8E8: beq         $v0, $zero, L_8009E960
    if (ctx->r2 == 0) {
        // 0x8009E8EC: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8009E960;
    }
    // 0x8009E8EC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8009E8F0: lw          $v0, -0x6AE0($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X6AE0);
    // 0x8009E8F4: beq         $v0, $zero, L_8009E904
    if (ctx->r2 == 0) {
        // 0x8009E8F8: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8009E904;
    }
    // 0x8009E8F8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009E8FC: j           L_8009E968
    // 0x8009E900: sw          $v0, -0x6AE0($a0)
    MEM_W(-0X6AE0, ctx->r4) = ctx->r2;
        goto L_8009E968;
    // 0x8009E900: sw          $v0, -0x6AE0($a0)
    MEM_W(-0X6AE0, ctx->r4) = ctx->r2;
L_8009E904:
    // 0x8009E904: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E908: lbu         $v0, -0x6AE5($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X6AE5);
    // 0x8009E90C: addiu       $a2, $zero, 0x1E
    ctx->r6 = ADD32(0, 0X1E);
    // 0x8009E910: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8009E914: sb          $v0, -0x6AE5($v1)
    MEM_B(-0X6AE5, ctx->r3) = ctx->r2;
    // 0x8009E918: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x8009E91C: subu        $v0, $a2, $v0
    ctx->r2 = SUB32(ctx->r6, ctx->r2);
    // 0x8009E920: bne         $v0, $zero, L_8009E94C
    if (ctx->r2 != 0) {
        // 0x8009E924: sw          $v0, -0x6AE0($a0)
        MEM_W(-0X6AE0, ctx->r4) = ctx->r2;
            goto L_8009E94C;
    }
    // 0x8009E924: sw          $v0, -0x6AE0($a0)
    MEM_W(-0X6AE0, ctx->r4) = ctx->r2;
    // 0x8009E928: sb          $zero, -0x6AE5($v1)
    MEM_B(-0X6AE5, ctx->r3) = 0;
    // 0x8009E92C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E930: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009E934: sw          $a2, -0x6AE0($a0)
    MEM_W(-0X6AE0, ctx->r4) = ctx->r6;
    // 0x8009E938: sw          $v0, 0x59A4($v1)
    MEM_W(0X59A4, ctx->r3) = ctx->r2;
    // 0x8009E93C: sb          $zero, 0x20($a1)
    MEM_B(0X20, ctx->r5) = 0;
    // 0x8009E940: sb          $zero, 0x21($a1)
    MEM_B(0X21, ctx->r5) = 0;
    // 0x8009E944: j           L_8009E968
    // 0x8009E948: sb          $zero, 0x22($a1)
    MEM_B(0X22, ctx->r5) = 0;
        goto L_8009E968;
    // 0x8009E948: sb          $zero, 0x22($a1)
    MEM_B(0X22, ctx->r5) = 0;
L_8009E94C:
    // 0x8009E94C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009E950: lw          $v0, 0x59A4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X59A4);
    // 0x8009E954: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8009E958: j           L_8009E968
    // 0x8009E95C: sw          $v0, 0x59A4($v1)
    MEM_W(0X59A4, ctx->r3) = ctx->r2;
        goto L_8009E968;
    // 0x8009E95C: sw          $v0, 0x59A4($v1)
    MEM_W(0X59A4, ctx->r3) = ctx->r2;
L_8009E960:
    // 0x8009E960: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8009E964:
    // 0x8009E964: sb          $zero, -0x6AE5($v0)
    MEM_B(-0X6AE5, ctx->r2) = 0;
L_8009E968:
    // 0x8009E968: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8009E96C: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8009E970: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8009E974: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8009E978: jr          $ra
    // 0x8009E97C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8009E97C: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
