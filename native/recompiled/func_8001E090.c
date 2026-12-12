#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001E090(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001E090: addiu       $sp, $sp, -0x278
    ctx->r29 = ADD32(ctx->r29, -0X278);
    // 0x8001E094: sw          $a1, 0x27C($sp)
    MEM_W(0X27C, ctx->r29) = ctx->r5;
    // 0x8001E098: lhu         $t6, 0x27E($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X27E);
    // 0x8001E09C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x8001E0A0: sw          $a0, 0x278($sp)
    MEM_W(0X278, ctx->r29) = ctx->r4;
    // 0x8001E0A4: sw          $a2, 0x280($sp)
    MEM_W(0X280, ctx->r29) = ctx->r6;
    // 0x8001E0A8: sw          $a3, 0x284($sp)
    MEM_W(0X284, ctx->r29) = ctx->r7;
    // 0x8001E0AC: sw          $zero, 0x268($sp)
    MEM_W(0X268, ctx->r29) = 0;
    // 0x8001E0B0: sw          $zero, 0x260($sp)
    MEM_W(0X260, ctx->r29) = 0;
    // 0x8001E0B4: sb          $zero, 0x3A($sp)
    MEM_B(0X3A, ctx->r29) = 0;
    // 0x8001E0B8: beq         $t6, $zero, L_8001E0CC
    if (ctx->r14 == 0) {
        // 0x8001E0BC: sw          $zero, 0x34($sp)
        MEM_W(0X34, ctx->r29) = 0;
            goto L_8001E0CC;
    }
    // 0x8001E0BC: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x8001E0C0: lw          $t7, 0x280($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X280);
    // 0x8001E0C4: bne         $t7, $zero, L_8001E0D4
    if (ctx->r15 != 0) {
        // 0x8001E0C8: nop
    
            goto L_8001E0D4;
    }
    // 0x8001E0C8: nop

L_8001E0CC:
    // 0x8001E0CC: b           L_8001E504
    // 0x8001E0D0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001E504;
    // 0x8001E0D0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001E0D4:
    // 0x8001E0D4: lw          $t8, 0x28C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28C);
    // 0x8001E0D8: lw          $t1, 0x278($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X278);
    // 0x8001E0DC: addiu       $t9, $t8, 0xFF
    ctx->r25 = ADD32(ctx->r24, 0XFF);
    // 0x8001E0E0: bgez        $t9, L_8001E0F0
    if (SIGNED(ctx->r25) >= 0) {
        // 0x8001E0E4: sra         $t0, $t9, 8
        ctx->r8 = S32(SIGNED(ctx->r25) >> 8);
            goto L_8001E0F0;
    }
    // 0x8001E0E4: sra         $t0, $t9, 8
    ctx->r8 = S32(SIGNED(ctx->r25) >> 8);
    // 0x8001E0E8: addiu       $at, $t9, 0xFF
    ctx->r1 = ADD32(ctx->r25, 0XFF);
    // 0x8001E0EC: sra         $t0, $at, 8
    ctx->r8 = S32(SIGNED(ctx->r1) >> 8);
L_8001E0F0:
    // 0x8001E0F0: sw          $t0, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = ctx->r8;
    // 0x8001E0F4: lw          $t2, 0x0($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X0);
    // 0x8001E0F8: andi        $t3, $t2, 0x1
    ctx->r11 = ctx->r10 & 0X1;
    // 0x8001E0FC: bne         $t3, $zero, L_8001E10C
    if (ctx->r11 != 0) {
        // 0x8001E100: nop
    
            goto L_8001E10C;
    }
    // 0x8001E100: nop

    // 0x8001E104: b           L_8001E504
    // 0x8001E108: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001E504;
    // 0x8001E108: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001E10C:
    // 0x8001E10C: jal         0x8001F110
    // 0x8001E110: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x8001E110: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    after_0:
    // 0x8001E114: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001E118: bne         $v0, $at, L_8001E128
    if (ctx->r2 != ctx->r1) {
        // 0x8001E11C: nop
    
            goto L_8001E128;
    }
    // 0x8001E11C: nop

    // 0x8001E120: b           L_8001E504
    // 0x8001E124: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8001E504;
    // 0x8001E124: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8001E128:
    // 0x8001E128: lw          $t4, 0x288($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X288);
    // 0x8001E12C: lw          $t5, 0x290($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X290);
    // 0x8001E130: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    // 0x8001E134: lhu         $a1, 0x27E($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X27E);
    // 0x8001E138: lw          $a2, 0x280($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X280);
    // 0x8001E13C: lw          $a3, 0x284($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X284);
    // 0x8001E140: sw          $t4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r12;
    // 0x8001E144: jal         0x80021B50
    // 0x8001E148: sw          $t5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r13;
    func_80021B50(rdram, ctx);
        goto after_1;
    // 0x8001E148: sw          $t5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r13;
    after_1:
    // 0x8001E14C: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E150: lw          $t6, 0x260($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X260);
    // 0x8001E154: beq         $t6, $zero, L_8001E16C
    if (ctx->r14 == 0) {
        // 0x8001E158: addiu       $at, $zero, 0x5
        ctx->r1 = ADD32(0, 0X5);
            goto L_8001E16C;
    }
    // 0x8001E158: addiu       $at, $zero, 0x5
    ctx->r1 = ADD32(0, 0X5);
    // 0x8001E15C: beq         $t6, $at, L_8001E16C
    if (ctx->r14 == ctx->r1) {
        // 0x8001E160: nop
    
            goto L_8001E16C;
    }
    // 0x8001E160: nop

    // 0x8001E164: b           L_8001E504
    // 0x8001E168: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001E504;
    // 0x8001E168: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001E16C:
    // 0x8001E16C: lw          $t7, 0x290($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X290);
    // 0x8001E170: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001E174: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x8001E178: beq         $t8, $at, L_8001E188
    if (ctx->r24 == ctx->r1) {
        // 0x8001E17C: nop
    
            goto L_8001E188;
    }
    // 0x8001E17C: nop

    // 0x8001E180: b           L_8001E504
    // 0x8001E184: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
        goto L_8001E504;
    // 0x8001E184: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
L_8001E188:
    // 0x8001E188: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    // 0x8001E18C: jal         0x8001FEB0
    // 0x8001E190: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    func_8001FEB0(rdram, ctx);
        goto after_2;
    // 0x8001E190: addiu       $a1, $sp, 0x30
    ctx->r5 = ADD32(ctx->r29, 0X30);
    after_2:
    // 0x8001E194: lw          $t9, 0x28C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28C);
    // 0x8001E198: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x8001E19C: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E1A0: slt         $at, $t0, $t9
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x8001E1A4: beq         $at, $zero, L_8001E1B4
    if (ctx->r1 == 0) {
        // 0x8001E1A8: nop
    
            goto L_8001E1B4;
    }
    // 0x8001E1A8: nop

    // 0x8001E1AC: b           L_8001E504
    // 0x8001E1B0: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
        goto L_8001E504;
    // 0x8001E1B0: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
L_8001E1B4:
    // 0x8001E1B4: lw          $t1, 0x25C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X25C);
    // 0x8001E1B8: beq         $t1, $zero, L_8001E500
    if (ctx->r9 == 0) {
        // 0x8001E1BC: nop
    
            goto L_8001E500;
    }
    // 0x8001E1BC: nop

    // 0x8001E1C0: lw          $t2, 0x290($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X290);
    // 0x8001E1C4: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    // 0x8001E1C8: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001E1CC: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001E1D0: or          $a3, $zero, $zero
    ctx->r7 = 0 | 0;
    // 0x8001E1D4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001E1D8: jal         0x80021B50
    // 0x8001E1DC: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    func_80021B50(rdram, ctx);
        goto after_3;
    // 0x8001E1DC: sw          $t2, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r10;
    after_3:
    // 0x8001E1E0: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E1E4: lw          $t3, 0x260($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X260);
    // 0x8001E1E8: beq         $t3, $zero, L_8001E200
    if (ctx->r11 == 0) {
        // 0x8001E1EC: addiu       $at, $zero, 0x5
        ctx->r1 = ADD32(0, 0X5);
            goto L_8001E200;
    }
    // 0x8001E1EC: addiu       $at, $zero, 0x5
    ctx->r1 = ADD32(0, 0X5);
    // 0x8001E1F0: beq         $t3, $at, L_8001E200
    if (ctx->r11 == ctx->r1) {
        // 0x8001E1F4: nop
    
            goto L_8001E200;
    }
    // 0x8001E1F4: nop

    // 0x8001E1F8: b           L_8001E504
    // 0x8001E1FC: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_8001E504;
    // 0x8001E1FC: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_8001E200:
    // 0x8001E200: lw          $t4, 0x290($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X290);
    // 0x8001E204: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001E208: lw          $t5, 0x0($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X0);
    // 0x8001E20C: bne         $t5, $at, L_8001E21C
    if (ctx->r13 != ctx->r1) {
        // 0x8001E210: nop
    
            goto L_8001E21C;
    }
    // 0x8001E210: nop

    // 0x8001E214: b           L_8001E504
    // 0x8001E218: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
        goto L_8001E504;
    // 0x8001E218: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
L_8001E21C:
    // 0x8001E21C: lw          $t6, 0x278($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X278);
    // 0x8001E220: sb          $zero, 0x3B($sp)
    MEM_B(0X3B, ctx->r29) = 0;
    // 0x8001E224: lbu         $t7, 0x64($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X64);
    // 0x8001E228: blez        $t7, L_8001E3B4
    if (SIGNED(ctx->r15) <= 0) {
        // 0x8001E22C: nop
    
            goto L_8001E3B4;
    }
    // 0x8001E22C: nop

L_8001E230:
    // 0x8001E230: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    // 0x8001E234: addiu       $a1, $sp, 0x15C
    ctx->r5 = ADD32(ctx->r29, 0X15C);
    // 0x8001E238: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001E23C: jal         0x8001F20C
    // 0x8001E240: lbu         $a3, 0x3B($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3B);
    func_8001F20C(rdram, ctx);
        goto after_4;
    // 0x8001E240: lbu         $a3, 0x3B($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3B);
    after_4:
    // 0x8001E244: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E248: lw          $t8, 0x260($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X260);
    // 0x8001E24C: beq         $t8, $zero, L_8001E25C
    if (ctx->r24 == 0) {
        // 0x8001E250: nop
    
            goto L_8001E25C;
    }
    // 0x8001E250: nop

    // 0x8001E254: b           L_8001E504
    // 0x8001E258: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001E504;
    // 0x8001E258: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001E25C:
    // 0x8001E25C: lbu         $t9, 0x3B($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E260: addiu       $t0, $sp, 0x270
    ctx->r8 = ADD32(ctx->r29, 0X270);
    // 0x8001E264: addiu       $t1, $sp, 0x26C
    ctx->r9 = ADD32(ctx->r29, 0X26C);
    // 0x8001E268: sw          $t1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r9;
    // 0x8001E26C: sw          $t0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r8;
    // 0x8001E270: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    // 0x8001E274: addiu       $a1, $sp, 0x15C
    ctx->r5 = ADD32(ctx->r29, 0X15C);
    // 0x8001E278: lw          $a2, 0x25C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X25C);
    // 0x8001E27C: addiu       $a3, $sp, 0x274
    ctx->r7 = ADD32(ctx->r29, 0X274);
    // 0x8001E280: jal         0x8001E514
    // 0x8001E284: sw          $t9, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r25;
    func_8001E514(rdram, ctx);
        goto after_5;
    // 0x8001E284: sw          $t9, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r25;
    after_5:
    // 0x8001E288: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E28C: lw          $t2, 0x260($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X260);
    // 0x8001E290: beq         $t2, $zero, L_8001E2A0
    if (ctx->r10 == 0) {
        // 0x8001E294: nop
    
            goto L_8001E2A0;
    }
    // 0x8001E294: nop

    // 0x8001E298: b           L_8001E504
    // 0x8001E29C: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_8001E504;
    // 0x8001E29C: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001E2A0:
    // 0x8001E2A0: lw          $t3, 0x274($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X274);
    // 0x8001E2A4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001E2A8: beq         $t3, $at, L_8001E390
    if (ctx->r11 == ctx->r1) {
        // 0x8001E2AC: nop
    
            goto L_8001E390;
    }
    // 0x8001E2AC: nop

    // 0x8001E2B0: lw          $t4, 0x34($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X34);
    // 0x8001E2B4: bne         $t4, $zero, L_8001E2CC
    if (ctx->r12 != 0) {
        // 0x8001E2B8: nop
    
            goto L_8001E2CC;
    }
    // 0x8001E2B8: nop

    // 0x8001E2BC: lbu         $t5, 0x3B($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E2C0: sb          $t3, 0x2D($sp)
    MEM_B(0X2D, ctx->r29) = ctx->r11;
    // 0x8001E2C4: b           L_8001E320
    // 0x8001E2C8: sb          $t5, 0x2C($sp)
    MEM_B(0X2C, ctx->r29) = ctx->r13;
        goto L_8001E320;
    // 0x8001E2C8: sb          $t5, 0x2C($sp)
    MEM_B(0X2C, ctx->r29) = ctx->r13;
L_8001E2CC:
    // 0x8001E2CC: lw          $t7, 0x268($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X268);
    // 0x8001E2D0: lbu         $t6, 0x3B($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E2D4: addiu       $a1, $sp, 0x5C
    ctx->r5 = ADD32(ctx->r29, 0X5C);
    // 0x8001E2D8: sll         $t8, $t7, 1
    ctx->r24 = S32(ctx->r15 << 1);
    // 0x8001E2DC: addu        $t9, $sp, $t8
    ctx->r25 = ADD32(ctx->r29, ctx->r24);
    // 0x8001E2E0: sb          $t6, 0x5C($t9)
    MEM_B(0X5C, ctx->r25) = ctx->r14;
    // 0x8001E2E4: lw          $t1, 0x268($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X268);
    // 0x8001E2E8: lw          $t0, 0x274($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X274);
    // 0x8001E2EC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001E2F0: sll         $t2, $t1, 1
    ctx->r10 = S32(ctx->r9 << 1);
    // 0x8001E2F4: addu        $t4, $sp, $t2
    ctx->r12 = ADD32(ctx->r29, ctx->r10);
    // 0x8001E2F8: sb          $t0, 0x5D($t4)
    MEM_B(0X5D, ctx->r12) = ctx->r8;
    // 0x8001E2FC: lbu         $a3, 0x3A($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3A);
    // 0x8001E300: jal         0x8001F20C
    // 0x8001E304: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    func_8001F20C(rdram, ctx);
        goto after_6;
    // 0x8001E304: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    after_6:
    // 0x8001E308: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E30C: lw          $t3, 0x260($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X260);
    // 0x8001E310: beq         $t3, $zero, L_8001E320
    if (ctx->r11 == 0) {
        // 0x8001E314: nop
    
            goto L_8001E320;
    }
    // 0x8001E314: nop

    // 0x8001E318: b           L_8001E504
    // 0x8001E31C: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_8001E504;
    // 0x8001E31C: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_8001E320:
    // 0x8001E320: sw          $zero, 0x264($sp)
    MEM_W(0X264, ctx->r29) = 0;
L_8001E324:
    // 0x8001E324: lw          $t5, 0x264($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X264);
    // 0x8001E328: sll         $t7, $t5, 1
    ctx->r15 = S32(ctx->r13 << 1);
    // 0x8001E32C: addu        $t6, $sp, $t7
    ctx->r14 = ADD32(ctx->r29, ctx->r15);
    // 0x8001E330: lhu         $t6, 0x15C($t6)
    ctx->r14 = MEM_HU(ctx->r14, 0X15C);
    // 0x8001E334: addu        $t8, $sp, $t7
    ctx->r24 = ADD32(ctx->r29, ctx->r15);
    // 0x8001E338: sh          $t6, 0x5C($t8)
    MEM_H(0X5C, ctx->r24) = ctx->r14;
    // 0x8001E33C: lw          $t9, 0x264($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X264);
    // 0x8001E340: addiu       $t1, $t9, 0x1
    ctx->r9 = ADD32(ctx->r25, 0X1);
    // 0x8001E344: slti        $at, $t1, 0x80
    ctx->r1 = SIGNED(ctx->r9) < 0X80 ? 1 : 0;
    // 0x8001E348: bne         $at, $zero, L_8001E324
    if (ctx->r1 != 0) {
        // 0x8001E34C: sw          $t1, 0x264($sp)
        MEM_W(0X264, ctx->r29) = ctx->r9;
            goto L_8001E324;
    }
    // 0x8001E34C: sw          $t1, 0x264($sp)
    MEM_W(0X264, ctx->r29) = ctx->r9;
    // 0x8001E350: lw          $t4, 0x34($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X34);
    // 0x8001E354: lw          $t5, 0x25C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X25C);
    // 0x8001E358: lw          $t6, 0x270($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X270);
    // 0x8001E35C: lw          $t0, 0x26C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X26C);
    // 0x8001E360: lbu         $t2, 0x3B($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E364: addiu       $t3, $t4, 0x1
    ctx->r11 = ADD32(ctx->r12, 0X1);
    // 0x8001E368: slt         $at, $t6, $t5
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x8001E36C: sw          $t3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r11;
    // 0x8001E370: sw          $t0, 0x268($sp)
    MEM_W(0X268, ctx->r29) = ctx->r8;
    // 0x8001E374: beq         $at, $zero, L_8001E388
    if (ctx->r1 == 0) {
        // 0x8001E378: sb          $t2, 0x3A($sp)
        MEM_B(0X3A, ctx->r29) = ctx->r10;
            goto L_8001E388;
    }
    // 0x8001E378: sb          $t2, 0x3A($sp)
    MEM_B(0X3A, ctx->r29) = ctx->r10;
    // 0x8001E37C: subu        $t7, $t5, $t6
    ctx->r15 = SUB32(ctx->r13, ctx->r14);
    // 0x8001E380: b           L_8001E390
    // 0x8001E384: sw          $t7, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = ctx->r15;
        goto L_8001E390;
    // 0x8001E384: sw          $t7, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = ctx->r15;
L_8001E388:
    // 0x8001E388: b           L_8001E3B4
    // 0x8001E38C: sw          $zero, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = 0;
        goto L_8001E3B4;
    // 0x8001E38C: sw          $zero, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = 0;
L_8001E390:
    // 0x8001E390: lbu         $t8, 0x3B($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E394: lw          $t0, 0x278($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X278);
    // 0x8001E398: addiu       $t9, $t8, 0x1
    ctx->r25 = ADD32(ctx->r24, 0X1);
    // 0x8001E39C: sb          $t9, 0x3B($sp)
    MEM_B(0X3B, ctx->r29) = ctx->r25;
    // 0x8001E3A0: lbu         $t2, 0x64($t0)
    ctx->r10 = MEM_BU(ctx->r8, 0X64);
    // 0x8001E3A4: andi        $t1, $t9, 0xFF
    ctx->r9 = ctx->r25 & 0XFF;
    // 0x8001E3A8: slt         $at, $t1, $t2
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r10) ? 1 : 0;
    // 0x8001E3AC: bne         $at, $zero, L_8001E230
    if (ctx->r1 != 0) {
        // 0x8001E3B0: nop
    
            goto L_8001E230;
    }
    // 0x8001E3B0: nop

L_8001E3B4:
    // 0x8001E3B4: lw          $t4, 0x25C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X25C);
    // 0x8001E3B8: bgtz        $t4, L_8001E3D0
    if (SIGNED(ctx->r12) > 0) {
        // 0x8001E3BC: nop
    
            goto L_8001E3D0;
    }
    // 0x8001E3BC: nop

    // 0x8001E3C0: lw          $t3, 0x274($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X274);
    // 0x8001E3C4: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001E3C8: bne         $t3, $at, L_8001E3D8
    if (ctx->r11 != ctx->r1) {
        // 0x8001E3CC: nop
    
            goto L_8001E3D8;
    }
    // 0x8001E3CC: nop

L_8001E3D0:
    // 0x8001E3D0: b           L_8001E504
    // 0x8001E3D4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001E504;
    // 0x8001E3D4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001E3D8:
    // 0x8001E3D8: lw          $t6, 0x268($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X268);
    // 0x8001E3DC: lbu         $t5, 0x3B($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X3B);
    // 0x8001E3E0: addiu       $a1, $sp, 0x5C
    ctx->r5 = ADD32(ctx->r29, 0X5C);
    // 0x8001E3E4: sll         $t7, $t6, 1
    ctx->r15 = S32(ctx->r14 << 1);
    // 0x8001E3E8: addu        $t8, $sp, $t7
    ctx->r24 = ADD32(ctx->r29, ctx->r15);
    // 0x8001E3EC: sb          $t5, 0x5C($t8)
    MEM_B(0X5C, ctx->r24) = ctx->r13;
    // 0x8001E3F0: lw          $t0, 0x268($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X268);
    // 0x8001E3F4: lw          $t9, 0x274($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X274);
    // 0x8001E3F8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8001E3FC: sll         $t1, $t0, 1
    ctx->r9 = S32(ctx->r8 << 1);
    // 0x8001E400: addu        $t2, $sp, $t1
    ctx->r10 = ADD32(ctx->r29, ctx->r9);
    // 0x8001E404: sb          $t9, 0x5D($t2)
    MEM_B(0X5D, ctx->r10) = ctx->r25;
    // 0x8001E408: lbu         $a3, 0x3A($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X3A);
    // 0x8001E40C: jal         0x8001F20C
    // 0x8001E410: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    func_8001F20C(rdram, ctx);
        goto after_7;
    // 0x8001E410: lw          $a0, 0x278($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X278);
    after_7:
    // 0x8001E414: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E418: lw          $t4, 0x260($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X260);
    // 0x8001E41C: beq         $t4, $zero, L_8001E42C
    if (ctx->r12 == 0) {
        // 0x8001E420: nop
    
            goto L_8001E42C;
    }
    // 0x8001E420: nop

    // 0x8001E424: b           L_8001E504
    // 0x8001E428: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_8001E504;
    // 0x8001E428: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8001E42C:
    // 0x8001E42C: lhu         $t3, 0x2C($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X2C);
    // 0x8001E430: lhu         $t6, 0x27E($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X27E);
    // 0x8001E434: lw          $t5, 0x280($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X280);
    // 0x8001E438: sh          $zero, 0x46($sp)
    MEM_H(0X46, ctx->r29) = 0;
    // 0x8001E43C: sw          $zero, 0x264($sp)
    MEM_W(0X264, ctx->r29) = 0;
    // 0x8001E440: sh          $t3, 0x42($sp)
    MEM_H(0X42, ctx->r29) = ctx->r11;
    // 0x8001E444: sh          $t6, 0x40($sp)
    MEM_H(0X40, ctx->r29) = ctx->r14;
    // 0x8001E448: sw          $t5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r13;
L_8001E44C:
    // 0x8001E44C: lw          $t7, 0x284($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X284);
    // 0x8001E450: lw          $t0, 0x264($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X264);
    // 0x8001E454: lbu         $t8, 0x0($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X0);
    // 0x8001E458: addu        $t9, $sp, $t0
    ctx->r25 = ADD32(ctx->r29, ctx->r8);
    // 0x8001E45C: sb          $t8, 0x4C($t9)
    MEM_B(0X4C, ctx->r25) = ctx->r24;
    // 0x8001E460: lw          $t4, 0x264($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X264);
    // 0x8001E464: lw          $t1, 0x284($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X284);
    // 0x8001E468: addiu       $t3, $t4, 0x1
    ctx->r11 = ADD32(ctx->r12, 0X1);
    // 0x8001E46C: slti        $at, $t3, 0x10
    ctx->r1 = SIGNED(ctx->r11) < 0X10 ? 1 : 0;
    // 0x8001E470: addiu       $t2, $t1, 0x1
    ctx->r10 = ADD32(ctx->r9, 0X1);
    // 0x8001E474: sw          $t3, 0x264($sp)
    MEM_W(0X264, ctx->r29) = ctx->r11;
    // 0x8001E478: bne         $at, $zero, L_8001E44C
    if (ctx->r1 != 0) {
        // 0x8001E47C: sw          $t2, 0x284($sp)
        MEM_W(0X284, ctx->r29) = ctx->r10;
            goto L_8001E44C;
    }
    // 0x8001E47C: sw          $t2, 0x284($sp)
    MEM_W(0X284, ctx->r29) = ctx->r10;
    // 0x8001E480: sw          $zero, 0x264($sp)
    MEM_W(0X264, ctx->r29) = 0;
L_8001E484:
    // 0x8001E484: lw          $t6, 0x288($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X288);
    // 0x8001E488: lw          $t7, 0x264($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X264);
    // 0x8001E48C: lbu         $t5, 0x0($t6)
    ctx->r13 = MEM_BU(ctx->r14, 0X0);
    // 0x8001E490: addu        $t8, $sp, $t7
    ctx->r24 = ADD32(ctx->r29, ctx->r15);
    // 0x8001E494: sb          $t5, 0x48($t8)
    MEM_B(0X48, ctx->r24) = ctx->r13;
    // 0x8001E498: lw          $t1, 0x264($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X264);
    // 0x8001E49C: lw          $t0, 0x288($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X288);
    // 0x8001E4A0: addiu       $t2, $t1, 0x1
    ctx->r10 = ADD32(ctx->r9, 0X1);
    // 0x8001E4A4: slti        $at, $t2, 0x4
    ctx->r1 = SIGNED(ctx->r10) < 0X4 ? 1 : 0;
    // 0x8001E4A8: addiu       $t9, $t0, 0x1
    ctx->r25 = ADD32(ctx->r8, 0X1);
    // 0x8001E4AC: sw          $t2, 0x264($sp)
    MEM_W(0X264, ctx->r29) = ctx->r10;
    // 0x8001E4B0: bne         $at, $zero, L_8001E484
    if (ctx->r1 != 0) {
        // 0x8001E4B4: sw          $t9, 0x288($sp)
        MEM_W(0X288, ctx->r29) = ctx->r25;
            goto L_8001E484;
    }
    // 0x8001E4B4: sw          $t9, 0x288($sp)
    MEM_W(0X288, ctx->r29) = ctx->r25;
    // 0x8001E4B8: lw          $t4, 0x278($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X278);
    // 0x8001E4BC: lw          $t3, 0x290($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X290);
    // 0x8001E4C0: addiu       $a3, $sp, 0x3C
    ctx->r7 = ADD32(ctx->r29, 0X3C);
    // 0x8001E4C4: lw          $t5, 0x5C($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X5C);
    // 0x8001E4C8: lw          $t6, 0x0($t3)
    ctx->r14 = MEM_W(ctx->r11, 0X0);
    // 0x8001E4CC: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x8001E4D0: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    // 0x8001E4D4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001E4D8: jal         0x8001D3B0
    // 0x8001E4DC: addu        $a2, $t6, $t5
    ctx->r6 = ADD32(ctx->r14, ctx->r13);
    func_8001D3B0(rdram, ctx);
        goto after_8;
    // 0x8001E4DC: addu        $a2, $t6, $t5
    ctx->r6 = ADD32(ctx->r14, ctx->r13);
    after_8:
    // 0x8001E4E0: sw          $v0, 0x260($sp)
    MEM_W(0X260, ctx->r29) = ctx->r2;
    // 0x8001E4E4: lw          $t7, 0x260($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X260);
    // 0x8001E4E8: beq         $t7, $zero, L_8001E4F8
    if (ctx->r15 == 0) {
        // 0x8001E4EC: nop
    
            goto L_8001E4F8;
    }
    // 0x8001E4EC: nop

    // 0x8001E4F0: b           L_8001E504
    // 0x8001E4F4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_8001E504;
    // 0x8001E4F4: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8001E4F8:
    // 0x8001E4F8: b           L_8001E504
    // 0x8001E4FC: lw          $v0, 0x260($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X260);
        goto L_8001E504;
    // 0x8001E4FC: lw          $v0, 0x260($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X260);
L_8001E500:
    // 0x8001E500: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001E504:
    // 0x8001E504: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x8001E508: addiu       $sp, $sp, 0x278
    ctx->r29 = ADD32(ctx->r29, 0X278);
    // 0x8001E50C: jr          $ra
    // 0x8001E510: nop

    return;
    // 0x8001E510: nop

;}
