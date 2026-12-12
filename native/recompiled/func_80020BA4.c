#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80020BA4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80020BA4: addiu       $sp, $sp, -0x130
    ctx->r29 = ADD32(ctx->r29, -0X130);
    // 0x80020BA8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80020BAC: sw          $a0, 0x130($sp)
    MEM_W(0X130, ctx->r29) = ctx->r4;
    // 0x80020BB0: sw          $a1, 0x134($sp)
    MEM_W(0X134, ctx->r29) = ctx->r5;
    // 0x80020BB4: sw          $zero, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = 0;
L_80020BB8:
    // 0x80020BB8: lw          $t6, 0x134($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X134);
    // 0x80020BBC: lw          $t7, 0x12C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X12C);
    // 0x80020BC0: addu        $t8, $t6, $t7
    ctx->r24 = ADD32(ctx->r14, ctx->r15);
    // 0x80020BC4: sb          $zero, 0x101($t8)
    MEM_B(0X101, ctx->r24) = 0;
    // 0x80020BC8: lw          $t9, 0x12C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X12C);
    // 0x80020BCC: addiu       $t0, $t9, 0x1
    ctx->r8 = ADD32(ctx->r25, 0X1);
    // 0x80020BD0: slti        $at, $t0, 0x100
    ctx->r1 = SIGNED(ctx->r8) < 0X100 ? 1 : 0;
    // 0x80020BD4: bne         $at, $zero, L_80020BB8
    if (ctx->r1 != 0) {
        // 0x80020BD8: sw          $t0, 0x12C($sp)
        MEM_W(0X12C, ctx->r29) = ctx->r8;
            goto L_80020BB8;
    }
    // 0x80020BD8: sw          $t0, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r8;
    // 0x80020BDC: lw          $t2, 0x134($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X134);
    // 0x80020BE0: addiu       $t1, $zero, 0xFF
    ctx->r9 = ADD32(0, 0XFF);
    // 0x80020BE4: sb          $t1, 0x100($t2)
    MEM_B(0X100, ctx->r10) = ctx->r9;
    // 0x80020BE8: lw          $t3, 0x130($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X130);
    // 0x80020BEC: sb          $zero, 0x123($sp)
    MEM_B(0X123, ctx->r29) = 0;
    // 0x80020BF0: lbu         $t4, 0x64($t3)
    ctx->r12 = MEM_BU(ctx->r11, 0X64);
    // 0x80020BF4: blez        $t4, L_80020D44
    if (SIGNED(ctx->r12) <= 0) {
        // 0x80020BF8: nop
    
            goto L_80020D44;
    }
    // 0x80020BF8: nop

L_80020BFC:
    // 0x80020BFC: lbu         $t5, 0x123($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X123);
    // 0x80020C00: blez        $t5, L_80020C14
    if (SIGNED(ctx->r13) <= 0) {
        // 0x80020C04: nop
    
            goto L_80020C14;
    }
    // 0x80020C04: nop

    // 0x80020C08: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x80020C0C: b           L_80020C20
    // 0x80020C10: sw          $t6, 0x124($sp)
    MEM_W(0X124, ctx->r29) = ctx->r14;
        goto L_80020C20;
    // 0x80020C10: sw          $t6, 0x124($sp)
    MEM_W(0X124, ctx->r29) = ctx->r14;
L_80020C14:
    // 0x80020C14: lw          $t7, 0x130($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X130);
    // 0x80020C18: lw          $t8, 0x60($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X60);
    // 0x80020C1C: sw          $t8, 0x124($sp)
    MEM_W(0X124, ctx->r29) = ctx->r24;
L_80020C20:
    // 0x80020C20: lw          $a0, 0x130($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X130);
    // 0x80020C24: addiu       $a1, $sp, 0x20
    ctx->r5 = ADD32(ctx->r29, 0X20);
    // 0x80020C28: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x80020C2C: jal         0x8001F20C
    // 0x80020C30: lbu         $a3, 0x123($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X123);
    func_8001F20C(rdram, ctx);
        goto after_0;
    // 0x80020C30: lbu         $a3, 0x123($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X123);
    after_0:
    // 0x80020C34: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80020C38: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x80020C3C: beq         $t9, $zero, L_80020C54
    if (ctx->r25 == 0) {
        // 0x80020C40: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80020C54;
    }
    // 0x80020C40: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80020C44: beq         $t9, $at, L_80020C54
    if (ctx->r25 == ctx->r1) {
        // 0x80020C48: nop
    
            goto L_80020C54;
    }
    // 0x80020C48: nop

    // 0x80020C4C: b           L_80020D48
    // 0x80020C50: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_80020D48;
    // 0x80020C50: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_80020C54:
    // 0x80020C54: lw          $t0, 0x124($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X124);
    // 0x80020C58: slti        $at, $t0, 0x80
    ctx->r1 = SIGNED(ctx->r8) < 0X80 ? 1 : 0;
    // 0x80020C5C: beq         $at, $zero, L_80020D20
    if (ctx->r1 == 0) {
        // 0x80020C60: sw          $t0, 0x12C($sp)
        MEM_W(0X12C, ctx->r29) = ctx->r8;
            goto L_80020D20;
    }
    // 0x80020C60: sw          $t0, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r8;
L_80020C64:
    // 0x80020C64: lw          $t2, 0x12C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X12C);
    // 0x80020C68: addiu       $t4, $sp, 0x20
    ctx->r12 = ADD32(ctx->r29, 0X20);
    // 0x80020C6C: addiu       $t1, $sp, 0x120
    ctx->r9 = ADD32(ctx->r29, 0X120);
    // 0x80020C70: sll         $t3, $t2, 1
    ctx->r11 = S32(ctx->r10 << 1);
    // 0x80020C74: addu        $t5, $t3, $t4
    ctx->r13 = ADD32(ctx->r11, ctx->r12);
    // 0x80020C78: lhu         $at, 0x0($t5)
    ctx->r1 = MEM_HU(ctx->r13, 0X0);
    // 0x80020C7C: sh          $at, 0x0($t1)
    MEM_H(0X0, ctx->r9) = ctx->r1;
    // 0x80020C80: lw          $t9, 0x130($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X130);
    // 0x80020C84: lhu         $t8, 0x120($sp)
    ctx->r24 = MEM_HU(ctx->r29, 0X120);
    // 0x80020C88: lw          $t0, 0x60($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X60);
    // 0x80020C8C: slt         $at, $t8, $t0
    ctx->r1 = SIGNED(ctx->r24) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80020C90: bne         $at, $zero, L_80020D0C
    if (ctx->r1 != 0) {
        // 0x80020C94: nop
    
            goto L_80020D0C;
    }
    // 0x80020C94: nop

    // 0x80020C98: lbu         $t2, 0x120($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X120);
    // 0x80020C9C: lbu         $t3, 0x123($sp)
    ctx->r11 = MEM_BU(ctx->r29, 0X123);
    // 0x80020CA0: beq         $t2, $t3, L_80020D0C
    if (ctx->r10 == ctx->r11) {
        // 0x80020CA4: nop
    
            goto L_80020D0C;
    }
    // 0x80020CA4: nop

    // 0x80020CA8: lbu         $t4, 0x121($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X121);
    // 0x80020CAC: lw          $t9, 0x134($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X134);
    // 0x80020CB0: bgez        $t4, L_80020CC0
    if (SIGNED(ctx->r12) >= 0) {
        // 0x80020CB4: sra         $t6, $t4, 2
        ctx->r14 = S32(SIGNED(ctx->r12) >> 2);
            goto L_80020CC0;
    }
    // 0x80020CB4: sra         $t6, $t4, 2
    ctx->r14 = S32(SIGNED(ctx->r12) >> 2);
    // 0x80020CB8: addiu       $at, $t4, 0x3
    ctx->r1 = ADD32(ctx->r12, 0X3);
    // 0x80020CBC: sra         $t6, $at, 2
    ctx->r14 = S32(SIGNED(ctx->r1) >> 2);
L_80020CC0:
    // 0x80020CC0: bgez        $t2, L_80020CD4
    if (SIGNED(ctx->r10) >= 0) {
        // 0x80020CC4: andi        $t1, $t2, 0x7
        ctx->r9 = ctx->r10 & 0X7;
            goto L_80020CD4;
    }
    // 0x80020CC4: andi        $t1, $t2, 0x7
    ctx->r9 = ctx->r10 & 0X7;
    // 0x80020CC8: beq         $t1, $zero, L_80020CD4
    if (ctx->r9 == 0) {
        // 0x80020CCC: nop
    
            goto L_80020CD4;
    }
    // 0x80020CCC: nop

    // 0x80020CD0: addiu       $t1, $t1, -0x8
    ctx->r9 = ADD32(ctx->r9, -0X8);
L_80020CD4:
    // 0x80020CD4: sll         $t5, $t1, 5
    ctx->r13 = S32(ctx->r9 << 5);
    // 0x80020CD8: addu        $t7, $t6, $t5
    ctx->r15 = ADD32(ctx->r14, ctx->r13);
    // 0x80020CDC: sw          $t7, 0x128($sp)
    MEM_W(0X128, ctx->r29) = ctx->r15;
    // 0x80020CE0: addu        $t8, $t9, $t7
    ctx->r24 = ADD32(ctx->r25, ctx->r15);
    // 0x80020CE4: lbu         $t0, 0x101($t8)
    ctx->r8 = MEM_BU(ctx->r24, 0X101);
    // 0x80020CE8: bgez        $t3, L_80020CFC
    if (SIGNED(ctx->r11) >= 0) {
        // 0x80020CEC: andi        $t4, $t3, 0x7
        ctx->r12 = ctx->r11 & 0X7;
            goto L_80020CFC;
    }
    // 0x80020CEC: andi        $t4, $t3, 0x7
    ctx->r12 = ctx->r11 & 0X7;
    // 0x80020CF0: beq         $t4, $zero, L_80020CFC
    if (ctx->r12 == 0) {
        // 0x80020CF4: nop
    
            goto L_80020CFC;
    }
    // 0x80020CF4: nop

    // 0x80020CF8: addiu       $t4, $t4, -0x8
    ctx->r12 = ADD32(ctx->r12, -0X8);
L_80020CFC:
    // 0x80020CFC: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x80020D00: sllv        $t1, $t2, $t4
    ctx->r9 = S32(ctx->r10 << (ctx->r12 & 31));
    // 0x80020D04: or          $t6, $t0, $t1
    ctx->r14 = ctx->r8 | ctx->r9;
    // 0x80020D08: sb          $t6, 0x101($t8)
    MEM_B(0X101, ctx->r24) = ctx->r14;
L_80020D0C:
    // 0x80020D0C: lw          $t5, 0x12C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X12C);
    // 0x80020D10: addiu       $t9, $t5, 0x1
    ctx->r25 = ADD32(ctx->r13, 0X1);
    // 0x80020D14: slti        $at, $t9, 0x80
    ctx->r1 = SIGNED(ctx->r25) < 0X80 ? 1 : 0;
    // 0x80020D18: bne         $at, $zero, L_80020C64
    if (ctx->r1 != 0) {
        // 0x80020D1C: sw          $t9, 0x12C($sp)
        MEM_W(0X12C, ctx->r29) = ctx->r25;
            goto L_80020C64;
    }
    // 0x80020D1C: sw          $t9, 0x12C($sp)
    MEM_W(0X12C, ctx->r29) = ctx->r25;
L_80020D20:
    // 0x80020D20: lbu         $t7, 0x123($sp)
    ctx->r15 = MEM_BU(ctx->r29, 0X123);
    // 0x80020D24: lw          $t4, 0x130($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X130);
    // 0x80020D28: addiu       $t3, $t7, 0x1
    ctx->r11 = ADD32(ctx->r15, 0X1);
    // 0x80020D2C: sb          $t3, 0x123($sp)
    MEM_B(0X123, ctx->r29) = ctx->r11;
    // 0x80020D30: lbu         $t0, 0x64($t4)
    ctx->r8 = MEM_BU(ctx->r12, 0X64);
    // 0x80020D34: andi        $t2, $t3, 0xFF
    ctx->r10 = ctx->r11 & 0XFF;
    // 0x80020D38: slt         $at, $t2, $t0
    ctx->r1 = SIGNED(ctx->r10) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x80020D3C: bne         $at, $zero, L_80020BFC
    if (ctx->r1 != 0) {
        // 0x80020D40: nop
    
            goto L_80020BFC;
    }
    // 0x80020D40: nop

L_80020D44:
    // 0x80020D44: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80020D48:
    // 0x80020D48: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80020D4C: addiu       $sp, $sp, 0x130
    ctx->r29 = ADD32(ctx->r29, 0X130);
    // 0x80020D50: jr          $ra
    // 0x80020D54: nop

    return;
    // 0x80020D54: nop

;}
