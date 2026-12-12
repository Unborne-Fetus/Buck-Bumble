#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002CC00(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002CC00: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x8002CC04: sw          $s1, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r17;
    // 0x8002CC08: andi        $v0, $a1, 0xFF
    ctx->r2 = ctx->r5 & 0XFF;
    // 0x8002CC0C: addiu       $v1, $zero, 0x58
    ctx->r3 = ADD32(0, 0X58);
    // 0x8002CC10: or          $s1, $a0, $zero
    ctx->r17 = ctx->r4 | 0;
    // 0x8002CC14: sw          $ra, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r31;
    // 0x8002CC18: sw          $s3, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r19;
    // 0x8002CC1C: sw          $s2, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r18;
    // 0x8002CC20: sw          $s0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r16;
    // 0x8002CC24: bne         $v1, $v0, L_8002CC38
    if (ctx->r3 != ctx->r2) {
        // 0x8002CC28: sw          $a1, 0x94($sp)
        MEM_W(0X94, ctx->r29) = ctx->r5;
            goto L_8002CC38;
    }
    // 0x8002CC28: sw          $a1, 0x94($sp)
    MEM_W(0X94, ctx->r29) = ctx->r5;
    // 0x8002CC2C: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x8002CC30: b           L_8002CC40
    // 0x8002CC34: addiu       $s3, $s3, -0x69C
    ctx->r19 = ADD32(ctx->r19, -0X69C);
        goto L_8002CC40;
    // 0x8002CC34: addiu       $s3, $s3, -0x69C
    ctx->r19 = ADD32(ctx->r19, -0X69C);
L_8002CC38:
    // 0x8002CC38: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x8002CC3C: addiu       $s3, $s3, -0x6B0
    ctx->r19 = ADD32(ctx->r19, -0X6B0);
L_8002CC40:
    // 0x8002CC40: addiu       $at, $zero, 0x6F
    ctx->r1 = ADD32(0, 0X6F);
    // 0x8002CC44: bne         $v0, $at, L_8002CC54
    if (ctx->r2 != ctx->r1) {
        // 0x8002CC48: addiu       $s0, $zero, 0x18
        ctx->r16 = ADD32(0, 0X18);
            goto L_8002CC54;
    }
    // 0x8002CC48: addiu       $s0, $zero, 0x18
    ctx->r16 = ADD32(0, 0X18);
    // 0x8002CC4C: b           L_8002CC74
    // 0x8002CC50: addiu       $t1, $zero, 0x8
    ctx->r9 = ADD32(0, 0X8);
        goto L_8002CC74;
    // 0x8002CC50: addiu       $t1, $zero, 0x8
    ctx->r9 = ADD32(0, 0X8);
L_8002CC54:
    // 0x8002CC54: addiu       $at, $zero, 0x78
    ctx->r1 = ADD32(0, 0X78);
    // 0x8002CC58: beq         $v0, $at, L_8002CC70
    if (ctx->r2 == ctx->r1) {
        // 0x8002CC5C: addiu       $t0, $zero, 0x10
        ctx->r8 = ADD32(0, 0X10);
            goto L_8002CC70;
    }
    // 0x8002CC5C: addiu       $t0, $zero, 0x10
    ctx->r8 = ADD32(0, 0X10);
    // 0x8002CC60: beq         $v1, $v0, L_8002CC70
    if (ctx->r3 == ctx->r2) {
        // 0x8002CC64: nop
    
            goto L_8002CC70;
    }
    // 0x8002CC64: nop

    // 0x8002CC68: b           L_8002CC70
    // 0x8002CC6C: addiu       $t0, $zero, 0xA
    ctx->r8 = ADD32(0, 0XA);
        goto L_8002CC70;
    // 0x8002CC6C: addiu       $t0, $zero, 0xA
    ctx->r8 = ADD32(0, 0XA);
L_8002CC70:
    // 0x8002CC70: or          $t1, $t0, $zero
    ctx->r9 = ctx->r8 | 0;
L_8002CC74:
    // 0x8002CC74: lw          $t8, 0x0($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X0);
    // 0x8002CC78: lw          $t9, 0x4($s1)
    ctx->r25 = MEM_W(ctx->r17, 0X4);
    // 0x8002CC7C: addiu       $at, $zero, 0x64
    ctx->r1 = ADD32(0, 0X64);
    // 0x8002CC80: sw          $t8, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r24;
    // 0x8002CC84: sw          $t8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r24;
    // 0x8002CC88: sw          $t9, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r25;
    // 0x8002CC8C: beq         $v0, $at, L_8002CCA0
    if (ctx->r2 == ctx->r1) {
        // 0x8002CC90: sw          $t9, 0x64($sp)
        MEM_W(0X64, ctx->r29) = ctx->r25;
            goto L_8002CCA0;
    }
    // 0x8002CC90: sw          $t9, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r25;
    // 0x8002CC94: addiu       $at, $zero, 0x69
    ctx->r1 = ADD32(0, 0X69);
    // 0x8002CC98: bnel        $v0, $at, L_8002CCDC
    if (ctx->r2 != ctx->r1) {
        // 0x8002CC9C: lw          $t2, 0x60($sp)
        ctx->r10 = MEM_W(ctx->r29, 0X60);
            goto L_8002CCDC;
    }
    goto skip_0;
    // 0x8002CC9C: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
    skip_0:
L_8002CCA0:
    // 0x8002CCA0: lw          $t4, 0x40($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X40);
    // 0x8002CCA4: bgtzl       $t4, L_8002CCDC
    if (SIGNED(ctx->r12) > 0) {
        // 0x8002CCA8: lw          $t2, 0x60($sp)
        ctx->r10 = MEM_W(ctx->r29, 0X60);
            goto L_8002CCDC;
    }
    goto skip_1;
    // 0x8002CCA8: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
    skip_1:
    // 0x8002CCAC: bltz        $t4, L_8002CCBC
    if (SIGNED(ctx->r12) < 0) {
        // 0x8002CCB0: lw          $t6, 0x60($sp)
        ctx->r14 = MEM_W(ctx->r29, 0X60);
            goto L_8002CCBC;
    }
    // 0x8002CCB0: lw          $t6, 0x60($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X60);
    // 0x8002CCB4: b           L_8002CCDC
    // 0x8002CCB8: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
        goto L_8002CCDC;
    // 0x8002CCB8: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
L_8002CCBC:
    // 0x8002CCBC: lw          $t7, 0x64($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X64);
    // 0x8002CCC0: nor         $t8, $t6, $zero
    ctx->r24 = ~(ctx->r14 | 0);
    // 0x8002CCC4: sltiu       $at, $t7, 0x1
    ctx->r1 = ctx->r15 < 0X1 ? 1 : 0;
    // 0x8002CCC8: addu        $t8, $t8, $at
    ctx->r24 = ADD32(ctx->r24, ctx->r1);
    // 0x8002CCCC: negu        $t9, $t7
    ctx->r25 = SUB32(0, ctx->r15);
    // 0x8002CCD0: sw          $t9, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r25;
    // 0x8002CCD4: sw          $t8, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r24;
    // 0x8002CCD8: lw          $t2, 0x60($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X60);
L_8002CCDC:
    // 0x8002CCDC: lw          $t3, 0x64($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X64);
    // 0x8002CCE0: addiu       $t0, $zero, 0x17
    ctx->r8 = ADD32(0, 0X17);
    // 0x8002CCE4: bne         $t2, $zero, L_8002CD00
    if (ctx->r10 != 0) {
        // 0x8002CCE8: lw          $a0, 0x60($sp)
        ctx->r4 = MEM_W(ctx->r29, 0X60);
            goto L_8002CD00;
    }
    // 0x8002CCE8: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8002CCEC: bnel        $t3, $zero, L_8002CD04
    if (ctx->r11 != 0) {
        // 0x8002CCF0: addiu       $s0, $zero, 0x17
        ctx->r16 = ADD32(0, 0X17);
            goto L_8002CD04;
    }
    goto skip_2;
    // 0x8002CCF0: addiu       $s0, $zero, 0x17
    ctx->r16 = ADD32(0, 0X17);
    skip_2:
    // 0x8002CCF4: lw          $t4, 0x24($s1)
    ctx->r12 = MEM_W(ctx->r17, 0X24);
    // 0x8002CCF8: beql        $t4, $zero, L_8002CD3C
    if (ctx->r12 == 0) {
        // 0x8002CCFC: addiu       $s2, $sp, 0x78
        ctx->r18 = ADD32(ctx->r29, 0X78);
            goto L_8002CD3C;
    }
    goto skip_3;
    // 0x8002CCFC: addiu       $s2, $sp, 0x78
    ctx->r18 = ADD32(ctx->r29, 0X78);
    skip_3:
L_8002CD00:
    // 0x8002CD00: addiu       $s0, $zero, 0x17
    ctx->r16 = ADD32(0, 0X17);
L_8002CD04:
    // 0x8002CD04: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    // 0x8002CD08: or          $a3, $t1, $zero
    ctx->r7 = ctx->r9 | 0;
    // 0x8002CD0C: sra         $a2, $t1, 31
    ctx->r6 = S32(SIGNED(ctx->r9) >> 31);
    // 0x8002CD10: sw          $t0, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r8;
    // 0x8002CD14: jal         0x8001B5EC
    // 0x8002CD18: sw          $t1, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r9;
    func_8001B5EC(rdram, ctx);
        goto after_0;
    // 0x8002CD18: sw          $t1, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r9;
    after_0:
    // 0x8002CD1C: lw          $t0, 0x4C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X4C);
    // 0x8002CD20: addu        $t6, $v1, $s3
    ctx->r14 = ADD32(ctx->r3, ctx->r19);
    // 0x8002CD24: lbu         $t7, 0x0($t6)
    ctx->r15 = MEM_BU(ctx->r14, 0X0);
    // 0x8002CD28: addiu       $s2, $sp, 0x78
    ctx->r18 = ADD32(ctx->r29, 0X78);
    // 0x8002CD2C: lw          $t1, 0x70($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X70);
    // 0x8002CD30: addu        $t8, $s2, $t0
    ctx->r24 = ADD32(ctx->r18, ctx->r8);
    // 0x8002CD34: sb          $t7, 0x0($t8)
    MEM_B(0X0, ctx->r24) = ctx->r15;
    // 0x8002CD38: addiu       $s2, $sp, 0x78
    ctx->r18 = ADD32(ctx->r29, 0X78);
L_8002CD3C:
    // 0x8002CD3C: lw          $a0, 0x60($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X60);
    // 0x8002CD40: lw          $a1, 0x64($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X64);
    // 0x8002CD44: or          $a3, $t1, $zero
    ctx->r7 = ctx->r9 | 0;
    // 0x8002CD48: sra         $a2, $t1, 31
    ctx->r6 = S32(SIGNED(ctx->r9) >> 31);
    // 0x8002CD4C: jal         0x8001B628
    // 0x8002CD50: sw          $t1, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r9;
    func_8001B628(rdram, ctx);
        goto after_1;
    // 0x8002CD50: sw          $t1, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r9;
    after_1:
    // 0x8002CD54: lw          $t1, 0x70($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X70);
    // 0x8002CD58: sw          $v1, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r3;
    // 0x8002CD5C: bltz        $v0, L_8002CE0C
    if (SIGNED(ctx->r2) < 0) {
        // 0x8002CD60: sw          $v0, 0x0($s1)
        MEM_W(0X0, ctx->r17) = ctx->r2;
            goto L_8002CE0C;
    }
    // 0x8002CD60: sw          $v0, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r2;
    // 0x8002CD64: bgtz        $v0, L_8002CD74
    if (SIGNED(ctx->r2) > 0) {
        // 0x8002CD68: nop
    
            goto L_8002CD74;
    }
    // 0x8002CD68: nop

    // 0x8002CD6C: beql        $v1, $zero, L_8002CE10
    if (ctx->r3 == 0) {
        // 0x8002CD70: addiu       $t4, $zero, 0x18
        ctx->r12 = ADD32(0, 0X18);
            goto L_8002CE10;
    }
    goto skip_4;
    // 0x8002CD70: addiu       $t4, $zero, 0x18
    ctx->r12 = ADD32(0, 0X18);
    skip_4:
L_8002CD74:
    // 0x8002CD74: blez        $s0, L_8002CE0C
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002CD78: sra         $t4, $t1, 31
        ctx->r12 = S32(SIGNED(ctx->r9) >> 31);
            goto L_8002CE0C;
    }
    // 0x8002CD78: sra         $t4, $t1, 31
    ctx->r12 = S32(SIGNED(ctx->r9) >> 31);
    // 0x8002CD7C: lw          $t2, 0x0($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X0);
    // 0x8002CD80: lw          $t3, 0x4($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X4);
    // 0x8002CD84: sw          $t1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r9;
    // 0x8002CD88: sw          $t4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r12;
    // 0x8002CD8C: sw          $t2, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r10;
    // 0x8002CD90: sw          $t3, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r11;
    // 0x8002CD94: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
L_8002CD98:
    // 0x8002CD98: lw          $t7, 0x3C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X3C);
    // 0x8002CD9C: addiu       $a0, $sp, 0x50
    ctx->r4 = ADD32(ctx->r29, 0X50);
    // 0x8002CDA0: lw          $a2, 0x40($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X40);
    // 0x8002CDA4: lw          $a3, 0x44($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X44);
    // 0x8002CDA8: sw          $t6, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r14;
    // 0x8002CDAC: jal         0x8002CA70
    // 0x8002CDB0: sw          $t7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r15;
    func_8002CA70(rdram, ctx);
        goto after_2;
    // 0x8002CDB0: sw          $t7, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r15;
    after_2:
    // 0x8002CDB4: lw          $t8, 0x50($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X50);
    // 0x8002CDB8: lw          $t9, 0x54($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X54);
    // 0x8002CDBC: addiu       $a0, $s0, -0x1
    ctx->r4 = ADD32(ctx->r16, -0X1);
    // 0x8002CDC0: sw          $t8, 0x0($s1)
    MEM_W(0X0, ctx->r17) = ctx->r24;
    // 0x8002CDC4: sw          $t9, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r25;
    // 0x8002CDC8: lw          $t3, 0x5C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X5C);
    // 0x8002CDCC: addu        $t7, $s2, $a0
    ctx->r15 = ADD32(ctx->r18, ctx->r4);
    // 0x8002CDD0: or          $s0, $a0, $zero
    ctx->r16 = ctx->r4 | 0;
    // 0x8002CDD4: addu        $t5, $t3, $s3
    ctx->r13 = ADD32(ctx->r11, ctx->r19);
    // 0x8002CDD8: lbu         $t6, 0x0($t5)
    ctx->r14 = MEM_BU(ctx->r13, 0X0);
    // 0x8002CDDC: sb          $t6, 0x0($t7)
    MEM_B(0X0, ctx->r15) = ctx->r14;
    // 0x8002CDE0: lw          $t8, 0x0($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X0);
    // 0x8002CDE4: lw          $t9, 0x4($s1)
    ctx->r25 = MEM_W(ctx->r17, 0X4);
    // 0x8002CDE8: sw          $t8, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r24;
    // 0x8002CDEC: bltz        $t8, L_8002CE0C
    if (SIGNED(ctx->r24) < 0) {
        // 0x8002CDF0: sw          $t9, 0x44($sp)
        MEM_W(0X44, ctx->r29) = ctx->r25;
            goto L_8002CE0C;
    }
    // 0x8002CDF0: sw          $t9, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r25;
    // 0x8002CDF4: bgtz        $t8, L_8002CE04
    if (SIGNED(ctx->r24) > 0) {
        // 0x8002CDF8: nop
    
            goto L_8002CE04;
    }
    // 0x8002CDF8: nop

    // 0x8002CDFC: beql        $t9, $zero, L_8002CE10
    if (ctx->r25 == 0) {
        // 0x8002CE00: addiu       $t4, $zero, 0x18
        ctx->r12 = ADD32(0, 0X18);
            goto L_8002CE10;
    }
    goto skip_5;
    // 0x8002CE00: addiu       $t4, $zero, 0x18
    ctx->r12 = ADD32(0, 0X18);
    skip_5:
L_8002CE04:
    // 0x8002CE04: bgtzl       $s0, L_8002CD98
    if (SIGNED(ctx->r16) > 0) {
        // 0x8002CE08: lw          $t6, 0x38($sp)
        ctx->r14 = MEM_W(ctx->r29, 0X38);
            goto L_8002CD98;
    }
    goto skip_6;
    // 0x8002CE08: lw          $t6, 0x38($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X38);
    skip_6:
L_8002CE0C:
    // 0x8002CE0C: addiu       $t4, $zero, 0x18
    ctx->r12 = ADD32(0, 0X18);
L_8002CE10:
    // 0x8002CE10: subu        $a2, $t4, $s0
    ctx->r6 = SUB32(ctx->r12, ctx->r16);
    // 0x8002CE14: sw          $a2, 0x14($s1)
    MEM_W(0X14, ctx->r17) = ctx->r6;
    // 0x8002CE18: lw          $a0, 0x8($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X8);
    // 0x8002CE1C: jal         0x800297C0
    // 0x8002CE20: addu        $a1, $s2, $s0
    ctx->r5 = ADD32(ctx->r18, ctx->r16);
    func_800297C0(rdram, ctx);
        goto after_3;
    // 0x8002CE20: addu        $a1, $s2, $s0
    ctx->r5 = ADD32(ctx->r18, ctx->r16);
    after_3:
    // 0x8002CE24: lw          $a1, 0x14($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X14);
    // 0x8002CE28: lw          $a0, 0x24($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X24);
    // 0x8002CE2C: slt         $at, $a1, $a0
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x8002CE30: beq         $at, $zero, L_8002CE3C
    if (ctx->r1 == 0) {
        // 0x8002CE34: subu        $t5, $a0, $a1
        ctx->r13 = SUB32(ctx->r4, ctx->r5);
            goto L_8002CE3C;
    }
    // 0x8002CE34: subu        $t5, $a0, $a1
    ctx->r13 = SUB32(ctx->r4, ctx->r5);
    // 0x8002CE38: sw          $t5, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r13;
L_8002CE3C:
    // 0x8002CE3C: bgezl       $a0, L_8002CE80
    if (SIGNED(ctx->r4) >= 0) {
        // 0x8002CE40: lw          $ra, 0x2C($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X2C);
            goto L_8002CE80;
    }
    goto skip_7;
    // 0x8002CE40: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    skip_7:
    // 0x8002CE44: lw          $t6, 0x30($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X30);
    // 0x8002CE48: addiu       $at, $zero, 0x10
    ctx->r1 = ADD32(0, 0X10);
    // 0x8002CE4C: andi        $t7, $t6, 0x14
    ctx->r15 = ctx->r14 & 0X14;
    // 0x8002CE50: bnel        $t7, $at, L_8002CE80
    if (ctx->r15 != ctx->r1) {
        // 0x8002CE54: lw          $ra, 0x2C($sp)
        ctx->r31 = MEM_W(ctx->r29, 0X2C);
            goto L_8002CE80;
    }
    goto skip_8;
    // 0x8002CE54: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
    skip_8:
    // 0x8002CE58: lw          $t8, 0x28($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X28);
    // 0x8002CE5C: lw          $t9, 0xC($s1)
    ctx->r25 = MEM_W(ctx->r17, 0XC);
    // 0x8002CE60: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x8002CE64: subu        $t2, $t8, $t9
    ctx->r10 = SUB32(ctx->r24, ctx->r25);
    // 0x8002CE68: subu        $t3, $t2, $v0
    ctx->r11 = SUB32(ctx->r10, ctx->r2);
    // 0x8002CE6C: subu        $s0, $t3, $a1
    ctx->r16 = SUB32(ctx->r11, ctx->r5);
    // 0x8002CE70: blez        $s0, L_8002CE7C
    if (SIGNED(ctx->r16) <= 0) {
        // 0x8002CE74: addu        $t4, $v0, $s0
        ctx->r12 = ADD32(ctx->r2, ctx->r16);
            goto L_8002CE7C;
    }
    // 0x8002CE74: addu        $t4, $v0, $s0
    ctx->r12 = ADD32(ctx->r2, ctx->r16);
    // 0x8002CE78: sw          $t4, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r12;
L_8002CE7C:
    // 0x8002CE7C: lw          $ra, 0x2C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X2C);
L_8002CE80:
    // 0x8002CE80: lw          $s0, 0x1C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X1C);
    // 0x8002CE84: lw          $s1, 0x20($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X20);
    // 0x8002CE88: lw          $s2, 0x24($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X24);
    // 0x8002CE8C: lw          $s3, 0x28($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X28);
    // 0x8002CE90: jr          $ra
    // 0x8002CE94: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x8002CE94: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
