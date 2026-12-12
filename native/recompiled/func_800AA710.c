#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA710(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA710: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AA714: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AA718: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800AA71C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800AA720: lw          $a0, 0x160($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X160);
    // 0x800AA724: jal         0x800B9C10
    // 0x800AA728: nop

    func_800B9C10(rdram, ctx);
        goto after_0;
    // 0x800AA728: nop

    after_0:
    // 0x800AA72C: lw          $v1, 0x160($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X160);
    // 0x800AA730: beq         $v1, $zero, L_800AA73C
    if (ctx->r3 == 0) {
        // 0x800AA734: addu        $a2, $v0, $zero
        ctx->r6 = ADD32(ctx->r2, 0);
            goto L_800AA73C;
    }
    // 0x800AA734: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800AA738: sw          $zero, 0x160($s0)
    MEM_W(0X160, ctx->r16) = 0;
L_800AA73C:
    // 0x800AA73C: andi        $v0, $a2, 0x100
    ctx->r2 = ctx->r6 & 0X100;
    // 0x800AA740: beq         $v0, $zero, L_800AA758
    if (ctx->r2 == 0) {
        // 0x800AA744: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AA758;
    }
    // 0x800AA744: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA748: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    // 0x800AA74C: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    // 0x800AA750: j           L_800AA774
    // 0x800AA754: sw          $zero, -0x19DC($v0)
    MEM_W(-0X19DC, ctx->r2) = 0;
        goto L_800AA774;
    // 0x800AA754: sw          $zero, -0x19DC($v0)
    MEM_W(-0X19DC, ctx->r2) = 0;
L_800AA758:
    // 0x800AA758: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA75C: lw          $v0, -0x19DC($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X19DC);
    // 0x800AA760: bne         $v0, $zero, L_800AA770
    if (ctx->r2 != 0) {
        // 0x800AA764: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AA770;
    }
    // 0x800AA764: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA768: sw          $v0, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r2;
    // 0x800AA76C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800AA770:
    // 0x800AA770: sw          $v0, -0x19DC($v1)
    MEM_W(-0X19DC, ctx->r3) = ctx->r2;
L_800AA774:
    // 0x800AA774: andi        $v0, $a2, 0x200
    ctx->r2 = ctx->r6 & 0X200;
    // 0x800AA778: beq         $v0, $zero, L_800AA7C4
    if (ctx->r2 == 0) {
        // 0x800AA77C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AA7C4;
    }
    // 0x800AA77C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA780: addiu       $a1, $v0, -0x36C0
    ctx->r5 = ADD32(ctx->r2, -0X36C0);
    // 0x800AA784: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA788: sw          $zero, 0x30($s0)
    MEM_W(0X30, ctx->r16) = 0;
    // 0x800AA78C: lw          $v1, 0x38($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X38);
    // 0x800AA790: addiu       $a0, $v0, -0x37B8
    ctx->r4 = ADD32(ctx->r2, -0X37B8);
    // 0x800AA794: bne         $v1, $a0, L_800AA7AC
    if (ctx->r3 != ctx->r4) {
        // 0x800AA798: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AA7AC;
    }
    // 0x800AA798: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA79C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA7A0: addiu       $v0, $v0, -0x37E0
    ctx->r2 = ADD32(ctx->r2, -0X37E0);
    // 0x800AA7A4: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
    // 0x800AA7A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800AA7AC:
    // 0x800AA7AC: sw          $zero, -0x19D8($v0)
    MEM_W(-0X19D8, ctx->r2) = 0;
    // 0x800AA7B0: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AA7B4: addiu       $v1, $zero, -0x9
    ctx->r3 = ADD32(0, -0X9);
    // 0x800AA7B8: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x800AA7BC: j           L_800AA804
    // 0x800AA7C0: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
        goto L_800AA804;
    // 0x800AA7C0: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
L_800AA7C4:
    // 0x800AA7C4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800AA7C8: lbu         $v0, -0x37C8($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37C8);
    // 0x800AA7CC: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x800AA7D0: beq         $v0, $zero, L_800AA804
    if (ctx->r2 == 0) {
        // 0x800AA7D4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AA804;
    }
    // 0x800AA7D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA7D8: addiu       $v0, $v0, -0x37B8
    ctx->r2 = ADD32(ctx->r2, -0X37B8);
    // 0x800AA7DC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AA7E0: lw          $v1, 0x10($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X10);
    // 0x800AA7E4: lw          $a0, -0x19D8($a1)
    ctx->r4 = MEM_W(ctx->r5, -0X19D8);
    // 0x800AA7E8: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800AA7EC: bne         $a0, $zero, L_800AA7FC
    if (ctx->r4 != 0) {
        // 0x800AA7F0: sw          $v1, 0x10($v0)
        MEM_W(0X10, ctx->r2) = ctx->r3;
            goto L_800AA7FC;
    }
    // 0x800AA7F0: sw          $v1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r3;
    // 0x800AA7F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA7F8: sw          $v0, 0x160($s0)
    MEM_W(0X160, ctx->r16) = ctx->r2;
L_800AA7FC:
    // 0x800AA7FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA800: sw          $v0, -0x19D8($a1)
    MEM_W(-0X19D8, ctx->r5) = ctx->r2;
L_800AA804:
    // 0x800AA804: andi        $v0, $a2, 0x1
    ctx->r2 = ctx->r6 & 0X1;
    // 0x800AA808: beq         $v0, $zero, L_800AA834
    if (ctx->r2 == 0) {
        // 0x800AA80C: andi        $v0, $a2, 0x10
        ctx->r2 = ctx->r6 & 0X10;
            goto L_800AA834;
    }
    // 0x800AA80C: andi        $v0, $a2, 0x10
    ctx->r2 = ctx->r6 & 0X10;
    // 0x800AA810: bne         $v0, $zero, L_800AA824
    if (ctx->r2 != 0) {
        // 0x800AA814: sw          $zero, 0x2C($s0)
        MEM_W(0X2C, ctx->r16) = 0;
            goto L_800AA824;
    }
    // 0x800AA814: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
    // 0x800AA818: andi        $v0, $a2, 0x60
    ctx->r2 = ctx->r6 & 0X60;
    // 0x800AA81C: beq         $v0, $zero, L_800AA82C
    if (ctx->r2 == 0) {
        // 0x800AA820: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AA82C;
    }
    // 0x800AA820: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800AA824:
    // 0x800AA824: j           L_800AA850
    // 0x800AA828: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
        goto L_800AA850;
    // 0x800AA828: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
L_800AA82C:
    // 0x800AA82C: j           L_800AA850
    // 0x800AA830: sw          $v0, 0x28($s0)
    MEM_W(0X28, ctx->r16) = ctx->r2;
        goto L_800AA850;
    // 0x800AA830: sw          $v0, 0x28($s0)
    MEM_W(0X28, ctx->r16) = ctx->r2;
L_800AA834:
    // 0x800AA834: andi        $v0, $a2, 0x2
    ctx->r2 = ctx->r6 & 0X2;
    // 0x800AA838: beq         $v0, $zero, L_800AA84C
    if (ctx->r2 == 0) {
        // 0x800AA83C: sw          $zero, 0x28($s0)
        MEM_W(0X28, ctx->r16) = 0;
            goto L_800AA84C;
    }
    // 0x800AA83C: sw          $zero, 0x28($s0)
    MEM_W(0X28, ctx->r16) = 0;
    // 0x800AA840: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA844: j           L_800AA850
    // 0x800AA848: sw          $v0, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = ctx->r2;
        goto L_800AA850;
    // 0x800AA848: sw          $v0, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = ctx->r2;
L_800AA84C:
    // 0x800AA84C: sw          $zero, 0x2C($s0)
    MEM_W(0X2C, ctx->r16) = 0;
L_800AA850:
    // 0x800AA850: lw          $v0, 0x28($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X28);
    // 0x800AA854: beq         $v0, $zero, L_800AA8D8
    if (ctx->r2 == 0) {
        // 0x800AA858: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800AA8D8;
    }
    // 0x800AA858: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AA85C: addiu       $a0, $a0, -0x32E0
    ctx->r4 = ADD32(ctx->r4, -0X32E0);
    // 0x800AA860: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800AA864: addiu       $a1, $a1, -0x32B8
    ctx->r5 = ADD32(ctx->r5, -0X32B8);
    // 0x800AA868: lw          $v0, 0x10($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X10);
    // 0x800AA86C: lw          $v1, 0x10($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X10);
    // 0x800AA870: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AA874: ori         $v1, $v1, 0x8
    ctx->r3 = ctx->r3 | 0X8;
    // 0x800AA878: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AA87C: andi        $v0, $a2, 0x8
    ctx->r2 = ctx->r6 & 0X8;
    // 0x800AA880: beq         $v0, $zero, L_800AA8A0
    if (ctx->r2 == 0) {
        // 0x800AA884: sw          $v1, 0x10($a1)
        MEM_W(0X10, ctx->r5) = ctx->r3;
            goto L_800AA8A0;
    }
    // 0x800AA884: sw          $v1, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r3;
    // 0x800AA888: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA88C: addiu       $v1, $v1, -0x3790
    ctx->r3 = ADD32(ctx->r3, -0X3790);
    // 0x800AA890: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AA894: ori         $v0, $v0, 0x8
    ctx->r2 = ctx->r2 | 0X8;
    // 0x800AA898: j           L_800AA958
    // 0x800AA89C: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
        goto L_800AA958;
    // 0x800AA89C: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
L_800AA8A0:
    // 0x800AA8A0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA8A4: addiu       $v1, $v1, -0x3790
    ctx->r3 = ADD32(ctx->r3, -0X3790);
    // 0x800AA8A8: addiu       $a1, $zero, -0x9
    ctx->r5 = ADD32(0, -0X9);
    // 0x800AA8AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA8B0: addiu       $a3, $v0, -0x36C0
    ctx->r7 = ADD32(ctx->r2, -0X36C0);
    // 0x800AA8B4: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AA8B8: lw          $a0, 0x38($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X38);
    // 0x800AA8BC: and         $v0, $v0, $a1
    ctx->r2 = ctx->r2 & ctx->r5;
    // 0x800AA8C0: bne         $a0, $v1, L_800AA958
    if (ctx->r4 != ctx->r3) {
        // 0x800AA8C4: sw          $v0, 0x10($v1)
        MEM_W(0X10, ctx->r3) = ctx->r2;
            goto L_800AA958;
    }
    // 0x800AA8C4: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AA8C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA8CC: addiu       $v0, $v0, -0x37E0
    ctx->r2 = ADD32(ctx->r2, -0X37E0);
    // 0x800AA8D0: j           L_800AA958
    // 0x800AA8D4: sw          $v0, 0x38($a3)
    MEM_W(0X38, ctx->r7) = ctx->r2;
        goto L_800AA958;
    // 0x800AA8D4: sw          $v0, 0x38($a3)
    MEM_W(0X38, ctx->r7) = ctx->r2;
L_800AA8D8:
    // 0x800AA8D8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA8DC: addiu       $v1, $v1, -0x3790
    ctx->r3 = ADD32(ctx->r3, -0X3790);
    // 0x800AA8E0: addiu       $a3, $zero, -0x9
    ctx->r7 = ADD32(0, -0X9);
    // 0x800AA8E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA8E8: addiu       $a1, $v0, -0x36C0
    ctx->r5 = ADD32(ctx->r2, -0X36C0);
    // 0x800AA8EC: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AA8F0: lw          $a0, 0x38($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X38);
    // 0x800AA8F4: and         $v0, $v0, $a3
    ctx->r2 = ctx->r2 & ctx->r7;
    // 0x800AA8F8: bne         $a0, $v1, L_800AA90C
    if (ctx->r4 != ctx->r3) {
        // 0x800AA8FC: sw          $v0, 0x10($v1)
        MEM_W(0X10, ctx->r3) = ctx->r2;
            goto L_800AA90C;
    }
    // 0x800AA8FC: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AA900: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA904: addiu       $v0, $v0, -0x37E0
    ctx->r2 = ADD32(ctx->r2, -0X37E0);
    // 0x800AA908: sw          $v0, 0x38($a1)
    MEM_W(0X38, ctx->r5) = ctx->r2;
L_800AA90C:
    // 0x800AA90C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AA910: addiu       $v1, $v1, -0x32E0
    ctx->r3 = ADD32(ctx->r3, -0X32E0);
    // 0x800AA914: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800AA918: and         $v0, $v0, $a3
    ctx->r2 = ctx->r2 & ctx->r7;
    // 0x800AA91C: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800AA920: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA924: addiu       $a1, $v0, -0x32B8
    ctx->r5 = ADD32(ctx->r2, -0X32B8);
    // 0x800AA928: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA92C: addiu       $t0, $v0, -0x3258
    ctx->r8 = ADD32(ctx->r2, -0X3258);
    // 0x800AA930: lw          $v0, 0x10($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X10);
    // 0x800AA934: lw          $a0, 0x38($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X38);
    // 0x800AA938: and         $v0, $v0, $a3
    ctx->r2 = ctx->r2 & ctx->r7;
    // 0x800AA93C: beq         $a0, $v1, L_800AA94C
    if (ctx->r4 == ctx->r3) {
        // 0x800AA940: sw          $v0, 0x10($a1)
        MEM_W(0X10, ctx->r5) = ctx->r2;
            goto L_800AA94C;
    }
    // 0x800AA940: sw          $v0, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r2;
    // 0x800AA944: bne         $a0, $a1, L_800AA95C
    if (ctx->r4 != ctx->r5) {
        // 0x800AA948: andi        $v0, $a2, 0x4
        ctx->r2 = ctx->r6 & 0X4;
            goto L_800AA95C;
    }
    // 0x800AA948: andi        $v0, $a2, 0x4
    ctx->r2 = ctx->r6 & 0X4;
L_800AA94C:
    // 0x800AA94C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AA950: addiu       $v0, $v0, -0x3308
    ctx->r2 = ADD32(ctx->r2, -0X3308);
    // 0x800AA954: sw          $v0, 0x38($t0)
    MEM_W(0X38, ctx->r8) = ctx->r2;
L_800AA958:
    // 0x800AA958: andi        $v0, $a2, 0x4
    ctx->r2 = ctx->r6 & 0X4;
L_800AA95C:
    // 0x800AA95C: beq         $v0, $zero, L_800AA96C
    if (ctx->r2 == 0) {
        // 0x800AA960: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AA96C;
    }
    // 0x800AA960: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AA964: j           L_800AA970
    // 0x800AA968: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
        goto L_800AA970;
    // 0x800AA968: sw          $v0, 0x30($s0)
    MEM_W(0X30, ctx->r16) = ctx->r2;
L_800AA96C:
    // 0x800AA96C: sw          $zero, 0x30($s0)
    MEM_W(0X30, ctx->r16) = 0;
L_800AA970:
    // 0x800AA970: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800AA974: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AA978: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    // 0x800AA97C: jr          $ra
    // 0x800AA980: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AA980: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
