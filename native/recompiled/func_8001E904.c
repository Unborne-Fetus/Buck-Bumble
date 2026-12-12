#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001E904(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001E904: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x8001E908: sw          $a0, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r4;
    // 0x8001E90C: lw          $t6, 0x78($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X78);
    // 0x8001E910: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001E914: sw          $a1, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r5;
    // 0x8001E918: sw          $a2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r6;
    // 0x8001E91C: sw          $zero, 0x74($sp)
    MEM_W(0X74, ctx->r29) = 0;
    // 0x8001E920: sb          $zero, 0x33($sp)
    MEM_B(0X33, ctx->r29) = 0;
    // 0x8001E924: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x8001E928: beq         $t7, $zero, L_8001E954
    if (ctx->r15 == 0) {
        // 0x8001E92C: nop
    
            goto L_8001E954;
    }
    // 0x8001E92C: nop

    // 0x8001E930: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001E934: jal         0x8001F52C
    // 0x8001E938: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x8001E938: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    after_0:
    // 0x8001E93C: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001E940: lw          $t8, 0x74($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X74);
    // 0x8001E944: beq         $t8, $zero, L_8001E954
    if (ctx->r24 == 0) {
        // 0x8001E948: nop
    
            goto L_8001E954;
    }
    // 0x8001E948: nop

    // 0x8001E94C: b           L_8001ED0C
    // 0x8001E950: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001ED0C;
    // 0x8001E950: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001E954:
    // 0x8001E954: lw          $t0, 0x80($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X80);
    // 0x8001E958: addiu       $t9, $zero, -0x1
    ctx->r25 = ADD32(0, -0X1);
    // 0x8001E95C: jal         0x80019F10
    // 0x8001E960: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    osGetCount_recomp(rdram, ctx);
        goto after_1;
    // 0x8001E960: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    after_1:
    // 0x8001E964: lw          $t1, 0x80($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X80);
    // 0x8001E968: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x8001E96C: lw          $t2, 0x7C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X7C);
    // 0x8001E970: lw          $t3, 0x80($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X80);
    // 0x8001E974: lw          $t4, 0x8($t2)
    ctx->r12 = MEM_W(ctx->r10, 0X8);
    // 0x8001E978: lw          $t5, 0xC($t2)
    ctx->r13 = MEM_W(ctx->r10, 0XC);
    // 0x8001E97C: sw          $t4, 0x8($t3)
    MEM_W(0X8, ctx->r11) = ctx->r12;
    // 0x8001E980: sw          $t5, 0xC($t3)
    MEM_W(0XC, ctx->r11) = ctx->r13;
    // 0x8001E984: lw          $t7, 0x7C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X7C);
    // 0x8001E988: lw          $t8, 0x80($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X80);
    // 0x8001E98C: lw          $t6, 0x10($t7)
    ctx->r14 = MEM_W(ctx->r15, 0X10);
    // 0x8001E990: lw          $t7, 0x14($t7)
    ctx->r15 = MEM_W(ctx->r15, 0X14);
    // 0x8001E994: sw          $t6, 0x10($t8)
    MEM_W(0X10, ctx->r24) = ctx->r14;
    // 0x8001E998: sw          $t7, 0x14($t8)
    MEM_W(0X14, ctx->r24) = ctx->r15;
    // 0x8001E99C: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
L_8001E9A0:
    // 0x8001E9A0: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x8001E9A4: lw          $t0, 0x78($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X78);
    // 0x8001E9A8: sb          $t9, 0x65($t0)
    MEM_B(0X65, ctx->r8) = ctx->r25;
    // 0x8001E9AC: jal         0x8001F52C
    // 0x8001E9B0: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    func_8001F52C(rdram, ctx);
        goto after_2;
    // 0x8001E9B0: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    after_2:
    // 0x8001E9B4: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001E9B8: lw          $t1, 0x74($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X74);
    // 0x8001E9BC: beq         $t1, $zero, L_8001E9CC
    if (ctx->r9 == 0) {
        // 0x8001E9C0: nop
    
            goto L_8001E9CC;
    }
    // 0x8001E9C0: nop

    // 0x8001E9C4: b           L_8001ED0C
    // 0x8001E9C8: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001ED0C;
    // 0x8001E9C8: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001E9CC:
    // 0x8001E9CC: lw          $t2, 0x78($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X78);
    // 0x8001E9D0: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001E9D4: addiu       $a3, $sp, 0x54
    ctx->r7 = ADD32(ctx->r29, 0X54);
    // 0x8001E9D8: lw          $a0, 0x4($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X4);
    // 0x8001E9DC: jal         0x8001D050
    // 0x8001E9E0: lw          $a1, 0x8($t2)
    ctx->r5 = MEM_W(ctx->r10, 0X8);
    func_8001D050(rdram, ctx);
        goto after_3;
    // 0x8001E9E0: lw          $a1, 0x8($t2)
    ctx->r5 = MEM_W(ctx->r10, 0X8);
    after_3:
    // 0x8001E9E4: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001E9E8: lw          $t4, 0x74($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X74);
    // 0x8001E9EC: beq         $t4, $zero, L_8001E9FC
    if (ctx->r12 == 0) {
        // 0x8001E9F0: nop
    
            goto L_8001E9FC;
    }
    // 0x8001E9F0: nop

    // 0x8001E9F4: b           L_8001ED0C
    // 0x8001E9F8: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_8001ED0C;
    // 0x8001E9F8: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8001E9FC:
    // 0x8001E9FC: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x8001EA00: addiu       $t6, $sp, 0x54
    ctx->r14 = ADD32(ctx->r29, 0X54);
    // 0x8001EA04: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x8001EA08: ori         $t3, $t5, 0x80
    ctx->r11 = ctx->r13 | 0X80;
    // 0x8001EA0C: sb          $t3, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r11;
    // 0x8001EA10: sw          $t7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r15;
L_8001EA14:
    // 0x8001EA14: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EA18: addiu       $t9, $sp, 0x54
    ctx->r25 = ADD32(ctx->r29, 0X54);
    // 0x8001EA1C: addu        $t0, $t8, $t9
    ctx->r8 = ADD32(ctx->r24, ctx->r25);
    // 0x8001EA20: lbu         $t1, 0x0($t0)
    ctx->r9 = MEM_BU(ctx->r8, 0X0);
    // 0x8001EA24: nor         $t2, $t1, $zero
    ctx->r10 = ~(ctx->r9 | 0);
    // 0x8001EA28: sb          $t2, 0x0($t0)
    MEM_B(0X0, ctx->r8) = ctx->r10;
    // 0x8001EA2C: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EA30: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001EA34: slti        $at, $t5, 0x20
    ctx->r1 = SIGNED(ctx->r13) < 0X20 ? 1 : 0;
    // 0x8001EA38: bne         $at, $zero, L_8001EA14
    if (ctx->r1 != 0) {
        // 0x8001EA3C: sw          $t5, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r13;
            goto L_8001EA14;
    }
    // 0x8001EA3C: sw          $t5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r13;
    // 0x8001EA40: lw          $t3, 0x78($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X78);
    // 0x8001EA44: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001EA48: addiu       $a3, $sp, 0x54
    ctx->r7 = ADD32(ctx->r29, 0X54);
    // 0x8001EA4C: lw          $a0, 0x4($t3)
    ctx->r4 = MEM_W(ctx->r11, 0X4);
    // 0x8001EA50: lw          $a1, 0x8($t3)
    ctx->r5 = MEM_W(ctx->r11, 0X8);
    // 0x8001EA54: jal         0x8001D3B0
    // 0x8001EA58: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_4;
    // 0x8001EA58: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x8001EA5C: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EA60: lw          $t6, 0x74($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X74);
    // 0x8001EA64: beq         $t6, $zero, L_8001EA74
    if (ctx->r14 == 0) {
        // 0x8001EA68: nop
    
            goto L_8001EA74;
    }
    // 0x8001EA68: nop

    // 0x8001EA6C: b           L_8001ED0C
    // 0x8001EA70: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001ED0C;
    // 0x8001EA70: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001EA74:
    // 0x8001EA74: lw          $t7, 0x78($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X78);
    // 0x8001EA78: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001EA7C: addiu       $a3, $sp, 0x34
    ctx->r7 = ADD32(ctx->r29, 0X34);
    // 0x8001EA80: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    // 0x8001EA84: jal         0x8001D050
    // 0x8001EA88: lw          $a1, 0x8($t7)
    ctx->r5 = MEM_W(ctx->r15, 0X8);
    func_8001D050(rdram, ctx);
        goto after_5;
    // 0x8001EA88: lw          $a1, 0x8($t7)
    ctx->r5 = MEM_W(ctx->r15, 0X8);
    after_5:
    // 0x8001EA8C: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EA90: lw          $t8, 0x74($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X74);
    // 0x8001EA94: beq         $t8, $zero, L_8001EAA4
    if (ctx->r24 == 0) {
        // 0x8001EA98: nop
    
            goto L_8001EAA4;
    }
    // 0x8001EA98: nop

    // 0x8001EA9C: b           L_8001ED0C
    // 0x8001EAA0: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001ED0C;
    // 0x8001EAA0: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001EAA4:
    // 0x8001EAA4: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
L_8001EAA8:
    // 0x8001EAA8: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EAAC: addu        $t1, $sp, $t9
    ctx->r9 = ADD32(ctx->r29, ctx->r25);
    // 0x8001EAB0: addu        $t2, $sp, $t9
    ctx->r10 = ADD32(ctx->r29, ctx->r25);
    // 0x8001EAB4: lbu         $t2, 0x34($t2)
    ctx->r10 = MEM_BU(ctx->r10, 0X34);
    // 0x8001EAB8: lbu         $t1, 0x54($t1)
    ctx->r9 = MEM_BU(ctx->r9, 0X54);
    // 0x8001EABC: bne         $t1, $t2, L_8001EAD8
    if (ctx->r9 != ctx->r10) {
        // 0x8001EAC0: nop
    
            goto L_8001EAD8;
    }
    // 0x8001EAC0: nop

    // 0x8001EAC4: lw          $t0, 0x2C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EAC8: addiu       $t4, $t0, 0x1
    ctx->r12 = ADD32(ctx->r8, 0X1);
    // 0x8001EACC: slti        $at, $t4, 0x20
    ctx->r1 = SIGNED(ctx->r12) < 0X20 ? 1 : 0;
    // 0x8001EAD0: bne         $at, $zero, L_8001EAA8
    if (ctx->r1 != 0) {
        // 0x8001EAD4: sw          $t4, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r12;
            goto L_8001EAA8;
    }
    // 0x8001EAD4: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
L_8001EAD8:
    // 0x8001EAD8: lw          $t5, 0x2C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EADC: addiu       $at, $zero, 0x20
    ctx->r1 = ADD32(0, 0X20);
    // 0x8001EAE0: bne         $t5, $at, L_8001EB7C
    if (ctx->r13 != ctx->r1) {
        // 0x8001EAE4: nop
    
            goto L_8001EB7C;
    }
    // 0x8001EAE4: nop

    // 0x8001EAE8: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x8001EAEC: blez        $t3, L_8001EB60
    if (SIGNED(ctx->r11) <= 0) {
        // 0x8001EAF0: nop
    
            goto L_8001EB60;
    }
    // 0x8001EAF0: nop

    // 0x8001EAF4: lw          $t6, 0x78($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X78);
    // 0x8001EAF8: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001EAFC: jal         0x8001F52C
    // 0x8001EB00: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    func_8001F52C(rdram, ctx);
        goto after_6;
    // 0x8001EB00: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    after_6:
    // 0x8001EB04: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EB08: lw          $t7, 0x74($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X74);
    // 0x8001EB0C: beq         $t7, $zero, L_8001EB1C
    if (ctx->r15 == 0) {
        // 0x8001EB10: nop
    
            goto L_8001EB1C;
    }
    // 0x8001EB10: nop

    // 0x8001EB14: b           L_8001ED0C
    // 0x8001EB18: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_8001ED0C;
    // 0x8001EB18: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8001EB1C:
    // 0x8001EB1C: lw          $t8, 0x78($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X78);
    // 0x8001EB20: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001EB24: addiu       $a3, $sp, 0x54
    ctx->r7 = ADD32(ctx->r29, 0X54);
    // 0x8001EB28: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    // 0x8001EB2C: jal         0x8001D050
    // 0x8001EB30: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    func_8001D050(rdram, ctx);
        goto after_7;
    // 0x8001EB30: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    after_7:
    // 0x8001EB34: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EB38: lw          $t9, 0x74($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X74);
    // 0x8001EB3C: beq         $t9, $zero, L_8001EB4C
    if (ctx->r25 == 0) {
        // 0x8001EB40: nop
    
            goto L_8001EB4C;
    }
    // 0x8001EB40: nop

    // 0x8001EB44: b           L_8001ED0C
    // 0x8001EB48: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_8001ED0C;
    // 0x8001EB48: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_8001EB4C:
    // 0x8001EB4C: addiu       $t1, $sp, 0x54
    ctx->r9 = ADD32(ctx->r29, 0X54);
    // 0x8001EB50: lbu         $t2, 0x0($t1)
    ctx->r10 = MEM_BU(ctx->r9, 0X0);
    // 0x8001EB54: addiu       $at, $zero, 0x80
    ctx->r1 = ADD32(0, 0X80);
    // 0x8001EB58: bne         $t2, $at, L_8001EB7C
    if (ctx->r10 != ctx->r1) {
        // 0x8001EB5C: nop
    
            goto L_8001EB7C;
    }
    // 0x8001EB5C: nop

L_8001EB60:
    // 0x8001EB60: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8001EB64: addiu       $t4, $t0, 0x1
    ctx->r12 = ADD32(ctx->r8, 0X1);
    // 0x8001EB68: sw          $t4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r12;
    // 0x8001EB6C: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x8001EB70: slti        $at, $t5, 0x3E
    ctx->r1 = SIGNED(ctx->r13) < 0X3E ? 1 : 0;
    // 0x8001EB74: bne         $at, $zero, L_8001E9A0
    if (ctx->r1 != 0) {
        // 0x8001EB78: nop
    
            goto L_8001E9A0;
    }
    // 0x8001EB78: nop

L_8001EB7C:
    // 0x8001EB7C: lw          $t3, 0x78($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X78);
    // 0x8001EB80: sb          $zero, 0x65($t3)
    MEM_B(0X65, ctx->r11) = 0;
    // 0x8001EB84: jal         0x8001F52C
    // 0x8001EB88: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    func_8001F52C(rdram, ctx);
        goto after_8;
    // 0x8001EB88: lw          $a0, 0x78($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X78);
    after_8:
    // 0x8001EB8C: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EB90: lw          $t6, 0x74($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X74);
    // 0x8001EB94: beq         $t6, $zero, L_8001EBA4
    if (ctx->r14 == 0) {
        // 0x8001EB98: nop
    
            goto L_8001EBA4;
    }
    // 0x8001EB98: nop

    // 0x8001EB9C: b           L_8001ED0C
    // 0x8001EBA0: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001ED0C;
    // 0x8001EBA0: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001EBA4:
    // 0x8001EBA4: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x8001EBA8: blez        $t7, L_8001EBBC
    if (SIGNED(ctx->r15) <= 0) {
        // 0x8001EBAC: nop
    
            goto L_8001EBBC;
    }
    // 0x8001EBAC: nop

    // 0x8001EBB0: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x8001EBB4: b           L_8001EBC0
    // 0x8001EBB8: sb          $t8, 0x33($sp)
    MEM_B(0X33, ctx->r29) = ctx->r24;
        goto L_8001EBC0;
    // 0x8001EBB8: sb          $t8, 0x33($sp)
    MEM_B(0X33, ctx->r29) = ctx->r24;
L_8001EBBC:
    // 0x8001EBBC: sb          $zero, 0x33($sp)
    MEM_B(0X33, ctx->r29) = 0;
L_8001EBC0:
    // 0x8001EBC0: lw          $t9, 0x7C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X7C);
    // 0x8001EBC4: lbu         $t0, 0x33($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X33);
    // 0x8001EBC8: lw          $t5, 0x80($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X80);
    // 0x8001EBCC: lhu         $t1, 0x18($t9)
    ctx->r9 = MEM_HU(ctx->r25, 0X18);
    // 0x8001EBD0: andi        $t2, $t1, 0xFFFE
    ctx->r10 = ctx->r9 & 0XFFFE;
    // 0x8001EBD4: or          $t4, $t2, $t0
    ctx->r12 = ctx->r10 | ctx->r8;
    // 0x8001EBD8: sh          $t4, 0x18($t5)
    MEM_H(0X18, ctx->r13) = ctx->r12;
    // 0x8001EBDC: lw          $t6, 0x80($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X80);
    // 0x8001EBE0: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x8001EBE4: sb          $t3, 0x1A($t6)
    MEM_B(0X1A, ctx->r14) = ctx->r11;
    // 0x8001EBE8: lw          $t7, 0x7C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X7C);
    // 0x8001EBEC: lw          $t9, 0x80($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X80);
    // 0x8001EBF0: lbu         $t8, 0x1B($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X1B);
    // 0x8001EBF4: sb          $t8, 0x1B($t9)
    MEM_B(0X1B, ctx->r25) = ctx->r24;
    // 0x8001EBF8: lw          $t1, 0x80($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X80);
    // 0x8001EBFC: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
    // 0x8001EC00: addiu       $a1, $t1, 0x1C
    ctx->r5 = ADD32(ctx->r9, 0X1C);
    // 0x8001EC04: jal         0x8001E89C
    // 0x8001EC08: addiu       $a2, $t1, 0x1E
    ctx->r6 = ADD32(ctx->r9, 0X1E);
    func_8001E89C(rdram, ctx);
        goto after_9;
    // 0x8001EC08: addiu       $a2, $t1, 0x1E
    ctx->r6 = ADD32(ctx->r9, 0X1E);
    after_9:
    // 0x8001EC0C: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x8001EC10: addiu       $t0, $sp, 0x20
    ctx->r8 = ADD32(ctx->r29, 0X20);
    // 0x8001EC14: sh          $t2, 0x0($t0)
    MEM_H(0X0, ctx->r8) = ctx->r10;
    // 0x8001EC18: addiu       $t4, $zero, 0x3
    ctx->r12 = ADD32(0, 0X3);
    // 0x8001EC1C: addiu       $t5, $sp, 0x20
    ctx->r13 = ADD32(ctx->r29, 0X20);
    // 0x8001EC20: sh          $t4, 0x2($t5)
    MEM_H(0X2, ctx->r13) = ctx->r12;
    // 0x8001EC24: addiu       $t3, $zero, 0x4
    ctx->r11 = ADD32(0, 0X4);
    // 0x8001EC28: addiu       $t6, $sp, 0x20
    ctx->r14 = ADD32(ctx->r29, 0X20);
    // 0x8001EC2C: sh          $t3, 0x4($t6)
    MEM_H(0X4, ctx->r14) = ctx->r11;
    // 0x8001EC30: addiu       $t7, $zero, 0x6
    ctx->r15 = ADD32(0, 0X6);
    // 0x8001EC34: addiu       $t8, $sp, 0x20
    ctx->r24 = ADD32(ctx->r29, 0X20);
    // 0x8001EC38: sh          $t7, 0x6($t8)
    MEM_H(0X6, ctx->r24) = ctx->r15;
    // 0x8001EC3C: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
L_8001EC40:
    // 0x8001EC40: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EC44: lw          $t9, 0x78($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X78);
    // 0x8001EC48: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8001EC4C: sll         $t2, $t1, 1
    ctx->r10 = S32(ctx->r9 << 1);
    // 0x8001EC50: addu        $a2, $sp, $t2
    ctx->r6 = ADD32(ctx->r29, ctx->r10);
    // 0x8001EC54: lhu         $a2, 0x20($a2)
    ctx->r6 = MEM_HU(ctx->r6, 0X20);
    // 0x8001EC58: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x8001EC5C: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    // 0x8001EC60: sw          $t0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r8;
    // 0x8001EC64: jal         0x8001D3B0
    // 0x8001EC68: lw          $a3, 0x80($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X80);
    func_8001D3B0(rdram, ctx);
        goto after_10;
    // 0x8001EC68: lw          $a3, 0x80($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X80);
    after_10:
    // 0x8001EC6C: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001EC70: lw          $t4, 0x74($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X74);
    // 0x8001EC74: beq         $t4, $zero, L_8001EC84
    if (ctx->r12 == 0) {
        // 0x8001EC78: nop
    
            goto L_8001EC84;
    }
    // 0x8001EC78: nop

    // 0x8001EC7C: b           L_8001ED0C
    // 0x8001EC80: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_8001ED0C;
    // 0x8001EC80: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8001EC84:
    // 0x8001EC84: lw          $t5, 0x2C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X2C);
    // 0x8001EC88: addiu       $t3, $t5, 0x1
    ctx->r11 = ADD32(ctx->r13, 0X1);
    // 0x8001EC8C: slti        $at, $t3, 0x4
    ctx->r1 = SIGNED(ctx->r11) < 0X4 ? 1 : 0;
    // 0x8001EC90: bne         $at, $zero, L_8001EC40
    if (ctx->r1 != 0) {
        // 0x8001EC94: sw          $t3, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r11;
            goto L_8001EC40;
    }
    // 0x8001EC94: sw          $t3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r11;
    // 0x8001EC98: lw          $t6, 0x78($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X78);
    // 0x8001EC9C: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001ECA0: addiu       $a3, $sp, 0x54
    ctx->r7 = ADD32(ctx->r29, 0X54);
    // 0x8001ECA4: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    // 0x8001ECA8: jal         0x8001D050
    // 0x8001ECAC: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    func_8001D050(rdram, ctx);
        goto after_11;
    // 0x8001ECAC: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    after_11:
    // 0x8001ECB0: sw          $v0, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r2;
    // 0x8001ECB4: lw          $t7, 0x74($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X74);
    // 0x8001ECB8: beq         $t7, $zero, L_8001ECC8
    if (ctx->r15 == 0) {
        // 0x8001ECBC: nop
    
            goto L_8001ECC8;
    }
    // 0x8001ECBC: nop

    // 0x8001ECC0: b           L_8001ED0C
    // 0x8001ECC4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_8001ED0C;
    // 0x8001ECC4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8001ECC8:
    // 0x8001ECC8: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
L_8001ECCC:
    // 0x8001ECCC: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x8001ECD0: lw          $t8, 0x80($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X80);
    // 0x8001ECD4: addu        $t0, $sp, $t9
    ctx->r8 = ADD32(ctx->r29, ctx->r25);
    // 0x8001ECD8: addu        $t1, $t8, $t9
    ctx->r9 = ADD32(ctx->r24, ctx->r25);
    // 0x8001ECDC: lbu         $t2, 0x0($t1)
    ctx->r10 = MEM_BU(ctx->r9, 0X0);
    // 0x8001ECE0: lbu         $t0, 0x54($t0)
    ctx->r8 = MEM_BU(ctx->r8, 0X54);
    // 0x8001ECE4: beq         $t2, $t0, L_8001ECF4
    if (ctx->r10 == ctx->r8) {
        // 0x8001ECE8: nop
    
            goto L_8001ECF4;
    }
    // 0x8001ECE8: nop

    // 0x8001ECEC: b           L_8001ED0C
    // 0x8001ECF0: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
        goto L_8001ED0C;
    // 0x8001ECF0: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
L_8001ECF4:
    // 0x8001ECF4: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x8001ECF8: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001ECFC: slti        $at, $t5, 0x20
    ctx->r1 = SIGNED(ctx->r13) < 0X20 ? 1 : 0;
    // 0x8001ED00: bne         $at, $zero, L_8001ECCC
    if (ctx->r1 != 0) {
        // 0x8001ED04: sw          $t5, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r13;
            goto L_8001ECCC;
    }
    // 0x8001ED04: sw          $t5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r13;
    // 0x8001ED08: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001ED0C:
    // 0x8001ED0C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001ED10: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    // 0x8001ED14: jr          $ra
    // 0x8001ED18: nop

    return;
    // 0x8001ED18: nop

;}
