#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800214CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800214CC: addiu       $sp, $sp, -0x158
    ctx->r29 = ADD32(ctx->r29, -0X158);
    // 0x800214D0: sw          $a0, 0x158($sp)
    MEM_W(0X158, ctx->r29) = ctx->r4;
    // 0x800214D4: lw          $t7, 0x158($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X158);
    // 0x800214D8: sw          $a1, 0x15C($sp)
    MEM_W(0X15C, ctx->r29) = ctx->r5;
    // 0x800214DC: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800214E0: sw          $a2, 0x160($sp)
    MEM_W(0X160, ctx->r29) = ctx->r6;
    // 0x800214E4: sw          $a3, 0x164($sp)
    MEM_W(0X164, ctx->r29) = ctx->r7;
    // 0x800214E8: lw          $t6, 0x15C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X15C);
    // 0x800214EC: lw          $t8, 0x50($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X50);
    // 0x800214F0: slt         $at, $t6, $t8
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r24) ? 1 : 0;
    // 0x800214F4: beq         $at, $zero, L_80021504
    if (ctx->r1 == 0) {
        // 0x800214F8: nop
    
            goto L_80021504;
    }
    // 0x800214F8: nop

    // 0x800214FC: bgez        $t6, L_8002150C
    if (SIGNED(ctx->r14) >= 0) {
        // 0x80021500: nop
    
            goto L_8002150C;
    }
    // 0x80021500: nop

L_80021504:
    // 0x80021504: b           L_800218DC
    // 0x80021508: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x80021508: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8002150C:
    // 0x8002150C: lw          $t9, 0x168($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X168);
    // 0x80021510: blez        $t9, L_80021524
    if (SIGNED(ctx->r25) <= 0) {
        // 0x80021514: nop
    
            goto L_80021524;
    }
    // 0x80021514: nop

    // 0x80021518: andi        $t0, $t9, 0x1F
    ctx->r8 = ctx->r25 & 0X1F;
    // 0x8002151C: beq         $t0, $zero, L_8002152C
    if (ctx->r8 == 0) {
        // 0x80021520: nop
    
            goto L_8002152C;
    }
    // 0x80021520: nop

L_80021524:
    // 0x80021524: b           L_800218DC
    // 0x80021528: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x80021528: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8002152C:
    // 0x8002152C: lw          $t1, 0x164($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X164);
    // 0x80021530: bltz        $t1, L_80021544
    if (SIGNED(ctx->r9) < 0) {
        // 0x80021534: nop
    
            goto L_80021544;
    }
    // 0x80021534: nop

    // 0x80021538: andi        $t2, $t1, 0x1F
    ctx->r10 = ctx->r9 & 0X1F;
    // 0x8002153C: beq         $t2, $zero, L_8002154C
    if (ctx->r10 == 0) {
        // 0x80021540: nop
    
            goto L_8002154C;
    }
    // 0x80021540: nop

L_80021544:
    // 0x80021544: b           L_800218DC
    // 0x80021548: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x80021548: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8002154C:
    // 0x8002154C: lw          $t3, 0x158($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X158);
    // 0x80021550: lw          $t4, 0x0($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X0);
    // 0x80021554: andi        $t5, $t4, 0x1
    ctx->r13 = ctx->r12 & 0X1;
    // 0x80021558: bne         $t5, $zero, L_80021568
    if (ctx->r13 != 0) {
        // 0x8002155C: nop
    
            goto L_80021568;
    }
    // 0x8002155C: nop

    // 0x80021560: b           L_800218DC
    // 0x80021564: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x80021564: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_80021568:
    // 0x80021568: jal         0x8001F110
    // 0x8002156C: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x8002156C: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    after_0:
    // 0x80021570: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80021574: bne         $v0, $at, L_80021584
    if (ctx->r2 != ctx->r1) {
        // 0x80021578: nop
    
            goto L_80021584;
    }
    // 0x80021578: nop

    // 0x8002157C: b           L_800218DC
    // 0x80021580: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_800218DC;
    // 0x80021580: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_80021584:
    // 0x80021584: lw          $t7, 0x158($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X158);
    // 0x80021588: lbu         $t8, 0x65($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X65);
    // 0x8002158C: beq         $t8, $zero, L_800215B8
    if (ctx->r24 == 0) {
        // 0x80021590: nop
    
            goto L_800215B8;
    }
    // 0x80021590: nop

    // 0x80021594: sb          $zero, 0x65($t7)
    MEM_B(0X65, ctx->r15) = 0;
    // 0x80021598: jal         0x8001F52C
    // 0x8002159C: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    func_8001F52C(rdram, ctx);
        goto after_1;
    // 0x8002159C: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    after_1:
    // 0x800215A0: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x800215A4: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x800215A8: beq         $t6, $zero, L_800215B8
    if (ctx->r14 == 0) {
        // 0x800215AC: nop
    
            goto L_800215B8;
    }
    // 0x800215AC: nop

    // 0x800215B0: b           L_800218DC
    // 0x800215B4: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_800218DC;
    // 0x800215B4: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_800215B8:
    // 0x800215B8: lw          $t9, 0x158($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X158);
    // 0x800215BC: lw          $t1, 0x15C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X15C);
    // 0x800215C0: addiu       $a3, $sp, 0x134
    ctx->r7 = ADD32(ctx->r29, 0X134);
    // 0x800215C4: lw          $t0, 0x5C($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X5C);
    // 0x800215C8: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x800215CC: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    // 0x800215D0: jal         0x8001D050
    // 0x800215D4: addu        $a2, $t0, $t1
    ctx->r6 = ADD32(ctx->r8, ctx->r9);
    func_8001D050(rdram, ctx);
        goto after_2;
    // 0x800215D4: addu        $a2, $t0, $t1
    ctx->r6 = ADD32(ctx->r8, ctx->r9);
    after_2:
    // 0x800215D8: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x800215DC: lw          $t2, 0x154($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X154);
    // 0x800215E0: beq         $t2, $zero, L_800215F0
    if (ctx->r10 == 0) {
        // 0x800215E4: nop
    
            goto L_800215F0;
    }
    // 0x800215E4: nop

    // 0x800215E8: b           L_800218DC
    // 0x800215EC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_800218DC;
    // 0x800215EC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_800215F0:
    // 0x800215F0: lhu         $t3, 0x138($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X138);
    // 0x800215F4: beq         $t3, $zero, L_80021608
    if (ctx->r11 == 0) {
        // 0x800215F8: nop
    
            goto L_80021608;
    }
    // 0x800215F8: nop

    // 0x800215FC: lw          $t4, 0x134($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X134);
    // 0x80021600: bne         $t4, $zero, L_80021610
    if (ctx->r12 != 0) {
        // 0x80021604: nop
    
            goto L_80021610;
    }
    // 0x80021604: nop

L_80021608:
    // 0x80021608: b           L_800218DC
    // 0x8002160C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x8002160C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_80021610:
    // 0x80021610: lw          $t8, 0x158($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X158);
    // 0x80021614: lhu         $t5, 0x13A($sp)
    ctx->r13 = MEM_HU(ctx->r29, 0X13A);
    // 0x80021618: lw          $t7, 0x60($t8)
    ctx->r15 = MEM_W(ctx->r24, 0X60);
    // 0x8002161C: slt         $at, $t5, $t7
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x80021620: bne         $at, $zero, L_80021650
    if (ctx->r1 != 0) {
        // 0x80021624: nop
    
            goto L_80021650;
    }
    // 0x80021624: nop

    // 0x80021628: lbu         $t6, 0x13A($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X13A);
    // 0x8002162C: lbu         $t9, 0x64($t8)
    ctx->r25 = MEM_BU(ctx->r24, 0X64);
    // 0x80021630: slt         $at, $t6, $t9
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x80021634: beq         $at, $zero, L_80021650
    if (ctx->r1 == 0) {
        // 0x80021638: nop
    
            goto L_80021650;
    }
    // 0x80021638: nop

    // 0x8002163C: lbu         $t0, 0x13B($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X13B);
    // 0x80021640: blez        $t0, L_80021650
    if (SIGNED(ctx->r8) <= 0) {
        // 0x80021644: slti        $at, $t0, 0x80
        ctx->r1 = SIGNED(ctx->r8) < 0X80 ? 1 : 0;
            goto L_80021650;
    }
    // 0x80021644: slti        $at, $t0, 0x80
    ctx->r1 = SIGNED(ctx->r8) < 0X80 ? 1 : 0;
    // 0x80021648: bne         $at, $zero, L_80021670
    if (ctx->r1 != 0) {
        // 0x8002164C: nop
    
            goto L_80021670;
    }
    // 0x8002164C: nop

L_80021650:
    // 0x80021650: lhu         $t1, 0x13A($sp)
    ctx->r9 = MEM_HU(ctx->r29, 0X13A);
    // 0x80021654: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80021658: bne         $t1, $at, L_80021668
    if (ctx->r9 != ctx->r1) {
        // 0x8002165C: nop
    
            goto L_80021668;
    }
    // 0x8002165C: nop

    // 0x80021660: b           L_800218DC
    // 0x80021664: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800218DC;
    // 0x80021664: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_80021668:
    // 0x80021668: b           L_800218DC
    // 0x8002166C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_800218DC;
    // 0x8002166C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_80021670:
    // 0x80021670: lbu         $t2, 0x163($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X163);
    // 0x80021674: bne         $t2, $zero, L_80021694
    if (ctx->r10 != 0) {
        // 0x80021678: nop
    
            goto L_80021694;
    }
    // 0x80021678: nop

    // 0x8002167C: lbu         $t3, 0x13C($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X13C);
    // 0x80021680: andi        $t4, $t3, 0x2
    ctx->r12 = ctx->r11 & 0X2;
    // 0x80021684: bne         $t4, $zero, L_80021694
    if (ctx->r12 != 0) {
        // 0x80021688: nop
    
            goto L_80021694;
    }
    // 0x80021688: nop

    // 0x8002168C: b           L_800218DC
    // 0x80021690: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
        goto L_800218DC;
    // 0x80021690: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
L_80021694:
    // 0x80021694: lw          $t7, 0x164($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X164);
    // 0x80021698: lhu         $t6, 0x13A($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X13A);
    // 0x8002169C: addiu       $t5, $zero, 0xFF
    ctx->r13 = ADD32(0, 0XFF);
    // 0x800216A0: sb          $t5, 0x23($sp)
    MEM_B(0X23, ctx->r29) = ctx->r13;
    // 0x800216A4: bgez        $t7, L_800216B4
    if (SIGNED(ctx->r15) >= 0) {
        // 0x800216A8: sra         $t8, $t7, 5
        ctx->r24 = S32(SIGNED(ctx->r15) >> 5);
            goto L_800216B4;
    }
    // 0x800216A8: sra         $t8, $t7, 5
    ctx->r24 = S32(SIGNED(ctx->r15) >> 5);
    // 0x800216AC: addiu       $at, $t7, 0x1F
    ctx->r1 = ADD32(ctx->r15, 0X1F);
    // 0x800216B0: sra         $t8, $at, 5
    ctx->r24 = S32(SIGNED(ctx->r1) >> 5);
L_800216B4:
    // 0x800216B4: sw          $t8, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r24;
    // 0x800216B8: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x800216BC: sh          $t6, 0x30($sp)
    MEM_H(0X30, ctx->r29) = ctx->r14;
    // 0x800216C0: slti        $at, $t9, 0x8
    ctx->r1 = SIGNED(ctx->r25) < 0X8 ? 1 : 0;
    // 0x800216C4: bne         $at, $zero, L_80021714
    if (ctx->r1 != 0) {
        // 0x800216C8: nop
    
            goto L_80021714;
    }
    // 0x800216C8: nop

L_800216CC:
    // 0x800216CC: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    // 0x800216D0: addiu       $a1, $sp, 0x23
    ctx->r5 = ADD32(ctx->r29, 0X23);
    // 0x800216D4: addiu       $a2, $sp, 0x34
    ctx->r6 = ADD32(ctx->r29, 0X34);
    // 0x800216D8: jal         0x800213D0
    // 0x800216DC: addiu       $a3, $sp, 0x30
    ctx->r7 = ADD32(ctx->r29, 0X30);
    func_800213D0(rdram, ctx);
        goto after_3;
    // 0x800216DC: addiu       $a3, $sp, 0x30
    ctx->r7 = ADD32(ctx->r29, 0X30);
    after_3:
    // 0x800216E0: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x800216E4: lw          $t0, 0x154($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X154);
    // 0x800216E8: beq         $t0, $zero, L_800216F8
    if (ctx->r8 == 0) {
        // 0x800216EC: nop
    
            goto L_800216F8;
    }
    // 0x800216EC: nop

    // 0x800216F0: b           L_800218DC
    // 0x800216F4: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_800218DC;
    // 0x800216F4: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_800216F8:
    // 0x800216F8: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x800216FC: addiu       $t2, $t1, -0x8
    ctx->r10 = ADD32(ctx->r9, -0X8);
    // 0x80021700: sw          $t2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r10;
    // 0x80021704: lw          $t3, 0x2C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X2C);
    // 0x80021708: slti        $at, $t3, 0x8
    ctx->r1 = SIGNED(ctx->r11) < 0X8 ? 1 : 0;
    // 0x8002170C: beq         $at, $zero, L_800216CC
    if (ctx->r1 == 0) {
        // 0x80021710: nop
    
            goto L_800216CC;
    }
    // 0x80021710: nop

L_80021714:
    // 0x80021714: lw          $t4, 0x168($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X168);
    // 0x80021718: lw          $t7, 0x16C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X16C);
    // 0x8002171C: bgez        $t4, L_8002172C
    if (SIGNED(ctx->r12) >= 0) {
        // 0x80021720: sra         $t5, $t4, 5
        ctx->r13 = S32(SIGNED(ctx->r12) >> 5);
            goto L_8002172C;
    }
    // 0x80021720: sra         $t5, $t4, 5
    ctx->r13 = S32(SIGNED(ctx->r12) >> 5);
    // 0x80021724: addiu       $at, $t4, 0x1F
    ctx->r1 = ADD32(ctx->r12, 0X1F);
    // 0x80021728: sra         $t5, $at, 5
    ctx->r13 = S32(SIGNED(ctx->r1) >> 5);
L_8002172C:
    // 0x8002172C: sw          $t5, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r13;
    // 0x80021730: blez        $t5, L_8002184C
    if (SIGNED(ctx->r13) <= 0) {
        // 0x80021734: sw          $t7, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r15;
            goto L_8002184C;
    }
    // 0x80021734: sw          $t7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r15;
L_80021738:
    // 0x80021738: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8002173C: addiu       $at, $zero, 0x8
    ctx->r1 = ADD32(0, 0X8);
    // 0x80021740: bne         $t8, $at, L_80021778
    if (ctx->r24 != ctx->r1) {
        // 0x80021744: nop
    
            goto L_80021778;
    }
    // 0x80021744: nop

    // 0x80021748: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    // 0x8002174C: addiu       $a1, $sp, 0x23
    ctx->r5 = ADD32(ctx->r29, 0X23);
    // 0x80021750: addiu       $a2, $sp, 0x34
    ctx->r6 = ADD32(ctx->r29, 0X34);
    // 0x80021754: jal         0x800213D0
    // 0x80021758: addiu       $a3, $sp, 0x30
    ctx->r7 = ADD32(ctx->r29, 0X30);
    func_800213D0(rdram, ctx);
        goto after_4;
    // 0x80021758: addiu       $a3, $sp, 0x30
    ctx->r7 = ADD32(ctx->r29, 0X30);
    after_4:
    // 0x8002175C: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x80021760: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x80021764: beq         $t6, $zero, L_80021774
    if (ctx->r14 == 0) {
        // 0x80021768: nop
    
            goto L_80021774;
    }
    // 0x80021768: nop

    // 0x8002176C: b           L_800218DC
    // 0x80021770: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_800218DC;
    // 0x80021770: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_80021774:
    // 0x80021774: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
L_80021778:
    // 0x80021778: lw          $t9, 0x158($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X158);
    // 0x8002177C: lbu         $t1, 0x30($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X30);
    // 0x80021780: lbu         $t0, 0x65($t9)
    ctx->r8 = MEM_BU(ctx->r25, 0X65);
    // 0x80021784: beq         $t0, $t1, L_800217B0
    if (ctx->r8 == ctx->r9) {
        // 0x80021788: nop
    
            goto L_800217B0;
    }
    // 0x80021788: nop

    // 0x8002178C: sb          $t1, 0x65($t9)
    MEM_B(0X65, ctx->r25) = ctx->r9;
    // 0x80021790: jal         0x8001F52C
    // 0x80021794: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    func_8001F52C(rdram, ctx);
        goto after_5;
    // 0x80021794: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    after_5:
    // 0x80021798: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x8002179C: lw          $t2, 0x154($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X154);
    // 0x800217A0: beq         $t2, $zero, L_800217B0
    if (ctx->r10 == 0) {
        // 0x800217A4: nop
    
            goto L_800217B0;
    }
    // 0x800217A4: nop

    // 0x800217A8: b           L_800218DC
    // 0x800217AC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_800218DC;
    // 0x800217AC: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_800217B0:
    // 0x800217B0: lbu         $t3, 0x31($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X31);
    // 0x800217B4: lw          $t7, 0x2C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X2C);
    // 0x800217B8: lbu         $t8, 0x163($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X163);
    // 0x800217BC: sll         $t4, $t3, 3
    ctx->r12 = S32(ctx->r11 << 3);
    // 0x800217C0: addu        $t5, $t4, $t7
    ctx->r13 = ADD32(ctx->r12, ctx->r15);
    // 0x800217C4: bne         $t8, $zero, L_800217EC
    if (ctx->r24 != 0) {
        // 0x800217C8: sh          $t5, 0x20($sp)
        MEM_H(0X20, ctx->r29) = ctx->r13;
            goto L_800217EC;
    }
    // 0x800217C8: sh          $t5, 0x20($sp)
    MEM_H(0X20, ctx->r29) = ctx->r13;
    // 0x800217CC: lw          $t6, 0x158($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X158);
    // 0x800217D0: andi        $a2, $t5, 0xFFFF
    ctx->r6 = ctx->r13 & 0XFFFF;
    // 0x800217D4: lw          $a3, 0x24($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X24);
    // 0x800217D8: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    // 0x800217DC: jal         0x8001D050
    // 0x800217E0: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    func_8001D050(rdram, ctx);
        goto after_6;
    // 0x800217E0: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    after_6:
    // 0x800217E4: b           L_8002180C
    // 0x800217E8: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
        goto L_8002180C;
    // 0x800217E8: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
L_800217EC:
    // 0x800217EC: lw          $t0, 0x158($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X158);
    // 0x800217F0: lhu         $a2, 0x20($sp)
    ctx->r6 = MEM_HU(ctx->r29, 0X20);
    // 0x800217F4: lw          $a3, 0x24($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X24);
    // 0x800217F8: lw          $a0, 0x4($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X4);
    // 0x800217FC: lw          $a1, 0x8($t0)
    ctx->r5 = MEM_W(ctx->r8, 0X8);
    // 0x80021800: jal         0x8001D3B0
    // 0x80021804: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_7;
    // 0x80021804: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_7:
    // 0x80021808: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
L_8002180C:
    // 0x8002180C: lw          $t1, 0x154($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X154);
    // 0x80021810: beq         $t1, $zero, L_80021820
    if (ctx->r9 == 0) {
        // 0x80021814: nop
    
            goto L_80021820;
    }
    // 0x80021814: nop

    // 0x80021818: b           L_800218DC
    // 0x8002181C: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_800218DC;
    // 0x8002181C: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80021820:
    // 0x80021820: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80021824: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x80021828: lw          $t3, 0x2C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X2C);
    // 0x8002182C: addiu       $t8, $t7, -0x1
    ctx->r24 = ADD32(ctx->r15, -0X1);
    // 0x80021830: sw          $t8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r24;
    // 0x80021834: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80021838: addiu       $t2, $t9, 0x20
    ctx->r10 = ADD32(ctx->r25, 0X20);
    // 0x8002183C: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x80021840: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x80021844: bgtz        $t6, L_80021738
    if (SIGNED(ctx->r14) > 0) {
        // 0x80021848: sw          $t4, 0x2C($sp)
        MEM_W(0X2C, ctx->r29) = ctx->r12;
            goto L_80021738;
    }
    // 0x80021848: sw          $t4, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r12;
L_8002184C:
    // 0x8002184C: lbu         $t5, 0x163($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X163);
    // 0x80021850: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80021854: bne         $t5, $at, L_800218D8
    if (ctx->r13 != ctx->r1) {
        // 0x80021858: nop
    
            goto L_800218D8;
    }
    // 0x80021858: nop

    // 0x8002185C: lbu         $t0, 0x13C($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X13C);
    // 0x80021860: andi        $t1, $t0, 0x2
    ctx->r9 = ctx->r8 & 0X2;
    // 0x80021864: bne         $t1, $zero, L_800218D8
    if (ctx->r9 != 0) {
        // 0x80021868: nop
    
            goto L_800218D8;
    }
    // 0x80021868: nop

    // 0x8002186C: lw          $t2, 0x158($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X158);
    // 0x80021870: ori         $t9, $t0, 0x2
    ctx->r25 = ctx->r8 | 0X2;
    // 0x80021874: sb          $t9, 0x13C($sp)
    MEM_B(0X13C, ctx->r29) = ctx->r25;
    // 0x80021878: sb          $zero, 0x65($t2)
    MEM_B(0X65, ctx->r10) = 0;
    // 0x8002187C: jal         0x8001F52C
    // 0x80021880: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    func_8001F52C(rdram, ctx);
        goto after_8;
    // 0x80021880: lw          $a0, 0x158($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X158);
    after_8:
    // 0x80021884: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x80021888: lw          $t3, 0x154($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X154);
    // 0x8002188C: beq         $t3, $zero, L_8002189C
    if (ctx->r11 == 0) {
        // 0x80021890: nop
    
            goto L_8002189C;
    }
    // 0x80021890: nop

    // 0x80021894: b           L_800218DC
    // 0x80021898: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_800218DC;
    // 0x80021898: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_8002189C:
    // 0x8002189C: lw          $t4, 0x158($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X158);
    // 0x800218A0: lw          $t8, 0x15C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X15C);
    // 0x800218A4: addiu       $a3, $sp, 0x134
    ctx->r7 = ADD32(ctx->r29, 0X134);
    // 0x800218A8: lw          $t7, 0x5C($t4)
    ctx->r15 = MEM_W(ctx->r12, 0X5C);
    // 0x800218AC: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x800218B0: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    // 0x800218B4: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800218B8: jal         0x8001D3B0
    // 0x800218BC: addu        $a2, $t7, $t8
    ctx->r6 = ADD32(ctx->r15, ctx->r24);
    func_8001D3B0(rdram, ctx);
        goto after_9;
    // 0x800218BC: addu        $a2, $t7, $t8
    ctx->r6 = ADD32(ctx->r15, ctx->r24);
    after_9:
    // 0x800218C0: sw          $v0, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r2;
    // 0x800218C4: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x800218C8: beq         $t6, $zero, L_800218D8
    if (ctx->r14 == 0) {
        // 0x800218CC: nop
    
            goto L_800218D8;
    }
    // 0x800218CC: nop

    // 0x800218D0: b           L_800218DC
    // 0x800218D4: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_800218DC;
    // 0x800218D4: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_800218D8:
    // 0x800218D8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800218DC:
    // 0x800218DC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x800218E0: addiu       $sp, $sp, 0x158
    ctx->r29 = ADD32(ctx->r29, 0X158);
    // 0x800218E4: jr          $ra
    // 0x800218E8: nop

    return;
    // 0x800218E8: nop

;}
