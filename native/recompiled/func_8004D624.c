#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004D624(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004D624: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x8004D628: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D62C: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004D630: lw          $s1, 0x7E0($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004D634: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x8004D638: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x8004D63C: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x8004D640: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
    // 0x8004D644: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x8004D648: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x8004D64C: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x8004D650: addu        $s3, $s2, $zero
    ctx->r19 = ADD32(ctx->r18, 0);
    // 0x8004D654: sw          $ra, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r31;
    // 0x8004D658: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004D65C: sdc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X38, ctx->r29);
    // 0x8004D660: sdc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X30, ctx->r29);
    // 0x8004D664: addiu       $s0, $s1, 0xC2
    ctx->r16 = ADD32(ctx->r17, 0XC2);
L_8004D668:
    // 0x8004D668: slti        $v0, $s2, 0x14
    ctx->r2 = SIGNED(ctx->r18) < 0X14 ? 1 : 0;
    // 0x8004D66C: beql        $v0, $zero, L_8004D9C8
    if (ctx->r2 == 0) {
        // 0x8004D670: addiu       $s2, $zero, 0x14
        ctx->r18 = ADD32(0, 0X14);
            goto L_8004D9C8;
    }
    goto skip_0;
    // 0x8004D670: addiu       $s2, $zero, 0x14
    ctx->r18 = ADD32(0, 0X14);
    skip_0:
    // 0x8004D674: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004D678: beql        $v0, $zero, L_8004D9B8
    if (ctx->r2 == 0) {
        // 0x8004D67C: addiu       $s3, $s3, 0x1C
        ctx->r19 = ADD32(ctx->r19, 0X1C);
            goto L_8004D9B8;
    }
    goto skip_1;
    // 0x8004D67C: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
    skip_1:
    // 0x8004D680: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x8004D684: beq         $v0, $zero, L_8004D694
    if (ctx->r2 == 0) {
        // 0x8004D688: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004D694;
    }
    // 0x8004D688: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D68C: jal         0x8004C97C
    // 0x8004D690: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004C97C(rdram, ctx);
        goto after_0;
    // 0x8004D690: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_0:
L_8004D694:
    // 0x8004D694: lhu         $v1, -0x18($s0)
    ctx->r3 = MEM_HU(ctx->r16, -0X18);
    // 0x8004D698: lw          $v0, -0x4A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X4A);
    // 0x8004D69C: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D6A0: lhu         $v1, -0x10($s0)
    ctx->r3 = MEM_HU(ctx->r16, -0X10);
    // 0x8004D6A4: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x8004D6A8: beq         $v1, $v0, L_8004D6F4
    if (ctx->r3 == ctx->r2) {
        // 0x8004D6AC: sw          $a0, -0x4A($s0)
        MEM_W(-0X4A, ctx->r16) = ctx->r4;
            goto L_8004D6F4;
    }
    // 0x8004D6AC: sw          $a0, -0x4A($s0)
    MEM_W(-0X4A, ctx->r16) = ctx->r4;
    // 0x8004D6B0: lw          $v0, -0x3E($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X3E);
    // 0x8004D6B4: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x8004D6B8: beq         $v0, $zero, L_8004D6E8
    if (ctx->r2 == 0) {
        // 0x8004D6BC: nop
    
            goto L_8004D6E8;
    }
    // 0x8004D6BC: nop

L_8004D6C0:
    // 0x8004D6C0: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004D6C4: beq         $v0, $zero, L_8004D9B4
    if (ctx->r2 == 0) {
        // 0x8004D6C8: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004D9B4;
    }
    // 0x8004D6C8: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D6CC: jal         0x8004D1E8
    // 0x8004D6D0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004D1E8(rdram, ctx);
        goto after_1;
    // 0x8004D6D0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_1:
    // 0x8004D6D4: lw          $v0, -0x3E($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X3E);
    // 0x8004D6D8: lw          $v1, -0x4A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X4A);
    // 0x8004D6DC: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004D6E0: bne         $v0, $zero, L_8004D6C0
    if (ctx->r2 != 0) {
        // 0x8004D6E4: nop
    
            goto L_8004D6C0;
    }
    // 0x8004D6E4: nop

L_8004D6E8:
    // 0x8004D6E8: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004D6EC: beql        $v0, $zero, L_8004D9B8
    if (ctx->r2 == 0) {
        // 0x8004D6F0: addiu       $s3, $s3, 0x1C
        ctx->r19 = ADD32(ctx->r19, 0X1C);
            goto L_8004D9B8;
    }
    goto skip_2;
    // 0x8004D6F0: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
    skip_2:
L_8004D6F4:
    // 0x8004D6F4: lw          $v0, -0xA2($s0)
    ctx->r2 = MEM_W(ctx->r16, -0XA2);
    // 0x8004D6F8: beq         $v0, $zero, L_8004D7BC
    if (ctx->r2 == 0) {
        // 0x8004D6FC: nop
    
            goto L_8004D7BC;
    }
    // 0x8004D6FC: nop

    // 0x8004D700: j           L_8004D7A8
    // 0x8004D704: nop

        goto L_8004D7A8;
    // 0x8004D704: nop

L_8004D708:
    // 0x8004D708: lw          $v1, -0x46($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X46);
    // 0x8004D70C: lhu         $v0, -0x4($s0)
    ctx->r2 = MEM_HU(ctx->r16, -0X4);
    // 0x8004D710: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004D714: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004D718: sh          $v0, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r2;
    // 0x8004D71C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8004D720: bne         $v0, $zero, L_8004D7A8
    if (ctx->r2 != 0) {
        // 0x8004D724: sw          $v1, -0x46($s0)
        MEM_W(-0X46, ctx->r16) = ctx->r3;
            goto L_8004D7A8;
    }
    // 0x8004D724: sw          $v1, -0x46($s0)
    MEM_W(-0X46, ctx->r16) = ctx->r3;
    // 0x8004D728: lw          $v0, -0xA2($s0)
    ctx->r2 = MEM_W(ctx->r16, -0XA2);
    // 0x8004D72C: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D730: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D734: sw          $v0, -0xA2($s0)
    MEM_W(-0XA2, ctx->r16) = ctx->r2;
    // 0x8004D738: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x8004D73C: beql        $v0, $zero, L_8004D7A0
    if (ctx->r2 == 0) {
        // 0x8004D740: sb          $v1, 0x14($s0)
        MEM_B(0X14, ctx->r16) = ctx->r3;
            goto L_8004D7A0;
    }
    goto skip_3;
    // 0x8004D740: sb          $v1, 0x14($s0)
    MEM_B(0X14, ctx->r16) = ctx->r3;
    skip_3:
    // 0x8004D744: lw          $v0, -0xA2($s0)
    ctx->r2 = MEM_W(ctx->r16, -0XA2);
    // 0x8004D748: andi        $v1, $v1, 0x7F
    ctx->r3 = ctx->r3 & 0X7F;
    // 0x8004D74C: sb          $v1, 0x14($s0)
    MEM_B(0X14, ctx->r16) = ctx->r3;
    // 0x8004D750: sb          $v1, 0x13($s0)
    MEM_B(0X13, ctx->r16) = ctx->r3;
    // 0x8004D754: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D758: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D75C: sw          $v0, -0xA2($s0)
    MEM_W(-0XA2, ctx->r16) = ctx->r2;
    // 0x8004D760: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x8004D764: beq         $v0, $zero, L_8004D798
    if (ctx->r2 == 0) {
        // 0x8004D768: addiu       $v0, $v1, 0x2
        ctx->r2 = ADD32(ctx->r3, 0X2);
            goto L_8004D798;
    }
    // 0x8004D768: addiu       $v0, $v1, 0x2
    ctx->r2 = ADD32(ctx->r3, 0X2);
    // 0x8004D76C: andi        $v1, $v1, 0x7F
    ctx->r3 = ctx->r3 & 0X7F;
    // 0x8004D770: lw          $v0, -0xA2($s0)
    ctx->r2 = MEM_W(ctx->r16, -0XA2);
    // 0x8004D774: sll         $v1, $v1, 8
    ctx->r3 = S32(ctx->r3 << 8);
    // 0x8004D778: sh          $v1, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r3;
    // 0x8004D77C: addiu       $v1, $v1, 0x2
    ctx->r3 = ADD32(ctx->r3, 0X2);
    // 0x8004D780: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x8004D784: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8004D788: sw          $v0, -0xA2($s0)
    MEM_W(-0XA2, ctx->r16) = ctx->r2;
    // 0x8004D78C: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8004D790: j           L_8004D7A8
    // 0x8004D794: sh          $a0, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r4;
        goto L_8004D7A8;
    // 0x8004D794: sh          $a0, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r4;
L_8004D798:
    // 0x8004D798: j           L_8004D7A8
    // 0x8004D79C: sh          $v0, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r2;
        goto L_8004D7A8;
    // 0x8004D79C: sh          $v0, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r2;
L_8004D7A0:
    // 0x8004D7A0: sb          $v1, 0x13($s0)
    MEM_B(0X13, ctx->r16) = ctx->r3;
    // 0x8004D7A4: sh          $s5, -0x4($s0)
    MEM_H(-0X4, ctx->r16) = ctx->r21;
L_8004D7A8:
    // 0x8004D7A8: lw          $v0, -0x46($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X46);
    // 0x8004D7AC: lw          $v1, -0x4A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X4A);
    // 0x8004D7B0: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004D7B4: bne         $v0, $zero, L_8004D708
    if (ctx->r2 != 0) {
        // 0x8004D7B8: nop
    
            goto L_8004D708;
    }
    // 0x8004D7B8: nop

L_8004D7BC:
    // 0x8004D7BC: lw          $v0, -0x9A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X9A);
    // 0x8004D7C0: beq         $v0, $zero, L_8004D7E4
    if (ctx->r2 == 0) {
        // 0x8004D7C4: nop
    
            goto L_8004D7E4;
    }
    // 0x8004D7C4: nop

    // 0x8004D7C8: lw          $v0, -0x42($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X42);
    // 0x8004D7CC: lw          $v1, -0x4A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X4A);
    // 0x8004D7D0: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004D7D4: beq         $v0, $zero, L_8004D7E4
    if (ctx->r2 == 0) {
        // 0x8004D7D8: nop
    
            goto L_8004D7E4;
    }
    // 0x8004D7D8: nop

    // 0x8004D7DC: jal         0x8004D0F4
    // 0x8004D7E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8004D0F4(rdram, ctx);
        goto after_2;
    // 0x8004D7E0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_2:
L_8004D7E4:
    // 0x8004D7E4: lw          $v0, -0x26($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X26);
    // 0x8004D7E8: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
    // 0x8004D7EC: beq         $v0, $v1, L_8004D834
    if (ctx->r2 == ctx->r3) {
        // 0x8004D7F0: addu        $v0, $v0, $v1
        ctx->r2 = ADD32(ctx->r2, ctx->r3);
            goto L_8004D834;
    }
    // 0x8004D7F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8004D7F4: bne         $v0, $v1, L_8004D834
    if (ctx->r2 != ctx->r3) {
        // 0x8004D7F8: sw          $v0, -0x26($s0)
        MEM_W(-0X26, ctx->r16) = ctx->r2;
            goto L_8004D834;
    }
    // 0x8004D7F8: sw          $v0, -0x26($s0)
    MEM_W(-0X26, ctx->r16) = ctx->r2;
    // 0x8004D7FC: lbu         $v0, 0xD($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XD);
    // 0x8004D800: sw          $zero, -0xA2($s0)
    MEM_W(-0XA2, ctx->r16) = 0;
    // 0x8004D804: sw          $zero, -0x9A($s0)
    MEM_W(-0X9A, ctx->r16) = 0;
    // 0x8004D808: sw          $zero, -0xBA($s0)
    MEM_W(-0XBA, ctx->r16) = 0;
    // 0x8004D80C: sw          $zero, -0xB6($s0)
    MEM_W(-0XB6, ctx->r16) = 0;
    // 0x8004D810: sh          $zero, -0xB2($s0)
    MEM_H(-0XB2, ctx->r16) = 0;
    // 0x8004D814: sh          $zero, -0xE($s0)
    MEM_H(-0XE, ctx->r16) = 0;
    // 0x8004D818: sw          $zero, -0x2E($s0)
    MEM_W(-0X2E, ctx->r16) = 0;
    // 0x8004D81C: beq         $v0, $zero, L_8004D834
    if (ctx->r2 == 0) {
        // 0x8004D820: sw          $zero, -0x8A($s0)
        MEM_W(-0X8A, ctx->r16) = 0;
            goto L_8004D834;
    }
    // 0x8004D820: sw          $zero, -0x8A($s0)
    MEM_W(-0X8A, ctx->r16) = 0;
    // 0x8004D824: sb          $zero, 0xD($s0)
    MEM_B(0XD, ctx->r16) = 0;
    // 0x8004D828: lw          $a0, 0x7D8($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X7D8);
    // 0x8004D82C: jal         0x80015F50
    // 0x8004D830: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    func_80015F50(rdram, ctx);
        goto after_3;
    // 0x8004D830: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    after_3:
L_8004D834:
    // 0x8004D834: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D838: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8004D83C: beq         $v0, $zero, L_8004D86C
    if (ctx->r2 == 0) {
        // 0x8004D840: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_8004D86C;
    }
    // 0x8004D840: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8004D844: jal         0x800B8A70
    // 0x8004D848: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    func_800B8A70(rdram, ctx);
        goto after_4;
    // 0x8004D848: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    after_4:
    // 0x8004D84C: beql        $v0, $zero, L_8004D874
    if (ctx->r2 == 0) {
        // 0x8004D850: sb          $zero, 0x14($s0)
        MEM_B(0X14, ctx->r16) = 0;
            goto L_8004D874;
    }
    goto skip_4;
    // 0x8004D850: sb          $zero, 0x14($s0)
    MEM_B(0X14, ctx->r16) = 0;
    skip_4:
    // 0x8004D854: lbu         $v0, 0xC($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XC);
    // 0x8004D858: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x8004D85C: bne         $v0, $zero, L_8004D86C
    if (ctx->r2 != 0) {
        // 0x8004D860: nop
    
            goto L_8004D86C;
    }
    // 0x8004D860: nop

    // 0x8004D864: j           L_8004D874
    // 0x8004D868: sb          $zero, 0x14($s0)
    MEM_B(0X14, ctx->r16) = 0;
        goto L_8004D874;
    // 0x8004D868: sb          $zero, 0x14($s0)
    MEM_B(0X14, ctx->r16) = 0;
L_8004D86C:
    // 0x8004D86C: lbu         $v0, 0x13($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X13);
    // 0x8004D870: sb          $v0, 0x14($s0)
    MEM_B(0X14, ctx->r16) = ctx->r2;
L_8004D874:
    // 0x8004D874: lbu         $v0, 0xD($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XD);
    // 0x8004D878: beq         $v0, $zero, L_8004D9A0
    if (ctx->r2 == 0) {
        // 0x8004D87C: nop
    
            goto L_8004D9A0;
    }
    // 0x8004D87C: nop

    // 0x8004D880: lbu         $v0, 0x1E($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X1E);
    // 0x8004D884: lwc1        $f20, -0x6E($s0)
    ctx->f20.u32l = MEM_W(ctx->r16, -0X6E);
    // 0x8004D888: beq         $v0, $zero, L_8004D898
    if (ctx->r2 == 0) {
        // 0x8004D88C: nop
    
            goto L_8004D898;
    }
    // 0x8004D88C: nop

    // 0x8004D890: jal         0x8004CF18
    // 0x8004D894: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8004CF18(rdram, ctx);
        goto after_5;
    // 0x8004D894: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_5:
L_8004D898:
    // 0x8004D898: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x8004D89C: bne         $v0, $zero, L_8004D9A0
    if (ctx->r2 != 0) {
        // 0x8004D8A0: nop
    
            goto L_8004D9A0;
    }
    // 0x8004D8A0: nop

    // 0x8004D8A4: lbu         $v0, 0xB($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XB);
    // 0x8004D8A8: lwc1        $f6, -0x5E($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, -0X5E);
    // 0x8004D8AC: beql        $v0, $zero, L_8004D8F8
    if (ctx->r2 == 0) {
        // 0x8004D8B0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004D8F8;
    }
    goto skip_5;
    // 0x8004D8B0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_5:
    // 0x8004D8B4: lhu         $v1, 0x0($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X0);
    // 0x8004D8B8: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004D8BC: bnel        $v0, $zero, L_8004D8F4
    if (ctx->r2 != 0) {
        // 0x8004D8C0: swc1        $f6, -0x76($s0)
        MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
            goto L_8004D8F4;
    }
    goto skip_6;
    // 0x8004D8C0: swc1        $f6, -0x76($s0)
    MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
    skip_6:
    // 0x8004D8C4: lwc1        $f4, -0x7E($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, -0X7E);
    // 0x8004D8C8: lbu         $v0, 0xB($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XB);
    // 0x8004D8CC: sub.s       $f2, $f6, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x8004D8D0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004D8D4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004D8D8: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8004D8DC: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8004D8E0: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004D8E4: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004D8E8: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8004D8EC: add.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8004D8F0: swc1        $f6, -0x76($s0)
    MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
L_8004D8F4:
    // 0x8004D8F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8004D8F8:
    // 0x8004D8F8: lbu         $v1, 0x9($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X9);
    // 0x8004D8FC: lb          $a0, 0xA($s0)
    ctx->r4 = MEM_B(ctx->r16, 0XA);
    // 0x8004D900: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D904: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004D908: lwc1        $f0, -0x62($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, -0X62);
    // 0x8004D90C: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x8004D910: mflo        $a2
    ctx->r6 = lo;
    // 0x8004D914: mtc1        $a2, $f2
    ctx->f2.u32l = ctx->r6;
    // 0x8004D918: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004D91C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004D920: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8004D924: lwc1        $f0, -0x7A($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, -0X7A);
    // 0x8004D928: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x8004D92C: nop

    // 0x8004D930: bc1t        L_8004D994
    if (c1cs) {
        // 0x8004D934: sb          $zero, 0x9($s0)
        MEM_B(0X9, ctx->r16) = 0;
            goto L_8004D994;
    }
    // 0x8004D934: sb          $zero, 0x9($s0)
    MEM_B(0X9, ctx->r16) = 0;
    // 0x8004D938: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D93C: lwc1        $f12, 0x3A1C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X3A1C);
    // 0x8004D940: mul.s       $f12, $f6, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x8004D944: jal         0x8004CD7C
    // 0x8004D948: swc1        $f6, -0x7A($s0)
    MEM_W(-0X7A, ctx->r16) = ctx->f6.u32l;
    func_8004CD7C(rdram, ctx);
        goto after_6;
    // 0x8004D948: swc1        $f6, -0x7A($s0)
    MEM_W(-0X7A, ctx->r16) = ctx->f6.u32l;
    after_6:
    // 0x8004D94C: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8004D950: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    // 0x8004D954: c.le.s      $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl <= ctx->f2.fl;
    // 0x8004D958: nop

    // 0x8004D95C: bc1f        L_8004D96C
    if (!c1cs) {
        // 0x8004D960: nop
    
            goto L_8004D96C;
    }
    // 0x8004D960: nop

    // 0x8004D964: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D968: lwc1        $f6, 0x3A20($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3A20);
L_8004D96C:
    // 0x8004D96C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D970: lwc1        $f0, 0x3A24($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X3A24);
    // 0x8004D974: c.lt.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl < ctx->f6.fl;
    // 0x8004D978: nop

    // 0x8004D97C: bc1tl       L_8004D984
    if (c1cs) {
        // 0x8004D980: mov.s       $f6, $f0
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
            goto L_8004D984;
    }
    goto skip_7;
    // 0x8004D980: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    skip_7:
L_8004D984:
    // 0x8004D984: lw          $a0, 0x7D8($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X7D8);
    // 0x8004D988: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x8004D98C: jal         0x80015D90
    // 0x8004D990: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    func_80015D90(rdram, ctx);
        goto after_7;
    // 0x8004D990: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    after_7:
L_8004D994:
    // 0x8004D994: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004D998: jal         0x8004CAA8
    // 0x8004D99C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004CAA8(rdram, ctx);
        goto after_8;
    // 0x8004D99C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_8:
L_8004D9A0:
    // 0x8004D9A0: lw          $v0, -0x4A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X4A);
    // 0x8004D9A4: lw          $v1, -0x3A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X3A);
    // 0x8004D9A8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004D9AC: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x8004D9B0: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
L_8004D9B4:
    // 0x8004D9B4: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
L_8004D9B8:
    // 0x8004D9B8: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8004D9BC: addiu       $s0, $s0, 0x100
    ctx->r16 = ADD32(ctx->r16, 0X100);
    // 0x8004D9C0: j           L_8004D668
    // 0x8004D9C4: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
        goto L_8004D668;
    // 0x8004D9C4: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
L_8004D9C8:
    // 0x8004D9C8: addiu       $s5, $zero, -0x1
    ctx->r21 = ADD32(0, -0X1);
    // 0x8004D9CC: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    // 0x8004D9D0: addiu       $s3, $zero, 0x230
    ctx->r19 = ADD32(0, 0X230);
    // 0x8004D9D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004D9D8: lw          $s1, 0x7DC($v0)
    ctx->r17 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004D9DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004D9E0: lwc1        $f22, 0x3A28($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X3A28);
    // 0x8004D9E4: addiu       $s0, $s1, 0xC2
    ctx->r16 = ADD32(ctx->r17, 0XC2);
L_8004D9E8:
    // 0x8004D9E8: slti        $v0, $s2, 0x22
    ctx->r2 = SIGNED(ctx->r18) < 0X22 ? 1 : 0;
    // 0x8004D9EC: beq         $v0, $zero, L_8004DC4C
    if (ctx->r2 == 0) {
        // 0x8004D9F0: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_8004DC4C;
    }
    // 0x8004D9F0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x8004D9F4: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004D9F8: beql        $v0, $zero, L_8004DC3C
    if (ctx->r2 == 0) {
        // 0x8004D9FC: addiu       $s3, $s3, 0x1C
        ctx->r19 = ADD32(ctx->r19, 0X1C);
            goto L_8004DC3C;
    }
    goto skip_8;
    // 0x8004D9FC: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
    skip_8:
    // 0x8004DA00: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x8004DA04: beq         $v0, $zero, L_8004DA14
    if (ctx->r2 == 0) {
        // 0x8004DA08: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004DA14;
    }
    // 0x8004DA08: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004DA0C: jal         0x8004C97C
    // 0x8004DA10: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004C97C(rdram, ctx);
        goto after_9;
    // 0x8004DA10: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_9:
L_8004DA14:
    // 0x8004DA14: lhu         $v1, -0x18($s0)
    ctx->r3 = MEM_HU(ctx->r16, -0X18);
    // 0x8004DA18: lw          $v0, -0x4A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X4A);
    // 0x8004DA1C: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x8004DA20: lhu         $v1, -0x10($s0)
    ctx->r3 = MEM_HU(ctx->r16, -0X10);
    // 0x8004DA24: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x8004DA28: beq         $v1, $v0, L_8004DA74
    if (ctx->r3 == ctx->r2) {
        // 0x8004DA2C: sw          $a0, -0x4A($s0)
        MEM_W(-0X4A, ctx->r16) = ctx->r4;
            goto L_8004DA74;
    }
    // 0x8004DA2C: sw          $a0, -0x4A($s0)
    MEM_W(-0X4A, ctx->r16) = ctx->r4;
    // 0x8004DA30: lw          $v0, -0x3E($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X3E);
    // 0x8004DA34: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x8004DA38: beq         $v0, $zero, L_8004DA68
    if (ctx->r2 == 0) {
        // 0x8004DA3C: nop
    
            goto L_8004DA68;
    }
    // 0x8004DA3C: nop

L_8004DA40:
    // 0x8004DA40: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004DA44: beq         $v0, $zero, L_8004DC38
    if (ctx->r2 == 0) {
        // 0x8004DA48: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8004DC38;
    }
    // 0x8004DA48: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004DA4C: jal         0x8004D1E8
    // 0x8004DA50: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004D1E8(rdram, ctx);
        goto after_10;
    // 0x8004DA50: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_10:
    // 0x8004DA54: lw          $v0, -0x3E($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X3E);
    // 0x8004DA58: lw          $v1, -0x4A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X4A);
    // 0x8004DA5C: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004DA60: bne         $v0, $zero, L_8004DA40
    if (ctx->r2 != 0) {
        // 0x8004DA64: nop
    
            goto L_8004DA40;
    }
    // 0x8004DA64: nop

L_8004DA68:
    // 0x8004DA68: lw          $v0, -0x8A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X8A);
    // 0x8004DA6C: beql        $v0, $zero, L_8004DC3C
    if (ctx->r2 == 0) {
        // 0x8004DA70: addiu       $s3, $s3, 0x1C
        ctx->r19 = ADD32(ctx->r19, 0X1C);
            goto L_8004DC3C;
    }
    goto skip_9;
    // 0x8004DA70: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
    skip_9:
L_8004DA74:
    // 0x8004DA74: lw          $v0, -0x26($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X26);
    // 0x8004DA78: beq         $v0, $s5, L_8004DAC0
    if (ctx->r2 == ctx->r21) {
        // 0x8004DA7C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8004DAC0;
    }
    // 0x8004DA7C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8004DA80: bne         $v0, $s5, L_8004DAC0
    if (ctx->r2 != ctx->r21) {
        // 0x8004DA84: sw          $v0, -0x26($s0)
        MEM_W(-0X26, ctx->r16) = ctx->r2;
            goto L_8004DAC0;
    }
    // 0x8004DA84: sw          $v0, -0x26($s0)
    MEM_W(-0X26, ctx->r16) = ctx->r2;
    // 0x8004DA88: lbu         $v0, 0xD($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XD);
    // 0x8004DA8C: sw          $zero, -0xA2($s0)
    MEM_W(-0XA2, ctx->r16) = 0;
    // 0x8004DA90: sw          $zero, -0x9A($s0)
    MEM_W(-0X9A, ctx->r16) = 0;
    // 0x8004DA94: sw          $zero, -0xBA($s0)
    MEM_W(-0XBA, ctx->r16) = 0;
    // 0x8004DA98: sw          $zero, -0xB6($s0)
    MEM_W(-0XB6, ctx->r16) = 0;
    // 0x8004DA9C: sh          $zero, -0xB2($s0)
    MEM_H(-0XB2, ctx->r16) = 0;
    // 0x8004DAA0: sh          $zero, -0xE($s0)
    MEM_H(-0XE, ctx->r16) = 0;
    // 0x8004DAA4: sw          $zero, -0x2E($s0)
    MEM_W(-0X2E, ctx->r16) = 0;
    // 0x8004DAA8: beq         $v0, $zero, L_8004DAC0
    if (ctx->r2 == 0) {
        // 0x8004DAAC: sw          $zero, -0x8A($s0)
        MEM_W(-0X8A, ctx->r16) = 0;
            goto L_8004DAC0;
    }
    // 0x8004DAAC: sw          $zero, -0x8A($s0)
    MEM_W(-0X8A, ctx->r16) = 0;
    // 0x8004DAB0: sb          $zero, 0xD($s0)
    MEM_B(0XD, ctx->r16) = 0;
    // 0x8004DAB4: lw          $a0, 0x7D8($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X7D8);
    // 0x8004DAB8: jal         0x80015F50
    // 0x8004DABC: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    func_80015F50(rdram, ctx);
        goto after_11;
    // 0x8004DABC: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    after_11:
L_8004DAC0:
    // 0x8004DAC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DAC4: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x8004DAC8: beq         $v0, $zero, L_8004DAE8
    if (ctx->r2 == 0) {
        // 0x8004DACC: nop
    
            goto L_8004DAE8;
    }
    // 0x8004DACC: nop

    // 0x8004DAD0: lhu         $v0, -0x1A($s0)
    ctx->r2 = MEM_HU(ctx->r16, -0X1A);
    // 0x8004DAD4: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8004DAD8: bne         $v0, $zero, L_8004DAE8
    if (ctx->r2 != 0) {
        // 0x8004DADC: nop
    
            goto L_8004DAE8;
    }
    // 0x8004DADC: nop

    // 0x8004DAE0: j           L_8004DAF0
    // 0x8004DAE4: sb          $zero, 0x14($s0)
    MEM_B(0X14, ctx->r16) = 0;
        goto L_8004DAF0;
    // 0x8004DAE4: sb          $zero, 0x14($s0)
    MEM_B(0X14, ctx->r16) = 0;
L_8004DAE8:
    // 0x8004DAE8: lbu         $v0, 0x13($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X13);
    // 0x8004DAEC: sb          $v0, 0x14($s0)
    MEM_B(0X14, ctx->r16) = ctx->r2;
L_8004DAF0:
    // 0x8004DAF0: lbu         $v0, 0xD($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XD);
    // 0x8004DAF4: beq         $v0, $zero, L_8004DC24
    if (ctx->r2 == 0) {
        // 0x8004DAF8: nop
    
            goto L_8004DC24;
    }
    // 0x8004DAF8: nop

    // 0x8004DAFC: lwc1        $f0, -0x6E($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, -0X6E);
    // 0x8004DB00: lwc1        $f2, -0x72($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, -0X72);
    // 0x8004DB04: lbu         $v0, 0x1E($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X1E);
    // 0x8004DB08: beq         $v0, $zero, L_8004DB18
    if (ctx->r2 == 0) {
        // 0x8004DB0C: add.s       $f20, $f0, $f2
        CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f0.fl + ctx->f2.fl;
            goto L_8004DB18;
    }
    // 0x8004DB0C: add.s       $f20, $f0, $f2
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f20.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004DB10: jal         0x8004CF18
    // 0x8004DB14: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8004CF18(rdram, ctx);
        goto after_12;
    // 0x8004DB14: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_12:
L_8004DB18:
    // 0x8004DB18: lw          $v0, 0x0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X0);
    // 0x8004DB1C: bne         $v0, $zero, L_8004DC24
    if (ctx->r2 != 0) {
        // 0x8004DB20: nop
    
            goto L_8004DC24;
    }
    // 0x8004DB20: nop

    // 0x8004DB24: lbu         $v0, 0xB($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XB);
    // 0x8004DB28: lwc1        $f6, -0x5E($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, -0X5E);
    // 0x8004DB2C: beql        $v0, $zero, L_8004DB78
    if (ctx->r2 == 0) {
        // 0x8004DB30: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8004DB78;
    }
    goto skip_10;
    // 0x8004DB30: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    skip_10:
    // 0x8004DB34: lhu         $v1, 0x0($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X0);
    // 0x8004DB38: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x8004DB3C: bnel        $v0, $zero, L_8004DB74
    if (ctx->r2 != 0) {
        // 0x8004DB40: swc1        $f6, -0x76($s0)
        MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
            goto L_8004DB74;
    }
    goto skip_11;
    // 0x8004DB40: swc1        $f6, -0x76($s0)
    MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
    skip_11:
    // 0x8004DB44: lwc1        $f4, -0x7E($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, -0X7E);
    // 0x8004DB48: lbu         $v0, 0xB($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XB);
    // 0x8004DB4C: sub.s       $f2, $f6, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = ctx->f6.fl - ctx->f4.fl;
    // 0x8004DB50: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004DB54: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004DB58: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8004DB5C: div.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = DIV_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8004DB60: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8004DB64: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8004DB68: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8004DB6C: add.s       $f6, $f4, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8004DB70: swc1        $f6, -0x76($s0)
    MEM_W(-0X76, ctx->r16) = ctx->f6.u32l;
L_8004DB74:
    // 0x8004DB74: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_8004DB78:
    // 0x8004DB78: lbu         $v1, 0x9($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X9);
    // 0x8004DB7C: lb          $a0, 0xA($s0)
    ctx->r4 = MEM_B(ctx->r16, 0XA);
    // 0x8004DB80: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004DB84: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004DB88: lwc1        $f0, -0x62($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, -0X62);
    // 0x8004DB8C: add.s       $f0, $f20, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f20.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f20.fl + ctx->f0.fl;
    // 0x8004DB90: mflo        $a2
    ctx->r6 = lo;
    // 0x8004DB94: mtc1        $a2, $f2
    ctx->f2.u32l = ctx->r6;
    // 0x8004DB98: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8004DB9C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8004DBA0: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8004DBA4: lwc1        $f0, -0x7A($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, -0X7A);
    // 0x8004DBA8: c.eq.s      $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f6.fl == ctx->f0.fl;
    // 0x8004DBAC: nop

    // 0x8004DBB0: bc1t        L_8004DC0C
    if (c1cs) {
        // 0x8004DBB4: sb          $zero, 0x9($s0)
        MEM_B(0X9, ctx->r16) = 0;
            goto L_8004DC0C;
    }
    // 0x8004DBB4: sb          $zero, 0x9($s0)
    MEM_B(0X9, ctx->r16) = 0;
    // 0x8004DBB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004DBBC: lwc1        $f12, 0x3A2C($at)
    ctx->f12.u32l = MEM_W(ctx->r1, 0X3A2C);
    // 0x8004DBC0: mul.s       $f12, $f6, $f12
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 12);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f12.fl); 
    ctx->f12.fl = MUL_S(ctx->f6.fl, ctx->f12.fl);
    // 0x8004DBC4: jal         0x8004CD7C
    // 0x8004DBC8: swc1        $f6, -0x7A($s0)
    MEM_W(-0X7A, ctx->r16) = ctx->f6.u32l;
    func_8004CD7C(rdram, ctx);
        goto after_13;
    // 0x8004DBC8: swc1        $f6, -0x7A($s0)
    MEM_W(-0X7A, ctx->r16) = ctx->f6.u32l;
    after_13:
    // 0x8004DBCC: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8004DBD0: mov.s       $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.fl = ctx->f0.fl;
    // 0x8004DBD4: c.le.s      $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f6.fl <= ctx->f2.fl;
    // 0x8004DBD8: nop

    // 0x8004DBDC: bc1f        L_8004DBEC
    if (!c1cs) {
        // 0x8004DBE0: nop
    
            goto L_8004DBEC;
    }
    // 0x8004DBE0: nop

    // 0x8004DBE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8004DBE8: lwc1        $f6, 0x3A30($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X3A30);
L_8004DBEC:
    // 0x8004DBEC: c.lt.s      $f22, $f6
    CHECK_FR(ctx, 22);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f22.fl < ctx->f6.fl;
    // 0x8004DBF0: nop

    // 0x8004DBF4: bc1tl       L_8004DBFC
    if (c1cs) {
        // 0x8004DBF8: mov.s       $f6, $f22
        CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    ctx->f6.fl = ctx->f22.fl;
            goto L_8004DBFC;
    }
    goto skip_12;
    // 0x8004DBF8: mov.s       $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    ctx->f6.fl = ctx->f22.fl;
    skip_12:
L_8004DBFC:
    // 0x8004DBFC: lw          $a0, 0x7D8($s4)
    ctx->r4 = MEM_W(ctx->r20, 0X7D8);
    // 0x8004DC00: mfc1        $a1, $f6
    ctx->r5 = (int32_t)ctx->f6.u32l;
    // 0x8004DC04: jal         0x80015D90
    // 0x8004DC08: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    func_80015D90(rdram, ctx);
        goto after_14;
    // 0x8004DC08: addu        $a0, $a0, $s3
    ctx->r4 = ADD32(ctx->r4, ctx->r19);
    after_14:
L_8004DC0C:
    // 0x8004DC0C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004DC10: jal         0x8004CAA8
    // 0x8004DC14: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004CAA8(rdram, ctx);
        goto after_15;
    // 0x8004DC14: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_15:
    // 0x8004DC18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8004DC1C: jal         0x8004CC28
    // 0x8004DC20: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_8004CC28(rdram, ctx);
        goto after_16;
    // 0x8004DC20: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_16:
L_8004DC24:
    // 0x8004DC24: lw          $v0, -0x4A($s0)
    ctx->r2 = MEM_W(ctx->r16, -0X4A);
    // 0x8004DC28: lw          $v1, -0x3A($s0)
    ctx->r3 = MEM_W(ctx->r16, -0X3A);
    // 0x8004DC2C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8004DC30: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x8004DC34: sh          $v0, 0x0($s0)
    MEM_H(0X0, ctx->r16) = ctx->r2;
L_8004DC38:
    // 0x8004DC38: addiu       $s3, $s3, 0x1C
    ctx->r19 = ADD32(ctx->r19, 0X1C);
L_8004DC3C:
    // 0x8004DC3C: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8004DC40: addiu       $s0, $s0, 0x100
    ctx->r16 = ADD32(ctx->r16, 0X100);
    // 0x8004DC44: j           L_8004D9E8
    // 0x8004DC48: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
        goto L_8004D9E8;
    // 0x8004DC48: addiu       $s1, $s1, 0x100
    ctx->r17 = ADD32(ctx->r17, 0X100);
L_8004DC4C:
    // 0x8004DC4C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004DC50: lw          $v1, 0x7FC($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7FC);
    // 0x8004DC54: lw          $v0, 0x7E4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E4);
    // 0x8004DC58: lw          $ra, 0x28($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X28);
    // 0x8004DC5C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x8004DC60: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x8004DC64: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x8004DC68: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x8004DC6C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8004DC70: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004DC74: ldc1        $f22, 0x38($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X38);
    // 0x8004DC78: ldc1        $f20, 0x30($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X30);
    // 0x8004DC7C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8004DC80: sw          $v1, 0x7FC($a0)
    MEM_W(0X7FC, ctx->r4) = ctx->r3;
    // 0x8004DC84: jr          $ra
    // 0x8004DC88: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x8004DC88: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
