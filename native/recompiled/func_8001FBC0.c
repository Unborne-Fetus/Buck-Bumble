#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001FBC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001FBC0: addiu       $sp, $sp, -0x150
    ctx->r29 = ADD32(ctx->r29, -0X150);
    // 0x8001FBC4: sw          $a0, 0x150($sp)
    MEM_W(0X150, ctx->r29) = ctx->r4;
    // 0x8001FBC8: lw          $t7, 0x150($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X150);
    // 0x8001FBCC: sw          $a1, 0x154($sp)
    MEM_W(0X154, ctx->r29) = ctx->r5;
    // 0x8001FBD0: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001FBD4: sw          $a2, 0x158($sp)
    MEM_W(0X158, ctx->r29) = ctx->r6;
    // 0x8001FBD8: lw          $t6, 0x154($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X154);
    // 0x8001FBDC: lw          $t8, 0x50($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X50);
    // 0x8001FBE0: slt         $at, $t6, $t8
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r24) ? 1 : 0;
    // 0x8001FBE4: beq         $at, $zero, L_8001FBF4
    if (ctx->r1 == 0) {
        // 0x8001FBE8: nop
    
            goto L_8001FBF4;
    }
    // 0x8001FBE8: nop

    // 0x8001FBEC: bgez        $t6, L_8001FBFC
    if (SIGNED(ctx->r14) >= 0) {
        // 0x8001FBF0: nop
    
            goto L_8001FBFC;
    }
    // 0x8001FBF0: nop

L_8001FBF4:
    // 0x8001FBF4: b           L_8001FEA0
    // 0x8001FBF8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001FEA0;
    // 0x8001FBF8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001FBFC:
    // 0x8001FBFC: lw          $t9, 0x150($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X150);
    // 0x8001FC00: lw          $t0, 0x0($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X0);
    // 0x8001FC04: andi        $t1, $t0, 0x1
    ctx->r9 = ctx->r8 & 0X1;
    // 0x8001FC08: bne         $t1, $zero, L_8001FC18
    if (ctx->r9 != 0) {
        // 0x8001FC0C: nop
    
            goto L_8001FC18;
    }
    // 0x8001FC0C: nop

    // 0x8001FC10: b           L_8001FEA0
    // 0x8001FC14: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001FEA0;
    // 0x8001FC14: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001FC18:
    // 0x8001FC18: jal         0x8001F110
    // 0x8001FC1C: lw          $a0, 0x150($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X150);
    func_8001F110(rdram, ctx);
        goto after_0;
    // 0x8001FC1C: lw          $a0, 0x150($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X150);
    after_0:
    // 0x8001FC20: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x8001FC24: bne         $v0, $at, L_8001FC34
    if (ctx->r2 != ctx->r1) {
        // 0x8001FC28: nop
    
            goto L_8001FC34;
    }
    // 0x8001FC28: nop

    // 0x8001FC2C: b           L_8001FEA0
    // 0x8001FC30: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
        goto L_8001FEA0;
    // 0x8001FC30: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
L_8001FC34:
    // 0x8001FC34: lw          $t2, 0x150($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X150);
    // 0x8001FC38: lbu         $t3, 0x65($t2)
    ctx->r11 = MEM_BU(ctx->r10, 0X65);
    // 0x8001FC3C: beq         $t3, $zero, L_8001FC68
    if (ctx->r11 == 0) {
        // 0x8001FC40: nop
    
            goto L_8001FC68;
    }
    // 0x8001FC40: nop

    // 0x8001FC44: sb          $zero, 0x65($t2)
    MEM_B(0X65, ctx->r10) = 0;
    // 0x8001FC48: jal         0x8001F52C
    // 0x8001FC4C: lw          $a0, 0x150($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X150);
    func_8001F52C(rdram, ctx);
        goto after_1;
    // 0x8001FC4C: lw          $a0, 0x150($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X150);
    after_1:
    // 0x8001FC50: sw          $v0, 0x14C($sp)
    MEM_W(0X14C, ctx->r29) = ctx->r2;
    // 0x8001FC54: lw          $t4, 0x14C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X14C);
    // 0x8001FC58: beq         $t4, $zero, L_8001FC68
    if (ctx->r12 == 0) {
        // 0x8001FC5C: nop
    
            goto L_8001FC68;
    }
    // 0x8001FC5C: nop

    // 0x8001FC60: b           L_8001FEA0
    // 0x8001FC64: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
        goto L_8001FEA0;
    // 0x8001FC64: or          $v0, $t4, $zero
    ctx->r2 = ctx->r12 | 0;
L_8001FC68:
    // 0x8001FC68: lw          $t5, 0x150($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X150);
    // 0x8001FC6C: lw          $t8, 0x154($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X154);
    // 0x8001FC70: addiu       $a3, $sp, 0x28
    ctx->r7 = ADD32(ctx->r29, 0X28);
    // 0x8001FC74: lw          $t7, 0x5C($t5)
    ctx->r15 = MEM_W(ctx->r13, 0X5C);
    // 0x8001FC78: lw          $a0, 0x4($t5)
    ctx->r4 = MEM_W(ctx->r13, 0X4);
    // 0x8001FC7C: lw          $a1, 0x8($t5)
    ctx->r5 = MEM_W(ctx->r13, 0X8);
    // 0x8001FC80: jal         0x8001D050
    // 0x8001FC84: addu        $a2, $t7, $t8
    ctx->r6 = ADD32(ctx->r15, ctx->r24);
    func_8001D050(rdram, ctx);
        goto after_2;
    // 0x8001FC84: addu        $a2, $t7, $t8
    ctx->r6 = ADD32(ctx->r15, ctx->r24);
    after_2:
    // 0x8001FC88: sw          $v0, 0x14C($sp)
    MEM_W(0X14C, ctx->r29) = ctx->r2;
    // 0x8001FC8C: lw          $t6, 0x14C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X14C);
    // 0x8001FC90: beq         $t6, $zero, L_8001FCA0
    if (ctx->r14 == 0) {
        // 0x8001FC94: nop
    
            goto L_8001FCA0;
    }
    // 0x8001FC94: nop

    // 0x8001FC98: b           L_8001FEA0
    // 0x8001FC9C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001FEA0;
    // 0x8001FC9C: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001FCA0:
    // 0x8001FCA0: lhu         $t9, 0x2C($sp)
    ctx->r25 = MEM_HU(ctx->r29, 0X2C);
    // 0x8001FCA4: beq         $t9, $zero, L_8001FCB8
    if (ctx->r25 == 0) {
        // 0x8001FCA8: nop
    
            goto L_8001FCB8;
    }
    // 0x8001FCA8: nop

    // 0x8001FCAC: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8001FCB0: bne         $t0, $zero, L_8001FCC0
    if (ctx->r8 != 0) {
        // 0x8001FCB4: nop
    
            goto L_8001FCC0;
    }
    // 0x8001FCB4: nop

L_8001FCB8:
    // 0x8001FCB8: b           L_8001FEA0
    // 0x8001FCBC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_8001FEA0;
    // 0x8001FCBC: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8001FCC0:
    // 0x8001FCC0: lw          $t3, 0x150($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X150);
    // 0x8001FCC4: lhu         $t1, 0x2E($sp)
    ctx->r9 = MEM_HU(ctx->r29, 0X2E);
    // 0x8001FCC8: lw          $t2, 0x60($t3)
    ctx->r10 = MEM_W(ctx->r11, 0X60);
    // 0x8001FCCC: slt         $at, $t1, $t2
    ctx->r1 = SIGNED(ctx->r9) < SIGNED(ctx->r10) ? 1 : 0;
    // 0x8001FCD0: beq         $at, $zero, L_8001FCE0
    if (ctx->r1 == 0) {
        // 0x8001FCD4: nop
    
            goto L_8001FCE0;
    }
    // 0x8001FCD4: nop

    // 0x8001FCD8: b           L_8001FEA0
    // 0x8001FCDC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001FEA0;
    // 0x8001FCDC: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001FCE0:
    // 0x8001FCE0: lbu         $t4, 0x2F($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X2F);
    // 0x8001FCE4: lbu         $t5, 0x2E($sp)
    ctx->r13 = MEM_BU(ctx->r29, 0X2E);
    // 0x8001FCE8: lw          $t7, 0x150($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X150);
    // 0x8001FCEC: sw          $zero, 0x148($sp)
    MEM_W(0X148, ctx->r29) = 0;
    // 0x8001FCF0: sb          $t4, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r12;
    // 0x8001FCF4: sb          $t5, 0x1F($sp)
    MEM_B(0X1F, ctx->r29) = ctx->r13;
    // 0x8001FCF8: lbu         $t8, 0x64($t7)
    ctx->r24 = MEM_BU(ctx->r15, 0X64);
    // 0x8001FCFC: slt         $at, $t5, $t8
    ctx->r1 = SIGNED(ctx->r13) < SIGNED(ctx->r24) ? 1 : 0;
    // 0x8001FD00: beq         $at, $zero, L_8001FDFC
    if (ctx->r1 == 0) {
        // 0x8001FD04: nop
    
            goto L_8001FDFC;
    }
    // 0x8001FD04: nop

L_8001FD08:
    // 0x8001FD08: lw          $a0, 0x150($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X150);
    // 0x8001FD0C: addiu       $a1, $sp, 0x48
    ctx->r5 = ADD32(ctx->r29, 0X48);
    // 0x8001FD10: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001FD14: jal         0x8001F20C
    // 0x8001FD18: lbu         $a3, 0x1F($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X1F);
    func_8001F20C(rdram, ctx);
        goto after_3;
    // 0x8001FD18: lbu         $a3, 0x1F($sp)
    ctx->r7 = MEM_BU(ctx->r29, 0X1F);
    after_3:
    // 0x8001FD1C: sw          $v0, 0x14C($sp)
    MEM_W(0X14C, ctx->r29) = ctx->r2;
    // 0x8001FD20: lw          $t6, 0x14C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X14C);
    // 0x8001FD24: beq         $t6, $zero, L_8001FD34
    if (ctx->r14 == 0) {
        // 0x8001FD28: nop
    
            goto L_8001FD34;
    }
    // 0x8001FD28: nop

    // 0x8001FD2C: b           L_8001FEA0
    // 0x8001FD30: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
        goto L_8001FEA0;
    // 0x8001FD30: or          $v0, $t6, $zero
    ctx->r2 = ctx->r14 | 0;
L_8001FD34:
    // 0x8001FD34: lbu         $t0, 0x1E($sp)
    ctx->r8 = MEM_BU(ctx->r29, 0X1E);
    // 0x8001FD38: addiu       $t1, $sp, 0x48
    ctx->r9 = ADD32(ctx->r29, 0X48);
    // 0x8001FD3C: addiu       $t9, $sp, 0x24
    ctx->r25 = ADD32(ctx->r29, 0X24);
    // 0x8001FD40: sll         $t3, $t0, 1
    ctx->r11 = S32(ctx->r8 << 1);
    // 0x8001FD44: addu        $t2, $t3, $t1
    ctx->r10 = ADD32(ctx->r11, ctx->r9);
    // 0x8001FD48: lhu         $at, 0x0($t2)
    ctx->r1 = MEM_HU(ctx->r10, 0X0);
    // 0x8001FD4C: sh          $at, 0x0($t9)
    MEM_H(0X0, ctx->r25) = ctx->r1;
    // 0x8001FD50: lw          $t5, 0x148($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X148);
    // 0x8001FD54: lw          $t0, 0x150($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X150);
    // 0x8001FD58: lhu         $t6, 0x24($sp)
    ctx->r14 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FD5C: addiu       $t8, $t5, 0x1
    ctx->r24 = ADD32(ctx->r13, 0X1);
    // 0x8001FD60: sw          $t8, 0x148($sp)
    MEM_W(0X148, ctx->r29) = ctx->r24;
    // 0x8001FD64: lw          $t3, 0x60($t0)
    ctx->r11 = MEM_W(ctx->r8, 0X60);
    // 0x8001FD68: slt         $at, $t6, $t3
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x8001FD6C: bne         $at, $zero, L_8001FDD4
    if (ctx->r1 != 0) {
        // 0x8001FD70: nop
    
            goto L_8001FDD4;
    }
    // 0x8001FD70: nop

L_8001FD74:
    // 0x8001FD74: lw          $t1, 0x148($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X148);
    // 0x8001FD78: lbu         $t2, 0x25($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X25);
    // 0x8001FD7C: addiu       $t5, $sp, 0x48
    ctx->r13 = ADD32(ctx->r29, 0X48);
    // 0x8001FD80: addiu       $t4, $t1, 0x1
    ctx->r12 = ADD32(ctx->r9, 0X1);
    // 0x8001FD84: sll         $t7, $t2, 1
    ctx->r15 = S32(ctx->r10 << 1);
    // 0x8001FD88: sw          $t4, 0x148($sp)
    MEM_W(0X148, ctx->r29) = ctx->r12;
    // 0x8001FD8C: addu        $t8, $t7, $t5
    ctx->r24 = ADD32(ctx->r15, ctx->r13);
    // 0x8001FD90: lhu         $at, 0x0($t8)
    ctx->r1 = MEM_HU(ctx->r24, 0X0);
    // 0x8001FD94: addiu       $t9, $sp, 0x24
    ctx->r25 = ADD32(ctx->r29, 0X24);
    // 0x8001FD98: sh          $at, 0x0($t9)
    MEM_H(0X0, ctx->r25) = ctx->r1;
    // 0x8001FD9C: lbu         $t4, 0x1F($sp)
    ctx->r12 = MEM_BU(ctx->r29, 0X1F);
    // 0x8001FDA0: lbu         $t1, 0x24($sp)
    ctx->r9 = MEM_BU(ctx->r29, 0X24);
    // 0x8001FDA4: beq         $t1, $t4, L_8001FDBC
    if (ctx->r9 == ctx->r12) {
        // 0x8001FDA8: nop
    
            goto L_8001FDBC;
    }
    // 0x8001FDA8: nop

    // 0x8001FDAC: lbu         $t2, 0x25($sp)
    ctx->r10 = MEM_BU(ctx->r29, 0X25);
    // 0x8001FDB0: sb          $t1, 0x1F($sp)
    MEM_B(0X1F, ctx->r29) = ctx->r9;
    // 0x8001FDB4: b           L_8001FDD4
    // 0x8001FDB8: sb          $t2, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r10;
        goto L_8001FDD4;
    // 0x8001FDB8: sb          $t2, 0x1E($sp)
    MEM_B(0X1E, ctx->r29) = ctx->r10;
L_8001FDBC:
    // 0x8001FDBC: lw          $t5, 0x150($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X150);
    // 0x8001FDC0: lhu         $t7, 0x24($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FDC4: lw          $t6, 0x60($t5)
    ctx->r14 = MEM_W(ctx->r13, 0X60);
    // 0x8001FDC8: slt         $at, $t7, $t6
    ctx->r1 = SIGNED(ctx->r15) < SIGNED(ctx->r14) ? 1 : 0;
    // 0x8001FDCC: beq         $at, $zero, L_8001FD74
    if (ctx->r1 == 0) {
        // 0x8001FDD0: nop
    
            goto L_8001FD74;
    }
    // 0x8001FDD0: nop

L_8001FDD4:
    // 0x8001FDD4: lhu         $t0, 0x24($sp)
    ctx->r8 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FDD8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001FDDC: beq         $t0, $at, L_8001FDFC
    if (ctx->r8 == ctx->r1) {
        // 0x8001FDE0: nop
    
            goto L_8001FDFC;
    }
    // 0x8001FDE0: nop

    // 0x8001FDE4: lw          $t8, 0x150($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X150);
    // 0x8001FDE8: lbu         $t9, 0x1F($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X1F);
    // 0x8001FDEC: lbu         $t3, 0x64($t8)
    ctx->r11 = MEM_BU(ctx->r24, 0X64);
    // 0x8001FDF0: slt         $at, $t9, $t3
    ctx->r1 = SIGNED(ctx->r25) < SIGNED(ctx->r11) ? 1 : 0;
    // 0x8001FDF4: bne         $at, $zero, L_8001FD08
    if (ctx->r1 != 0) {
        // 0x8001FDF8: nop
    
            goto L_8001FD08;
    }
    // 0x8001FDF8: nop

L_8001FDFC:
    // 0x8001FDFC: lhu         $t4, 0x24($sp)
    ctx->r12 = MEM_HU(ctx->r29, 0X24);
    // 0x8001FE00: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x8001FE04: beq         $t4, $at, L_8001FE14
    if (ctx->r12 == ctx->r1) {
        // 0x8001FE08: nop
    
            goto L_8001FE14;
    }
    // 0x8001FE08: nop

    // 0x8001FE0C: b           L_8001FEA0
    // 0x8001FE10: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
        goto L_8001FEA0;
    // 0x8001FE10: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_8001FE14:
    // 0x8001FE14: lw          $t1, 0x148($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X148);
    // 0x8001FE18: lw          $t5, 0x158($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X158);
    // 0x8001FE1C: sll         $t2, $t1, 8
    ctx->r10 = S32(ctx->r9 << 8);
    // 0x8001FE20: sw          $t2, 0x0($t5)
    MEM_W(0X0, ctx->r13) = ctx->r10;
    // 0x8001FE24: lw          $t6, 0x158($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X158);
    // 0x8001FE28: lhu         $t7, 0x2C($sp)
    ctx->r15 = MEM_HU(ctx->r29, 0X2C);
    // 0x8001FE2C: sh          $t7, 0x8($t6)
    MEM_H(0X8, ctx->r14) = ctx->r15;
    // 0x8001FE30: lw          $t8, 0x158($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X158);
    // 0x8001FE34: lw          $t0, 0x28($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X28);
    // 0x8001FE38: sw          $t0, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r8;
    // 0x8001FE3C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
L_8001FE40:
    // 0x8001FE40: lw          $t9, 0x20($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X20);
    // 0x8001FE44: lw          $t4, 0x158($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X158);
    // 0x8001FE48: addu        $t3, $sp, $t9
    ctx->r11 = ADD32(ctx->r29, ctx->r25);
    // 0x8001FE4C: lbu         $t3, 0x38($t3)
    ctx->r11 = MEM_BU(ctx->r11, 0X38);
    // 0x8001FE50: addu        $t1, $t4, $t9
    ctx->r9 = ADD32(ctx->r12, ctx->r25);
    // 0x8001FE54: sb          $t3, 0xE($t1)
    MEM_B(0XE, ctx->r9) = ctx->r11;
    // 0x8001FE58: lw          $t2, 0x20($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X20);
    // 0x8001FE5C: addiu       $t5, $t2, 0x1
    ctx->r13 = ADD32(ctx->r10, 0X1);
    // 0x8001FE60: slti        $at, $t5, 0x10
    ctx->r1 = SIGNED(ctx->r13) < 0X10 ? 1 : 0;
    // 0x8001FE64: bne         $at, $zero, L_8001FE40
    if (ctx->r1 != 0) {
        // 0x8001FE68: sw          $t5, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r13;
            goto L_8001FE40;
    }
    // 0x8001FE68: sw          $t5, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r13;
    // 0x8001FE6C: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
L_8001FE70:
    // 0x8001FE70: lw          $t7, 0x20($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X20);
    // 0x8001FE74: lw          $t0, 0x158($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X158);
    // 0x8001FE78: addu        $t6, $sp, $t7
    ctx->r14 = ADD32(ctx->r29, ctx->r15);
    // 0x8001FE7C: lbu         $t6, 0x34($t6)
    ctx->r14 = MEM_BU(ctx->r14, 0X34);
    // 0x8001FE80: addu        $t8, $t0, $t7
    ctx->r24 = ADD32(ctx->r8, ctx->r15);
    // 0x8001FE84: sb          $t6, 0xA($t8)
    MEM_B(0XA, ctx->r24) = ctx->r14;
    // 0x8001FE88: lw          $t4, 0x20($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X20);
    // 0x8001FE8C: addiu       $t9, $t4, 0x1
    ctx->r25 = ADD32(ctx->r12, 0X1);
    // 0x8001FE90: slti        $at, $t9, 0x4
    ctx->r1 = SIGNED(ctx->r25) < 0X4 ? 1 : 0;
    // 0x8001FE94: bne         $at, $zero, L_8001FE70
    if (ctx->r1 != 0) {
        // 0x8001FE98: sw          $t9, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r25;
            goto L_8001FE70;
    }
    // 0x8001FE98: sw          $t9, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r25;
    // 0x8001FE9C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_8001FEA0:
    // 0x8001FEA0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001FEA4: addiu       $sp, $sp, 0x150
    ctx->r29 = ADD32(ctx->r29, 0X150);
    // 0x8001FEA8: jr          $ra
    // 0x8001FEAC: nop

    return;
    // 0x8001FEAC: nop

;}
