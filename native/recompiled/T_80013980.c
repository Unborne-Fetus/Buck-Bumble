#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void T_80013980(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013980: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x80013984: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x80013988: beq         $a0, $zero, L_80013A9C
    if (ctx->r4 == 0) {
        // 0x8001398C: addu        $a3, $sp, $zero
        ctx->r7 = ADD32(ctx->r29, 0);
            goto L_80013A9C;
    }
    // 0x8001398C: addu        $a3, $sp, $zero
    ctx->r7 = ADD32(ctx->r29, 0);
    // 0x80013990: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x80013994: beq         $v0, $zero, L_80013A9C
    if (ctx->r2 == 0) {
        // 0x80013998: nop
    
            goto L_80013A9C;
    }
    // 0x80013998: nop

    // 0x8001399C: addiu       $a2, $zero, 0x20
    ctx->r6 = ADD32(0, 0X20);
L_800139A0:
    // 0x800139A0: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800139A4: bne         $v0, $a2, L_800139C8
    if (ctx->r2 != ctx->r6) {
        // 0x800139A8: nop
    
            goto L_800139C8;
    }
    // 0x800139A8: nop

    // 0x800139AC: addiu       $v1, $zero, 0x20
    ctx->r3 = ADD32(0, 0X20);
    // 0x800139B0: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
L_800139B4:
    // 0x800139B4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800139B8: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800139BC: beql        $v0, $v1, L_800139B4
    if (ctx->r2 == ctx->r3) {
        // 0x800139C0: sb          $zero, 0x0($a0)
        MEM_B(0X0, ctx->r4) = 0;
            goto L_800139B4;
    }
    goto skip_0;
    // 0x800139C0: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    skip_0:
    // 0x800139C4: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
L_800139C8:
    // 0x800139C8: beq         $v0, $zero, L_80013A08
    if (ctx->r2 == 0) {
        // 0x800139CC: sll         $v0, $a1, 2
        ctx->r2 = S32(ctx->r5 << 2);
            goto L_80013A08;
    }
    // 0x800139CC: sll         $v0, $a1, 2
    ctx->r2 = S32(ctx->r5 << 2);
    // 0x800139D0: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x800139D4: sw          $a0, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r4;
    // 0x800139D8: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800139DC: beq         $v0, $zero, L_80013A08
    if (ctx->r2 == 0) {
        // 0x800139E0: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80013A08;
    }
    // 0x800139E0: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800139E4: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
L_800139E8:
    // 0x800139E8: beq         $v0, $a2, L_80013A00
    if (ctx->r2 == ctx->r6) {
        // 0x800139EC: nop
    
            goto L_80013A00;
    }
    // 0x800139EC: nop

    // 0x800139F0: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800139F4: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800139F8: bne         $v0, $zero, L_800139E8
    if (ctx->r2 != 0) {
        // 0x800139FC: nop
    
            goto L_800139E8;
    }
    // 0x800139FC: nop

L_80013A00:
    // 0x80013A00: bne         $v0, $zero, L_800139A0
    if (ctx->r2 != 0) {
        // 0x80013A04: nop
    
            goto L_800139A0;
    }
    // 0x80013A04: nop

L_80013A08:
    // 0x80013A08: slti        $v0, $a1, 0x2
    ctx->r2 = SIGNED(ctx->r5) < 0X2 ? 1 : 0;
    // 0x80013A0C: bne         $v0, $zero, L_80013A9C
    if (ctx->r2 != 0) {
        // 0x80013A10: nop
    
            goto L_80013A9C;
    }
    // 0x80013A10: nop

    // 0x80013A14: addiu       $t7, $zero, 0x2D
    ctx->r15 = ADD32(0, 0X2D);
    // 0x80013A18: addiu       $t6, $zero, 0x6C
    ctx->r14 = ADD32(0, 0X6C);
    // 0x80013A1C: addiu       $t5, $zero, 0x64
    ctx->r13 = ADD32(0, 0X64);
    // 0x80013A20: addiu       $t4, $zero, 0x73
    ctx->r12 = ADD32(0, 0X73);
    // 0x80013A24: addiu       $t3, $zero, 0x76
    ctx->r11 = ADD32(0, 0X76);
    // 0x80013A28: lui         $t2, 0x8003
    ctx->r10 = S32(0X8003 << 16);
    // 0x80013A2C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x80013A30: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x80013A34: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x80013A38: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
L_80013A3C:
    // 0x80013A3C: lw          $v1, 0x4($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X4);
    // 0x80013A40: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x80013A44: bne         $v0, $t7, L_80013A9C
    if (ctx->r2 != ctx->r15) {
        // 0x80013A48: nop
    
            goto L_80013A9C;
    }
    // 0x80013A48: nop

    // 0x80013A4C: lbu         $v1, 0x1($v1)
    ctx->r3 = MEM_BU(ctx->r3, 0X1);
    // 0x80013A50: beq         $v1, $t6, L_80013A88
    if (ctx->r3 == ctx->r14) {
        // 0x80013A54: slti        $v0, $v1, 0x6D
        ctx->r2 = SIGNED(ctx->r3) < 0X6D ? 1 : 0;
            goto L_80013A88;
    }
    // 0x80013A54: slti        $v0, $v1, 0x6D
    ctx->r2 = SIGNED(ctx->r3) < 0X6D ? 1 : 0;
    // 0x80013A58: beq         $v0, $zero, L_80013A70
    if (ctx->r2 == 0) {
        // 0x80013A5C: nop
    
            goto L_80013A70;
    }
    // 0x80013A5C: nop

    // 0x80013A60: beql        $v1, $t5, L_80013A8C
    if (ctx->r3 == ctx->r13) {
        // 0x80013A64: sw          $a0, -0x1D7C($t2)
        MEM_W(-0X1D7C, ctx->r10) = ctx->r4;
            goto L_80013A8C;
    }
    goto skip_1;
    // 0x80013A64: sw          $a0, -0x1D7C($t2)
    MEM_W(-0X1D7C, ctx->r10) = ctx->r4;
    skip_1:
    // 0x80013A68: j           L_80013A90
    // 0x80013A6C: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
        goto L_80013A90;
    // 0x80013A6C: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
L_80013A70:
    // 0x80013A70: beql        $v1, $t4, L_80013A8C
    if (ctx->r3 == ctx->r12) {
        // 0x80013A74: sw          $a0, -0x1D78($t0)
        MEM_W(-0X1D78, ctx->r8) = ctx->r4;
            goto L_80013A8C;
    }
    goto skip_2;
    // 0x80013A74: sw          $a0, -0x1D78($t0)
    MEM_W(-0X1D78, ctx->r8) = ctx->r4;
    skip_2:
    // 0x80013A78: beql        $v1, $t3, L_80013A8C
    if (ctx->r3 == ctx->r11) {
        // 0x80013A7C: sw          $a0, -0x1D80($t1)
        MEM_W(-0X1D80, ctx->r9) = ctx->r4;
            goto L_80013A8C;
    }
    goto skip_3;
    // 0x80013A7C: sw          $a0, -0x1D80($t1)
    MEM_W(-0X1D80, ctx->r9) = ctx->r4;
    skip_3:
    // 0x80013A80: j           L_80013A90
    // 0x80013A84: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
        goto L_80013A90;
    // 0x80013A84: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
L_80013A88:
    // 0x80013A88: sw          $a0, -0x1D74($a2)
    MEM_W(-0X1D74, ctx->r6) = ctx->r4;
L_80013A8C:
    // 0x80013A8C: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
L_80013A90:
    // 0x80013A90: slti        $v0, $a1, 0x2
    ctx->r2 = SIGNED(ctx->r5) < 0X2 ? 1 : 0;
    // 0x80013A94: beq         $v0, $zero, L_80013A3C
    if (ctx->r2 == 0) {
        // 0x80013A98: addiu       $a3, $a3, 0x4
        ctx->r7 = ADD32(ctx->r7, 0X4);
            goto L_80013A3C;
    }
    // 0x80013A98: addiu       $a3, $a3, 0x4
    ctx->r7 = ADD32(ctx->r7, 0X4);
L_80013A9C:
    // 0x80013A9C: jr          $ra
    // 0x80013AA0: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x80013AA0: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
