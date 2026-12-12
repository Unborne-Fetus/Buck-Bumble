#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800213D0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800213D0: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800213D4: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x800213D8: sw          $a3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r7;
    // 0x800213DC: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x800213E0: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x800213E4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800213E8: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x800213EC: sw          $a2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r6;
    // 0x800213F0: lbu         $t9, 0x0($t8)
    ctx->r25 = MEM_BU(ctx->r24, 0X0);
    // 0x800213F4: lbu         $t7, 0x0($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X0);
    // 0x800213F8: beq         $t7, $t9, L_80021434
    if (ctx->r15 == ctx->r25) {
        // 0x800213FC: nop
    
            goto L_80021434;
    }
    // 0x800213FC: nop

    // 0x80021400: sb          $t9, 0x0($t6)
    MEM_B(0X0, ctx->r14) = ctx->r25;
    // 0x80021404: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80021408: lw          $a1, 0x28($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X28);
    // 0x8002140C: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    // 0x80021410: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x80021414: jal         0x8001F20C
    // 0x80021418: lbu         $a3, 0x0($t0)
    ctx->r7 = MEM_BU(ctx->r8, 0X0);
    func_8001F20C(rdram, ctx);
        goto after_0;
    // 0x80021418: lbu         $a3, 0x0($t0)
    ctx->r7 = MEM_BU(ctx->r8, 0X0);
    after_0:
    // 0x8002141C: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80021420: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x80021424: beq         $t1, $zero, L_80021434
    if (ctx->r9 == 0) {
        // 0x80021428: nop
    
            goto L_80021434;
    }
    // 0x80021428: nop

    // 0x8002142C: b           L_800214BC
    // 0x80021430: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_800214BC;
    // 0x80021430: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80021434:
    // 0x80021434: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x80021438: lw          $t3, 0x28($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X28);
    // 0x8002143C: lbu         $t4, 0x1($t2)
    ctx->r12 = MEM_BU(ctx->r10, 0X1);
    // 0x80021440: sll         $t5, $t4, 1
    ctx->r13 = S32(ctx->r12 << 1);
    // 0x80021444: addu        $t8, $t3, $t5
    ctx->r24 = ADD32(ctx->r11, ctx->r13);
    // 0x80021448: lhu         $at, 0x0($t8)
    ctx->r1 = MEM_HU(ctx->r24, 0X0);
    // 0x8002144C: sh          $at, 0x0($t2)
    MEM_H(0X0, ctx->r10) = ctx->r1;
    // 0x80021450: lw          $t1, 0x20($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X20);
    // 0x80021454: lw          $t6, 0x2C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X2C);
    // 0x80021458: lw          $t4, 0x60($t1)
    ctx->r12 = MEM_W(ctx->r9, 0X60);
    // 0x8002145C: lhu         $t0, 0x0($t6)
    ctx->r8 = MEM_HU(ctx->r14, 0X0);
    // 0x80021460: slt         $at, $t0, $t4
    ctx->r1 = SIGNED(ctx->r8) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x80021464: bne         $at, $zero, L_80021494
    if (ctx->r1 != 0) {
        // 0x80021468: nop
    
            goto L_80021494;
    }
    // 0x80021468: nop

    // 0x8002146C: lbu         $t3, 0x0($t6)
    ctx->r11 = MEM_BU(ctx->r14, 0X0);
    // 0x80021470: lbu         $t5, 0x64($t1)
    ctx->r13 = MEM_BU(ctx->r9, 0X64);
    // 0x80021474: slt         $at, $t3, $t5
    ctx->r1 = SIGNED(ctx->r11) < SIGNED(ctx->r13) ? 1 : 0;
    // 0x80021478: beq         $at, $zero, L_80021494
    if (ctx->r1 == 0) {
        // 0x8002147C: nop
    
            goto L_80021494;
    }
    // 0x8002147C: nop

    // 0x80021480: lbu         $t7, 0x1($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X1);
    // 0x80021484: blez        $t7, L_80021494
    if (SIGNED(ctx->r15) <= 0) {
        // 0x80021488: slti        $at, $t7, 0x80
        ctx->r1 = SIGNED(ctx->r15) < 0X80 ? 1 : 0;
            goto L_80021494;
    }
    // 0x80021488: slti        $at, $t7, 0x80
    ctx->r1 = SIGNED(ctx->r15) < 0X80 ? 1 : 0;
    // 0x8002148C: bne         $at, $zero, L_800214B8
    if (ctx->r1 != 0) {
        // 0x80021490: nop
    
            goto L_800214B8;
    }
    // 0x80021490: nop

L_80021494:
    // 0x80021494: lw          $t2, 0x2C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X2C);
    // 0x80021498: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8002149C: lhu         $t8, 0x0($t2)
    ctx->r24 = MEM_HU(ctx->r10, 0X0);
    // 0x800214A0: bne         $t8, $at, L_800214B0
    if (ctx->r24 != ctx->r1) {
        // 0x800214A4: nop
    
            goto L_800214B0;
    }
    // 0x800214A4: nop

    // 0x800214A8: b           L_800214BC
    // 0x800214AC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800214BC;
    // 0x800214AC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800214B0:
    // 0x800214B0: b           L_800214BC
    // 0x800214B4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_800214BC;
    // 0x800214B4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800214B8:
    // 0x800214B8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_800214BC:
    // 0x800214BC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800214C0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x800214C4: jr          $ra
    // 0x800214C8: nop

    return;
    // 0x800214C8: nop

;}
