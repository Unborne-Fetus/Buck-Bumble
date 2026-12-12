#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001CD6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001CD6C: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x8001CD70: sw          $a0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r4;
    // 0x8001CD74: sw          $a1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r5;
    // 0x8001CD78: lw          $t7, 0x4C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X4C);
    // 0x8001CD7C: lw          $t6, 0x48($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X48);
    // 0x8001CD80: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8001CD84: sw          $a2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r6;
    // 0x8001CD88: sw          $t6, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r14;
    // 0x8001CD8C: lw          $t9, 0x4C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X4C);
    // 0x8001CD90: lw          $t8, 0x50($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X50);
    // 0x8001CD94: addiu       $t1, $zero, 0x80
    ctx->r9 = ADD32(0, 0X80);
    // 0x8001CD98: sw          $t8, 0x8($t9)
    MEM_W(0X8, ctx->r25) = ctx->r24;
    // 0x8001CD9C: lw          $t0, 0x4C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X4C);
    // 0x8001CDA0: sw          $zero, 0x0($t0)
    MEM_W(0X0, ctx->r8) = 0;
    // 0x8001CDA4: lw          $t2, 0x4C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X4C);
    // 0x8001CDA8: sb          $t1, 0x65($t2)
    MEM_B(0X65, ctx->r10) = ctx->r9;
    // 0x8001CDAC: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
L_8001CDB0:
    // 0x8001CDB0: lw          $t4, 0x44($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X44);
    // 0x8001CDB4: addiu       $t3, $zero, 0xFE
    ctx->r11 = ADD32(0, 0XFE);
    // 0x8001CDB8: addu        $t5, $sp, $t4
    ctx->r13 = ADD32(ctx->r29, ctx->r12);
    // 0x8001CDBC: sb          $t3, 0x20($t5)
    MEM_B(0X20, ctx->r13) = ctx->r11;
    // 0x8001CDC0: lw          $t6, 0x44($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X44);
    // 0x8001CDC4: addiu       $t7, $t6, 0x1
    ctx->r15 = ADD32(ctx->r14, 0X1);
    // 0x8001CDC8: slti        $at, $t7, 0x20
    ctx->r1 = SIGNED(ctx->r15) < 0X20 ? 1 : 0;
    // 0x8001CDCC: bne         $at, $zero, L_8001CDB0
    if (ctx->r1 != 0) {
        // 0x8001CDD0: sw          $t7, 0x44($sp)
        MEM_W(0X44, ctx->r29) = ctx->r15;
            goto L_8001CDB0;
    }
    // 0x8001CDD0: sw          $t7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r15;
    // 0x8001CDD4: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CDD8: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CDDC: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CDE0: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x8001CDE4: jal         0x8001D3B0
    // 0x8001CDE8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_0;
    // 0x8001CDE8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_0:
    // 0x8001CDEC: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x8001CDF0: lw          $t8, 0x40($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X40);
    // 0x8001CDF4: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001CDF8: bne         $t8, $at, L_8001CE1C
    if (ctx->r24 != ctx->r1) {
        // 0x8001CDFC: nop
    
            goto L_8001CE1C;
    }
    // 0x8001CDFC: nop

    // 0x8001CE00: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CE04: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CE08: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CE0C: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x8001CE10: jal         0x8001D3B0
    // 0x8001CE14: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_1;
    // 0x8001CE14: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_1:
    // 0x8001CE18: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
L_8001CE1C:
    // 0x8001CE1C: lw          $t9, 0x40($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X40);
    // 0x8001CE20: beq         $t9, $zero, L_8001CE30
    if (ctx->r25 == 0) {
        // 0x8001CE24: nop
    
            goto L_8001CE30;
    }
    // 0x8001CE24: nop

    // 0x8001CE28: b           L_8001D038
    // 0x8001CE2C: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
        goto L_8001D038;
    // 0x8001CE2C: or          $v0, $t9, $zero
    ctx->r2 = ctx->r25 | 0;
L_8001CE30:
    // 0x8001CE30: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CE34: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CE38: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CE3C: jal         0x8001D050
    // 0x8001CE40: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    func_8001D050(rdram, ctx);
        goto after_2;
    // 0x8001CE40: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    after_2:
    // 0x8001CE44: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x8001CE48: lw          $t0, 0x40($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X40);
    // 0x8001CE4C: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001CE50: bne         $t0, $at, L_8001CE60
    if (ctx->r8 != ctx->r1) {
        // 0x8001CE54: nop
    
            goto L_8001CE60;
    }
    // 0x8001CE54: nop

    // 0x8001CE58: addiu       $t1, $zero, 0x4
    ctx->r9 = ADD32(0, 0X4);
    // 0x8001CE5C: sw          $t1, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r9;
L_8001CE60:
    // 0x8001CE60: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x8001CE64: beq         $t2, $zero, L_8001CE74
    if (ctx->r10 == 0) {
        // 0x8001CE68: nop
    
            goto L_8001CE74;
    }
    // 0x8001CE68: nop

    // 0x8001CE6C: b           L_8001D038
    // 0x8001CE70: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
        goto L_8001D038;
    // 0x8001CE70: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001CE74:
    // 0x8001CE74: addiu       $t3, $sp, 0x20
    ctx->r11 = ADD32(ctx->r29, 0X20);
    // 0x8001CE78: lbu         $t4, 0x1F($t3)
    ctx->r12 = MEM_BU(ctx->r11, 0X1F);
    // 0x8001CE7C: addiu       $at, $zero, 0xFE
    ctx->r1 = ADD32(0, 0XFE);
    // 0x8001CE80: bne         $t4, $at, L_8001CE90
    if (ctx->r12 != ctx->r1) {
        // 0x8001CE84: nop
    
            goto L_8001CE90;
    }
    // 0x8001CE84: nop

    // 0x8001CE88: b           L_8001D038
    // 0x8001CE8C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
        goto L_8001D038;
    // 0x8001CE8C: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
L_8001CE90:
    // 0x8001CE90: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
L_8001CE94:
    // 0x8001CE94: lw          $t6, 0x44($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X44);
    // 0x8001CE98: addiu       $t5, $zero, 0x80
    ctx->r13 = ADD32(0, 0X80);
    // 0x8001CE9C: addu        $t7, $sp, $t6
    ctx->r15 = ADD32(ctx->r29, ctx->r14);
    // 0x8001CEA0: sb          $t5, 0x20($t7)
    MEM_B(0X20, ctx->r15) = ctx->r13;
    // 0x8001CEA4: lw          $t8, 0x44($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X44);
    // 0x8001CEA8: addiu       $t9, $t8, 0x1
    ctx->r25 = ADD32(ctx->r24, 0X1);
    // 0x8001CEAC: slti        $at, $t9, 0x20
    ctx->r1 = SIGNED(ctx->r25) < 0X20 ? 1 : 0;
    // 0x8001CEB0: bne         $at, $zero, L_8001CE94
    if (ctx->r1 != 0) {
        // 0x8001CEB4: sw          $t9, 0x44($sp)
        MEM_W(0X44, ctx->r29) = ctx->r25;
            goto L_8001CE94;
    }
    // 0x8001CEB4: sw          $t9, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r25;
    // 0x8001CEB8: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CEBC: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CEC0: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CEC4: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x8001CEC8: jal         0x8001D3B0
    // 0x8001CECC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_3;
    // 0x8001CECC: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_3:
    // 0x8001CED0: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x8001CED4: lw          $t0, 0x40($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X40);
    // 0x8001CED8: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001CEDC: bne         $t0, $at, L_8001CF00
    if (ctx->r8 != ctx->r1) {
        // 0x8001CEE0: nop
    
            goto L_8001CF00;
    }
    // 0x8001CEE0: nop

    // 0x8001CEE4: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CEE8: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CEEC: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CEF0: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    // 0x8001CEF4: jal         0x8001D3B0
    // 0x8001CEF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8001D3B0(rdram, ctx);
        goto after_4;
    // 0x8001CEF8: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_4:
    // 0x8001CEFC: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
L_8001CF00:
    // 0x8001CF00: lw          $t1, 0x40($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X40);
    // 0x8001CF04: beq         $t1, $zero, L_8001CF14
    if (ctx->r9 == 0) {
        // 0x8001CF08: nop
    
            goto L_8001CF14;
    }
    // 0x8001CF08: nop

    // 0x8001CF0C: b           L_8001D038
    // 0x8001CF10: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
        goto L_8001D038;
    // 0x8001CF10: or          $v0, $t1, $zero
    ctx->r2 = ctx->r9 | 0;
L_8001CF14:
    // 0x8001CF14: lw          $a0, 0x48($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X48);
    // 0x8001CF18: lw          $a1, 0x50($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X50);
    // 0x8001CF1C: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8001CF20: jal         0x8001D050
    // 0x8001CF24: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    func_8001D050(rdram, ctx);
        goto after_5;
    // 0x8001CF24: addiu       $a3, $sp, 0x20
    ctx->r7 = ADD32(ctx->r29, 0X20);
    after_5:
    // 0x8001CF28: sw          $v0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r2;
    // 0x8001CF2C: lw          $t2, 0x40($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X40);
    // 0x8001CF30: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001CF34: bne         $t2, $at, L_8001CF44
    if (ctx->r10 != ctx->r1) {
        // 0x8001CF38: nop
    
            goto L_8001CF44;
    }
    // 0x8001CF38: nop

    // 0x8001CF3C: addiu       $t3, $zero, 0x4
    ctx->r11 = ADD32(0, 0X4);
    // 0x8001CF40: sw          $t3, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r11;
L_8001CF44:
    // 0x8001CF44: lw          $t4, 0x40($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X40);
    // 0x8001CF48: beq         $t4, $zero, L_8001CF58
    if (ctx->r12 == 0) {
        // 0x8001CF4C: nop
    
            goto L_8001CF58;
    }
    // 0x8001CF4C: nop

    // 0x8001CF50: b           L_8001D038
    // 0x8001CF54: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_8001D038;
    // 0x8001CF54: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8001CF58:
    // 0x8001CF58: addiu       $t5, $sp, 0x20
    ctx->r13 = ADD32(ctx->r29, 0X20);
    // 0x8001CF5C: lbu         $t6, 0x1F($t5)
    ctx->r14 = MEM_BU(ctx->r13, 0X1F);
    // 0x8001CF60: addiu       $at, $zero, 0x80
    ctx->r1 = ADD32(0, 0X80);
    // 0x8001CF64: beq         $t6, $at, L_8001CF74
    if (ctx->r14 == ctx->r1) {
        // 0x8001CF68: nop
    
            goto L_8001CF74;
    }
    // 0x8001CF68: nop

    // 0x8001CF6C: b           L_8001D038
    // 0x8001CF70: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
        goto L_8001D038;
    // 0x8001CF70: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
L_8001CF74:
    // 0x8001CF74: lw          $t7, 0x50($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X50);
    // 0x8001CF78: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8001CF7C: sll         $t8, $t7, 2
    ctx->r24 = S32(ctx->r15 << 2);
    // 0x8001CF80: addu        $t9, $t9, $t8
    ctx->r25 = ADD32(ctx->r25, ctx->r24);
    // 0x8001CF84: lw          $t9, -0x1770($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X1770);
    // 0x8001CF88: bne         $t9, $zero, L_8001D034
    if (ctx->r25 != 0) {
        // 0x8001CF8C: nop
    
            goto L_8001D034;
    }
    // 0x8001CF8C: nop

    // 0x8001CF90: sw          $zero, 0x44($sp)
    MEM_W(0X44, ctx->r29) = 0;
L_8001CF94:
    // 0x8001CF94: lw          $t1, 0x44($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X44);
    // 0x8001CF98: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001CF9C: lw          $t2, 0x44($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X44);
    // 0x8001CFA0: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8001CFA4: addu        $at, $at, $t1
    ctx->r1 = ADD32(ctx->r1, ctx->r9);
    // 0x8001CFA8: lw          $t3, 0x44($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X44);
    // 0x8001CFAC: sb          $t0, -0x4420($at)
    MEM_B(-0X4420, ctx->r1) = ctx->r8;
    // 0x8001CFB0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8001CFB4: addu        $at, $at, $t2
    ctx->r1 = ADD32(ctx->r1, ctx->r10);
    // 0x8001CFB8: sb          $zero, -0x4440($at)
    MEM_B(-0X4440, ctx->r1) = 0;
    // 0x8001CFBC: addiu       $t4, $t3, 0x1
    ctx->r12 = ADD32(ctx->r11, 0X1);
    // 0x8001CFC0: slti        $at, $t4, 0x20
    ctx->r1 = SIGNED(ctx->r12) < 0X20 ? 1 : 0;
    // 0x8001CFC4: bne         $at, $zero, L_8001CF94
    if (ctx->r1 != 0) {
        // 0x8001CFC8: sw          $t4, 0x44($sp)
        MEM_W(0X44, ctx->r29) = ctx->r12;
            goto L_8001CF94;
    }
    // 0x8001CFC8: sw          $t4, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r12;
    // 0x8001CFCC: lw          $t5, 0x50($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X50);
    // 0x8001CFD0: lui         $t7, 0x8004
    ctx->r15 = S32(0X8004 << 16);
    // 0x8001CFD4: addiu       $t7, $t7, -0x4540
    ctx->r15 = ADD32(ctx->r15, -0X4540);
    // 0x8001CFD8: lui         $a2, 0x8004
    ctx->r6 = S32(0X8004 << 16);
    // 0x8001CFDC: sll         $t6, $t5, 6
    ctx->r14 = S32(ctx->r13 << 6);
    // 0x8001CFE0: addu        $a3, $t6, $t7
    ctx->r7 = ADD32(ctx->r14, ctx->r15);
    // 0x8001CFE4: addiu       $a2, $a2, -0x4420
    ctx->r6 = ADD32(ctx->r6, -0X4420);
    // 0x8001CFE8: addiu       $a1, $zero, 0x600
    ctx->r5 = ADD32(0, 0X600);
    // 0x8001CFEC: jal         0x8001CBF0
    // 0x8001CFF0: or          $a0, $t5, $zero
    ctx->r4 = ctx->r13 | 0;
    func_8001CBF0(rdram, ctx);
        goto after_6;
    // 0x8001CFF0: or          $a0, $t5, $zero
    ctx->r4 = ctx->r13 | 0;
    after_6:
    // 0x8001CFF4: lw          $t8, 0x50($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X50);
    // 0x8001CFF8: lui         $t0, 0x8004
    ctx->r8 = S32(0X8004 << 16);
    // 0x8001CFFC: addiu       $t0, $t0, -0x4640
    ctx->r8 = ADD32(ctx->r8, -0X4640);
    // 0x8001D000: lui         $a2, 0x8004
    ctx->r6 = S32(0X8004 << 16);
    // 0x8001D004: sll         $t9, $t8, 6
    ctx->r25 = S32(ctx->r24 << 6);
    // 0x8001D008: addu        $a3, $t9, $t0
    ctx->r7 = ADD32(ctx->r25, ctx->r8);
    // 0x8001D00C: addiu       $a2, $a2, -0x4440
    ctx->r6 = ADD32(ctx->r6, -0X4440);
    // 0x8001D010: addiu       $a1, $zero, 0x600
    ctx->r5 = ADD32(0, 0X600);
    // 0x8001D014: jal         0x8001CBF0
    // 0x8001D018: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    func_8001CBF0(rdram, ctx);
        goto after_7;
    // 0x8001D018: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    after_7:
    // 0x8001D01C: lw          $t2, 0x50($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X50);
    // 0x8001D020: lui         $at, 0x8003
    ctx->r1 = S32(0X8003 << 16);
    // 0x8001D024: addiu       $t1, $zero, 0x1
    ctx->r9 = ADD32(0, 0X1);
    // 0x8001D028: sll         $t3, $t2, 2
    ctx->r11 = S32(ctx->r10 << 2);
    // 0x8001D02C: addu        $at, $at, $t3
    ctx->r1 = ADD32(ctx->r1, ctx->r11);
    // 0x8001D030: sw          $t1, -0x1770($at)
    MEM_W(-0X1770, ctx->r1) = ctx->r9;
L_8001D034:
    // 0x8001D034: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001D038:
    // 0x8001D038: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8001D03C: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    // 0x8001D040: jr          $ra
    // 0x8001D044: nop

    return;
    // 0x8001D044: nop

;}
