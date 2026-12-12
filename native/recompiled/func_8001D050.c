#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001D050(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001D050: addiu       $sp, $sp, -0x60
    ctx->r29 = ADD32(ctx->r29, -0X60);
    // 0x8001D054: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x8001D058: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001D05C: addiu       $t6, $t6, -0x4400
    ctx->r14 = ADD32(ctx->r14, -0X4400);
    // 0x8001D060: addiu       $t7, $zero, 0x2
    ctx->r15 = ADD32(0, 0X2);
    // 0x8001D064: sw          $a0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r4;
    // 0x8001D068: sw          $a1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r5;
    // 0x8001D06C: sw          $a2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r6;
    // 0x8001D070: sw          $a3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r7;
    // 0x8001D074: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8001D078: sw          $zero, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = 0;
    // 0x8001D07C: sw          $t6, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r14;
    // 0x8001D080: jal         0x80028850
    // 0x8001D084: sw          $t7, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r15;
    func_80028850(rdram, ctx);
        goto after_0;
    // 0x8001D084: sw          $t7, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r15;
    after_0:
    // 0x8001D088: addiu       $t8, $zero, 0x2
    ctx->r24 = ADD32(0, 0X2);
    // 0x8001D08C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001D090: sb          $t8, -0x5900($at)
    MEM_B(-0X5900, ctx->r1) = ctx->r24;
    // 0x8001D094: lw          $a0, 0x64($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X64);
    // 0x8001D098: jal         0x8001D26C
    // 0x8001D09C: lhu         $a1, 0x6A($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X6A);
    func_8001D26C(rdram, ctx);
        goto after_1;
    // 0x8001D09C: lhu         $a1, 0x6A($sp)
    ctx->r5 = MEM_HU(ctx->r29, 0X6A);
    after_1:
    // 0x8001D0A0: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001D0A4: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001D0A8: jal         0x80028A80
    // 0x8001D0AC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_80028A80(rdram, ctx);
        goto after_2;
    // 0x8001D0AC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x8001D0B0: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D0B4: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D0B8: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001D0BC: jal         0x80023320
    // 0x8001D0C0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_3;
    // 0x8001D0C0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_3:
L_8001D0C4:
    // 0x8001D0C4: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x8001D0C8: addiu       $a1, $a1, -0x4400
    ctx->r5 = ADD32(ctx->r5, -0X4400);
    // 0x8001D0CC: jal         0x80028A80
    // 0x8001D0D0: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80028A80(rdram, ctx);
        goto after_4;
    // 0x8001D0D0: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_4:
    // 0x8001D0D4: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D0D8: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D0DC: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x8001D0E0: jal         0x80023320
    // 0x8001D0E4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_5;
    // 0x8001D0E4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_5:
    // 0x8001D0E8: lw          $t0, 0x64($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X64);
    // 0x8001D0EC: lui         $t9, 0x8004
    ctx->r25 = S32(0X8004 << 16);
    // 0x8001D0F0: addiu       $t9, $t9, -0x4400
    ctx->r25 = ADD32(ctx->r25, -0X4400);
    // 0x8001D0F4: beq         $t0, $zero, L_8001D128
    if (ctx->r8 == 0) {
        // 0x8001D0F8: sw          $t9, 0x54($sp)
        MEM_W(0X54, ctx->r29) = ctx->r25;
            goto L_8001D128;
    }
    // 0x8001D0F8: sw          $t9, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r25;
    // 0x8001D0FC: blez        $t0, L_8001D128
    if (SIGNED(ctx->r8) <= 0) {
        // 0x8001D100: sw          $zero, 0x58($sp)
        MEM_W(0X58, ctx->r29) = 0;
            goto L_8001D128;
    }
    // 0x8001D100: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
L_8001D104:
    // 0x8001D104: lw          $t3, 0x58($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X58);
    // 0x8001D108: lw          $t5, 0x64($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X64);
    // 0x8001D10C: lw          $t1, 0x54($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X54);
    // 0x8001D110: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x8001D114: slt         $at, $t4, $t5
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x8001D118: addiu       $t2, $t1, 0x1
    ctx->r10 = ADD32(ctx->r9, 0X1);
    // 0x8001D11C: sw          $t4, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r12;
    // 0x8001D120: bne         $at, $zero, L_8001D104
    if (ctx->r1 != 0) {
        // 0x8001D124: sw          $t2, 0x54($sp)
        MEM_W(0X54, ctx->r29) = ctx->r10;
            goto L_8001D104;
    }
    // 0x8001D124: sw          $t2, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r10;
L_8001D128:
    // 0x8001D128: lw          $t7, 0x54($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X54);
    // 0x8001D12C: addiu       $t6, $sp, 0x2C
    ctx->r14 = ADD32(ctx->r29, 0X2C);
    // 0x8001D130: addiu       $t9, $t7, 0x24
    ctx->r25 = ADD32(ctx->r15, 0X24);
L_8001D134:
    // 0x8001D134: lwl         $at, 0x0($t7)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r15, 0X0);
    // 0x8001D138: lwr         $at, 0x3($t7)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r15, 0X3);
    // 0x8001D13C: addiu       $t7, $t7, 0xC
    ctx->r15 = ADD32(ctx->r15, 0XC);
    // 0x8001D140: addiu       $t6, $t6, 0xC
    ctx->r14 = ADD32(ctx->r14, 0XC);
    // 0x8001D144: sw          $at, -0xC($t6)
    MEM_W(-0XC, ctx->r14) = ctx->r1;
    // 0x8001D148: lwl         $at, -0x8($t7)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r15, -0X8);
    // 0x8001D14C: lwr         $at, -0x5($t7)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r15, -0X5);
    // 0x8001D150: sw          $at, -0x8($t6)
    MEM_W(-0X8, ctx->r14) = ctx->r1;
    // 0x8001D154: lwl         $at, -0x4($t7)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r15, -0X4);
    // 0x8001D158: lwr         $at, -0x1($t7)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r15, -0X1);
    // 0x8001D15C: bne         $t7, $t9, L_8001D134
    if (ctx->r15 != ctx->r25) {
        // 0x8001D160: sw          $at, -0x4($t6)
        MEM_W(-0X4, ctx->r14) = ctx->r1;
            goto L_8001D134;
    }
    // 0x8001D160: sw          $at, -0x4($t6)
    MEM_W(-0X4, ctx->r14) = ctx->r1;
    // 0x8001D164: lwl         $at, 0x0($t7)
    ctx->r1 = do_lwl(rdram, ctx->r1, ctx->r15, 0X0);
    // 0x8001D168: lwr         $at, 0x3($t7)
    ctx->r1 = do_lwr(rdram, ctx->r1, ctx->r15, 0X3);
    // 0x8001D16C: sw          $at, 0x0($t6)
    MEM_W(0X0, ctx->r14) = ctx->r1;
    // 0x8001D170: lbu         $t0, 0x2E($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001D174: andi        $t1, $t0, 0xC0
    ctx->r9 = ctx->r8 & 0XC0;
    // 0x8001D178: sra         $t2, $t1, 4
    ctx->r10 = S32(SIGNED(ctx->r9) >> 4);
    // 0x8001D17C: bne         $t2, $zero, L_8001D21C
    if (ctx->r10 != 0) {
        // 0x8001D180: sw          $t2, 0x5C($sp)
        MEM_W(0X5C, ctx->r29) = ctx->r10;
            goto L_8001D21C;
    }
    // 0x8001D180: sw          $t2, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r10;
    // 0x8001D184: addiu       $a0, $sp, 0x2C
    ctx->r4 = ADD32(ctx->r29, 0X2C);
    // 0x8001D188: jal         0x8001D7C0
    // 0x8001D18C: addiu       $a0, $a0, 0x6
    ctx->r4 = ADD32(ctx->r4, 0X6);
    func_8001D7C0(rdram, ctx);
        goto after_6;
    // 0x8001D18C: addiu       $a0, $a0, 0x6
    ctx->r4 = ADD32(ctx->r4, 0X6);
    after_6:
    // 0x8001D190: sb          $v0, 0x27($sp)
    MEM_B(0X27, ctx->r29) = ctx->r2;
    // 0x8001D194: lbu         $t3, 0x27($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X27);
    // 0x8001D198: lbu         $t4, 0x52($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X52);
    // 0x8001D19C: beq         $t3, $t4, L_8001D1DC
    if (ctx->r11 == ctx->r12) {
        // 0x8001D1A0: nop
    
            goto L_8001D1DC;
    }
    // 0x8001D1A0: nop

    // 0x8001D1A4: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8001D1A8: jal         0x80020000
    // 0x8001D1AC: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    func_80020000(rdram, ctx);
        goto after_7;
    // 0x8001D1AC: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    after_7:
    // 0x8001D1B0: sw          $v0, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r2;
    // 0x8001D1B4: lw          $t5, 0x5C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X5C);
    // 0x8001D1B8: beq         $t5, $zero, L_8001D1D0
    if (ctx->r13 == 0) {
        // 0x8001D1BC: nop
    
            goto L_8001D1D0;
    }
    // 0x8001D1BC: nop

    // 0x8001D1C0: jal         0x80028894
    // 0x8001D1C4: nop

    func_80028894(rdram, ctx);
        goto after_8;
    // 0x8001D1C4: nop

    after_8:
    // 0x8001D1C8: b           L_8001D258
    // 0x8001D1CC: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
        goto L_8001D258;
    // 0x8001D1CC: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
L_8001D1D0:
    // 0x8001D1D0: addiu       $t8, $zero, 0x4
    ctx->r24 = ADD32(0, 0X4);
    // 0x8001D1D4: b           L_8001D224
    // 0x8001D1D8: sw          $t8, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r24;
        goto L_8001D224;
    // 0x8001D1D8: sw          $t8, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r24;
L_8001D1DC:
    // 0x8001D1DC: sw          $zero, 0x58($sp)
    MEM_W(0X58, ctx->r29) = 0;
L_8001D1E0:
    // 0x8001D1E0: lw          $t9, 0x58($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X58);
    // 0x8001D1E4: lw          $t6, 0x6C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X6C);
    // 0x8001D1E8: addu        $t7, $sp, $t9
    ctx->r15 = ADD32(ctx->r29, ctx->r25);
    // 0x8001D1EC: lbu         $t7, 0x32($t7)
    ctx->r15 = MEM_BU(ctx->r15, 0X32);
    // 0x8001D1F0: sb          $t7, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r15;
    // 0x8001D1F4: lw          $t2, 0x58($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X58);
    // 0x8001D1F8: lw          $t0, 0x6C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X6C);
    // 0x8001D1FC: addiu       $t3, $t2, 0x1
    ctx->r11 = ADD32(ctx->r10, 0X1);
    // 0x8001D200: slti        $at, $t3, 0x20
    ctx->r1 = SIGNED(ctx->r11) < 0X20 ? 1 : 0;
    // 0x8001D204: addiu       $t1, $t0, 0x1
    ctx->r9 = ADD32(ctx->r8, 0X1);
    // 0x8001D208: sw          $t3, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r11;
    // 0x8001D20C: bne         $at, $zero, L_8001D1E0
    if (ctx->r1 != 0) {
        // 0x8001D210: sw          $t1, 0x6C($sp)
        MEM_W(0X6C, ctx->r29) = ctx->r9;
            goto L_8001D1E0;
    }
    // 0x8001D210: sw          $t1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r9;
    // 0x8001D214: b           L_8001D224
    // 0x8001D218: nop

        goto L_8001D224;
    // 0x8001D218: nop

L_8001D21C:
    // 0x8001D21C: addiu       $t4, $zero, 0x1
    ctx->r12 = ADD32(0, 0X1);
    // 0x8001D220: sw          $t4, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r12;
L_8001D224:
    // 0x8001D224: lw          $t5, 0x5C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X5C);
    // 0x8001D228: addiu       $at, $zero, 0x4
    ctx->r1 = ADD32(0, 0X4);
    // 0x8001D22C: bne         $t5, $at, L_8001D24C
    if (ctx->r13 != ctx->r1) {
        // 0x8001D230: nop
    
            goto L_8001D24C;
    }
    // 0x8001D230: nop

    // 0x8001D234: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x8001D238: slti        $s0, $t8, 0x0
    ctx->r16 = SIGNED(ctx->r24) < 0X0 ? 1 : 0;
    // 0x8001D23C: xori        $s0, $s0, 0x1
    ctx->r16 = ctx->r16 ^ 0X1;
    // 0x8001D240: addiu       $t9, $t8, -0x1
    ctx->r25 = ADD32(ctx->r24, -0X1);
    // 0x8001D244: bne         $s0, $zero, L_8001D0C4
    if (ctx->r16 != 0) {
        // 0x8001D248: sw          $t9, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r25;
            goto L_8001D0C4;
    }
    // 0x8001D248: sw          $t9, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r25;
L_8001D24C:
    // 0x8001D24C: jal         0x80028894
    // 0x8001D250: nop

    func_80028894(rdram, ctx);
        goto after_9;
    // 0x8001D250: nop

    after_9:
    // 0x8001D254: lw          $v0, 0x5C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X5C);
L_8001D258:
    // 0x8001D258: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001D25C: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8001D260: addiu       $sp, $sp, 0x60
    ctx->r29 = ADD32(ctx->r29, 0X60);
    // 0x8001D264: jr          $ra
    // 0x8001D268: nop

    return;
    // 0x8001D268: nop

;}
