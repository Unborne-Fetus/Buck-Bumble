#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001D3B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001D3B0: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x8001D3B4: lw          $t8, 0x70($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X70);
    // 0x8001D3B8: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001D3BC: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001D3C0: addiu       $t7, $zero, 0x2
    ctx->r15 = ADD32(0, 0X2);
    // 0x8001D3C4: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001D3C8: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001D3CC: sw          $a0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r4;
    // 0x8001D3D0: sw          $a1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r5;
    // 0x8001D3D4: sw          $a2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r6;
    // 0x8001D3D8: sw          $a3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r7;
    // 0x8001D3DC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8001D3E0: sw          $zero, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = 0;
    // 0x8001D3E4: sw          $t6, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r14;
    // 0x8001D3E8: beq         $t8, $at, L_8001D410
    if (ctx->r24 == ctx->r1) {
        // 0x8001D3EC: sw          $t7, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r15;
            goto L_8001D410;
    }
    // 0x8001D3EC: sw          $t7, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r15;
    // 0x8001D3F0: lhu         $t9, 0x6A($sp)
    ctx->r25 = MEM_HU(ctx->r29, 0X6A);
    // 0x8001D3F4: slti        $at, $t9, 0x7
    ctx->r1 = SIGNED(ctx->r25) < 0X7 ? 1 : 0;
    // 0x8001D3F8: beq         $at, $zero, L_8001D410
    if (ctx->r1 == 0) {
        // 0x8001D3FC: nop
    
            goto L_8001D410;
    }
    // 0x8001D3FC: nop

    // 0x8001D400: beq         $t9, $zero, L_8001D410
    if (ctx->r25 == 0) {
        // 0x8001D404: nop
    
            goto L_8001D410;
    }
    // 0x8001D404: nop

    // 0x8001D408: b           L_8001D5A0
    // 0x8001D40C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_8001D5A0;
    // 0x8001D40C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001D410:
    // 0x8001D410: jal         0x80028850
    // 0x8001D414: nop

    func_80028850(rdram, ctx);
        goto after_0;
    // 0x8001D414: nop

    after_0:
    // 0x8001D418: addiu       $t0, $zero, 0x3
    ctx->r8 = ADD32(0, 0X3);
    // 0x8001D41C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001D420: sb          $t0, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = ctx->r8;
    // 0x8001D424: lw          $a0, 0x64($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X64);
    // 0x8001D428: lhu         $a1, 0x6A($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X6A);
    // 0x8001D42C: jal         0x8001D5B4
    // 0x8001D430: lw          $a2, 0x6C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X6C);
    func_8001D5B4(rdram, ctx);
        goto after_1;
    // 0x8001D430: lw          $a2, 0x6C($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X6C);
    after_1:
    // 0x8001D434: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001D438: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001D43C: jal         0x80028A80
    // 0x8001D440: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_2;
    // 0x8001D440: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x8001D444: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D448: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D44C: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001D450: jal         0x80023320
    // 0x8001D454: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x8001D454: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_3:
L_8001D458:
    // 0x8001D458: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001D45C: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001D460: jal         0x80028A80
    // 0x8001D464: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_4;
    // 0x8001D464: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_4:
    // 0x8001D468: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D46C: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D470: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001D474: jal         0x80023320
    // 0x8001D478: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_5;
    // 0x8001D478: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_5:
    // 0x8001D47C: lw          $t2, 0x64($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X64);
    // 0x8001D480: lui         $t1, 0x8004
    ctx->r9 = S32(0X8004 << 16);
    // 0x8001D484: addiu       $t1, $t1, -0x4400
    ctx->r9 = ADD32(ctx->r9, -0X4400);
    // 0x8001D488: beq         $t2, $zero, L_8001D4BC
    if (ctx->r10 == 0) {
        // 0x8001D48C: sw          $t1, 0x54($sp)
        MEM_W(0X54, ctx->r29) = ctx->r9;
            goto L_8001D4BC;
    }
    // 0x8001D48C: sw          $t1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r9;
    // 0x8001D490: blez        $t2, L_8001D4BC
    if (SIGNED(ctx->r10) <= 0) {
        // 0x8001D494: sw          $zero, 0x58($sp)
        MEM_W(0X58, ctx->r29) = 0;
            goto L_8001D4BC;
    }
    // 0x8001D494: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
L_8001D498:
    // 0x8001D498: lw          $t5, 0x58($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X58);
    // 0x8001D49C: lw          $t7, 0x64($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X64);
    // 0x8001D4A0: lw          $t3, 0x54($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X54);
    // 0x8001D4A4: addiu       $t6, $t5, 0x1
    ctx->r14 = ADD32(ctx->r13, 0X1);
    // 0x8001D4A8: slt         $at, $t6, $t7
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r15) ? 1 : 0;
    // 0x8001D4AC: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x8001D4B0: sw          $t6, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r14;
    // 0x8001D4B4: bne         $at, $zero, L_8001D498
    if (ctx->r1 != 0) {
        // 0x8001D4B8: sw          $t4, 0x54($sp)
        MEM_W(0X54, ctx->r29) = ctx->r12;
            goto L_8001D498;
    }
    // 0x8001D4B8: sw          $t4, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r12;
L_8001D4BC:
    // 0x8001D4BC: lw          $t9, 0x54($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X54);
    // 0x8001D4C0: addiu       $t8, $sp, 0x2C
    ctx->r24 = ADD32(ctx->r29, 0X2C);
    // 0x8001D4C4: addiu       $t1, $t9, 0x24
    ctx->r9 = ADD32(ctx->r25, 0X24);
L_8001D4C8:
    // 0x8001D4C8: lwl         $at, 0x0($t9)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r25, 0X0);
    // 0x8001D4CC: lwr         $at, 0x3($t9)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r25, 0X3);
    // 0x8001D4D0: addiu       $t9, $t9, 0xC
    ctx->r25 = ADD32(ctx->r25, 0XC);
    // 0x8001D4D4: addiu       $t8, $t8, 0xC
    ctx->r24 = ADD32(ctx->r24, 0XC);
    // 0x8001D4D8: sw          $at, -0xC($t8)
    MEM_W(-0XC, ctx->r24) = ctx->r1;
    // 0x8001D4DC: lwl         $at, -0x8($t9)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r25, -0X8);
    // 0x8001D4E0: lwr         $at, -0x5($t9)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r25, -0X5);
    // 0x8001D4E4: sw          $at, -0x8($t8)
    MEM_W(-0X8, ctx->r24) = ctx->r1;
    // 0x8001D4E8: lwl         $at, -0x4($t9)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r25, -0X4);
    // 0x8001D4EC: lwr         $at, -0x1($t9)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r25, -0X1);
    // 0x8001D4F0: bne         $t9, $t1, L_8001D4C8
    if (ctx->r25 != ctx->r9) {
        // 0x8001D4F4: sw          $at, -0x4($t8)
        MEM_W(-0X4, ctx->r24) = ctx->r1;
            goto L_8001D4C8;
    }
    // 0x8001D4F4: sw          $at, -0x4($t8)
    MEM_W(-0X4, ctx->r24) = ctx->r1;
    // 0x8001D4F8: lwl         $at, 0x0($t9)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r25, 0X0);
    // 0x8001D4FC: lwr         $at, 0x3($t9)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r25, 0X3);
    // 0x8001D500: sw          $at, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r1;
    // 0x8001D504: lbu         $t2, 0x2E($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001D508: andi        $t3, $t2, 0xC0
    ctx->r11 = ctx->r10 & 0XC0;
    // 0x8001D50C: sra         $t4, $t3, 4
    ctx->r12 = S32(SIGNED(ctx->r11) >> 4);
    // 0x8001D510: bne         $t4, $zero, L_8001D564
    if (ctx->r12 != 0) {
        // 0x8001D514: sw          $t4, 0x5C($sp)
        MEM_W(0X5C, ctx->r29) = ctx->r12;
            goto L_8001D564;
    }
    // 0x8001D514: sw          $t4, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r12;
    // 0x8001D518: jal         0x8001D7C0
    // 0x8001D51C: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    func_8001D7C0(rdram, ctx);
        goto after_6;
    // 0x8001D51C: lw          $a0, 0x6C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X6C);
    after_6:
    // 0x8001D520: lbu         $t5, 0x52($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X52);
    // 0x8001D524: beq         $v0, $t5, L_8001D56C
    if (ctx->r2 == ctx->r13) {
        // 0x8001D528: nop
    
            goto L_8001D56C;
    }
    // 0x8001D528: nop

    // 0x8001D52C: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D530: jal         0x80020000
    // 0x8001D534: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    func_80020000(rdram, ctx);
        goto after_7;
    // 0x8001D534: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    after_7:
    // 0x8001D538: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D53C: lw          $t6, 0x5C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X5C);
    // 0x8001D540: beq         $t6, $zero, L_8001D558
    if (ctx->r14 == 0) {
        // 0x8001D544: nop
    
            goto L_8001D558;
    }
    // 0x8001D544: nop

    // 0x8001D548: jal         0x80028894
    // 0x8001D54C: nop

    func_80028894(rdram, ctx);
        goto after_8;
    // 0x8001D54C: nop

    after_8:
    // 0x8001D550: b           L_8001D5A0
    // 0x8001D554: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
        goto L_8001D5A0;
    // 0x8001D554: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
L_8001D558:
    // 0x8001D558: addiu       $t7, $zero, 0x4
    ctx->r15 = ADD32(0, 0X4);
    // 0x8001D55C: b           L_8001D56C
    // 0x8001D560: sw          $t7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r15;
        goto L_8001D56C;
    // 0x8001D560: sw          $t7, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r15;
L_8001D564:
    // 0x8001D564: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8001D568: sw          $t0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r8;
L_8001D56C:
    // 0x8001D56C: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x8001D570: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x8001D574: bne         $t1, $at, L_8001D594
    if (ctx->r9 != ctx->r1) {
        // 0x8001D578: nop
    
            goto L_8001D594;
    }
    // 0x8001D578: nop

    // 0x8001D57C: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x8001D580: slti        $s0, $t9, 0x0
    ctx->r16 = SIGNED(ctx->r25) < 0X0 ? 1 : 0;
    // 0x8001D584: xori        $s0, $s0, 0x1
    ctx->r16 = ctx->r16 ^ 0X1;
    // 0x8001D588: addiu       $t8, $t9, -0x1
    ctx->r24 = ADD32(ctx->r25, -0X1);
    // 0x8001D58C: bne         $s0, $zero, L_8001D458
    if (ctx->r16 != 0) {
        // 0x8001D590: sw          $t8, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r24;
            goto L_8001D458;
    }
    // 0x8001D590: sw          $t8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r24;
L_8001D594:
    // 0x8001D594: jal         0x80028894
    // 0x8001D598: nop

    func_80028894(rdram, ctx);
        goto after_9;
    // 0x8001D598: nop

    after_9:
    // 0x8001D59C: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
L_8001D5A0:
    // 0x8001D5A0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001D5A4: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8001D5A8: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    // 0x8001D5AC: jr          $ra
    // 0x8001D5B0: nop

    return;
    // 0x8001D5B0: nop

;}
