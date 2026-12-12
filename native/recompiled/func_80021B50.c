#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80021B50(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80021B50: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80021B54: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80021B58: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x80021B5C: sw          $a1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r5;
    // 0x80021B60: sw          $a2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r6;
    // 0x80021B64: sw          $a3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r7;
    // 0x80021B68: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
    // 0x80021B6C: jal         0x8001F110
    // 0x80021B70: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x80021B70: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    after_0:
    // 0x80021B74: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80021B78: bne         $v0, $at, L_80021B88
    if (ctx->r2 != ctx->r1) {
        // 0x80021B7C: nop
    
            goto L_80021B88;
    }
    // 0x80021B7C: nop

    // 0x80021B80: b           L_80021CF4
    // 0x80021B84: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_80021CF4;
    // 0x80021B84: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_80021B88:
    // 0x80021B88: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x80021B8C: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
    // 0x80021B90: lw          $t7, 0x50($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X50);
    // 0x80021B94: blez        $t7, L_80021CE4
    if (SIGNED(ctx->r15) <= 0) {
        // 0x80021B98: nop
    
            goto L_80021CE4;
    }
    // 0x80021B98: nop

L_80021B9C:
    // 0x80021B9C: lw          $t8, 0x48($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X48);
    // 0x80021BA0: lw          $t0, 0x44($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X44);
    // 0x80021BA4: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x80021BA8: lw          $t9, 0x5C($t8)
    ctx->r25 = MEM_W(ctx->r24, 0X5C);
    // 0x80021BAC: lw          $a0, 0x4($t8)
    ctx->r4 = MEM_W(ctx->r24, 0X4);
    // 0x80021BB0: lw          $a1, 0x8($t8)
    ctx->r5 = MEM_W(ctx->r24, 0X8);
    // 0x80021BB4: jal         0x8001D050
    // 0x80021BB8: addu        $a2, $t9, $t0
    ctx->r6 = ADD32(ctx->r25, ctx->r8);
    func_8001D050(rdram, ctx);
        goto after_1;
    // 0x80021BB8: addu        $a2, $t9, $t0
    ctx->r6 = ADD32(ctx->r25, ctx->r8);
    after_1:
    // 0x80021BBC: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80021BC0: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x80021BC4: beq         $t1, $zero, L_80021BD4
    if (ctx->r9 == 0) {
        // 0x80021BC8: nop
    
            goto L_80021BD4;
    }
    // 0x80021BC8: nop

    // 0x80021BCC: b           L_80021CF4
    // 0x80021BD0: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_80021CF4;
    // 0x80021BD0: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_80021BD4:
    // 0x80021BD4: lhu         $t2, 0x24($sp)
    ctx->r10 = MEM_HU(ctx->r29, 0X24);
    // 0x80021BD8: lhu         $t3, 0x4E($sp)
    ctx->r11 = MEM_HU(ctx->r29, 0X4E);
    // 0x80021BDC: bne         $t2, $t3, L_80021CC4
    if (ctx->r10 != ctx->r11) {
        // 0x80021BE0: nop
    
            goto L_80021CC4;
    }
    // 0x80021BE0: nop

    // 0x80021BE4: lw          $t4, 0x20($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X20);
    // 0x80021BE8: lw          $t5, 0x50($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X50);
    // 0x80021BEC: bne         $t4, $t5, L_80021CC4
    if (ctx->r12 != ctx->r13) {
        // 0x80021BF0: nop
    
            goto L_80021CC4;
    }
    // 0x80021BF0: nop

    // 0x80021BF4: lw          $t6, 0x54($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X54);
    // 0x80021BF8: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    // 0x80021BFC: beq         $t6, $zero, L_80021C48
    if (ctx->r14 == 0) {
        // 0x80021C00: nop
    
            goto L_80021C48;
    }
    // 0x80021C00: nop

    // 0x80021C04: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
L_80021C08:
    // 0x80021C08: lw          $t8, 0x40($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X40);
    // 0x80021C0C: lw          $t7, 0x54($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X54);
    // 0x80021C10: addu        $t1, $sp, $t8
    ctx->r9 = ADD32(ctx->r29, ctx->r24);
    // 0x80021C14: addu        $t9, $t7, $t8
    ctx->r25 = ADD32(ctx->r15, ctx->r24);
    // 0x80021C18: lbu         $t0, 0x0($t9)
    ctx->r8 = MEM_BU(ctx->r25, 0X0);
    // 0x80021C1C: lbu         $t1, 0x30($t1)
    ctx->r9 = MEM_BU(ctx->r9, 0X30);
    // 0x80021C20: beq         $t0, $t1, L_80021C34
    if (ctx->r8 == ctx->r9) {
        // 0x80021C24: nop
    
            goto L_80021C34;
    }
    // 0x80021C24: nop

    // 0x80021C28: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x80021C2C: b           L_80021C48
    // 0x80021C30: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
        goto L_80021C48;
    // 0x80021C30: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
L_80021C34:
    // 0x80021C34: lw          $t3, 0x40($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X40);
    // 0x80021C38: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x80021C3C: slti        $at, $t4, 0x10
    ctx->r1 = SIGNED(ctx->r12) < 0X10 ? 1 : 0;
    // 0x80021C40: bne         $at, $zero, L_80021C08
    if (ctx->r1 != 0) {
        // 0x80021C44: sw          $t4, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->r12;
            goto L_80021C08;
    }
    // 0x80021C44: sw          $t4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r12;
L_80021C48:
    // 0x80021C48: lw          $t5, 0x58($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X58);
    // 0x80021C4C: beq         $t5, $zero, L_80021CA4
    if (ctx->r13 == 0) {
        // 0x80021C50: nop
    
            goto L_80021CA4;
    }
    // 0x80021C50: nop

    // 0x80021C54: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x80021C58: bne         $t6, $zero, L_80021CA4
    if (ctx->r14 != 0) {
        // 0x80021C5C: nop
    
            goto L_80021CA4;
    }
    // 0x80021C5C: nop

    // 0x80021C60: sw          $zero, 0x40($sp)
    MEM_W(0X40, ctx->r29) = 0;
L_80021C64:
    // 0x80021C64: lw          $t9, 0x40($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X40);
    // 0x80021C68: lw          $t7, 0x58($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X58);
    // 0x80021C6C: addu        $t1, $sp, $t9
    ctx->r9 = ADD32(ctx->r29, ctx->r25);
    // 0x80021C70: addu        $t8, $t7, $t9
    ctx->r24 = ADD32(ctx->r15, ctx->r25);
    // 0x80021C74: lbu         $t0, 0x0($t8)
    ctx->r8 = MEM_BU(ctx->r24, 0X0);
    // 0x80021C78: lbu         $t1, 0x2C($t1)
    ctx->r9 = MEM_BU(ctx->r9, 0X2C);
    // 0x80021C7C: beq         $t0, $t1, L_80021C90
    if (ctx->r8 == ctx->r9) {
        // 0x80021C80: nop
    
            goto L_80021C90;
    }
    // 0x80021C80: nop

    // 0x80021C84: addiu       $t2, $zero, 0x1
    ctx->r10 = ADD32(0, 0X1);
    // 0x80021C88: b           L_80021CA4
    // 0x80021C8C: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
        goto L_80021CA4;
    // 0x80021C8C: sw          $t2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r10;
L_80021C90:
    // 0x80021C90: lw          $t3, 0x40($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X40);
    // 0x80021C94: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x80021C98: slti        $at, $t4, 0x4
    ctx->r1 = SIGNED(ctx->r12) < 0X4 ? 1 : 0;
    // 0x80021C9C: bne         $at, $zero, L_80021C64
    if (ctx->r1 != 0) {
        // 0x80021CA0: sw          $t4, 0x40($sp)
        MEM_W(0X40, ctx->r29) = ctx->r12;
            goto L_80021C64;
    }
    // 0x80021CA0: sw          $t4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r12;
L_80021CA4:
    // 0x80021CA4: lw          $t5, 0x18($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X18);
    // 0x80021CA8: bne         $t5, $zero, L_80021CC4
    if (ctx->r13 != 0) {
        // 0x80021CAC: nop
    
            goto L_80021CC4;
    }
    // 0x80021CAC: nop

    // 0x80021CB0: lw          $t6, 0x44($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X44);
    // 0x80021CB4: lw          $t7, 0x5C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X5C);
    // 0x80021CB8: sw          $t6, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r14;
    // 0x80021CBC: b           L_80021CF4
    // 0x80021CC0: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
        goto L_80021CF4;
    // 0x80021CC0: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
L_80021CC4:
    // 0x80021CC4: lw          $t8, 0x44($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X44);
    // 0x80021CC8: lw          $t0, 0x48($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X48);
    // 0x80021CCC: addiu       $t9, $t8, 0x1
    ctx->r25 = ADD32(ctx->r24, 0X1);
    // 0x80021CD0: sw          $t9, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r25;
    // 0x80021CD4: lw          $t1, 0x50($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X50);
    // 0x80021CD8: slt         $at, $t9, $t1
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r9) ? 1 : 0;
    // 0x80021CDC: bne         $at, $zero, L_80021B9C
    if (ctx->r1 != 0) {
        // 0x80021CE0: nop
    
            goto L_80021B9C;
    }
    // 0x80021CE0: nop

L_80021CE4:
    // 0x80021CE4: lw          $t3, 0x5C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X5C);
    // 0x80021CE8: addiu       $t2, $zero, -0x1
    ctx->r10 = ADD32(0, -0X1);
    // 0x80021CEC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80021CF0: sw          $t2, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r10;
L_80021CF4:
    // 0x80021CF4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80021CF8: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x80021CFC: jr          $ra
    // 0x80021D00: nop

    return;
    // 0x80021D00: nop

;}
