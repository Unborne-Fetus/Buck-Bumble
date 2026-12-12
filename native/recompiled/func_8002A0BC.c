#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002A0BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002A0BC: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8002A0C0: lw          $t6, 0x2740($t6)
    ctx->r14 = MEM_W(ctx->r14, 0X2740);
    // 0x8002A0C4: lui         $t7, 0x8003
    ctx->r15 = S32(0X8003 << 16);
    // 0x8002A0C8: lw          $t7, -0x15B0($t7)
    ctx->r15 = MEM_W(ctx->r15, -0X15B0);
    // 0x8002A0CC: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8002A0D0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8002A0D4: sw          $t6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r14;
    // 0x8002A0D8: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x8002A0DC: beq         $t8, $t7, L_8002A2F0
    if (ctx->r24 == ctx->r15) {
        // 0x8002A0E0: nop
    
            goto L_8002A2F0;
    }
    // 0x8002A0E0: nop

L_8002A0E4:
    // 0x8002A0E4: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8002A0E8: lw          $t9, -0x15B0($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X15B0);
    // 0x8002A0EC: lw          $t0, 0x0($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X0);
    // 0x8002A0F0: bne         $t0, $t9, L_8002A10C
    if (ctx->r8 != ctx->r25) {
        // 0x8002A0F4: sw          $t0, 0x34($sp)
        MEM_W(0X34, ctx->r29) = ctx->r8;
            goto L_8002A10C;
    }
    // 0x8002A0F4: sw          $t0, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r8;
    // 0x8002A0F8: jal         0x8002A500
    // 0x8002A0FC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_8002A500(rdram, ctx);
        goto after_0;
    // 0x8002A0FC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_0:
    // 0x8002A100: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A104: b           L_8002A2F0
    // 0x8002A108: sw          $zero, 0x2720($at)
    MEM_W(0X2720, ctx->r1) = 0;
        goto L_8002A2F0;
    // 0x8002A108: sw          $zero, 0x2720($at)
    MEM_W(0X2720, ctx->r1) = 0;
L_8002A10C:
    // 0x8002A10C: jal         0x80019F10
    // 0x8002A110: nop

    osGetCount_recomp(rdram, ctx);
        goto after_1;
    // 0x8002A110: nop

    after_1:
    // 0x8002A114: sw          $v0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r2;
    // 0x8002A118: lui         $t2, 0x8004
    ctx->r10 = S32(0X8004 << 16);
    // 0x8002A11C: lw          $t2, 0x2720($t2)
    ctx->r10 = MEM_W(ctx->r10, 0X2720);
    // 0x8002A120: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8002A124: lw          $t5, 0x34($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X34);
    // 0x8002A128: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A12C: subu        $t3, $t1, $t2
    ctx->r11 = SUB32(ctx->r9, ctx->r10);
    // 0x8002A130: sw          $t3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r11;
    // 0x8002A134: sw          $t1, 0x2720($at)
    MEM_W(0X2720, ctx->r1) = ctx->r9;
    // 0x8002A138: lw          $t8, 0x10($t5)
    ctx->r24 = MEM_W(ctx->r13, 0X10);
    // 0x8002A13C: lw          $t4, 0x2C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X2C);
    // 0x8002A140: addiu       $t6, $zero, 0x0
    ctx->r14 = ADD32(0, 0X0);
    // 0x8002A144: sltu        $at, $t8, $t6
    ctx->r1 = ctx->r24 < ctx->r14 ? 1 : 0;
    // 0x8002A148: lw          $t9, 0x14($t5)
    ctx->r25 = MEM_W(ctx->r13, 0X14);
    // 0x8002A14C: bne         $at, $zero, L_8002A1AC
    if (ctx->r1 != 0) {
        // 0x8002A150: or          $t7, $t4, $zero
        ctx->r15 = ctx->r12 | 0;
            goto L_8002A1AC;
    }
    // 0x8002A150: or          $t7, $t4, $zero
    ctx->r15 = ctx->r12 | 0;
    // 0x8002A154: sltu        $at, $t6, $t8
    ctx->r1 = ctx->r14 < ctx->r24 ? 1 : 0;
    // 0x8002A158: bne         $at, $zero, L_8002A168
    if (ctx->r1 != 0) {
        // 0x8002A15C: sltu        $at, $t7, $t9
        ctx->r1 = ctx->r15 < ctx->r25 ? 1 : 0;
            goto L_8002A168;
    }
    // 0x8002A15C: sltu        $at, $t7, $t9
    ctx->r1 = ctx->r15 < ctx->r25 ? 1 : 0;
    // 0x8002A160: beq         $at, $zero, L_8002A1AC
    if (ctx->r1 == 0) {
        // 0x8002A164: nop
    
            goto L_8002A1AC;
    }
    // 0x8002A164: nop

L_8002A168:
    // 0x8002A168: addiu       $t0, $t5, 0x10
    ctx->r8 = ADD32(ctx->r13, 0X10);
    // 0x8002A16C: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    // 0x8002A170: lw          $t3, 0x14($t5)
    ctx->r11 = MEM_W(ctx->r13, 0X14);
    // 0x8002A174: lw          $t2, 0x10($t5)
    ctx->r10 = MEM_W(ctx->r13, 0X10);
    // 0x8002A178: or          $t1, $t5, $zero
    ctx->r9 = ctx->r13 | 0;
    // 0x8002A17C: sltu        $at, $t3, $t7
    ctx->r1 = ctx->r11 < ctx->r15 ? 1 : 0;
    // 0x8002A180: subu        $t4, $t2, $t6
    ctx->r12 = SUB32(ctx->r10, ctx->r14);
    // 0x8002A184: subu        $t4, $t4, $at
    ctx->r12 = SUB32(ctx->r12, ctx->r1);
    // 0x8002A188: subu        $t5, $t3, $t7
    ctx->r13 = SUB32(ctx->r11, ctx->r15);
    // 0x8002A18C: sw          $t5, 0x14($t1)
    MEM_W(0X14, ctx->r9) = ctx->r13;
    // 0x8002A190: sw          $t4, 0x10($t1)
    MEM_W(0X10, ctx->r9) = ctx->r12;
    // 0x8002A194: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x8002A198: lw          $a0, 0x10($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X10);
    // 0x8002A19C: jal         0x8002A300
    // 0x8002A1A0: lw          $a1, 0x14($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X14);
    func_8002A300(rdram, ctx);
        goto after_2;
    // 0x8002A1A0: lw          $a1, 0x14($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X14);
    after_2:
    // 0x8002A1A4: b           L_8002A2F0
    // 0x8002A1A8: nop

        goto L_8002A2F0;
    // 0x8002A1A8: nop

L_8002A1AC:
    // 0x8002A1AC: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x8002A1B0: lw          $t0, 0x0($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X0);
    // 0x8002A1B4: lw          $t2, 0x4($t9)
    ctx->r10 = MEM_W(ctx->r25, 0X4);
    // 0x8002A1B8: sw          $t0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r8;
    // 0x8002A1BC: lw          $t3, 0x34($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X34);
    // 0x8002A1C0: lw          $t6, 0x4($t3)
    ctx->r14 = MEM_W(ctx->r11, 0X4);
    // 0x8002A1C4: lw          $t7, 0x0($t3)
    ctx->r15 = MEM_W(ctx->r11, 0X0);
    // 0x8002A1C8: sw          $t6, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r14;
    // 0x8002A1CC: lw          $t4, 0x34($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X34);
    // 0x8002A1D0: sw          $zero, 0x0($t4)
    MEM_W(0X0, ctx->r12) = 0;
    // 0x8002A1D4: lw          $t5, 0x34($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X34);
    // 0x8002A1D8: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x8002A1DC: lw          $t1, 0x34($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X34);
    // 0x8002A1E0: lw          $t8, 0x18($t1)
    ctx->r24 = MEM_W(ctx->r9, 0X18);
    // 0x8002A1E4: beq         $t8, $zero, L_8002A2BC
    if (ctx->r24 == 0) {
        // 0x8002A1E8: nop
    
            goto L_8002A2BC;
    }
    // 0x8002A1E8: nop

    // 0x8002A1EC: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x8002A1F0: addiu       $t9, $t9, 0x2728
    ctx->r25 = ADD32(ctx->r25, 0X2728);
    // 0x8002A1F4: beq         $t8, $t9, L_8002A214
    if (ctx->r24 == ctx->r25) {
        // 0x8002A1F8: nop
    
            goto L_8002A214;
    }
    // 0x8002A1F8: nop

    // 0x8002A1FC: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    // 0x8002A200: lw          $a1, 0x1C($t1)
    ctx->r5 = MEM_W(ctx->r9, 0X1C);
    // 0x8002A204: jal         0x80028370
    // 0x8002A208: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    osSendMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x8002A208: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    after_3:
    // 0x8002A20C: b           L_8002A2BC
    // 0x8002A210: nop

        goto L_8002A2BC;
    // 0x8002A210: nop

L_8002A214:
    // 0x8002A214: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8002A218: lw          $t0, -0x15C8($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X15C8);
    // 0x8002A21C: lui         $t3, 0x8004
    ctx->r11 = S32(0X8004 << 16);
    // 0x8002A220: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8002A224: lw          $t6, 0x2744($t6)
    ctx->r14 = MEM_W(ctx->r14, 0X2744);
    // 0x8002A228: lw          $t3, 0x2740($t3)
    ctx->r11 = MEM_W(ctx->r11, 0X2740);
    // 0x8002A22C: lw          $t2, 0x11C($t0)
    ctx->r10 = MEM_W(ctx->r8, 0X11C);
    // 0x8002A230: sltu        $at, $t3, $t6
    ctx->r1 = ctx->r11 < ctx->r14 ? 1 : 0;
    // 0x8002A234: sw          $t3, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r11;
    // 0x8002A238: beq         $at, $zero, L_8002A2A8
    if (ctx->r1 == 0) {
        // 0x8002A23C: sw          $t2, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r10;
            goto L_8002A2A8;
    }
    // 0x8002A23C: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
L_8002A240:
    // 0x8002A240: lw          $t4, 0x20($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X20);
    // 0x8002A244: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x8002A248: lw          $t5, 0x8($t4)
    ctx->r13 = MEM_W(ctx->r12, 0X8);
    // 0x8002A24C: subu        $t9, $t7, $t5
    ctx->r25 = SUB32(ctx->r15, ctx->r13);
    // 0x8002A250: bltz        $t9, L_8002A288
    if (SIGNED(ctx->r25) < 0) {
        // 0x8002A254: sw          $t9, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r25;
            goto L_8002A288;
    }
    // 0x8002A254: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
    // 0x8002A258: lw          $t8, 0xC($t4)
    ctx->r24 = MEM_W(ctx->r12, 0XC);
    // 0x8002A25C: subu        $t1, $t8, $t7
    ctx->r9 = SUB32(ctx->r24, ctx->r15);
    // 0x8002A260: blez        $t1, L_8002A288
    if (SIGNED(ctx->r9) <= 0) {
        // 0x8002A264: nop
    
            goto L_8002A288;
    }
    // 0x8002A264: nop

    // 0x8002A268: lw          $t3, 0x0($t4)
    ctx->r11 = MEM_W(ctx->r12, 0X0);
    // 0x8002A26C: sra         $t0, $t9, 2
    ctx->r8 = S32(SIGNED(ctx->r25) >> 2);
    // 0x8002A270: sll         $t2, $t0, 1
    ctx->r10 = S32(ctx->r8 << 1);
    // 0x8002A274: addu        $t6, $t2, $t3
    ctx->r14 = ADD32(ctx->r10, ctx->r11);
    // 0x8002A278: lhu         $t5, 0x0($t6)
    ctx->r13 = MEM_HU(ctx->r14, 0X0);
    // 0x8002A27C: addiu       $t8, $t5, 0x1
    ctx->r24 = ADD32(ctx->r13, 0X1);
    // 0x8002A280: b           L_8002A2BC
    // 0x8002A284: sh          $t8, 0x0($t6)
    MEM_H(0X0, ctx->r14) = ctx->r24;
        goto L_8002A2BC;
    // 0x8002A284: sh          $t8, 0x0($t6)
    MEM_H(0X0, ctx->r14) = ctx->r24;
L_8002A288:
    // 0x8002A288: lw          $t7, 0x20($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X20);
    // 0x8002A28C: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x8002A290: lw          $t9, 0x2744($t9)
    ctx->r25 = MEM_W(ctx->r25, 0X2744);
    // 0x8002A294: addiu       $t1, $t7, 0x10
    ctx->r9 = ADD32(ctx->r15, 0X10);
    // 0x8002A298: sw          $t1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r9;
    // 0x8002A29C: sltu        $at, $t1, $t9
    ctx->r1 = ctx->r9 < ctx->r25 ? 1 : 0;
    // 0x8002A2A0: bne         $at, $zero, L_8002A240
    if (ctx->r1 != 0) {
        // 0x8002A2A4: nop
    
            goto L_8002A240;
    }
    // 0x8002A2A4: nop

L_8002A2A8:
    // 0x8002A2A8: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x8002A2AC: lw          $t0, 0x2748($t0)
    ctx->r8 = MEM_W(ctx->r8, 0X2748);
    // 0x8002A2B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8002A2B4: addiu       $t4, $t0, 0x1
    ctx->r12 = ADD32(ctx->r8, 0X1);
    // 0x8002A2B8: sw          $t4, 0x2748($at)
    MEM_W(0X2748, ctx->r1) = ctx->r12;
L_8002A2BC:
    // 0x8002A2BC: lw          $t2, 0x34($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X34);
    // 0x8002A2C0: lw          $t8, 0x8($t2)
    ctx->r24 = MEM_W(ctx->r10, 0X8);
    // 0x8002A2C4: lw          $t9, 0xC($t2)
    ctx->r25 = MEM_W(ctx->r10, 0XC);
    // 0x8002A2C8: bne         $t8, $zero, L_8002A2D8
    if (ctx->r24 != 0) {
        // 0x8002A2CC: nop
    
            goto L_8002A2D8;
    }
    // 0x8002A2CC: nop

    // 0x8002A2D0: beq         $t9, $zero, L_8002A0E4
    if (ctx->r25 == 0) {
        // 0x8002A2D4: nop
    
            goto L_8002A0E4;
    }
    // 0x8002A2D4: nop

L_8002A2D8:
    // 0x8002A2D8: sw          $t8, 0x10($t2)
    MEM_W(0X10, ctx->r10) = ctx->r24;
    // 0x8002A2DC: sw          $t9, 0x14($t2)
    MEM_W(0X14, ctx->r10) = ctx->r25;
    // 0x8002A2E0: jal         0x8002A374
    // 0x8002A2E4: lw          $a0, 0x34($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X34);
    func_8002A374(rdram, ctx);
        goto after_4;
    // 0x8002A2E4: lw          $a0, 0x34($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X34);
    after_4:
    // 0x8002A2E8: b           L_8002A0E4
    // 0x8002A2EC: nop

        goto L_8002A0E4;
    // 0x8002A2EC: nop

L_8002A2F0:
    // 0x8002A2F0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002A2F4: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    // 0x8002A2F8: jr          $ra
    // 0x8002A2FC: nop

    return;
    // 0x8002A2FC: nop

;}
