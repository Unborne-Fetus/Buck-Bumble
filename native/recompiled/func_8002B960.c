#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002B960(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002B960: addiu       $sp, $sp, -0xD8
    ctx->r29 = ADD32(ctx->r29, -0XD8);
    // 0x8002B964: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x8002B968: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x8002B96C: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x8002B970: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x8002B974: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x8002B978: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x8002B97C: sw          $a3, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r7;
    // 0x8002B980: lui         $s5, 0x8003
    ctx->r21 = S32(0X8003 << 16);
    // 0x8002B984: lui         $s6, 0x8001
    ctx->r22 = S32(0X8001 << 16);
    // 0x8002B988: lui         $s7, 0x8003
    ctx->r23 = S32(0X8003 << 16);
    // 0x8002B98C: or          $a3, $a2, $zero
    ctx->r7 = ctx->r6 | 0;
    // 0x8002B990: or          $s3, $a1, $zero
    ctx->r19 = ctx->r5 | 0;
    // 0x8002B994: or          $s4, $a0, $zero
    ctx->r20 = ctx->r4 | 0;
    // 0x8002B998: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x8002B99C: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x8002B9A0: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8002B9A4: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8002B9A8: sw          $a2, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r6;
    // 0x8002B9AC: sw          $zero, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = 0;
    // 0x8002B9B0: addiu       $s7, $s7, -0x700
    ctx->r23 = ADD32(ctx->r23, -0X700);
    // 0x8002B9B4: addiu       $s6, $s6, 0xF14
    ctx->r22 = ADD32(ctx->r22, 0XF14);
    // 0x8002B9B8: addiu       $s5, $s5, -0x6DC
    ctx->r21 = ADD32(ctx->r21, -0X6DC);
    // 0x8002B9BC: addiu       $fp, $zero, 0xA
    ctx->r30 = ADD32(0, 0XA);
L_8002B9C0:
    // 0x8002B9C0: lbu         $v0, 0x0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X0);
    // 0x8002B9C4: or          $s2, $a3, $zero
    ctx->r18 = ctx->r7 | 0;
    // 0x8002B9C8: addiu       $v1, $zero, 0x25
    ctx->r3 = ADD32(0, 0X25);
    // 0x8002B9CC: beq         $v0, $zero, L_8002B9F4
    if (ctx->r2 == 0) {
        // 0x8002B9D0: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8002B9F4;
    }
    // 0x8002B9D0: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002B9D4: beql        $v1, $v0, L_8002B9F8
    if (ctx->r3 == ctx->r2) {
        // 0x8002B9D8: subu        $v0, $s2, $a3
        ctx->r2 = SUB32(ctx->r18, ctx->r7);
            goto L_8002B9F8;
    }
    goto skip_0;
    // 0x8002B9D8: subu        $v0, $s2, $a3
    ctx->r2 = SUB32(ctx->r18, ctx->r7);
    skip_0:
    // 0x8002B9DC: lbu         $v0, 0x1($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X1);
L_8002B9E0:
    // 0x8002B9E0: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002B9E4: beq         $v0, $zero, L_8002B9F4
    if (ctx->r2 == 0) {
        // 0x8002B9E8: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8002B9F4;
    }
    // 0x8002B9E8: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002B9EC: bnel        $v1, $v0, L_8002B9E0
    if (ctx->r3 != ctx->r2) {
        // 0x8002B9F0: lbu         $v0, 0x1($s2)
        ctx->r2 = MEM_BU(ctx->r18, 0X1);
            goto L_8002B9E0;
    }
    goto skip_1;
    // 0x8002B9F0: lbu         $v0, 0x1($s2)
    ctx->r2 = MEM_BU(ctx->r18, 0X1);
    skip_1:
L_8002B9F4:
    // 0x8002B9F4: subu        $v0, $s2, $a3
    ctx->r2 = SUB32(ctx->r18, ctx->r7);
L_8002B9F8:
    // 0x8002B9F8: blez        $v0, L_8002BA30
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8002B9FC: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BA30;
    }
    // 0x8002B9FC: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BA00: or          $a1, $a3, $zero
    ctx->r5 = ctx->r7 | 0;
    // 0x8002BA04: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x8002BA08: jalr        $s4
    // 0x8002BA0C: or          $a2, $v0, $zero
    ctx->r6 = ctx->r2 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_0;
    // 0x8002BA0C: or          $a2, $v0, $zero
    ctx->r6 = ctx->r2 | 0;
    after_0:
    // 0x8002BA10: beq         $v0, $zero, L_8002BA28
    if (ctx->r2 == 0) {
        // 0x8002BA14: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BA28;
    }
    // 0x8002BA14: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BA18: lw          $t6, 0xCC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BA1C: addu        $t7, $t6, $s1
    ctx->r15 = ADD32(ctx->r14, ctx->r17);
    // 0x8002BA20: b           L_8002BA30
    // 0x8002BA24: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
        goto L_8002BA30;
    // 0x8002BA24: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
L_8002BA28:
    // 0x8002BA28: b           L_8002BF78
    // 0x8002BA2C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BA2C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BA30:
    // 0x8002BA30: bne         $s0, $zero, L_8002BA40
    if (ctx->r16 != 0) {
        // 0x8002BA34: addiu       $s2, $s2, 0x1
        ctx->r18 = ADD32(ctx->r18, 0X1);
            goto L_8002BA40;
    }
    // 0x8002BA34: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BA38: b           L_8002BF78
    // 0x8002BA3C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BA3C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BA40:
    // 0x8002BA40: sw          $zero, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = 0;
    // 0x8002BA44: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BA48: jal         0x80029814
    // 0x8002BA4C: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    func_80029814(rdram, ctx);
        goto after_1;
    // 0x8002BA4C: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    after_1:
    // 0x8002BA50: beq         $v0, $zero, L_8002BA90
    if (ctx->r2 == 0) {
        // 0x8002BA54: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8002BA90;
    }
    // 0x8002BA54: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_8002BA58:
    // 0x8002BA58: subu        $t9, $s0, $s6
    ctx->r25 = SUB32(ctx->r16, ctx->r22);
    // 0x8002BA5C: sll         $t6, $t9, 2
    ctx->r14 = S32(ctx->r25 << 2);
    // 0x8002BA60: lui         $t7, 0x8001
    ctx->r15 = S32(0X8001 << 16);
    // 0x8002BA64: addu        $t7, $t7, $t6
    ctx->r15 = ADD32(ctx->r15, ctx->r14);
    // 0x8002BA68: lw          $t7, 0xF1C($t7)
    ctx->r15 = MEM_W(ctx->r15, 0XF1C);
    // 0x8002BA6C: lw          $t8, 0xD0($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XD0);
    // 0x8002BA70: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BA74: or          $a0, $s6, $zero
    ctx->r4 = ctx->r22 | 0;
    // 0x8002BA78: or          $t9, $t8, $t7
    ctx->r25 = ctx->r24 | ctx->r15;
    // 0x8002BA7C: sw          $t9, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r25;
    // 0x8002BA80: jal         0x80029814
    // 0x8002BA84: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    func_80029814(rdram, ctx);
        goto after_2;
    // 0x8002BA84: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    after_2:
    // 0x8002BA88: bne         $v0, $zero, L_8002BA58
    if (ctx->r2 != 0) {
        // 0x8002BA8C: or          $s0, $v0, $zero
        ctx->r16 = ctx->r2 | 0;
            goto L_8002BA58;
    }
    // 0x8002BA8C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
L_8002BA90:
    // 0x8002BA90: lbu         $t6, 0x0($s2)
    ctx->r14 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BA94: addiu       $v0, $zero, 0x2A
    ctx->r2 = ADD32(0, 0X2A);
    // 0x8002BA98: lw          $t8, 0xE4($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XE4);
    // 0x8002BA9C: bne         $v0, $t6, L_8002BAE4
    if (ctx->r2 != ctx->r14) {
        // 0x8002BAA0: lui         $a0, 0x8001
        ctx->r4 = S32(0X8001 << 16);
            goto L_8002BAE4;
    }
    // 0x8002BAA0: lui         $a0, 0x8001
    ctx->r4 = S32(0X8001 << 16);
    // 0x8002BAA4: addiu       $t7, $t8, 0x3
    ctx->r15 = ADD32(ctx->r24, 0X3);
    // 0x8002BAA8: addiu       $at, $zero, -0x4
    ctx->r1 = ADD32(0, -0X4);
    // 0x8002BAAC: and         $t9, $t7, $at
    ctx->r25 = ctx->r15 & ctx->r1;
    // 0x8002BAB0: addiu       $t6, $t9, 0x4
    ctx->r14 = ADD32(ctx->r25, 0X4);
    // 0x8002BAB4: sw          $t6, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r14;
    // 0x8002BAB8: lw          $t8, 0x0($t9)
    ctx->r24 = MEM_W(ctx->r25, 0X0);
    // 0x8002BABC: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BAC0: bgez        $t8, L_8002BADC
    if (SIGNED(ctx->r24) >= 0) {
        // 0x8002BAC4: sw          $t8, 0xC8($sp)
        MEM_W(0XC8, ctx->r29) = ctx->r24;
            goto L_8002BADC;
    }
    // 0x8002BAC4: sw          $t8, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r24;
    // 0x8002BAC8: lw          $t6, 0xD0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XD0);
    // 0x8002BACC: negu        $t7, $t8
    ctx->r15 = SUB32(0, ctx->r24);
    // 0x8002BAD0: sw          $t7, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r15;
    // 0x8002BAD4: ori         $t9, $t6, 0x4
    ctx->r25 = ctx->r14 | 0X4;
    // 0x8002BAD8: sw          $t9, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r25;
L_8002BADC:
    // 0x8002BADC: b           L_8002BB40
    // 0x8002BAE0: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
        goto L_8002BB40;
    // 0x8002BAE0: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
L_8002BAE4:
    // 0x8002BAE4: sw          $zero, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = 0;
    // 0x8002BAE8: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BAEC: slti        $at, $a1, 0x30
    ctx->r1 = SIGNED(ctx->r5) < 0X30 ? 1 : 0;
    // 0x8002BAF0: bne         $at, $zero, L_8002BB40
    if (ctx->r1 != 0) {
        // 0x8002BAF4: slti        $at, $a1, 0x3A
        ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
            goto L_8002BB40;
    }
    // 0x8002BAF4: slti        $at, $a1, 0x3A
    ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
    // 0x8002BAF8: beql        $at, $zero, L_8002BB44
    if (ctx->r1 == 0) {
        // 0x8002BAFC: addiu       $at, $zero, 0x2E
        ctx->r1 = ADD32(0, 0X2E);
            goto L_8002BB44;
    }
    goto skip_2;
    // 0x8002BAFC: addiu       $at, $zero, 0x2E
    ctx->r1 = ADD32(0, 0X2E);
    skip_2:
    // 0x8002BB00: lw          $t8, 0xC8($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XC8);
L_8002BB04:
    // 0x8002BB04: slti        $at, $t8, 0x3E7
    ctx->r1 = SIGNED(ctx->r24) < 0X3E7 ? 1 : 0;
    // 0x8002BB08: beql        $at, $zero, L_8002BB28
    if (ctx->r1 == 0) {
        // 0x8002BB0C: lbu         $a1, 0x1($s2)
        ctx->r5 = MEM_BU(ctx->r18, 0X1);
            goto L_8002BB28;
    }
    goto skip_3;
    // 0x8002BB0C: lbu         $a1, 0x1($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X1);
    skip_3:
    // 0x8002BB10: multu       $t8, $fp
    result = U64(U32(ctx->r24)) * U64(U32(ctx->r30)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002BB14: mflo        $t7
    ctx->r15 = lo;
    // 0x8002BB18: addu        $t6, $a1, $t7
    ctx->r14 = ADD32(ctx->r5, ctx->r15);
    // 0x8002BB1C: addiu       $t9, $t6, -0x30
    ctx->r25 = ADD32(ctx->r14, -0X30);
    // 0x8002BB20: sw          $t9, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r25;
    // 0x8002BB24: lbu         $a1, 0x1($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X1);
L_8002BB28:
    // 0x8002BB28: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BB2C: slti        $at, $a1, 0x30
    ctx->r1 = SIGNED(ctx->r5) < 0X30 ? 1 : 0;
    // 0x8002BB30: bne         $at, $zero, L_8002BB40
    if (ctx->r1 != 0) {
        // 0x8002BB34: slti        $at, $a1, 0x3A
        ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
            goto L_8002BB40;
    }
    // 0x8002BB34: slti        $at, $a1, 0x3A
    ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
    // 0x8002BB38: bnel        $at, $zero, L_8002BB04
    if (ctx->r1 != 0) {
        // 0x8002BB3C: lw          $t8, 0xC8($sp)
        ctx->r24 = MEM_W(ctx->r29, 0XC8);
            goto L_8002BB04;
    }
    goto skip_4;
    // 0x8002BB3C: lw          $t8, 0xC8($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XC8);
    skip_4:
L_8002BB40:
    // 0x8002BB40: addiu       $at, $zero, 0x2E
    ctx->r1 = ADD32(0, 0X2E);
L_8002BB44:
    // 0x8002BB44: beq         $a1, $at, L_8002BB58
    if (ctx->r5 == ctx->r1) {
        // 0x8002BB48: addiu       $t8, $zero, -0x1
        ctx->r24 = ADD32(0, -0X1);
            goto L_8002BB58;
    }
    // 0x8002BB48: addiu       $t8, $zero, -0x1
    ctx->r24 = ADD32(0, -0X1);
    // 0x8002BB4C: sw          $t8, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r24;
    // 0x8002BB50: b           L_8002BBEC
    // 0x8002BB54: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
        goto L_8002BBEC;
    // 0x8002BB54: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
L_8002BB58:
    // 0x8002BB58: lbu         $t7, 0x1($s2)
    ctx->r15 = MEM_BU(ctx->r18, 0X1);
    // 0x8002BB5C: lw          $t6, 0xE4($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XE4);
    // 0x8002BB60: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BB64: bne         $v0, $t7, L_8002BB90
    if (ctx->r2 != ctx->r15) {
        // 0x8002BB68: addiu       $t9, $t6, 0x3
        ctx->r25 = ADD32(ctx->r14, 0X3);
            goto L_8002BB90;
    }
    // 0x8002BB68: addiu       $t9, $t6, 0x3
    ctx->r25 = ADD32(ctx->r14, 0X3);
    // 0x8002BB6C: addiu       $at, $zero, -0x4
    ctx->r1 = ADD32(0, -0X4);
    // 0x8002BB70: and         $t8, $t9, $at
    ctx->r24 = ctx->r25 & ctx->r1;
    // 0x8002BB74: addiu       $t7, $t8, 0x4
    ctx->r15 = ADD32(ctx->r24, 0X4);
    // 0x8002BB78: sw          $t7, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r15;
    // 0x8002BB7C: lw          $t6, 0x0($t8)
    ctx->r14 = MEM_W(ctx->r24, 0X0);
    // 0x8002BB80: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BB84: sw          $t6, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r14;
    // 0x8002BB88: b           L_8002BBEC
    // 0x8002BB8C: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
        goto L_8002BBEC;
    // 0x8002BB8C: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
L_8002BB90:
    // 0x8002BB90: sw          $zero, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = 0;
    // 0x8002BB94: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BB98: slti        $at, $a1, 0x30
    ctx->r1 = SIGNED(ctx->r5) < 0X30 ? 1 : 0;
    // 0x8002BB9C: bne         $at, $zero, L_8002BBEC
    if (ctx->r1 != 0) {
        // 0x8002BBA0: slti        $at, $a1, 0x3A
        ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
            goto L_8002BBEC;
    }
    // 0x8002BBA0: slti        $at, $a1, 0x3A
    ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
    // 0x8002BBA4: beq         $at, $zero, L_8002BBEC
    if (ctx->r1 == 0) {
        // 0x8002BBA8: nop
    
            goto L_8002BBEC;
    }
    // 0x8002BBA8: nop

    // 0x8002BBAC: lw          $t9, 0xC4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XC4);
L_8002BBB0:
    // 0x8002BBB0: slti        $at, $t9, 0x3E7
    ctx->r1 = SIGNED(ctx->r25) < 0X3E7 ? 1 : 0;
    // 0x8002BBB4: beql        $at, $zero, L_8002BBD4
    if (ctx->r1 == 0) {
        // 0x8002BBB8: lbu         $a1, 0x1($s2)
        ctx->r5 = MEM_BU(ctx->r18, 0X1);
            goto L_8002BBD4;
    }
    goto skip_5;
    // 0x8002BBB8: lbu         $a1, 0x1($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X1);
    skip_5:
    // 0x8002BBBC: multu       $t9, $fp
    result = U64(U32(ctx->r25)) * U64(U32(ctx->r30)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8002BBC0: mflo        $t7
    ctx->r15 = lo;
    // 0x8002BBC4: addu        $t8, $a1, $t7
    ctx->r24 = ADD32(ctx->r5, ctx->r15);
    // 0x8002BBC8: addiu       $t6, $t8, -0x30
    ctx->r14 = ADD32(ctx->r24, -0X30);
    // 0x8002BBCC: sw          $t6, 0xC4($sp)
    MEM_W(0XC4, ctx->r29) = ctx->r14;
    // 0x8002BBD0: lbu         $a1, 0x1($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X1);
L_8002BBD4:
    // 0x8002BBD4: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BBD8: slti        $at, $a1, 0x30
    ctx->r1 = SIGNED(ctx->r5) < 0X30 ? 1 : 0;
    // 0x8002BBDC: bne         $at, $zero, L_8002BBEC
    if (ctx->r1 != 0) {
        // 0x8002BBE0: slti        $at, $a1, 0x3A
        ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
            goto L_8002BBEC;
    }
    // 0x8002BBE0: slti        $at, $a1, 0x3A
    ctx->r1 = SIGNED(ctx->r5) < 0X3A ? 1 : 0;
    // 0x8002BBE4: bnel        $at, $zero, L_8002BBB0
    if (ctx->r1 != 0) {
        // 0x8002BBE8: lw          $t9, 0xC4($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XC4);
            goto L_8002BBB0;
    }
    goto skip_6;
    // 0x8002BBE8: lw          $t9, 0xC4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XC4);
    skip_6:
L_8002BBEC:
    // 0x8002BBEC: jal         0x80029814
    // 0x8002BBF0: addiu       $a0, $a0, 0xF10
    ctx->r4 = ADD32(ctx->r4, 0XF10);
    func_80029814(rdram, ctx);
        goto after_3;
    // 0x8002BBF0: addiu       $a0, $a0, 0xF10
    ctx->r4 = ADD32(ctx->r4, 0XF10);
    after_3:
    // 0x8002BBF4: beq         $v0, $zero, L_8002BC0C
    if (ctx->r2 == 0) {
        // 0x8002BBF8: addiu       $s0, $sp, 0xA0
        ctx->r16 = ADD32(ctx->r29, 0XA0);
            goto L_8002BC0C;
    }
    // 0x8002BBF8: addiu       $s0, $sp, 0xA0
    ctx->r16 = ADD32(ctx->r29, 0XA0);
    // 0x8002BBFC: lbu         $t9, 0x0($s2)
    ctx->r25 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BC00: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
    // 0x8002BC04: b           L_8002BC10
    // 0x8002BC08: sb          $t9, 0xD4($sp)
    MEM_B(0XD4, ctx->r29) = ctx->r25;
        goto L_8002BC10;
    // 0x8002BC08: sb          $t9, 0xD4($sp)
    MEM_B(0XD4, ctx->r29) = ctx->r25;
L_8002BC0C:
    // 0x8002BC0C: sb          $zero, 0xD4($sp)
    MEM_B(0XD4, ctx->r29) = 0;
L_8002BC10:
    // 0x8002BC10: lbu         $t7, 0xD4($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0XD4);
    // 0x8002BC14: addiu       $v0, $zero, 0x6C
    ctx->r2 = ADD32(0, 0X6C);
    // 0x8002BC18: addiu       $a2, $sp, 0xE4
    ctx->r6 = ADD32(ctx->r29, 0XE4);
    // 0x8002BC1C: bne         $v0, $t7, L_8002BC3C
    if (ctx->r2 != ctx->r15) {
        // 0x8002BC20: addiu       $a3, $sp, 0x74
        ctx->r7 = ADD32(ctx->r29, 0X74);
            goto L_8002BC3C;
    }
    // 0x8002BC20: addiu       $a3, $sp, 0x74
    ctx->r7 = ADD32(ctx->r29, 0X74);
    // 0x8002BC24: lbu         $t8, 0x0($s2)
    ctx->r24 = MEM_BU(ctx->r18, 0X0);
    // 0x8002BC28: addiu       $t6, $zero, 0x4C
    ctx->r14 = ADD32(0, 0X4C);
    // 0x8002BC2C: bne         $v0, $t8, L_8002BC3C
    if (ctx->r2 != ctx->r24) {
        // 0x8002BC30: nop
    
            goto L_8002BC3C;
    }
    // 0x8002BC30: nop

    // 0x8002BC34: sb          $t6, 0xD4($sp)
    MEM_B(0XD4, ctx->r29) = ctx->r14;
    // 0x8002BC38: addiu       $s2, $s2, 0x1
    ctx->r18 = ADD32(ctx->r18, 0X1);
L_8002BC3C:
    // 0x8002BC3C: jal         0x8002B2F0
    // 0x8002BC40: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    func_8002B2F0(rdram, ctx);
        goto after_4;
    // 0x8002BC40: lbu         $a1, 0x0($s2)
    ctx->r5 = MEM_BU(ctx->r18, 0X0);
    after_4:
    // 0x8002BC44: lw          $t9, 0xC8($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XC8);
    // 0x8002BC48: lw          $t7, 0xAC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XAC);
    // 0x8002BC4C: lw          $t6, 0xB0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XB0);
    // 0x8002BC50: subu        $t8, $t9, $t7
    ctx->r24 = SUB32(ctx->r25, ctx->r15);
    // 0x8002BC54: lw          $t7, 0xB4($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XB4);
    // 0x8002BC58: subu        $t9, $t8, $t6
    ctx->r25 = SUB32(ctx->r24, ctx->r14);
    // 0x8002BC5C: lw          $t6, 0xB8($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XB8);
    // 0x8002BC60: subu        $t8, $t9, $t7
    ctx->r24 = SUB32(ctx->r25, ctx->r15);
    // 0x8002BC64: lw          $t7, 0xBC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XBC);
    // 0x8002BC68: subu        $t9, $t8, $t6
    ctx->r25 = SUB32(ctx->r24, ctx->r14);
    // 0x8002BC6C: lw          $t6, 0xC0($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XC0);
    // 0x8002BC70: subu        $t8, $t9, $t7
    ctx->r24 = SUB32(ctx->r25, ctx->r15);
    // 0x8002BC74: lw          $t7, 0xD0($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XD0);
    // 0x8002BC78: subu        $t9, $t8, $t6
    ctx->r25 = SUB32(ctx->r24, ctx->r14);
    // 0x8002BC7C: sw          $t9, 0xC8($sp)
    MEM_W(0XC8, ctx->r29) = ctx->r25;
    // 0x8002BC80: andi        $t8, $t7, 0x4
    ctx->r24 = ctx->r15 & 0X4;
    // 0x8002BC84: bne         $t8, $zero, L_8002BCF0
    if (ctx->r24 != 0) {
        // 0x8002BC88: slt         $t6, $zero, $t9
        ctx->r14 = SIGNED(0) < SIGNED(ctx->r25) ? 1 : 0;
            goto L_8002BCF0;
    }
    // 0x8002BC88: slt         $t6, $zero, $t9
    ctx->r14 = SIGNED(0) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x8002BC8C: beql        $t6, $zero, L_8002BCF4
    if (ctx->r14 == 0) {
        // 0x8002BC90: lw          $t9, 0xAC($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XAC);
            goto L_8002BCF4;
    }
    goto skip_7;
    // 0x8002BC90: lw          $t9, 0xAC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XAC);
    skip_7:
    // 0x8002BC94: beq         $t6, $zero, L_8002BCF0
    if (ctx->r14 == 0) {
        // 0x8002BC98: or          $s1, $t9, $zero
        ctx->r17 = ctx->r25 | 0;
            goto L_8002BCF0;
    }
    // 0x8002BC98: or          $s1, $t9, $zero
    ctx->r17 = ctx->r25 | 0;
    // 0x8002BC9C: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
L_8002BCA0:
    // 0x8002BCA0: bne         $at, $zero, L_8002BCB0
    if (ctx->r1 != 0) {
        // 0x8002BCA4: or          $s0, $s1, $zero
        ctx->r16 = ctx->r17 | 0;
            goto L_8002BCB0;
    }
    // 0x8002BCA4: or          $s0, $s1, $zero
    ctx->r16 = ctx->r17 | 0;
    // 0x8002BCA8: b           L_8002BCB0
    // 0x8002BCAC: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
        goto L_8002BCB0;
    // 0x8002BCAC: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
L_8002BCB0:
    // 0x8002BCB0: blez        $s0, L_8002BCE4
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002BCB4: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BCE4;
    }
    // 0x8002BCB4: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BCB8: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    // 0x8002BCBC: jalr        $s4
    // 0x8002BCC0: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_5;
    // 0x8002BCC0: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    after_5:
    // 0x8002BCC4: beq         $v0, $zero, L_8002BCDC
    if (ctx->r2 == 0) {
        // 0x8002BCC8: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BCDC;
    }
    // 0x8002BCC8: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BCCC: lw          $t7, 0xCC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BCD0: addu        $t8, $t7, $s0
    ctx->r24 = ADD32(ctx->r15, ctx->r16);
    // 0x8002BCD4: b           L_8002BCE4
    // 0x8002BCD8: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BCE4;
    // 0x8002BCD8: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BCDC:
    // 0x8002BCDC: b           L_8002BF78
    // 0x8002BCE0: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BCE0: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BCE4:
    // 0x8002BCE4: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8002BCE8: bgtzl       $s1, L_8002BCA0
    if (SIGNED(ctx->r17) > 0) {
        // 0x8002BCEC: sltiu       $at, $s1, 0x21
        ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
            goto L_8002BCA0;
    }
    goto skip_8;
    // 0x8002BCEC: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
    skip_8:
L_8002BCF0:
    // 0x8002BCF0: lw          $t9, 0xAC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XAC);
L_8002BCF4:
    // 0x8002BCF4: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BCF8: addiu       $a1, $sp, 0x74
    ctx->r5 = ADD32(ctx->r29, 0X74);
    // 0x8002BCFC: blezl       $t9, L_8002BD34
    if (SIGNED(ctx->r25) <= 0) {
        // 0x8002BD00: lw          $t9, 0xB0($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XB0);
            goto L_8002BD34;
    }
    goto skip_9;
    // 0x8002BD00: lw          $t9, 0xB0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB0);
    skip_9:
    // 0x8002BD04: jalr        $s4
    // 0x8002BD08: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_6;
    // 0x8002BD08: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    after_6:
    // 0x8002BD0C: beq         $v0, $zero, L_8002BD28
    if (ctx->r2 == 0) {
        // 0x8002BD10: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BD28;
    }
    // 0x8002BD10: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BD14: lw          $t6, 0xCC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BD18: lw          $t7, 0xAC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XAC);
    // 0x8002BD1C: addu        $t8, $t6, $t7
    ctx->r24 = ADD32(ctx->r14, ctx->r15);
    // 0x8002BD20: b           L_8002BD30
    // 0x8002BD24: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BD30;
    // 0x8002BD24: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BD28:
    // 0x8002BD28: b           L_8002BF78
    // 0x8002BD2C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BD2C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BD30:
    // 0x8002BD30: lw          $t9, 0xB0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB0);
L_8002BD34:
    // 0x8002BD34: slt         $t6, $zero, $t9
    ctx->r14 = SIGNED(0) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x8002BD38: beql        $t6, $zero, L_8002BDA0
    if (ctx->r14 == 0) {
        // 0x8002BD3C: lw          $t9, 0xB4($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XB4);
            goto L_8002BDA0;
    }
    goto skip_10;
    // 0x8002BD3C: lw          $t9, 0xB4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB4);
    skip_10:
    // 0x8002BD40: beq         $t6, $zero, L_8002BD9C
    if (ctx->r14 == 0) {
        // 0x8002BD44: or          $s1, $t9, $zero
        ctx->r17 = ctx->r25 | 0;
            goto L_8002BD9C;
    }
    // 0x8002BD44: or          $s1, $t9, $zero
    ctx->r17 = ctx->r25 | 0;
    // 0x8002BD48: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
L_8002BD4C:
    // 0x8002BD4C: bne         $at, $zero, L_8002BD5C
    if (ctx->r1 != 0) {
        // 0x8002BD50: or          $s0, $s1, $zero
        ctx->r16 = ctx->r17 | 0;
            goto L_8002BD5C;
    }
    // 0x8002BD50: or          $s0, $s1, $zero
    ctx->r16 = ctx->r17 | 0;
    // 0x8002BD54: b           L_8002BD5C
    // 0x8002BD58: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
        goto L_8002BD5C;
    // 0x8002BD58: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
L_8002BD5C:
    // 0x8002BD5C: blez        $s0, L_8002BD90
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002BD60: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BD90;
    }
    // 0x8002BD60: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BD64: or          $a1, $s5, $zero
    ctx->r5 = ctx->r21 | 0;
    // 0x8002BD68: jalr        $s4
    // 0x8002BD6C: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_7;
    // 0x8002BD6C: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    after_7:
    // 0x8002BD70: beq         $v0, $zero, L_8002BD88
    if (ctx->r2 == 0) {
        // 0x8002BD74: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BD88;
    }
    // 0x8002BD74: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BD78: lw          $t7, 0xCC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BD7C: addu        $t8, $t7, $s0
    ctx->r24 = ADD32(ctx->r15, ctx->r16);
    // 0x8002BD80: b           L_8002BD90
    // 0x8002BD84: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BD90;
    // 0x8002BD84: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BD88:
    // 0x8002BD88: b           L_8002BF78
    // 0x8002BD8C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BD8C: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BD90:
    // 0x8002BD90: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8002BD94: bgtzl       $s1, L_8002BD4C
    if (SIGNED(ctx->r17) > 0) {
        // 0x8002BD98: sltiu       $at, $s1, 0x21
        ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
            goto L_8002BD4C;
    }
    goto skip_11;
    // 0x8002BD98: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
    skip_11:
L_8002BD9C:
    // 0x8002BD9C: lw          $t9, 0xB4($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB4);
L_8002BDA0:
    // 0x8002BDA0: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BDA4: lw          $a1, 0xA8($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XA8);
    // 0x8002BDA8: blezl       $t9, L_8002BDE0
    if (SIGNED(ctx->r25) <= 0) {
        // 0x8002BDAC: lw          $t9, 0xB8($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XB8);
            goto L_8002BDE0;
    }
    goto skip_12;
    // 0x8002BDAC: lw          $t9, 0xB8($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB8);
    skip_12:
    // 0x8002BDB0: jalr        $s4
    // 0x8002BDB4: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_8;
    // 0x8002BDB4: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    after_8:
    // 0x8002BDB8: beq         $v0, $zero, L_8002BDD4
    if (ctx->r2 == 0) {
        // 0x8002BDBC: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BDD4;
    }
    // 0x8002BDBC: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BDC0: lw          $t6, 0xCC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BDC4: lw          $t7, 0xB4($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XB4);
    // 0x8002BDC8: addu        $t8, $t6, $t7
    ctx->r24 = ADD32(ctx->r14, ctx->r15);
    // 0x8002BDCC: b           L_8002BDDC
    // 0x8002BDD0: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BDDC;
    // 0x8002BDD0: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BDD4:
    // 0x8002BDD4: b           L_8002BF78
    // 0x8002BDD8: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BDD8: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BDDC:
    // 0x8002BDDC: lw          $t9, 0xB8($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XB8);
L_8002BDE0:
    // 0x8002BDE0: slt         $t6, $zero, $t9
    ctx->r14 = SIGNED(0) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x8002BDE4: beql        $t6, $zero, L_8002BE4C
    if (ctx->r14 == 0) {
        // 0x8002BDE8: lw          $t9, 0xBC($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XBC);
            goto L_8002BE4C;
    }
    goto skip_13;
    // 0x8002BDE8: lw          $t9, 0xBC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XBC);
    skip_13:
    // 0x8002BDEC: beq         $t6, $zero, L_8002BE48
    if (ctx->r14 == 0) {
        // 0x8002BDF0: or          $s1, $t9, $zero
        ctx->r17 = ctx->r25 | 0;
            goto L_8002BE48;
    }
    // 0x8002BDF0: or          $s1, $t9, $zero
    ctx->r17 = ctx->r25 | 0;
    // 0x8002BDF4: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
L_8002BDF8:
    // 0x8002BDF8: bne         $at, $zero, L_8002BE08
    if (ctx->r1 != 0) {
        // 0x8002BDFC: or          $s0, $s1, $zero
        ctx->r16 = ctx->r17 | 0;
            goto L_8002BE08;
    }
    // 0x8002BDFC: or          $s0, $s1, $zero
    ctx->r16 = ctx->r17 | 0;
    // 0x8002BE00: b           L_8002BE08
    // 0x8002BE04: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
        goto L_8002BE08;
    // 0x8002BE04: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
L_8002BE08:
    // 0x8002BE08: blez        $s0, L_8002BE3C
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002BE0C: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BE3C;
    }
    // 0x8002BE0C: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BE10: or          $a1, $s5, $zero
    ctx->r5 = ctx->r21 | 0;
    // 0x8002BE14: jalr        $s4
    // 0x8002BE18: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_9;
    // 0x8002BE18: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    after_9:
    // 0x8002BE1C: beq         $v0, $zero, L_8002BE34
    if (ctx->r2 == 0) {
        // 0x8002BE20: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BE34;
    }
    // 0x8002BE20: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BE24: lw          $t7, 0xCC($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BE28: addu        $t8, $t7, $s0
    ctx->r24 = ADD32(ctx->r15, ctx->r16);
    // 0x8002BE2C: b           L_8002BE3C
    // 0x8002BE30: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BE3C;
    // 0x8002BE30: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BE34:
    // 0x8002BE34: b           L_8002BF78
    // 0x8002BE38: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BE38: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BE3C:
    // 0x8002BE3C: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8002BE40: bgtzl       $s1, L_8002BDF8
    if (SIGNED(ctx->r17) > 0) {
        // 0x8002BE44: sltiu       $at, $s1, 0x21
        ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
            goto L_8002BDF8;
    }
    goto skip_14;
    // 0x8002BE44: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
    skip_14:
L_8002BE48:
    // 0x8002BE48: lw          $t9, 0xBC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XBC);
L_8002BE4C:
    // 0x8002BE4C: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BE50: lw          $t6, 0xA8($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XA8);
    // 0x8002BE54: blez        $t9, L_8002BE8C
    if (SIGNED(ctx->r25) <= 0) {
        // 0x8002BE58: lw          $t7, 0xB4($sp)
        ctx->r15 = MEM_W(ctx->r29, 0XB4);
            goto L_8002BE8C;
    }
    // 0x8002BE58: lw          $t7, 0xB4($sp)
    ctx->r15 = MEM_W(ctx->r29, 0XB4);
    // 0x8002BE5C: addu        $a1, $t6, $t7
    ctx->r5 = ADD32(ctx->r14, ctx->r15);
    // 0x8002BE60: jalr        $s4
    // 0x8002BE64: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_10;
    // 0x8002BE64: or          $a2, $t9, $zero
    ctx->r6 = ctx->r25 | 0;
    after_10:
    // 0x8002BE68: beq         $v0, $zero, L_8002BE84
    if (ctx->r2 == 0) {
        // 0x8002BE6C: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BE84;
    }
    // 0x8002BE6C: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BE70: lw          $t8, 0xCC($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BE74: lw          $t6, 0xBC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XBC);
    // 0x8002BE78: addu        $t7, $t8, $t6
    ctx->r15 = ADD32(ctx->r24, ctx->r14);
    // 0x8002BE7C: b           L_8002BE8C
    // 0x8002BE80: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
        goto L_8002BE8C;
    // 0x8002BE80: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
L_8002BE84:
    // 0x8002BE84: b           L_8002BF78
    // 0x8002BE88: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BE88: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BE8C:
    // 0x8002BE8C: lw          $t9, 0xC0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XC0);
    // 0x8002BE90: slt         $t8, $zero, $t9
    ctx->r24 = SIGNED(0) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x8002BE94: beql        $t8, $zero, L_8002BEFC
    if (ctx->r24 == 0) {
        // 0x8002BE98: lw          $t9, 0xD0($sp)
        ctx->r25 = MEM_W(ctx->r29, 0XD0);
            goto L_8002BEFC;
    }
    goto skip_15;
    // 0x8002BE98: lw          $t9, 0xD0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XD0);
    skip_15:
    // 0x8002BE9C: beq         $t8, $zero, L_8002BEF8
    if (ctx->r24 == 0) {
        // 0x8002BEA0: or          $s1, $t9, $zero
        ctx->r17 = ctx->r25 | 0;
            goto L_8002BEF8;
    }
    // 0x8002BEA0: or          $s1, $t9, $zero
    ctx->r17 = ctx->r25 | 0;
    // 0x8002BEA4: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
L_8002BEA8:
    // 0x8002BEA8: bne         $at, $zero, L_8002BEB8
    if (ctx->r1 != 0) {
        // 0x8002BEAC: or          $s0, $s1, $zero
        ctx->r16 = ctx->r17 | 0;
            goto L_8002BEB8;
    }
    // 0x8002BEAC: or          $s0, $s1, $zero
    ctx->r16 = ctx->r17 | 0;
    // 0x8002BEB0: b           L_8002BEB8
    // 0x8002BEB4: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
        goto L_8002BEB8;
    // 0x8002BEB4: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
L_8002BEB8:
    // 0x8002BEB8: blez        $s0, L_8002BEEC
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002BEBC: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BEEC;
    }
    // 0x8002BEBC: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BEC0: or          $a1, $s5, $zero
    ctx->r5 = ctx->r21 | 0;
    // 0x8002BEC4: jalr        $s4
    // 0x8002BEC8: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_11;
    // 0x8002BEC8: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    after_11:
    // 0x8002BECC: beq         $v0, $zero, L_8002BEE4
    if (ctx->r2 == 0) {
        // 0x8002BED0: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BEE4;
    }
    // 0x8002BED0: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BED4: lw          $t6, 0xCC($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BED8: addu        $t7, $t6, $s0
    ctx->r15 = ADD32(ctx->r14, ctx->r16);
    // 0x8002BEDC: b           L_8002BEEC
    // 0x8002BEE0: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
        goto L_8002BEEC;
    // 0x8002BEE0: sw          $t7, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r15;
L_8002BEE4:
    // 0x8002BEE4: b           L_8002BF78
    // 0x8002BEE8: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BEE8: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BEEC:
    // 0x8002BEEC: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8002BEF0: bgtzl       $s1, L_8002BEA8
    if (SIGNED(ctx->r17) > 0) {
        // 0x8002BEF4: sltiu       $at, $s1, 0x21
        ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
            goto L_8002BEA8;
    }
    goto skip_16;
    // 0x8002BEF4: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
    skip_16:
L_8002BEF8:
    // 0x8002BEF8: lw          $t9, 0xD0($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XD0);
L_8002BEFC:
    // 0x8002BEFC: lw          $t6, 0xC8($sp)
    ctx->r14 = MEM_W(ctx->r29, 0XC8);
    // 0x8002BF00: andi        $t8, $t9, 0x4
    ctx->r24 = ctx->r25 & 0X4;
    // 0x8002BF04: beq         $t8, $zero, L_8002BF70
    if (ctx->r24 == 0) {
        // 0x8002BF08: slt         $t7, $zero, $t6
        ctx->r15 = SIGNED(0) < SIGNED(ctx->r14) ? 1 : 0;
            goto L_8002BF70;
    }
    // 0x8002BF08: slt         $t7, $zero, $t6
    ctx->r15 = SIGNED(0) < SIGNED(ctx->r14) ? 1 : 0;
    // 0x8002BF0C: beq         $t7, $zero, L_8002BF70
    if (ctx->r15 == 0) {
        // 0x8002BF10: nop
    
            goto L_8002BF70;
    }
    // 0x8002BF10: nop

    // 0x8002BF14: beq         $t7, $zero, L_8002BF70
    if (ctx->r15 == 0) {
        // 0x8002BF18: or          $s1, $t6, $zero
        ctx->r17 = ctx->r14 | 0;
            goto L_8002BF70;
    }
    // 0x8002BF18: or          $s1, $t6, $zero
    ctx->r17 = ctx->r14 | 0;
    // 0x8002BF1C: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
L_8002BF20:
    // 0x8002BF20: bne         $at, $zero, L_8002BF30
    if (ctx->r1 != 0) {
        // 0x8002BF24: or          $s0, $s1, $zero
        ctx->r16 = ctx->r17 | 0;
            goto L_8002BF30;
    }
    // 0x8002BF24: or          $s0, $s1, $zero
    ctx->r16 = ctx->r17 | 0;
    // 0x8002BF28: b           L_8002BF30
    // 0x8002BF2C: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
        goto L_8002BF30;
    // 0x8002BF2C: addiu       $s0, $zero, 0x20
    ctx->r16 = ADD32(0, 0X20);
L_8002BF30:
    // 0x8002BF30: blez        $s0, L_8002BF64
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002BF34: or          $a0, $s3, $zero
        ctx->r4 = ctx->r19 | 0;
            goto L_8002BF64;
    }
    // 0x8002BF34: or          $a0, $s3, $zero
    ctx->r4 = ctx->r19 | 0;
    // 0x8002BF38: or          $a1, $s7, $zero
    ctx->r5 = ctx->r23 | 0;
    // 0x8002BF3C: jalr        $s4
    // 0x8002BF40: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    LOOKUP_FUNC(ctx->r20)(rdram, ctx);
        goto after_12;
    // 0x8002BF40: or          $a2, $s0, $zero
    ctx->r6 = ctx->r16 | 0;
    after_12:
    // 0x8002BF44: beq         $v0, $zero, L_8002BF5C
    if (ctx->r2 == 0) {
        // 0x8002BF48: or          $s3, $v0, $zero
        ctx->r19 = ctx->r2 | 0;
            goto L_8002BF5C;
    }
    // 0x8002BF48: or          $s3, $v0, $zero
    ctx->r19 = ctx->r2 | 0;
    // 0x8002BF4C: lw          $t9, 0xCC($sp)
    ctx->r25 = MEM_W(ctx->r29, 0XCC);
    // 0x8002BF50: addu        $t8, $t9, $s0
    ctx->r24 = ADD32(ctx->r25, ctx->r16);
    // 0x8002BF54: b           L_8002BF64
    // 0x8002BF58: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
        goto L_8002BF64;
    // 0x8002BF58: sw          $t8, 0xCC($sp)
    MEM_W(0XCC, ctx->r29) = ctx->r24;
L_8002BF5C:
    // 0x8002BF5C: b           L_8002BF78
    // 0x8002BF60: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
        goto L_8002BF78;
    // 0x8002BF60: lw          $v0, 0xCC($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XCC);
L_8002BF64:
    // 0x8002BF64: subu        $s1, $s1, $s0
    ctx->r17 = SUB32(ctx->r17, ctx->r16);
    // 0x8002BF68: bgtzl       $s1, L_8002BF20
    if (SIGNED(ctx->r17) > 0) {
        // 0x8002BF6C: sltiu       $at, $s1, 0x21
        ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
            goto L_8002BF20;
    }
    goto skip_17;
    // 0x8002BF6C: sltiu       $at, $s1, 0x21
    ctx->r1 = ctx->r17 < 0X21 ? 1 : 0;
    skip_17:
L_8002BF70:
    // 0x8002BF70: b           L_8002B9C0
    // 0x8002BF74: addiu       $a3, $s2, 0x1
    ctx->r7 = ADD32(ctx->r18, 0X1);
        goto L_8002B9C0;
    // 0x8002BF74: addiu       $a3, $s2, 0x1
    ctx->r7 = ADD32(ctx->r18, 0X1);
L_8002BF78:
    // 0x8002BF78: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x8002BF7C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8002BF80: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8002BF84: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x8002BF88: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x8002BF8C: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x8002BF90: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x8002BF94: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x8002BF98: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x8002BF9C: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x8002BFA0: jr          $ra
    // 0x8002BFA4: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
    return;
    // 0x8002BFA4: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
;}
