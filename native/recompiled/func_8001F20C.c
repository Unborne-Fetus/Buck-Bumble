#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001F20C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001F20C: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8001F210: sw          $a0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r4;
    // 0x8001F214: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x8001F218: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001F21C: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    // 0x8001F220: sw          $a2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r6;
    // 0x8001F224: sw          $a3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r7;
    // 0x8001F228: lbu         $t7, 0x65($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X65);
    // 0x8001F22C: beq         $t7, $zero, L_8001F258
    if (ctx->r15 == 0) {
        // 0x8001F230: nop
    
            goto L_8001F258;
    }
    // 0x8001F230: nop

    // 0x8001F234: sb          $zero, 0x65($t6)
    MEM_B(0X65, ctx->r14) = 0;
    // 0x8001F238: jal         0x8001F52C
    // 0x8001F23C: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    func_8001F52C(rdram, ctx);
        goto after_0;
    // 0x8001F23C: lw          $a0, 0x38($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X38);
    after_0:
    // 0x8001F240: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001F244: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8001F248: beq         $t8, $zero, L_8001F258
    if (ctx->r24 == 0) {
        // 0x8001F24C: nop
    
            goto L_8001F258;
    }
    // 0x8001F24C: nop

    // 0x8001F250: b           L_8001F51C
    // 0x8001F254: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
        goto L_8001F51C;
    // 0x8001F254: or          $v0, $t8, $zero
    ctx->r2 = ctx->r24 | 0;
L_8001F258:
    // 0x8001F258: lbu         $t9, 0x47($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F25C: blez        $t9, L_8001F270
    if (SIGNED(ctx->r25) <= 0) {
        // 0x8001F260: nop
    
            goto L_8001F270;
    }
    // 0x8001F260: nop

    // 0x8001F264: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8001F268: b           L_8001F27C
    // 0x8001F26C: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
        goto L_8001F27C;
    // 0x8001F26C: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
L_8001F270:
    // 0x8001F270: lw          $t1, 0x38($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X38);
    // 0x8001F274: lw          $t2, 0x60($t1)
    ctx->r10 = MEM_W(ctx->r9, 0X60);
    // 0x8001F278: sw          $t2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r10;
L_8001F27C:
    // 0x8001F27C: lbu         $t3, 0x43($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X43);
    // 0x8001F280: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F284: bne         $t3, $at, L_8001F2B8
    if (ctx->r11 != ctx->r1) {
        // 0x8001F288: nop
    
            goto L_8001F2B8;
    }
    // 0x8001F288: nop

    // 0x8001F28C: lw          $t5, 0x28($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X28);
    // 0x8001F290: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F294: negu        $a1, $t5
    ctx->r5 = SUB32(0, ctx->r13);
    // 0x8001F298: sll         $t6, $a1, 1
    ctx->r14 = S32(ctx->r5 << 1);
    // 0x8001F29C: or          $a1, $t6, $zero
    ctx->r5 = ctx->r14 | 0;
    // 0x8001F2A0: sll         $t7, $t5, 1
    ctx->r15 = S32(ctx->r13 << 1);
    // 0x8001F2A4: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x8001F2A8: jal         0x8001E840
    // 0x8001F2AC: addu        $a0, $t4, $t7
    ctx->r4 = ADD32(ctx->r12, ctx->r15);
    func_8001E840(rdram, ctx);
        goto after_1;
    // 0x8001F2AC: addu        $a0, $t4, $t7
    ctx->r4 = ADD32(ctx->r12, ctx->r15);
    after_1:
    // 0x8001F2B0: lw          $t8, 0x3C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F2B4: sb          $v0, 0x1($t8)
    MEM_B(0X1, ctx->r24) = ctx->r2;
L_8001F2B8:
    // 0x8001F2B8: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_8001F2BC:
    // 0x8001F2BC: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x8001F2C0: lw          $t9, 0x3C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F2C4: lbu         $t3, 0x43($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X43);
    // 0x8001F2C8: sll         $t1, $t0, 5
    ctx->r9 = S32(ctx->r8 << 5);
    // 0x8001F2CC: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001F2D0: addu        $t2, $t9, $t1
    ctx->r10 = ADD32(ctx->r25, ctx->r9);
    // 0x8001F2D4: bne         $t3, $at, L_8001F344
    if (ctx->r11 != ctx->r1) {
        // 0x8001F2D8: sw          $t2, 0x24($sp)
        MEM_W(0X24, ctx->r29) = ctx->r10;
            goto L_8001F344;
    }
    // 0x8001F2D8: sw          $t2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r10;
    // 0x8001F2DC: lw          $t4, 0x38($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X38);
    // 0x8001F2E0: lbu         $t5, 0x47($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F2E4: or          $a3, $t2, $zero
    ctx->r7 = ctx->r10 | 0;
    // 0x8001F2E8: lw          $t7, 0x54($t4)
    ctx->r15 = MEM_W(ctx->r12, 0X54);
    // 0x8001F2EC: sll         $t6, $t5, 3
    ctx->r14 = S32(ctx->r13 << 3);
    // 0x8001F2F0: lw          $a0, 0x4($t4)
    ctx->r4 = MEM_W(ctx->r12, 0X4);
    // 0x8001F2F4: lw          $a1, 0x8($t4)
    ctx->r5 = MEM_W(ctx->r12, 0X8);
    // 0x8001F2F8: addu        $t8, $t7, $t6
    ctx->r24 = ADD32(ctx->r15, ctx->r14);
    // 0x8001F2FC: addu        $a2, $t8, $t0
    ctx->r6 = ADD32(ctx->r24, ctx->r8);
    // 0x8001F300: jal         0x8001D3B0
    // 0x8001F304: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_2;
    // 0x8001F304: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_2:
    // 0x8001F308: lw          $t9, 0x38($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X38);
    // 0x8001F30C: lbu         $t3, 0x47($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F310: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001F314: lw          $t1, 0x58($t9)
    ctx->r9 = MEM_W(ctx->r25, 0X58);
    // 0x8001F318: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x8001F31C: sll         $t4, $t3, 3
    ctx->r12 = S32(ctx->r11 << 3);
    // 0x8001F320: lw          $a1, 0x8($t9)
    ctx->r5 = MEM_W(ctx->r25, 0X8);
    // 0x8001F324: lw          $a0, 0x4($t9)
    ctx->r4 = MEM_W(ctx->r25, 0X4);
    // 0x8001F328: addu        $t5, $t1, $t4
    ctx->r13 = ADD32(ctx->r9, ctx->r12);
    // 0x8001F32C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001F330: lw          $a3, 0x24($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X24);
    // 0x8001F334: jal         0x8001D3B0
    // 0x8001F338: addu        $a2, $t5, $t7
    ctx->r6 = ADD32(ctx->r13, ctx->r15);
    func_8001D3B0(rdram, ctx);
        goto after_3;
    // 0x8001F338: addu        $a2, $t5, $t7
    ctx->r6 = ADD32(ctx->r13, ctx->r15);
    after_3:
    // 0x8001F33C: b           L_8001F374
    // 0x8001F340: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
        goto L_8001F374;
    // 0x8001F340: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
L_8001F344:
    // 0x8001F344: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x8001F348: lbu         $t0, 0x47($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F34C: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x8001F350: lw          $t8, 0x54($t6)
    ctx->r24 = MEM_W(ctx->r14, 0X54);
    // 0x8001F354: sll         $t2, $t0, 3
    ctx->r10 = S32(ctx->r8 << 3);
    // 0x8001F358: lw          $a3, 0x24($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X24);
    // 0x8001F35C: addu        $t9, $t8, $t2
    ctx->r25 = ADD32(ctx->r24, ctx->r10);
    // 0x8001F360: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    // 0x8001F364: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    // 0x8001F368: jal         0x8001D050
    // 0x8001F36C: addu        $a2, $t9, $t3
    ctx->r6 = ADD32(ctx->r25, ctx->r11);
    func_8001D050(rdram, ctx);
        goto after_4;
    // 0x8001F36C: addu        $a2, $t9, $t3
    ctx->r6 = ADD32(ctx->r25, ctx->r11);
    after_4:
    // 0x8001F370: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
L_8001F374:
    // 0x8001F374: lw          $t1, 0x2C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X2C);
    // 0x8001F378: beq         $t1, $zero, L_8001F388
    if (ctx->r9 == 0) {
        // 0x8001F37C: nop
    
            goto L_8001F388;
    }
    // 0x8001F37C: nop

    // 0x8001F380: b           L_8001F51C
    // 0x8001F384: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001F51C;
    // 0x8001F384: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001F388:
    // 0x8001F388: lw          $t4, 0x30($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X30);
    // 0x8001F38C: addiu       $t5, $t4, 0x1
    ctx->r13 = ADD32(ctx->r12, 0X1);
    // 0x8001F390: slti        $at, $t5, 0x8
    ctx->r1 = SIGNED(ctx->r13) < 0X8 ? 1 : 0;
    // 0x8001F394: bne         $at, $zero, L_8001F2BC
    if (ctx->r1 != 0) {
        // 0x8001F398: sw          $t5, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r13;
            goto L_8001F2BC;
    }
    // 0x8001F398: sw          $t5, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r13;
    // 0x8001F39C: lbu         $t7, 0x43($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X43);
    // 0x8001F3A0: bne         $t7, $zero, L_8001F518
    if (ctx->r15 != 0) {
        // 0x8001F3A4: nop
    
            goto L_8001F518;
    }
    // 0x8001F3A4: nop

    // 0x8001F3A8: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8001F3AC: lw          $t6, 0x3C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F3B0: negu        $a1, $t0
    ctx->r5 = SUB32(0, ctx->r8);
    // 0x8001F3B4: sll         $t2, $a1, 1
    ctx->r10 = S32(ctx->r5 << 1);
    // 0x8001F3B8: or          $a1, $t2, $zero
    ctx->r5 = ctx->r10 | 0;
    // 0x8001F3BC: sll         $t8, $t0, 1
    ctx->r24 = S32(ctx->r8 << 1);
    // 0x8001F3C0: addiu       $a1, $a1, 0x100
    ctx->r5 = ADD32(ctx->r5, 0X100);
    // 0x8001F3C4: jal         0x8001E840
    // 0x8001F3C8: addu        $a0, $t6, $t8
    ctx->r4 = ADD32(ctx->r14, ctx->r24);
    func_8001E840(rdram, ctx);
        goto after_5;
    // 0x8001F3C8: addu        $a0, $t6, $t8
    ctx->r4 = ADD32(ctx->r14, ctx->r24);
    after_5:
    // 0x8001F3CC: lw          $t9, 0x3C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F3D0: sb          $v0, 0x37($sp)
    MEM_B(0X37, ctx->r29) = ctx->r2;
    // 0x8001F3D4: lbu         $t1, 0x37($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X37);
    // 0x8001F3D8: lbu         $t3, 0x1($t9)
    ctx->r11 = MEM_BU(ctx->r25, 0X1);
    // 0x8001F3DC: beq         $t3, $t1, L_8001F4BC
    if (ctx->r11 == ctx->r9) {
        // 0x8001F3E0: nop
    
            goto L_8001F4BC;
    }
    // 0x8001F3E0: nop

    // 0x8001F3E4: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_8001F3E8:
    // 0x8001F3E8: lw          $t5, 0x30($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X30);
    // 0x8001F3EC: lw          $t4, 0x3C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F3F0: lw          $t8, 0x38($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X38);
    // 0x8001F3F4: sll         $t7, $t5, 5
    ctx->r15 = S32(ctx->r13 << 5);
    // 0x8001F3F8: addu        $t6, $t4, $t7
    ctx->r14 = ADD32(ctx->r12, ctx->r15);
    // 0x8001F3FC: lbu         $t2, 0x47($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F400: sw          $t6, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r14;
    // 0x8001F404: lw          $t0, 0x58($t8)
    ctx->r8 = MEM_W(ctx->r24, 0X58);
    // 0x8001F408: sll         $t9, $t2, 3
    ctx->r25 = S32(ctx->r10 << 3);
    // 0x8001F40C: or          $a3, $t6, $zero
    ctx->r7 = ctx->r14 | 0;
    // 0x8001F410: addu        $t3, $t0, $t9
    ctx->r11 = ADD32(ctx->r8, ctx->r25);
    // 0x8001F414: addu        $a2, $t3, $t5
    ctx->r6 = ADD32(ctx->r11, ctx->r13);
    // 0x8001F418: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    // 0x8001F41C: jal         0x8001D050
    // 0x8001F420: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    func_8001D050(rdram, ctx);
        goto after_6;
    // 0x8001F420: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    after_6:
    // 0x8001F424: lw          $t1, 0x30($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X30);
    // 0x8001F428: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001F42C: addiu       $t4, $t1, 0x1
    ctx->r12 = ADD32(ctx->r9, 0X1);
    // 0x8001F430: slti        $at, $t4, 0x8
    ctx->r1 = SIGNED(ctx->r12) < 0X8 ? 1 : 0;
    // 0x8001F434: bne         $at, $zero, L_8001F3E8
    if (ctx->r1 != 0) {
        // 0x8001F438: sw          $t4, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r12;
            goto L_8001F3E8;
    }
    // 0x8001F438: sw          $t4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r12;
    // 0x8001F43C: lw          $t7, 0x3C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F440: lbu         $t2, 0x37($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X37);
    // 0x8001F444: lbu         $t8, 0x1($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X1);
    // 0x8001F448: beq         $t8, $t2, L_8001F458
    if (ctx->r24 == ctx->r10) {
        // 0x8001F44C: nop
    
            goto L_8001F458;
    }
    // 0x8001F44C: nop

    // 0x8001F450: b           L_8001F51C
    // 0x8001F454: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001F51C;
    // 0x8001F454: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001F458:
    // 0x8001F458: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_8001F45C:
    // 0x8001F45C: lw          $t9, 0x30($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X30);
    // 0x8001F460: lw          $t0, 0x3C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F464: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    // 0x8001F468: sll         $t3, $t9, 5
    ctx->r11 = S32(ctx->r25 << 5);
    // 0x8001F46C: addu        $t5, $t0, $t3
    ctx->r13 = ADD32(ctx->r8, ctx->r11);
    // 0x8001F470: lbu         $t4, 0x47($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F474: sw          $t5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r13;
    // 0x8001F478: lw          $t1, 0x54($t6)
    ctx->r9 = MEM_W(ctx->r14, 0X54);
    // 0x8001F47C: sll         $t7, $t4, 3
    ctx->r15 = S32(ctx->r12 << 3);
    // 0x8001F480: lw          $a1, 0x8($t6)
    ctx->r5 = MEM_W(ctx->r14, 0X8);
    // 0x8001F484: lw          $a0, 0x4($t6)
    ctx->r4 = MEM_W(ctx->r14, 0X4);
    // 0x8001F488: addu        $t8, $t1, $t7
    ctx->r24 = ADD32(ctx->r9, ctx->r15);
    // 0x8001F48C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001F490: or          $a3, $t5, $zero
    ctx->r7 = ctx->r13 | 0;
    // 0x8001F494: jal         0x8001D3B0
    // 0x8001F498: addu        $a2, $t8, $t9
    ctx->r6 = ADD32(ctx->r24, ctx->r25);
    func_8001D3B0(rdram, ctx);
        goto after_7;
    // 0x8001F498: addu        $a2, $t8, $t9
    ctx->r6 = ADD32(ctx->r24, ctx->r25);
    after_7:
    // 0x8001F49C: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x8001F4A0: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001F4A4: addiu       $t0, $t2, 0x1
    ctx->r8 = ADD32(ctx->r10, 0X1);
    // 0x8001F4A8: slti        $at, $t0, 0x8
    ctx->r1 = SIGNED(ctx->r8) < 0X8 ? 1 : 0;
    // 0x8001F4AC: bne         $at, $zero, L_8001F45C
    if (ctx->r1 != 0) {
        // 0x8001F4B0: sw          $t0, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r8;
            goto L_8001F45C;
    }
    // 0x8001F4B0: sw          $t0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r8;
    // 0x8001F4B4: b           L_8001F518
    // 0x8001F4B8: nop

        goto L_8001F518;
    // 0x8001F4B8: nop

L_8001F4BC:
    // 0x8001F4BC: sw          $zero, 0x30($sp)
    MEM_W(0X30, ctx->r29) = 0;
L_8001F4C0:
    // 0x8001F4C0: lw          $t6, 0x30($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X30);
    // 0x8001F4C4: lw          $t3, 0x3C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X3C);
    // 0x8001F4C8: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x8001F4CC: sll         $t4, $t6, 5
    ctx->r12 = S32(ctx->r14 << 5);
    // 0x8001F4D0: addu        $t1, $t3, $t4
    ctx->r9 = ADD32(ctx->r11, ctx->r12);
    // 0x8001F4D4: lbu         $t9, 0x47($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X47);
    // 0x8001F4D8: sw          $t1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r9;
    // 0x8001F4DC: lw          $t8, 0x58($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X58);
    // 0x8001F4E0: sll         $t5, $t9, 3
    ctx->r13 = S32(ctx->r25 << 3);
    // 0x8001F4E4: lw          $a1, 0x8($t7)
    ctx->r5 = MEM_W(ctx->r15, 0X8);
    // 0x8001F4E8: lw          $a0, 0x4($t7)
    ctx->r4 = MEM_W(ctx->r15, 0X4);
    // 0x8001F4EC: addu        $t2, $t8, $t5
    ctx->r10 = ADD32(ctx->r24, ctx->r13);
    // 0x8001F4F0: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8001F4F4: or          $a3, $t1, $zero
    ctx->r7 = ctx->r9 | 0;
    // 0x8001F4F8: jal         0x8001D3B0
    // 0x8001F4FC: addu        $a2, $t2, $t6
    ctx->r6 = ADD32(ctx->r10, ctx->r14);
    func_8001D3B0(rdram, ctx);
        goto after_8;
    // 0x8001F4FC: addu        $a2, $t2, $t6
    ctx->r6 = ADD32(ctx->r10, ctx->r14);
    after_8:
    // 0x8001F500: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x8001F504: sw          $v0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r2;
    // 0x8001F508: addiu       $t3, $t0, 0x1
    ctx->r11 = ADD32(ctx->r8, 0X1);
    // 0x8001F50C: slti        $at, $t3, 0x8
    ctx->r1 = SIGNED(ctx->r11) < 0X8 ? 1 : 0;
    // 0x8001F510: bne         $at, $zero, L_8001F4C0
    if (ctx->r1 != 0) {
        // 0x8001F514: sw          $t3, 0x30($sp)
        MEM_W(0X30, ctx->r29) = ctx->r11;
            goto L_8001F4C0;
    }
    // 0x8001F514: sw          $t3, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r11;
L_8001F518:
    // 0x8001F518: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001F51C:
    // 0x8001F51C: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001F520: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    // 0x8001F524: jr          $ra
    // 0x8001F528: nop

    return;
    // 0x8001F528: nop

;}
