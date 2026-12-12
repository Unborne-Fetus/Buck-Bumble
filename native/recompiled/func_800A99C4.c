#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A99C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A99C4: addiu       $sp, $sp, -0x88
    ctx->r29 = ADD32(ctx->r29, -0X88);
    // 0x800A99C8: sw          $s6, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r22;
    // 0x800A99CC: addu        $s6, $a1, $zero
    ctx->r22 = ADD32(ctx->r5, 0);
    // 0x800A99D0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A99D4: sw          $ra, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r31;
    // 0x800A99D8: sw          $s7, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r23;
    // 0x800A99DC: sw          $s5, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r21;
    // 0x800A99E0: sw          $s4, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r20;
    // 0x800A99E4: sw          $s3, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r19;
    // 0x800A99E8: sw          $s2, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r18;
    // 0x800A99EC: sw          $s1, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r17;
    // 0x800A99F0: sw          $s0, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r16;
    // 0x800A99F4: lw          $v1, 0x0($s6)
    ctx->r3 = MEM_W(ctx->r22, 0X0);
    // 0x800A99F8: lw          $v0, 0x7A24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A24);
    // 0x800A99FC: bne         $v1, $v0, L_800A9A10
    if (ctx->r3 != ctx->r2) {
        // 0x800A9A00: addu        $s7, $a2, $zero
        ctx->r23 = ADD32(ctx->r6, 0);
            goto L_800A9A10;
    }
    // 0x800A9A00: addu        $s7, $a2, $zero
    ctx->r23 = ADD32(ctx->r6, 0);
    // 0x800A9A04: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
L_800A9A08:
    // 0x800A9A08: j           L_800A9CB4
    // 0x800A9A0C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_800A9CB4;
    // 0x800A9A0C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800A9A10:
    // 0x800A9A10: addu        $a2, $v1, $zero
    ctx->r6 = ADD32(ctx->r3, 0);
    // 0x800A9A14: addu        $s3, $a0, $zero
    ctx->r19 = ADD32(ctx->r4, 0);
    // 0x800A9A18: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x800A9A1C: sb          $zero, 0x0($s3)
    MEM_B(0X0, ctx->r19) = 0;
    // 0x800A9A20: lw          $s4, 0x0($s7)
    ctx->r20 = MEM_W(ctx->r23, 0X0);
L_800A9A24:
    // 0x800A9A24: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_800A9A28:
    // 0x800A9A28: lbu         $v1, 0x0($a2)
    ctx->r3 = MEM_BU(ctx->r6, 0X0);
    // 0x800A9A2C: beq         $v1, $zero, L_800A9AA0
    if (ctx->r3 == 0) {
        // 0x800A9A30: addu        $s0, $a2, $zero
        ctx->r16 = ADD32(ctx->r6, 0);
            goto L_800A9AA0;
    }
    // 0x800A9A30: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x800A9A34: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800A9A38: beq         $v1, $v0, L_800A9AA0
    if (ctx->r3 == ctx->r2) {
        // 0x800A9A3C: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_800A9AA0;
    }
    // 0x800A9A3C: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800A9A40: beq         $v1, $v0, L_800A9AA0
    if (ctx->r3 == ctx->r2) {
        // 0x800A9A44: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_800A9AA0;
    }
    // 0x800A9A44: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800A9A48: beq         $v1, $v0, L_800A9AA0
    if (ctx->r3 == ctx->r2) {
        // 0x800A9A4C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9AA0;
    }
    // 0x800A9A4C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9A50: addiu       $t0, $zero, 0x20
    ctx->r8 = ADD32(0, 0X20);
    // 0x800A9A54: lw          $v1, 0x7A24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A24);
    // 0x800A9A58: addiu       $a3, $zero, 0xA
    ctx->r7 = ADD32(0, 0XA);
    // 0x800A9A5C: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    // 0x800A9A60: addiu       $a0, $zero, 0x8
    ctx->r4 = ADD32(0, 0X8);
L_800A9A64:
    // 0x800A9A64: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800A9A68: beql        $v0, $t0, L_800A9AA4
    if (ctx->r2 == ctx->r8) {
        // 0x800A9A6C: addu        $v1, $a2, $zero
        ctx->r3 = ADD32(ctx->r6, 0);
            goto L_800A9AA4;
    }
    goto skip_0;
    // 0x800A9A6C: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    skip_0:
    // 0x800A9A70: beql        $s0, $v1, L_800A9A78
    if (ctx->r16 == ctx->r3) {
        // 0x800A9A74: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_800A9A78;
    }
    goto skip_1;
    // 0x800A9A74: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_1:
L_800A9A78:
    // 0x800A9A78: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x800A9A7C: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800A9A80: beql        $v0, $zero, L_800A9AA4
    if (ctx->r2 == 0) {
        // 0x800A9A84: addu        $v1, $a2, $zero
        ctx->r3 = ADD32(ctx->r6, 0);
            goto L_800A9AA4;
    }
    goto skip_2;
    // 0x800A9A84: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    skip_2:
    // 0x800A9A88: beql        $v0, $a3, L_800A9AA4
    if (ctx->r2 == ctx->r7) {
        // 0x800A9A8C: addu        $v1, $a2, $zero
        ctx->r3 = ADD32(ctx->r6, 0);
            goto L_800A9AA4;
    }
    goto skip_3;
    // 0x800A9A8C: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    skip_3:
    // 0x800A9A90: beql        $v0, $a1, L_800A9AA4
    if (ctx->r2 == ctx->r5) {
        // 0x800A9A94: addu        $v1, $a2, $zero
        ctx->r3 = ADD32(ctx->r6, 0);
            goto L_800A9AA4;
    }
    goto skip_4;
    // 0x800A9A94: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
    skip_4:
    // 0x800A9A98: bne         $v0, $a0, L_800A9A64
    if (ctx->r2 != ctx->r4) {
        // 0x800A9A9C: nop
    
            goto L_800A9A64;
    }
    // 0x800A9A9C: nop

L_800A9AA0:
    // 0x800A9AA0: addu        $v1, $a2, $zero
    ctx->r3 = ADD32(ctx->r6, 0);
L_800A9AA4:
    // 0x800A9AA4: sltu        $v0, $a2, $s0
    ctx->r2 = ctx->r6 < ctx->r16 ? 1 : 0;
    // 0x800A9AA8: beq         $v0, $zero, L_800A9AC8
    if (ctx->r2 == 0) {
        // 0x800A9AAC: addiu       $a0, $sp, 0x10
        ctx->r4 = ADD32(ctx->r29, 0X10);
            goto L_800A9AC8;
    }
    // 0x800A9AAC: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
L_800A9AB0:
    // 0x800A9AB0: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800A9AB4: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800A9AB8: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
    // 0x800A9ABC: sltu        $v0, $v1, $s0
    ctx->r2 = ctx->r3 < ctx->r16 ? 1 : 0;
    // 0x800A9AC0: bne         $v0, $zero, L_800A9AB0
    if (ctx->r2 != 0) {
        // 0x800A9AC4: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800A9AB0;
    }
    // 0x800A9AC4: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800A9AC8:
    // 0x800A9AC8: addiu       $a1, $sp, 0x10
    ctx->r5 = ADD32(ctx->r29, 0X10);
    // 0x800A9ACC: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    // 0x800A9AD0: lbu         $v0, 0x10($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X10);
    // 0x800A9AD4: beq         $v0, $zero, L_800A9B28
    if (ctx->r2 == 0) {
        // 0x800A9AD8: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800A9B28;
    }
    // 0x800A9AD8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800A9ADC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A9AE0: addiu       $a3, $v0, 0x541C
    ctx->r7 = ADD32(ctx->r2, 0X541C);
    // 0x800A9AE4: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9AE8: sltiu       $v0, $v0, 0x21
    ctx->r2 = ctx->r2 < 0X21 ? 1 : 0;
L_800A9AEC:
    // 0x800A9AEC: bnel        $v0, $zero, L_800A9B18
    if (ctx->r2 != 0) {
        // 0x800A9AF0: addiu       $a0, $a0, 0x5
        ctx->r4 = ADD32(ctx->r4, 0X5);
            goto L_800A9B18;
    }
    goto skip_5;
    // 0x800A9AF0: addiu       $a0, $a0, 0x5
    ctx->r4 = ADD32(ctx->r4, 0X5);
    skip_5:
    // 0x800A9AF4: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9AF8: addiu       $v1, $v1, -0x21
    ctx->r3 = ADD32(ctx->r3, -0X21);
    // 0x800A9AFC: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x800A9B00: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A9B04: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A9B08: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x800A9B0C: lbu         $v1, 0x2($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X2);
    // 0x800A9B10: addiu       $v0, $a0, 0x1
    ctx->r2 = ADD32(ctx->r4, 0X1);
    // 0x800A9B14: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
L_800A9B18:
    // 0x800A9B18: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A9B1C: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A9B20: bne         $v0, $zero, L_800A9AEC
    if (ctx->r2 != 0) {
        // 0x800A9B24: sltiu       $v0, $v0, 0x21
        ctx->r2 = ctx->r2 < 0X21 ? 1 : 0;
            goto L_800A9AEC;
    }
    // 0x800A9B24: sltiu       $v0, $v0, 0x21
    ctx->r2 = ctx->r2 < 0X21 ? 1 : 0;
L_800A9B28:
    // 0x800A9B28: beq         $s5, $zero, L_800A9B34
    if (ctx->r21 == 0) {
        // 0x800A9B2C: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_800A9B34;
    }
    // 0x800A9B2C: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800A9B30: addiu       $s1, $s1, 0x5
    ctx->r17 = ADD32(ctx->r17, 0X5);
L_800A9B34:
    // 0x800A9B34: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9B38: lw          $v0, 0x7A44($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A44);
    // 0x800A9B3C: addu        $v1, $s5, $s1
    ctx->r3 = ADD32(ctx->r21, ctx->r17);
    // 0x800A9B40: addiu       $v0, $v0, -0x8
    ctx->r2 = ADD32(ctx->r2, -0X8);
    // 0x800A9B44: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x800A9B48: bne         $v0, $zero, L_800A9CAC
    if (ctx->r2 != 0) {
        // 0x800A9B4C: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_800A9CAC;
    }
    // 0x800A9B4C: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x800A9B50: beq         $s2, $zero, L_800A9B7C
    if (ctx->r18 == 0) {
        // 0x800A9B54: nop
    
            goto L_800A9B7C;
    }
    // 0x800A9B54: nop

    // 0x800A9B58: jal         0x800297EC
    // 0x800A9B5C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    func_800297EC(rdram, ctx);
        goto after_0;
    // 0x800A9B5C: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    after_0:
    // 0x800A9B60: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9B64: lw          $v1, 0x7A24($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7A24);
    // 0x800A9B68: subu        $v1, $s0, $v1
    ctx->r3 = SUB32(ctx->r16, ctx->r3);
    // 0x800A9B6C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800A9B70: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800A9B74: addu        $v0, $sp, $v0
    ctx->r2 = ADD32(ctx->r29, ctx->r2);
    // 0x800A9B78: sb          $zero, 0x10($v0)
    MEM_B(0X10, ctx->r2) = 0;
L_800A9B7C:
    // 0x800A9B7C: beq         $s5, $zero, L_800A9B8C
    if (ctx->r21 == 0) {
        // 0x800A9B80: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_800A9B8C;
    }
    // 0x800A9B80: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A9B84: sb          $v0, 0x0($s3)
    MEM_B(0X0, ctx->r19) = ctx->r2;
    // 0x800A9B88: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
L_800A9B8C:
    // 0x800A9B8C: lbu         $v0, 0x10($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X10);
    // 0x800A9B90: beq         $v0, $zero, L_800A9BB0
    if (ctx->r2 == 0) {
        // 0x800A9B94: addiu       $v1, $sp, 0x10
        ctx->r3 = ADD32(ctx->r29, 0X10);
            goto L_800A9BB0;
    }
    // 0x800A9B94: addiu       $v1, $sp, 0x10
    ctx->r3 = ADD32(ctx->r29, 0X10);
L_800A9B98:
    // 0x800A9B98: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800A9B9C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800A9BA0: sb          $v0, 0x0($s3)
    MEM_B(0X0, ctx->r19) = ctx->r2;
    // 0x800A9BA4: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800A9BA8: bne         $v0, $zero, L_800A9B98
    if (ctx->r2 != 0) {
        // 0x800A9BAC: addiu       $s3, $s3, 0x1
        ctx->r19 = ADD32(ctx->r19, 0X1);
            goto L_800A9B98;
    }
    // 0x800A9BAC: addiu       $s3, $s3, 0x1
    ctx->r19 = ADD32(ctx->r19, 0X1);
L_800A9BB0:
    // 0x800A9BB0: sb          $zero, 0x0($s3)
    MEM_B(0X0, ctx->r19) = 0;
    // 0x800A9BB4: beq         $s2, $zero, L_800A9BC8
    if (ctx->r18 == 0) {
        // 0x800A9BB8: addu        $s5, $s5, $s1
        ctx->r21 = ADD32(ctx->r21, ctx->r17);
            goto L_800A9BC8;
    }
    // 0x800A9BB8: addu        $s5, $s5, $s1
    ctx->r21 = ADD32(ctx->r21, ctx->r17);
    // 0x800A9BBC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9BC0: j           L_800A9CB0
    // 0x800A9BC4: sw          $s0, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r16;
        goto L_800A9CB0;
    // 0x800A9BC4: sw          $s0, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r16;
L_800A9BC8:
    // 0x800A9BC8: lbu         $v1, 0x0($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0X0);
    // 0x800A9BCC: bne         $v1, $zero, L_800A9C0C
    if (ctx->r3 != 0) {
        // 0x800A9BD0: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800A9C0C;
    }
    // 0x800A9BD0: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800A9BD4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9BD8: lw          $v0, 0x7618($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7618);
    // 0x800A9BDC: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    // 0x800A9BE0: beq         $s4, $v0, L_800A9A08
    if (ctx->r20 == ctx->r2) {
        // 0x800A9BE4: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800A9A08;
    }
    // 0x800A9BE4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9BE8: lw          $v0, 0x7A24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7A24);
    // 0x800A9BEC: beq         $s0, $v0, L_800A9A08
    if (ctx->r16 == ctx->r2) {
        // 0x800A9BF0: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800A9A08;
    }
    // 0x800A9BF0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9BF4: addiu       $v1, $v1, 0x7620
    ctx->r3 = ADD32(ctx->r3, 0X7620);
    // 0x800A9BF8: sll         $v0, $s4, 2
    ctx->r2 = S32(ctx->r20 << 2);
    // 0x800A9BFC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A9C00: lw          $a2, 0x0($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X0);
    // 0x800A9C04: j           L_800A9A28
    // 0x800A9C08: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
        goto L_800A9A28;
    // 0x800A9C08: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
L_800A9C0C:
    // 0x800A9C0C: bne         $v1, $v0, L_800A9C4C
    if (ctx->r3 != ctx->r2) {
        // 0x800A9C10: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_800A9C4C;
    }
    // 0x800A9C10: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x800A9C14: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A9C18: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9C1C: lw          $v1, 0x7A24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A24);
    // 0x800A9C20: addiu       $a0, $zero, 0x20
    ctx->r4 = ADD32(0, 0X20);
L_800A9C24:
    // 0x800A9C24: beql        $a2, $v1, L_800A9C2C
    if (ctx->r6 == ctx->r3) {
        // 0x800A9C28: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_800A9C2C;
    }
    goto skip_6;
    // 0x800A9C28: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_6:
L_800A9C2C:
    // 0x800A9C2C: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800A9C30: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800A9C34: beq         $v0, $a0, L_800A9C24
    if (ctx->r2 == ctx->r4) {
        // 0x800A9C38: nop
    
            goto L_800A9C24;
    }
    // 0x800A9C38: nop

    // 0x800A9C3C: bne         $s2, $zero, L_800A9CAC
    if (ctx->r18 != 0) {
        // 0x800A9C40: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800A9CAC;
    }
    // 0x800A9C40: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9C44: j           L_800A9CAC
    // 0x800A9C48: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
        goto L_800A9CAC;
    // 0x800A9C48: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
L_800A9C4C:
    // 0x800A9C4C: bne         $v1, $v0, L_800A9C5C
    if (ctx->r3 != ctx->r2) {
        // 0x800A9C50: addiu       $v0, $zero, 0x8
        ctx->r2 = ADD32(0, 0X8);
            goto L_800A9C5C;
    }
    // 0x800A9C50: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800A9C54: j           L_800A9A24
    // 0x800A9C58: addiu       $a2, $s0, 0x4
    ctx->r6 = ADD32(ctx->r16, 0X4);
        goto L_800A9A24;
    // 0x800A9C58: addiu       $a2, $s0, 0x4
    ctx->r6 = ADD32(ctx->r16, 0X4);
L_800A9C5C:
    // 0x800A9C5C: bne         $v1, $v0, L_800A9C6C
    if (ctx->r3 != ctx->r2) {
        // 0x800A9C60: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_800A9C6C;
    }
    // 0x800A9C60: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A9C64: j           L_800A9A24
    // 0x800A9C68: addiu       $a2, $s0, 0x1
    ctx->r6 = ADD32(ctx->r16, 0X1);
        goto L_800A9A24;
    // 0x800A9C68: addiu       $a2, $s0, 0x1
    ctx->r6 = ADD32(ctx->r16, 0X1);
L_800A9C6C:
    // 0x800A9C6C: bne         $v1, $v0, L_800A9C98
    if (ctx->r3 != ctx->r2) {
        // 0x800A9C70: addu        $a2, $s0, $zero
        ctx->r6 = ADD32(ctx->r16, 0);
            goto L_800A9C98;
    }
    // 0x800A9C70: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800A9C74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9C78: lw          $v1, 0x7A24($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7A24);
    // 0x800A9C7C: addiu       $a0, $zero, 0x20
    ctx->r4 = ADD32(0, 0X20);
L_800A9C80:
    // 0x800A9C80: beql        $a2, $v1, L_800A9C88
    if (ctx->r6 == ctx->r3) {
        // 0x800A9C84: addiu       $s2, $zero, 0x1
        ctx->r18 = ADD32(0, 0X1);
            goto L_800A9C88;
    }
    goto skip_7;
    // 0x800A9C84: addiu       $s2, $zero, 0x1
    ctx->r18 = ADD32(0, 0X1);
    skip_7:
L_800A9C88:
    // 0x800A9C88: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800A9C8C: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800A9C90: beq         $v0, $a0, L_800A9C80
    if (ctx->r2 == ctx->r4) {
        // 0x800A9C94: nop
    
            goto L_800A9C80;
    }
    // 0x800A9C94: nop

L_800A9C98:
    // 0x800A9C98: beq         $s2, $zero, L_800A9A28
    if (ctx->r18 == 0) {
        // 0x800A9C9C: addu        $s2, $zero, $zero
        ctx->r18 = ADD32(0, 0);
            goto L_800A9A28;
    }
    // 0x800A9C9C: addu        $s2, $zero, $zero
    ctx->r18 = ADD32(0, 0);
    // 0x800A9CA0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A9CA4: j           L_800A9CB0
    // 0x800A9CA8: sw          $s0, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r16;
        goto L_800A9CB0;
    // 0x800A9CA8: sw          $s0, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r16;
L_800A9CAC:
    // 0x800A9CAC: sw          $a2, 0x0($s6)
    MEM_W(0X0, ctx->r22) = ctx->r6;
L_800A9CB0:
    // 0x800A9CB0: sw          $s4, 0x0($s7)
    MEM_W(0X0, ctx->r23) = ctx->r20;
L_800A9CB4:
    // 0x800A9CB4: lw          $ra, 0x80($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X80);
    // 0x800A9CB8: lw          $s7, 0x7C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X7C);
    // 0x800A9CBC: lw          $s6, 0x78($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X78);
    // 0x800A9CC0: lw          $s5, 0x74($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X74);
    // 0x800A9CC4: lw          $s4, 0x70($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X70);
    // 0x800A9CC8: lw          $s3, 0x6C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X6C);
    // 0x800A9CCC: lw          $s2, 0x68($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X68);
    // 0x800A9CD0: lw          $s1, 0x64($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X64);
    // 0x800A9CD4: lw          $s0, 0x60($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X60);
    // 0x800A9CD8: jr          $ra
    // 0x800A9CDC: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
    return;
    // 0x800A9CDC: addiu       $sp, $sp, 0x88
    ctx->r29 = ADD32(ctx->r29, 0X88);
;}
