#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800204E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800204E0: addiu       $sp, $sp, -0x488
    ctx->r29 = ADD32(ctx->r29, -0X488);
    // 0x800204E4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x800204E8: sw          $a0, 0x488($sp)
    MEM_W(0X488, ctx->r29) = ctx->r4;
    // 0x800204EC: sw          $zero, 0x34($sp)
    MEM_W(0X34, ctx->r29) = 0;
    // 0x800204F0: jal         0x8001F110
    // 0x800204F4: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x800204F4: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    after_0:
    // 0x800204F8: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x800204FC: lw          $t6, 0x480($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X480);
    // 0x80020500: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80020504: bne         $t6, $at, L_80020518
    if (ctx->r14 != ctx->r1) {
        // 0x80020508: nop
    
            goto L_80020518;
    }
    // 0x80020508: nop

    // 0x8002050C: jal         0x8001EEB4
    // 0x80020510: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    func_8001EEB4(rdram, ctx);
        goto after_1;
    // 0x80020510: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    after_1:
    // 0x80020514: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
L_80020518:
    // 0x80020518: lw          $t7, 0x480($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X480);
    // 0x8002051C: beq         $t7, $zero, L_8002052C
    if (ctx->r15 == 0) {
        // 0x80020520: nop
    
            goto L_8002052C;
    }
    // 0x80020520: nop

    // 0x80020524: b           L_80020B94
    // 0x80020528: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_80020B94;
    // 0x80020528: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_8002052C:
    // 0x8002052C: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    // 0x80020530: jal         0x80020BA4
    // 0x80020534: addiu       $a1, $sp, 0x38
    ctx->r5 = ADD32(ctx->r29, 0X38);
    func_80020BA4(rdram, ctx);
        goto after_2;
    // 0x80020534: addiu       $a1, $sp, 0x38
    ctx->r5 = ADD32(ctx->r29, 0X38);
    after_2:
    // 0x80020538: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x8002053C: lw          $t8, 0x480($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X480);
    // 0x80020540: beq         $t8, $zero, L_80020550
    if (ctx->r24 == 0) {
        // 0x80020544: nop
    
            goto L_80020550;
    }
    // 0x80020544: nop

    // 0x80020548: b           L_80020B94
    // 0x8002054C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_80020B94;
    // 0x8002054C: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_80020550:
    // 0x80020550: lw          $t9, 0x488($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X488);
    // 0x80020554: sw          $zero, 0x484($sp)
    MEM_W(0X484, ctx->r29) = 0;
    // 0x80020558: lw          $t0, 0x50($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X50);
    // 0x8002055C: blez        $t0, L_80020860
    if (SIGNED(ctx->r8) <= 0) {
        // 0x80020560: nop
    
            goto L_80020860;
    }
    // 0x80020560: nop

L_80020564:
    // 0x80020564: lw          $t1, 0x488($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X488);
    // 0x80020568: lw          $t3, 0x484($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X484);
    // 0x8002056C: addiu       $a3, $sp, 0x25C
    ctx->r7 = ADD32(ctx->r29, 0X25C);
    // 0x80020570: lw          $t2, 0x5C($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X5C);
    // 0x80020574: lw          $a0, 0x4($t1)
    ctx->r4 = MEM_W(ctx->r9, 0X4);
    // 0x80020578: lw          $a1, 0x8($t1)
    ctx->r5 = MEM_W(ctx->r9, 0X8);
    // 0x8002057C: jal         0x8001D050
    // 0x80020580: addu        $a2, $t2, $t3
    ctx->r6 = ADD32(ctx->r10, ctx->r11);
    func_8001D050(rdram, ctx);
        goto after_3;
    // 0x80020580: addu        $a2, $t2, $t3
    ctx->r6 = ADD32(ctx->r10, ctx->r11);
    after_3:
    // 0x80020584: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020588: lw          $t4, 0x480($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X480);
    // 0x8002058C: beq         $t4, $zero, L_8002059C
    if (ctx->r12 == 0) {
        // 0x80020590: nop
    
            goto L_8002059C;
    }
    // 0x80020590: nop

    // 0x80020594: b           L_80020B94
    // 0x80020598: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_80020B94;
    // 0x80020598: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8002059C:
    // 0x8002059C: lhu         $t5, 0x260($sp)
    ctx->r13 = MEM_HU(ctx->r29, 0X260);
    // 0x800205A0: beq         $t5, $zero, L_80020798
    if (ctx->r13 == 0) {
        // 0x800205A4: nop
    
            goto L_80020798;
    }
    // 0x800205A4: nop

    // 0x800205A8: lw          $t6, 0x25C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X25C);
    // 0x800205AC: beq         $t6, $zero, L_80020798
    if (ctx->r14 == 0) {
        // 0x800205B0: nop
    
            goto L_80020798;
    }
    // 0x800205B0: nop

    // 0x800205B4: lhu         $t7, 0x262($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X262);
    // 0x800205B8: lw          $t0, 0x488($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X488);
    // 0x800205BC: addiu       $t8, $zero, 0xFF
    ctx->r24 = ADD32(0, 0XFF);
    // 0x800205C0: sh          $t7, 0x47C($sp)
    MEM_H(0X47C, ctx->r29) = ctx->r15;
    // 0x800205C4: sw          $zero, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = 0;
    // 0x800205C8: sw          $zero, 0x28($sp)
    MEM_W(0X28, ctx->r29) = 0;
    // 0x800205CC: sb          $t8, 0x33($sp)
    MEM_B(0X33, ctx->r29) = ctx->r24;
    // 0x800205D0: lhu         $t9, 0x47C($sp)
    ctx->r25 = MEM_HU(ctx->r29, 0X47C);
    // 0x800205D4: lw          $t1, 0x60($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X60);
    // 0x800205D8: slt         $at, $t9, $t1
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x800205DC: bne         $at, $zero, L_800206E8
    if (ctx->r1 != 0) {
        // 0x800205E0: nop
    
            goto L_800206E8;
    }
    // 0x800205E0: nop

    // 0x800205E4: lbu         $t2, 0x47C($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X47C);
    // 0x800205E8: lbu         $t3, 0x64($t0)
    ctx->r11 = MEM_BU(ctx->r8, 0X64);
    // 0x800205EC: slt         $at, $t2, $t3
    ctx->r1 = SIGNED(ctx->r10) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x800205F0: beq         $at, $zero, L_800206E8
    if (ctx->r1 == 0) {
        // 0x800205F4: nop
    
            goto L_800206E8;
    }
    // 0x800205F4: nop

    // 0x800205F8: lbu         $t4, 0x47D($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X47D);
    // 0x800205FC: blez        $t4, L_800206E8
    if (SIGNED(ctx->r12) <= 0) {
        // 0x80020600: slti        $at, $t4, 0x80
        ctx->r1 = SIGNED(ctx->r12) < 0X80 ? 1 : 0;
            goto L_800206E8;
    }
    // 0x80020600: slti        $at, $t4, 0x80
    ctx->r1 = SIGNED(ctx->r12) < 0X80 ? 1 : 0;
    // 0x80020604: beq         $at, $zero, L_800206E8
    if (ctx->r1 == 0) {
        // 0x80020608: nop
    
            goto L_800206E8;
    }
    // 0x80020608: nop

L_8002060C:
    // 0x8002060C: lbu         $t5, 0x33($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X33);
    // 0x80020610: lbu         $t6, 0x47C($sp)
    ctx->r14 = MEM_BU(ctx->r29, 0X47C);
    // 0x80020614: beq         $t5, $t6, L_80020654
    if (ctx->r13 == ctx->r14) {
        // 0x80020618: nop
    
            goto L_80020654;
    }
    // 0x80020618: nop

    // 0x8002061C: sb          $t6, 0x33($sp)
    MEM_B(0X33, ctx->r29) = ctx->r14;
    // 0x80020620: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    // 0x80020624: addiu       $a1, $sp, 0x27C
    ctx->r5 = ADD32(ctx->r29, 0X27C);
    // 0x80020628: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8002062C: jal         0x8001F20C
    // 0x80020630: or          $a3, $t6, $zero
    ctx->r7 = ctx->r14 | 0;
    func_8001F20C(rdram, ctx);
        goto after_4;
    // 0x80020630: or          $a3, $t6, $zero
    ctx->r7 = ctx->r14 | 0;
    after_4:
    // 0x80020634: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020638: lw          $t7, 0x480($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X480);
    // 0x8002063C: beq         $t7, $zero, L_80020654
    if (ctx->r15 == 0) {
        // 0x80020640: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80020654;
    }
    // 0x80020640: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80020644: beq         $t7, $at, L_80020654
    if (ctx->r15 == ctx->r1) {
        // 0x80020648: nop
    
            goto L_80020654;
    }
    // 0x80020648: nop

    // 0x8002064C: b           L_80020B94
    // 0x80020650: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
        goto L_80020B94;
    // 0x80020650: or          $v0, $t7, $zero
    ctx->r2 = ctx->r15 | 0;
L_80020654:
    // 0x80020654: lhu         $t8, 0x47C($sp)
    ctx->r24 = MEM_HU(ctx->r29, 0X47C);
    // 0x80020658: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    // 0x8002065C: addiu       $a2, $sp, 0x38
    ctx->r6 = ADD32(ctx->r29, 0X38);
    // 0x80020660: sh          $t8, 0x4($sp)
    MEM_H(0X4, ctx->r29) = ctx->r24;
    // 0x80020664: jal         0x80020D58
    // 0x80020668: lw          $a1, 0x4($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X4);
    func_80020D58(rdram, ctx);
        goto after_5;
    // 0x80020668: lw          $a1, 0x4($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X4);
    after_5:
    // 0x8002066C: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80020670: subu        $t1, $v0, $t9
    ctx->r9 = SUB32(ctx->r2, ctx->r25);
    // 0x80020674: sw          $t1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r9;
    // 0x80020678: lw          $t0, 0x2C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X2C);
    // 0x8002067C: bne         $t0, $zero, L_800206E8
    if (ctx->r8 != 0) {
        // 0x80020680: nop
    
            goto L_800206E8;
    }
    // 0x80020680: nop

    // 0x80020684: lbu         $t4, 0x47D($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X47D);
    // 0x80020688: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x8002068C: addiu       $t6, $sp, 0x27C
    ctx->r14 = ADD32(ctx->r29, 0X27C);
    // 0x80020690: sll         $t5, $t4, 1
    ctx->r13 = S32(ctx->r12 << 1);
    // 0x80020694: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
    // 0x80020698: addu        $t7, $t5, $t6
    ctx->r15 = ADD32(ctx->r13, ctx->r14);
    // 0x8002069C: lhu         $at, 0x0($t7)
    ctx->r1 = MEM_HU(ctx->r15, 0X0);
    // 0x800206A0: addiu       $t3, $sp, 0x47C
    ctx->r11 = ADD32(ctx->r29, 0X47C);
    // 0x800206A4: sh          $at, 0x0($t3)
    MEM_H(0X0, ctx->r11) = ctx->r1;
    // 0x800206A8: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x800206AC: lhu         $t0, 0x47C($sp)
    ctx->r8 = MEM_HU(ctx->r29, 0X47C);
    // 0x800206B0: lw          $t4, 0x60($t2)
    ctx->r12 = MEM_W(ctx->r10, 0X60);
    // 0x800206B4: slt         $at, $t0, $t4
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x800206B8: bne         $at, $zero, L_800206E8
    if (ctx->r1 != 0) {
        // 0x800206BC: nop
    
            goto L_800206E8;
    }
    // 0x800206BC: nop

    // 0x800206C0: lbu         $t5, 0x47C($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X47C);
    // 0x800206C4: lbu         $t6, 0x64($t2)
    ctx->r14 = MEM_BU(ctx->r10, 0X64);
    // 0x800206C8: slt         $at, $t5, $t6
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r14) ? 1 : 0;
    // 0x800206CC: beq         $at, $zero, L_800206E8
    if (ctx->r1 == 0) {
        // 0x800206D0: nop
    
            goto L_800206E8;
    }
    // 0x800206D0: nop

    // 0x800206D4: lbu         $t9, 0x47D($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X47D);
    // 0x800206D8: blez        $t9, L_800206E8
    if (SIGNED(ctx->r25) <= 0) {
        // 0x800206DC: slti        $at, $t9, 0x80
        ctx->r1 = SIGNED(ctx->r25) < 0X80 ? 1 : 0;
            goto L_800206E8;
    }
    // 0x800206DC: slti        $at, $t9, 0x80
    ctx->r1 = SIGNED(ctx->r25) < 0X80 ? 1 : 0;
    // 0x800206E0: bne         $at, $zero, L_8002060C
    if (ctx->r1 != 0) {
        // 0x800206E4: nop
    
            goto L_8002060C;
    }
    // 0x800206E4: nop

L_800206E8:
    // 0x800206E8: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x800206EC: bne         $t8, $zero, L_80020704
    if (ctx->r24 != 0) {
        // 0x800206F0: nop
    
            goto L_80020704;
    }
    // 0x800206F0: nop

    // 0x800206F4: lhu         $t3, 0x47C($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X47C);
    // 0x800206F8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x800206FC: beq         $t3, $at, L_80020840
    if (ctx->r11 == ctx->r1) {
        // 0x80020700: nop
    
            goto L_80020840;
    }
    // 0x80020700: nop

L_80020704:
    // 0x80020704: lw          $t7, 0x488($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X488);
    // 0x80020708: sh          $zero, 0x260($sp)
    MEM_H(0X260, ctx->r29) = 0;
    // 0x8002070C: sw          $zero, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = 0;
    // 0x80020710: sh          $zero, 0x262($sp)
    MEM_H(0X262, ctx->r29) = 0;
    // 0x80020714: sb          $zero, 0x264($sp)
    MEM_B(0X264, ctx->r29) = 0;
    // 0x80020718: sh          $zero, 0x266($sp)
    MEM_H(0X266, ctx->r29) = 0;
    // 0x8002071C: lbu         $t1, 0x65($t7)
    ctx->r9 = MEM_BU(ctx->r15, 0X65);
    // 0x80020720: beq         $t1, $zero, L_8002074C
    if (ctx->r9 == 0) {
        // 0x80020724: nop
    
            goto L_8002074C;
    }
    // 0x80020724: nop

    // 0x80020728: sb          $zero, 0x65($t7)
    MEM_B(0X65, ctx->r15) = 0;
    // 0x8002072C: jal         0x8001F52C
    // 0x80020730: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    func_8001F52C(rdram, ctx);
        goto after_6;
    // 0x80020730: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    after_6:
    // 0x80020734: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020738: lw          $t0, 0x480($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X480);
    // 0x8002073C: beq         $t0, $zero, L_8002074C
    if (ctx->r8 == 0) {
        // 0x80020740: nop
    
            goto L_8002074C;
    }
    // 0x80020740: nop

    // 0x80020744: b           L_80020B94
    // 0x80020748: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
        goto L_80020B94;
    // 0x80020748: or          $v0, $t0, $zero
    ctx->r2 = ctx->r8 | 0;
L_8002074C:
    // 0x8002074C: lw          $t4, 0x488($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X488);
    // 0x80020750: lw          $t5, 0x484($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X484);
    // 0x80020754: addiu       $a3, $sp, 0x25C
    ctx->r7 = ADD32(ctx->r29, 0X25C);
    // 0x80020758: lw          $t2, 0x5C($t4)
    ctx->r10 = MEM_W(ctx->r12, 0X5C);
    // 0x8002075C: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x80020760: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    // 0x80020764: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80020768: jal         0x8001D3B0
    // 0x8002076C: addu        $a2, $t2, $t5
    ctx->r6 = ADD32(ctx->r10, ctx->r13);
    func_8001D3B0(rdram, ctx);
        goto after_7;
    // 0x8002076C: addu        $a2, $t2, $t5
    ctx->r6 = ADD32(ctx->r10, ctx->r13);
    after_7:
    // 0x80020770: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020774: lw          $t6, 0x480($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X480);
    // 0x80020778: beq         $t6, $zero, L_80020788
    if (ctx->r14 == 0) {
        // 0x8002077C: nop
    
            goto L_80020788;
    }
    // 0x8002077C: nop

    // 0x80020780: b           L_80020B94
    // 0x80020784: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_80020B94;
    // 0x80020784: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_80020788:
    // 0x80020788: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x8002078C: addiu       $t8, $t9, 0x1
    ctx->r24 = ADD32(ctx->r25, 0X1);
    // 0x80020790: b           L_80020840
    // 0x80020794: sw          $t8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r24;
        goto L_80020840;
    // 0x80020794: sw          $t8, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r24;
L_80020798:
    // 0x80020798: lhu         $t3, 0x260($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X260);
    // 0x8002079C: bne         $t3, $zero, L_800207B0
    if (ctx->r11 != 0) {
        // 0x800207A0: nop
    
            goto L_800207B0;
    }
    // 0x800207A0: nop

    // 0x800207A4: lw          $t1, 0x25C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X25C);
    // 0x800207A8: beq         $t1, $zero, L_80020840
    if (ctx->r9 == 0) {
        // 0x800207AC: nop
    
            goto L_80020840;
    }
    // 0x800207AC: nop

L_800207B0:
    // 0x800207B0: lw          $t7, 0x488($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X488);
    // 0x800207B4: sh          $zero, 0x260($sp)
    MEM_H(0X260, ctx->r29) = 0;
    // 0x800207B8: sw          $zero, 0x25C($sp)
    MEM_W(0X25C, ctx->r29) = 0;
    // 0x800207BC: sh          $zero, 0x262($sp)
    MEM_H(0X262, ctx->r29) = 0;
    // 0x800207C0: sb          $zero, 0x264($sp)
    MEM_B(0X264, ctx->r29) = 0;
    // 0x800207C4: sh          $zero, 0x266($sp)
    MEM_H(0X266, ctx->r29) = 0;
    // 0x800207C8: lbu         $t0, 0x65($t7)
    ctx->r8 = MEM_BU(ctx->r15, 0X65);
    // 0x800207CC: beq         $t0, $zero, L_800207F8
    if (ctx->r8 == 0) {
        // 0x800207D0: nop
    
            goto L_800207F8;
    }
    // 0x800207D0: nop

    // 0x800207D4: sb          $zero, 0x65($t7)
    MEM_B(0X65, ctx->r15) = 0;
    // 0x800207D8: jal         0x8001F52C
    // 0x800207DC: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    func_8001F52C(rdram, ctx);
        goto after_8;
    // 0x800207DC: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    after_8:
    // 0x800207E0: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x800207E4: lw          $t4, 0x480($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X480);
    // 0x800207E8: beq         $t4, $zero, L_800207F8
    if (ctx->r12 == 0) {
        // 0x800207EC: nop
    
            goto L_800207F8;
    }
    // 0x800207EC: nop

    // 0x800207F0: b           L_80020B94
    // 0x800207F4: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_80020B94;
    // 0x800207F4: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_800207F8:
    // 0x800207F8: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x800207FC: lw          $t6, 0x484($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X484);
    // 0x80020800: addiu       $a3, $sp, 0x25C
    ctx->r7 = ADD32(ctx->r29, 0X25C);
    // 0x80020804: lw          $t5, 0x5C($t2)
    ctx->r13 = MEM_W(ctx->r10, 0X5C);
    // 0x80020808: lw          $a0, 0x4($t2)
    ctx->r4 = MEM_W(ctx->r10, 0X4);
    // 0x8002080C: lw          $a1, 0x8($t2)
    ctx->r5 = MEM_W(ctx->r10, 0X8);
    // 0x80020810: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x80020814: jal         0x8001D3B0
    // 0x80020818: addu        $a2, $t5, $t6
    ctx->r6 = ADD32(ctx->r13, ctx->r14);
    func_8001D3B0(rdram, ctx);
        goto after_9;
    // 0x80020818: addu        $a2, $t5, $t6
    ctx->r6 = ADD32(ctx->r13, ctx->r14);
    after_9:
    // 0x8002081C: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020820: lw          $t9, 0x480($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X480);
    // 0x80020824: beq         $t9, $zero, L_80020834
    if (ctx->r25 == 0) {
        // 0x80020828: nop
    
            goto L_80020834;
    }
    // 0x80020828: nop

    // 0x8002082C: b           L_80020B94
    // 0x80020830: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_80020B94;
    // 0x80020830: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_80020834:
    // 0x80020834: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x80020838: addiu       $t3, $t8, 0x1
    ctx->r11 = ADD32(ctx->r24, 0X1);
    // 0x8002083C: sw          $t3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r11;
L_80020840:
    // 0x80020840: lw          $t1, 0x484($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X484);
    // 0x80020844: lw          $t7, 0x488($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X488);
    // 0x80020848: addiu       $t0, $t1, 0x1
    ctx->r8 = ADD32(ctx->r9, 0X1);
    // 0x8002084C: sw          $t0, 0x484($sp)
    MEM_W(0X484, ctx->r29) = ctx->r8;
    // 0x80020850: lw          $t4, 0x50($t7)
    ctx->r12 = MEM_W(ctx->r15, 0X50);
    // 0x80020854: slt         $at, $t0, $t4
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x80020858: bne         $at, $zero, L_80020564
    if (ctx->r1 != 0) {
        // 0x8002085C: nop
    
            goto L_80020564;
    }
    // 0x8002085C: nop

L_80020860:
    // 0x80020860: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x80020864: sw          $zero, 0x484($sp)
    MEM_W(0X484, ctx->r29) = 0;
    // 0x80020868: lw          $t5, 0x50($t2)
    ctx->r13 = MEM_W(ctx->r10, 0X50);
    // 0x8002086C: blez        $t5, L_80020920
    if (SIGNED(ctx->r13) <= 0) {
        // 0x80020870: nop
    
            goto L_80020920;
    }
    // 0x80020870: nop

L_80020874:
    // 0x80020874: lw          $t6, 0x488($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X488);
    // 0x80020878: lw          $t8, 0x484($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X484);
    // 0x8002087C: addiu       $a3, $sp, 0x25C
    ctx->r7 = ADD32(ctx->r29, 0X25C);
    // 0x80020880: lw          $t9, 0x5C($t6)
    ctx->r25 = MEM_W(ctx->r14, 0X5C);
    // 0x80020884: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    // 0x80020888: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    // 0x8002088C: jal         0x8001D050
    // 0x80020890: addu        $a2, $t9, $t8
    ctx->r6 = ADD32(ctx->r25, ctx->r24);
    func_8001D050(rdram, ctx);
        goto after_10;
    // 0x80020890: addu        $a2, $t9, $t8
    ctx->r6 = ADD32(ctx->r25, ctx->r24);
    after_10:
    // 0x80020894: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020898: lw          $t3, 0x480($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X480);
    // 0x8002089C: beq         $t3, $zero, L_800208AC
    if (ctx->r11 == 0) {
        // 0x800208A0: nop
    
            goto L_800208AC;
    }
    // 0x800208A0: nop

    // 0x800208A4: b           L_80020B94
    // 0x800208A8: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
        goto L_80020B94;
    // 0x800208A8: or          $v0, $t3, $zero
    ctx->r2 = ctx->r11 | 0;
L_800208AC:
    // 0x800208AC: lhu         $t1, 0x260($sp)
    ctx->r9 = MEM_HU(ctx->r29, 0X260);
    // 0x800208B0: beq         $t1, $zero, L_800208F0
    if (ctx->r9 == 0) {
        // 0x800208B4: nop
    
            goto L_800208F0;
    }
    // 0x800208B4: nop

    // 0x800208B8: lw          $t7, 0x25C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X25C);
    // 0x800208BC: beq         $t7, $zero, L_800208F0
    if (ctx->r15 == 0) {
        // 0x800208C0: nop
    
            goto L_800208F0;
    }
    // 0x800208C0: nop

    // 0x800208C4: lw          $t4, 0x488($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X488);
    // 0x800208C8: lhu         $t0, 0x262($sp)
    ctx->r8 = MEM_HU(ctx->r29, 0X262);
    // 0x800208CC: lhu         $t2, 0x62($t4)
    ctx->r10 = MEM_HU(ctx->r12, 0X62);
    // 0x800208D0: slt         $at, $t0, $t2
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r10) ? 1 : 0;
    // 0x800208D4: bne         $at, $zero, L_800208F0
    if (ctx->r1 != 0) {
        // 0x800208D8: nop
    
            goto L_800208F0;
    }
    // 0x800208D8: nop

    // 0x800208DC: lw          $t5, 0x484($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X484);
    // 0x800208E0: sll         $t6, $t5, 1
    ctx->r14 = S32(ctx->r13 << 1);
    // 0x800208E4: addu        $t9, $sp, $t6
    ctx->r25 = ADD32(ctx->r29, ctx->r14);
    // 0x800208E8: b           L_80020900
    // 0x800208EC: sh          $t0, 0x23C($t9)
    MEM_H(0X23C, ctx->r25) = ctx->r8;
        goto L_80020900;
    // 0x800208EC: sh          $t0, 0x23C($t9)
    MEM_H(0X23C, ctx->r25) = ctx->r8;
L_800208F0:
    // 0x800208F0: lw          $t8, 0x484($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X484);
    // 0x800208F4: sll         $t3, $t8, 1
    ctx->r11 = S32(ctx->r24 << 1);
    // 0x800208F8: addu        $t1, $sp, $t3
    ctx->r9 = ADD32(ctx->r29, ctx->r11);
    // 0x800208FC: sh          $zero, 0x23C($t1)
    MEM_H(0X23C, ctx->r9) = 0;
L_80020900:
    // 0x80020900: lw          $t7, 0x484($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X484);
    // 0x80020904: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x80020908: addiu       $t4, $t7, 0x1
    ctx->r12 = ADD32(ctx->r15, 0X1);
    // 0x8002090C: sw          $t4, 0x484($sp)
    MEM_W(0X484, ctx->r29) = ctx->r12;
    // 0x80020910: lw          $t5, 0x50($t2)
    ctx->r13 = MEM_W(ctx->r10, 0X50);
    // 0x80020914: slt         $at, $t4, $t5
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x80020918: bne         $at, $zero, L_80020874
    if (ctx->r1 != 0) {
        // 0x8002091C: nop
    
            goto L_80020874;
    }
    // 0x8002091C: nop

L_80020920:
    // 0x80020920: lw          $t0, 0x488($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X488);
    // 0x80020924: sb          $zero, 0x33($sp)
    MEM_B(0X33, ctx->r29) = 0;
    // 0x80020928: lbu         $t6, 0x64($t0)
    ctx->r14 = MEM_BU(ctx->r8, 0X64);
    // 0x8002092C: blez        $t6, L_80020B5C
    if (SIGNED(ctx->r14) <= 0) {
        // 0x80020930: nop
    
            goto L_80020B5C;
    }
    // 0x80020930: nop

L_80020934:
    // 0x80020934: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    // 0x80020938: addiu       $a1, $sp, 0x27C
    ctx->r5 = ADD32(ctx->r29, 0X27C);
    // 0x8002093C: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x80020940: jal         0x8001F20C
    // 0x80020944: lbu         $a3, 0x33($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X33);
    func_8001F20C(rdram, ctx);
        goto after_11;
    // 0x80020944: lbu         $a3, 0x33($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X33);
    after_11:
    // 0x80020948: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x8002094C: lw          $t9, 0x480($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X480);
    // 0x80020950: beq         $t9, $zero, L_80020968
    if (ctx->r25 == 0) {
        // 0x80020954: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80020968;
    }
    // 0x80020954: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80020958: beq         $t9, $at, L_80020968
    if (ctx->r25 == ctx->r1) {
        // 0x8002095C: nop
    
            goto L_80020968;
    }
    // 0x8002095C: nop

    // 0x80020960: b           L_80020B94
    // 0x80020964: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_80020B94;
    // 0x80020964: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_80020968:
    // 0x80020968: lbu         $t8, 0x33($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X33);
    // 0x8002096C: blez        $t8, L_80020980
    if (SIGNED(ctx->r24) <= 0) {
        // 0x80020970: nop
    
            goto L_80020980;
    }
    // 0x80020970: nop

    // 0x80020974: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x80020978: b           L_8002098C
    // 0x8002097C: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
        goto L_8002098C;
    // 0x8002097C: sw          $t3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r11;
L_80020980:
    // 0x80020980: lw          $t1, 0x488($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X488);
    // 0x80020984: lw          $t7, 0x60($t1)
    ctx->r15 = MEM_W(ctx->r9, 0X60);
    // 0x80020988: sw          $t7, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r15;
L_8002098C:
    // 0x8002098C: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x80020990: sw          $zero, 0x484($sp)
    MEM_W(0X484, ctx->r29) = 0;
    // 0x80020994: blez        $t2, L_800209CC
    if (SIGNED(ctx->r10) <= 0) {
        // 0x80020998: nop
    
            goto L_800209CC;
    }
    // 0x80020998: nop

L_8002099C:
    // 0x8002099C: lw          $t4, 0x484($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X484);
    // 0x800209A0: sll         $t5, $t4, 1
    ctx->r13 = S32(ctx->r12 << 1);
    // 0x800209A4: addu        $t0, $sp, $t5
    ctx->r8 = ADD32(ctx->r29, ctx->r13);
    // 0x800209A8: lhu         $t0, 0x27C($t0)
    ctx->r8 = MEM_HU(ctx->r8, 0X27C);
    // 0x800209AC: addu        $t6, $sp, $t5
    ctx->r14 = ADD32(ctx->r29, ctx->r13);
    // 0x800209B0: sh          $t0, 0x37C($t6)
    MEM_H(0X37C, ctx->r14) = ctx->r8;
    // 0x800209B4: lw          $t9, 0x484($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X484);
    // 0x800209B8: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x800209BC: addiu       $t8, $t9, 0x1
    ctx->r24 = ADD32(ctx->r25, 0X1);
    // 0x800209C0: slt         $at, $t8, $t3
    ctx->r1 = SIGNED(ctx->r24) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x800209C4: bne         $at, $zero, L_8002099C
    if (ctx->r1 != 0) {
        // 0x800209C8: sw          $t8, 0x484($sp)
        MEM_W(0X484, ctx->r29) = ctx->r24;
            goto L_8002099C;
    }
    // 0x800209C8: sw          $t8, 0x484($sp)
    MEM_W(0X484, ctx->r29) = ctx->r24;
L_800209CC:
    // 0x800209CC: lw          $t1, 0x484($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X484);
    // 0x800209D0: slti        $at, $t1, 0x80
    ctx->r1 = SIGNED(ctx->r9) < 0X80 ? 1 : 0;
    // 0x800209D4: beq         $at, $zero, L_80020A04
    if (ctx->r1 == 0) {
        // 0x800209D8: nop
    
            goto L_80020A04;
    }
    // 0x800209D8: nop

L_800209DC:
    // 0x800209DC: lw          $t2, 0x484($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X484);
    // 0x800209E0: addiu       $t7, $zero, 0x3
    ctx->r15 = ADD32(0, 0X3);
    // 0x800209E4: sll         $t4, $t2, 1
    ctx->r12 = S32(ctx->r10 << 1);
    // 0x800209E8: addu        $t0, $sp, $t4
    ctx->r8 = ADD32(ctx->r29, ctx->r12);
    // 0x800209EC: sh          $t7, 0x37C($t0)
    MEM_H(0X37C, ctx->r8) = ctx->r15;
    // 0x800209F0: lw          $t5, 0x484($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X484);
    // 0x800209F4: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x800209F8: slti        $at, $t6, 0x80
    ctx->r1 = SIGNED(ctx->r14) < 0X80 ? 1 : 0;
    // 0x800209FC: bne         $at, $zero, L_800209DC
    if (ctx->r1 != 0) {
        // 0x80020A00: sw          $t6, 0x484($sp)
        MEM_W(0X484, ctx->r29) = ctx->r14;
            goto L_800209DC;
    }
    // 0x80020A00: sw          $t6, 0x484($sp)
    MEM_W(0X484, ctx->r29) = ctx->r14;
L_80020A04:
    // 0x80020A04: lw          $t9, 0x488($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X488);
    // 0x80020A08: sw          $zero, 0x484($sp)
    MEM_W(0X484, ctx->r29) = 0;
    // 0x80020A0C: lw          $t8, 0x50($t9)
    ctx->r24 = MEM_W(ctx->r25, 0X50);
    // 0x80020A10: blez        $t8, L_80020B0C
    if (SIGNED(ctx->r24) <= 0) {
        // 0x80020A14: nop
    
            goto L_80020B0C;
    }
    // 0x80020A14: nop

L_80020A18:
    // 0x80020A18: lw          $t3, 0x484($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X484);
    // 0x80020A1C: addiu       $t2, $sp, 0x23C
    ctx->r10 = ADD32(ctx->r29, 0X23C);
    // 0x80020A20: lbu         $t0, 0x33($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X33);
    // 0x80020A24: sll         $t1, $t3, 1
    ctx->r9 = S32(ctx->r11 << 1);
    // 0x80020A28: addu        $t7, $t1, $t2
    ctx->r15 = ADD32(ctx->r9, ctx->r10);
    // 0x80020A2C: lbu         $t4, 0x0($t7)
    ctx->r12 = MEM_BU(ctx->r15, 0X0);
    // 0x80020A30: bne         $t4, $t0, L_80020AEC
    if (ctx->r12 != ctx->r8) {
        // 0x80020A34: nop
    
            goto L_80020AEC;
    }
    // 0x80020A34: nop

    // 0x80020A38: lw          $t6, 0x488($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X488);
    // 0x80020A3C: lhu         $t5, 0x0($t7)
    ctx->r13 = MEM_HU(ctx->r15, 0X0);
    // 0x80020A40: lhu         $t9, 0x62($t6)
    ctx->r25 = MEM_HU(ctx->r14, 0X62);
    // 0x80020A44: slt         $at, $t5, $t9
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r25) ? 1 : 0;
    // 0x80020A48: bne         $at, $zero, L_80020AEC
    if (ctx->r1 != 0) {
        // 0x80020A4C: nop
    
            goto L_80020AEC;
    }
    // 0x80020A4C: nop

L_80020A50:
    // 0x80020A50: lw          $t8, 0x484($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X484);
    // 0x80020A54: addiu       $t0, $sp, 0x27C
    ctx->r8 = ADD32(ctx->r29, 0X27C);
    // 0x80020A58: addiu       $t2, $sp, 0x20
    ctx->r10 = ADD32(ctx->r29, 0X20);
    // 0x80020A5C: sll         $t3, $t8, 1
    ctx->r11 = S32(ctx->r24 << 1);
    // 0x80020A60: addu        $t1, $sp, $t3
    ctx->r9 = ADD32(ctx->r29, ctx->r11);
    // 0x80020A64: lbu         $t1, 0x23D($t1)
    ctx->r9 = MEM_BU(ctx->r9, 0X23D);
    // 0x80020A68: sll         $t4, $t1, 1
    ctx->r12 = S32(ctx->r9 << 1);
    // 0x80020A6C: addu        $t7, $t4, $t0
    ctx->r15 = ADD32(ctx->r12, ctx->r8);
    // 0x80020A70: sb          $t1, 0x23($sp)
    MEM_B(0X23, ctx->r29) = ctx->r9;
    // 0x80020A74: lhu         $at, 0x0($t7)
    ctx->r1 = MEM_HU(ctx->r15, 0X0);
    // 0x80020A78: addiu       $t0, $sp, 0x20
    ctx->r8 = ADD32(ctx->r29, 0X20);
    // 0x80020A7C: addiu       $t1, $sp, 0x37C
    ctx->r9 = ADD32(ctx->r29, 0X37C);
    // 0x80020A80: sh          $at, 0x0($t2)
    MEM_H(0X0, ctx->r10) = ctx->r1;
    // 0x80020A84: lbu         $t8, 0x23($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X23);
    // 0x80020A88: lhu         $at, 0x0($t0)
    ctx->r1 = MEM_HU(ctx->r8, 0X0);
    // 0x80020A8C: sll         $t3, $t8, 1
    ctx->r11 = S32(ctx->r24 << 1);
    // 0x80020A90: addu        $t4, $t3, $t1
    ctx->r12 = ADD32(ctx->r11, ctx->r9);
    // 0x80020A94: sh          $at, 0x0($t4)
    MEM_H(0X0, ctx->r12) = ctx->r1;
    // 0x80020A98: lw          $t7, 0x484($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X484);
    // 0x80020A9C: addiu       $t1, $sp, 0x20
    ctx->r9 = ADD32(ctx->r29, 0X20);
    // 0x80020AA0: lhu         $at, 0x0($t1)
    ctx->r1 = MEM_HU(ctx->r9, 0X0);
    // 0x80020AA4: addiu       $t8, $sp, 0x23C
    ctx->r24 = ADD32(ctx->r29, 0X23C);
    // 0x80020AA8: sll         $t9, $t7, 1
    ctx->r25 = S32(ctx->r15 << 1);
    // 0x80020AAC: addu        $t3, $t9, $t8
    ctx->r11 = ADD32(ctx->r25, ctx->r24);
    // 0x80020AB0: sh          $at, 0x0($t3)
    MEM_H(0X0, ctx->r11) = ctx->r1;
    // 0x80020AB4: lw          $t0, 0x484($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X484);
    // 0x80020AB8: addiu       $t7, $sp, 0x23C
    ctx->r15 = ADD32(ctx->r29, 0X23C);
    // 0x80020ABC: lbu         $t5, 0x33($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X33);
    // 0x80020AC0: sll         $t2, $t0, 1
    ctx->r10 = S32(ctx->r8 << 1);
    // 0x80020AC4: addu        $t9, $t2, $t7
    ctx->r25 = ADD32(ctx->r10, ctx->r15);
    // 0x80020AC8: lbu         $t8, 0x0($t9)
    ctx->r24 = MEM_BU(ctx->r25, 0X0);
    // 0x80020ACC: bne         $t8, $t5, L_80020AEC
    if (ctx->r24 != ctx->r13) {
        // 0x80020AD0: nop
    
            goto L_80020AEC;
    }
    // 0x80020AD0: nop

    // 0x80020AD4: lw          $t3, 0x488($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X488);
    // 0x80020AD8: lhu         $t6, 0x0($t9)
    ctx->r14 = MEM_HU(ctx->r25, 0X0);
    // 0x80020ADC: lhu         $t1, 0x62($t3)
    ctx->r9 = MEM_HU(ctx->r11, 0X62);
    // 0x80020AE0: slt         $at, $t6, $t1
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80020AE4: beq         $at, $zero, L_80020A50
    if (ctx->r1 == 0) {
        // 0x80020AE8: nop
    
            goto L_80020A50;
    }
    // 0x80020AE8: nop

L_80020AEC:
    // 0x80020AEC: lw          $t4, 0x484($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X484);
    // 0x80020AF0: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x80020AF4: addiu       $t0, $t4, 0x1
    ctx->r8 = ADD32(ctx->r12, 0X1);
    // 0x80020AF8: sw          $t0, 0x484($sp)
    MEM_W(0X484, ctx->r29) = ctx->r8;
    // 0x80020AFC: lw          $t7, 0x50($t2)
    ctx->r15 = MEM_W(ctx->r10, 0X50);
    // 0x80020B00: slt         $at, $t0, $t7
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x80020B04: bne         $at, $zero, L_80020A18
    if (ctx->r1 != 0) {
        // 0x80020B08: nop
    
            goto L_80020A18;
    }
    // 0x80020B08: nop

L_80020B0C:
    // 0x80020B0C: lw          $a0, 0x488($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X488);
    // 0x80020B10: addiu       $a1, $sp, 0x37C
    ctx->r5 = ADD32(ctx->r29, 0X37C);
    // 0x80020B14: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x80020B18: jal         0x8001F20C
    // 0x80020B1C: lbu         $a3, 0x33($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X33);
    func_8001F20C(rdram, ctx);
        goto after_12;
    // 0x80020B1C: lbu         $a3, 0x33($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X33);
    after_12:
    // 0x80020B20: sw          $v0, 0x480($sp)
    MEM_W(0X480, ctx->r29) = ctx->r2;
    // 0x80020B24: lw          $t8, 0x480($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X480);
    // 0x80020B28: beq         $t8, $zero, L_80020B38
    if (ctx->r24 == 0) {
        // 0x80020B2C: nop
    
            goto L_80020B38;
    }
    // 0x80020B2C: nop

    // 0x80020B30: b           L_80020B94
    // 0x80020B34: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_80020B94;
    // 0x80020B34: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_80020B38:
    // 0x80020B38: lbu         $t5, 0x33($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X33);
    // 0x80020B3C: lw          $t6, 0x488($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X488);
    // 0x80020B40: addiu       $t9, $t5, 0x1
    ctx->r25 = ADD32(ctx->r13, 0X1);
    // 0x80020B44: sb          $t9, 0x33($sp)
    MEM_B(0X33, ctx->r29) = ctx->r25;
    // 0x80020B48: lbu         $t1, 0x64($t6)
    ctx->r9 = MEM_BU(ctx->r14, 0X64);
    // 0x80020B4C: andi        $t3, $t9, 0xFF
    ctx->r11 = ctx->r25 & 0XFF;
    // 0x80020B50: slt         $at, $t3, $t1
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80020B54: bne         $at, $zero, L_80020934
    if (ctx->r1 != 0) {
        // 0x80020B58: nop
    
            goto L_80020934;
    }
    // 0x80020B58: nop

L_80020B5C:
    // 0x80020B5C: lw          $t4, 0x34($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X34);
    // 0x80020B60: beq         $t4, $zero, L_80020B7C
    if (ctx->r12 == 0) {
        // 0x80020B64: nop
    
            goto L_80020B7C;
    }
    // 0x80020B64: nop

    // 0x80020B68: lw          $t2, 0x488($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X488);
    // 0x80020B6C: lw          $t0, 0x0($t2)
    ctx->r8 = MEM_W(ctx->r10, 0X0);
    // 0x80020B70: ori         $t7, $t0, 0x2
    ctx->r15 = ctx->r8 | 0X2;
    // 0x80020B74: b           L_80020B90
    // 0x80020B78: sw          $t7, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r15;
        goto L_80020B90;
    // 0x80020B78: sw          $t7, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r15;
L_80020B7C:
    // 0x80020B7C: lw          $t8, 0x488($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X488);
    // 0x80020B80: addiu       $at, $zero, -0x3
    ctx->r1 = ADD32(0, -0X3);
    // 0x80020B84: lw          $t5, 0x0($t8)
    ctx->r13 = MEM_W(ctx->r24, 0X0);
    // 0x80020B88: and         $t9, $t5, $at
    ctx->r25 = ctx->r13 & ctx->r1;
    // 0x80020B8C: sw          $t9, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r25;
L_80020B90:
    // 0x80020B90: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80020B94:
    // 0x80020B94: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80020B98: addiu       $sp, $sp, 0x488
    ctx->r29 = ADD32(ctx->r29, 0X488);
    // 0x80020B9C: jr          $ra
    // 0x80020BA0: nop

    return;
    // 0x80020BA0: nop

;}
