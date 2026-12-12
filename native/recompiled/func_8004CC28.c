#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004CC28(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004CC28: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x8004CC2C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CC30: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x8004CC34: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8004CC38: lw          $v1, 0x804($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X804);
    // 0x8004CC3C: lw          $v0, 0x124($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X124);
    // 0x8004CC40: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x8004CC44: addu        $s4, $a0, $zero
    ctx->r20 = ADD32(ctx->r4, 0);
    // 0x8004CC48: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x8004CC4C: addu        $s5, $a1, $zero
    ctx->r21 = ADD32(ctx->r5, 0);
    // 0x8004CC50: sw          $ra, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r31;
    // 0x8004CC54: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x8004CC58: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x8004CC5C: beq         $v1, $v0, L_8004CD00
    if (ctx->r3 == ctx->r2) {
        // 0x8004CC60: sw          $s1, 0x1C($sp)
        MEM_W(0X1C, ctx->r29) = ctx->r17;
            goto L_8004CD00;
    }
    // 0x8004CC60: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x8004CC64: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004CC68: jal         0x80013D20
    // 0x8004CC6C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_80013D20(rdram, ctx);
        goto after_0;
    // 0x8004CC6C: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_0:
    // 0x8004CC70: lw          $v1, 0x124($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X124);
    // 0x8004CC74: beq         $v1, $zero, L_8004CCB8
    if (ctx->r3 == 0) {
        // 0x8004CC78: addu        $s3, $v0, $zero
        ctx->r19 = ADD32(ctx->r2, 0);
            goto L_8004CCB8;
    }
    // 0x8004CC78: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x8004CC7C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x8004CC80: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004CC84: lui         $s1, 0x4
    ctx->r17 = S32(0X4 << 16);
    // 0x8004CC88: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
L_8004CC8C:
    // 0x8004CC8C: sra         $a1, $s1, 16
    ctx->r5 = S32(SIGNED(ctx->r17) >> 16);
    // 0x8004CC90: jal         0x80015CF0
    // 0x8004CC94: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    func_80015CF0(rdram, ctx);
        goto after_1;
    // 0x8004CC94: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x8004CC98: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x8004CC9C: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
    // 0x8004CCA0: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004CCA4: slti        $v0, $s0, 0x8
    ctx->r2 = SIGNED(ctx->r16) < 0X8 ? 1 : 0;
    // 0x8004CCA8: bne         $v0, $zero, L_8004CC8C
    if (ctx->r2 != 0) {
        // 0x8004CCAC: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_8004CC8C;
    }
    // 0x8004CCAC: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8004CCB0: j           L_8004CCF4
    // 0x8004CCB4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
        goto L_8004CCF4;
    // 0x8004CCB4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004CCB8:
    // 0x8004CCB8: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8004CCBC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004CCC0: addiu       $s2, $v0, -0x3A94
    ctx->r18 = ADD32(ctx->r2, -0X3A94);
    // 0x8004CCC4: lui         $s1, 0x4
    ctx->r17 = S32(0X4 << 16);
L_8004CCC8:
    // 0x8004CCC8: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8004CCCC: sra         $a1, $s1, 16
    ctx->r5 = S32(SIGNED(ctx->r17) >> 16);
    // 0x8004CCD0: jal         0x80015CF0
    // 0x8004CCD4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    func_80015CF0(rdram, ctx);
        goto after_2;
    // 0x8004CCD4: addu        $a2, $s2, $zero
    ctx->r6 = ADD32(ctx->r18, 0);
    after_2:
    // 0x8004CCD8: lui         $v0, 0x8
    ctx->r2 = S32(0X8 << 16);
    // 0x8004CCDC: addu        $s1, $s1, $v0
    ctx->r17 = ADD32(ctx->r17, ctx->r2);
    // 0x8004CCE0: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8004CCE4: slti        $v0, $s0, 0x8
    ctx->r2 = SIGNED(ctx->r16) < 0X8 ? 1 : 0;
    // 0x8004CCE8: bne         $v0, $zero, L_8004CCC8
    if (ctx->r2 != 0) {
        // 0x8004CCEC: addiu       $s2, $s2, 0x4
        ctx->r18 = ADD32(ctx->r18, 0X4);
            goto L_8004CCC8;
    }
    // 0x8004CCEC: addiu       $s2, $s2, 0x4
    ctx->r18 = ADD32(ctx->r18, 0X4);
    // 0x8004CCF0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_8004CCF4:
    // 0x8004CCF4: lw          $v1, 0x124($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X124);
    // 0x8004CCF8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CCFC: sw          $v1, 0x804($v0)
    MEM_W(0X804, ctx->r2) = ctx->r3;
L_8004CD00:
    // 0x8004CD00: lbu         $v1, 0xD9($s4)
    ctx->r3 = MEM_BU(ctx->r20, 0XD9);
    // 0x8004CD04: lbu         $a1, 0xDA($s4)
    ctx->r5 = MEM_BU(ctx->r20, 0XDA);
    // 0x8004CD08: andi        $a0, $v1, 0xFF
    ctx->r4 = ctx->r3 & 0XFF;
    // 0x8004CD0C: sltu        $v0, $a0, $a1
    ctx->r2 = ctx->r4 < ctx->r5 ? 1 : 0;
    // 0x8004CD10: bne         $v0, $zero, L_8004CD24
    if (ctx->r2 != 0) {
        // 0x8004CD14: addiu       $v0, $v1, 0x1
        ctx->r2 = ADD32(ctx->r3, 0X1);
            goto L_8004CD24;
    }
    // 0x8004CD14: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x8004CD18: sltu        $v0, $a1, $a0
    ctx->r2 = ctx->r5 < ctx->r4 ? 1 : 0;
    // 0x8004CD1C: beq         $v0, $zero, L_8004CD2C
    if (ctx->r2 == 0) {
        // 0x8004CD20: addiu       $v0, $v1, -0x1
        ctx->r2 = ADD32(ctx->r3, -0X1);
            goto L_8004CD2C;
    }
    // 0x8004CD20: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
L_8004CD24:
    // 0x8004CD24: sb          $v0, 0xD9($s4)
    MEM_B(0XD9, ctx->r20) = ctx->r2;
    // 0x8004CD28: lbu         $v1, 0xD9($s4)
    ctx->r3 = MEM_BU(ctx->r20, 0XD9);
L_8004CD2C:
    // 0x8004CD2C: lbu         $v0, 0xD8($s4)
    ctx->r2 = MEM_BU(ctx->r20, 0XD8);
    // 0x8004CD30: beq         $v1, $v0, L_8004CD58
    if (ctx->r3 == ctx->r2) {
        // 0x8004CD34: andi        $a1, $v1, 0xFF
        ctx->r5 = ctx->r3 & 0XFF;
            goto L_8004CD58;
    }
    // 0x8004CD34: andi        $a1, $v1, 0xFF
    ctx->r5 = ctx->r3 & 0XFF;
    // 0x8004CD38: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CD3C: sll         $a0, $s5, 3
    ctx->r4 = S32(ctx->r21 << 3);
    // 0x8004CD40: subu        $a0, $a0, $s5
    ctx->r4 = SUB32(ctx->r4, ctx->r21);
    // 0x8004CD44: sb          $v1, 0xD8($s4)
    MEM_B(0XD8, ctx->r20) = ctx->r3;
    // 0x8004CD48: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004CD4C: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004CD50: jal         0x80015C70
    // 0x8004CD54: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015C70(rdram, ctx);
        goto after_3;
    // 0x8004CD54: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_3:
L_8004CD58:
    // 0x8004CD58: lw          $ra, 0x30($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X30);
    // 0x8004CD5C: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x8004CD60: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x8004CD64: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x8004CD68: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x8004CD6C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x8004CD70: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8004CD74: jr          $ra
    // 0x8004CD78: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x8004CD78: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
