#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AAC0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AAC0C: addiu       $sp, $sp, -0x38
    ctx->r29 = ADD32(ctx->r29, -0X38);
    // 0x800AAC10: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800AAC14: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x800AAC18: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800AAC1C: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800AAC20: sw          $ra, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r31;
    // 0x800AAC24: sw          $fp, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r30;
    // 0x800AAC28: sw          $s7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r23;
    // 0x800AAC2C: sw          $s6, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r22;
    // 0x800AAC30: sw          $s5, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r21;
    // 0x800AAC34: sw          $s4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r20;
    // 0x800AAC38: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800AAC3C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800AAC40: jal         0x800B95B4
    // 0x800AAC44: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    func_800B95B4(rdram, ctx);
        goto after_0;
    // 0x800AAC44: sw          $a1, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r5;
    after_0:
    // 0x800AAC48: sw          $zero, 0x14($s2)
    MEM_W(0X14, ctx->r18) = 0;
    // 0x800AAC4C: jal         0x80019E80
    // 0x800AAC50: sw          $zero, 0x88($s2)
    MEM_W(0X88, ctx->r18) = 0;
    osGetTime_recomp(rdram, ctx);
        goto after_1;
    // 0x800AAC50: sw          $zero, 0x88($s2)
    MEM_W(0X88, ctx->r18) = 0;
    after_1:
    // 0x800AAC54: sw          $v0, 0x40($s3)
    MEM_W(0X40, ctx->r19) = ctx->r2;
    // 0x800AAC58: sw          $v1, 0x44($s3)
    MEM_W(0X44, ctx->r19) = ctx->r3;
    // 0x800AAC5C: sw          $v0, 0x58($s2)
    MEM_W(0X58, ctx->r18) = ctx->r2;
    // 0x800AAC60: sw          $v1, 0x5C($s2)
    MEM_W(0X5C, ctx->r18) = ctx->r3;
    // 0x800AAC64: lw          $v1, 0x14($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X14);
    // 0x800AAC68: beql        $v1, $zero, L_800AAC98
    if (ctx->r3 == 0) {
        // 0x800AAC6C: sw          $zero, 0x38($s3)
        MEM_W(0X38, ctx->r19) = 0;
            goto L_800AAC98;
    }
    goto skip_0;
    // 0x800AAC6C: sw          $zero, 0x38($s3)
    MEM_W(0X38, ctx->r19) = 0;
    skip_0:
    // 0x800AAC70: lw          $v0, 0x18($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X18);
    // 0x800AAC74: beq         $v0, $zero, L_800AAC94
    if (ctx->r2 == 0) {
        // 0x800AAC78: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800AAC94;
    }
    // 0x800AAC78: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800AAC7C: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
L_800AAC80:
    // 0x800AAC80: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800AAC84: beq         $v0, $zero, L_800AAC94
    if (ctx->r2 == 0) {
        // 0x800AAC88: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800AAC94;
    }
    // 0x800AAC88: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800AAC8C: bne         $a0, $a1, L_800AAC80
    if (ctx->r4 != ctx->r5) {
        // 0x800AAC90: addu        $v1, $v0, $zero
        ctx->r3 = ADD32(ctx->r2, 0);
            goto L_800AAC80;
    }
    // 0x800AAC90: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
L_800AAC94:
    // 0x800AAC94: sw          $v1, 0x38($s3)
    MEM_W(0X38, ctx->r19) = ctx->r3;
L_800AAC98:
    // 0x800AAC98: lh          $v0, 0x4A($s3)
    ctx->r2 = MEM_H(ctx->r19, 0X4A);
    // 0x800AAC9C: beq         $v0, $zero, L_800AAD0C
    if (ctx->r2 == 0) {
        // 0x800AACA0: addu        $a1, $v0, $zero
        ctx->r5 = ADD32(ctx->r2, 0);
            goto L_800AAD0C;
    }
    // 0x800AACA0: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800AACA4: blez        $a1, L_800AACD4
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AACA8: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AACD4;
    }
    // 0x800AACA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AACAC: lh          $v1, 0x4C($s3)
    ctx->r3 = MEM_H(ctx->r19, 0X4C);
    // 0x800AACB0: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AACB4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AACB8: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AACBC: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AACC0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AACC4: lw          $s0, -0x8($v0)
    ctx->r16 = MEM_W(ctx->r2, -0X8);
    // 0x800AACC8: lw          $s1, -0x4($v0)
    ctx->r17 = MEM_W(ctx->r2, -0X4);
    // 0x800AACCC: j           L_800AACD8
    // 0x800AACD0: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
        goto L_800AACD8;
    // 0x800AACD0: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
L_800AACD4:
    // 0x800AACD4: lw          $v1, 0x4C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X4C);
L_800AACD8:
    // 0x800AACD8: lh          $a0, 0x48($s3)
    ctx->r4 = MEM_H(ctx->r19, 0X48);
    // 0x800AACDC: blez        $a1, L_800AACEC
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AACE0: sra         $v0, $s0, 16
        ctx->r2 = S32(SIGNED(ctx->r16) >> 16);
            goto L_800AACEC;
    }
    // 0x800AACE0: sra         $v0, $s0, 16
    ctx->r2 = S32(SIGNED(ctx->r16) >> 16);
    // 0x800AACE4: j           L_800AACF0
    // 0x800AACE8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800AACF0;
    // 0x800AACE8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800AACEC:
    // 0x800AACEC: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
L_800AACF0:
    // 0x800AACF0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AACF4: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AACF8: jalr        $v1
    // 0x800AACFC: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_2;
    // 0x800AACFC: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_2:
    // 0x800AAD00: lw          $a3, 0x3C($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X3C);
    // 0x800AAD04: bne         $v0, $a3, L_800AAF5C
    if (ctx->r2 != ctx->r7) {
        // 0x800AAD08: nop
    
            goto L_800AAF5C;
    }
    // 0x800AAD08: nop

L_800AAD0C:
    // 0x800AAD0C: lui         $v1, 0x803C
    ctx->r3 = S32(0X803C << 16);
    // 0x800AAD10: ori         $v1, $v1, 0xE000
    ctx->r3 = ctx->r3 | 0XE000;
    // 0x800AAD14: addu        $s5, $zero, $zero
    ctx->r21 = ADD32(0, 0);
    // 0x800AAD18: lui         $s4, 0xCCCC
    ctx->r20 = S32(0XCCCC << 16);
    // 0x800AAD1C: ori         $s4, $s4, 0xCCCD
    ctx->r20 = ctx->r20 | 0XCCCD;
    // 0x800AAD20: lui         $s7, 0x8010
    ctx->r23 = S32(0X8010 << 16);
    // 0x800AAD24: lui         $s6, 0x8010
    ctx->r22 = S32(0X8010 << 16);
    // 0x800AAD28: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AAD2C: addiu       $fp, $v0, -0x3FC0
    ctx->r30 = ADD32(ctx->r2, -0X3FC0);
    // 0x800AAD30: sw          $v1, 0x48($s2)
    MEM_W(0X48, ctx->r18) = ctx->r3;
    // 0x800AAD34: lw          $s1, 0x8($s3)
    ctx->r17 = MEM_W(ctx->r19, 0X8);
L_800AAD38:
    // 0x800AAD38: beq         $s1, $zero, L_800AAE38
    if (ctx->r17 == 0) {
        // 0x800AAD3C: nop
    
            goto L_800AAE38;
    }
    // 0x800AAD3C: nop

    // 0x800AAD40: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x800AAD44: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x800AAD48: beq         $v0, $zero, L_800AAE10
    if (ctx->r2 == 0) {
        // 0x800AAD4C: nop
    
            goto L_800AAE10;
    }
    // 0x800AAD4C: nop

    // 0x800AAD50: jal         0x80022F60
    // 0x800AAD54: nop

    func_80022F60(rdram, ctx);
        goto after_3;
    // 0x800AAD54: nop

    after_3:
    // 0x800AAD58: jal         0x800B8244
    // 0x800AAD5C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    func_800B8244(rdram, ctx);
        goto after_4;
    // 0x800AAD5C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    after_4:
L_800AAD60:
    // 0x800AAD60: jal         0x800B8250
    // 0x800AAD64: nop

    func_800B8250(rdram, ctx);
        goto after_5;
    // 0x800AAD64: nop

    after_5:
    // 0x800AAD68: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800AAD6C: multu       $v0, $s4
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AAD70: mfhi        $a3
    ctx->r7 = hi;
    // 0x800AAD74: srl         $a0, $a3, 3
    ctx->r4 = S32(U32(ctx->r7) >> 3);
    // 0x800AAD78: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AAD7C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AAD80: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800AAD84: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AAD88: jal         0x800B8250
    // 0x800AAD8C: andi        $s0, $v0, 0xFFFF
    ctx->r16 = ctx->r2 & 0XFFFF;
    func_800B8250(rdram, ctx);
        goto after_6;
    // 0x800AAD8C: andi        $s0, $v0, 0xFFFF
    ctx->r16 = ctx->r2 & 0XFFFF;
    after_6:
    // 0x800AAD90: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800AAD94: multu       $v0, $s4
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r20)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800AAD98: mfhi        $a3
    ctx->r7 = hi;
    // 0x800AAD9C: srl         $a0, $a3, 3
    ctx->r4 = S32(U32(ctx->r7) >> 3);
    // 0x800AADA0: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x800AADA4: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800AADA8: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x800AADAC: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800AADB0: lw          $v1, -0x4010($s7)
    ctx->r3 = MEM_W(ctx->r23, -0X4010);
    // 0x800AADB4: beq         $s0, $v1, L_800AAD60
    if (ctx->r16 == ctx->r3) {
        // 0x800AADB8: andi        $a0, $v0, 0xFFFF
        ctx->r4 = ctx->r2 & 0XFFFF;
            goto L_800AAD60;
    }
    // 0x800AADB8: andi        $a0, $v0, 0xFFFF
    ctx->r4 = ctx->r2 & 0XFFFF;
    // 0x800AADBC: lw          $v0, -0x400C($s6)
    ctx->r2 = MEM_W(ctx->r22, -0X400C);
    // 0x800AADC0: beq         $a0, $v0, L_800AAD60
    if (ctx->r4 == ctx->r2) {
        // 0x800AADC4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800AAD60;
    }
    // 0x800AADC4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AADC8: addiu       $v1, $v1, -0x4008
    ctx->r3 = ADD32(ctx->r3, -0X4008);
    // 0x800AADCC: sll         $v0, $s0, 2
    ctx->r2 = S32(ctx->r16 << 2);
    // 0x800AADD0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AADD4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800AADD8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800AADDC: addiu       $v1, $v1, -0x3FE0
    ctx->r3 = ADD32(ctx->r3, -0X3FE0);
    // 0x800AADE0: sw          $s0, -0x4010($s7)
    MEM_W(-0X4010, ctx->r23) = ctx->r16;
    // 0x800AADE4: sw          $a0, -0x400C($s6)
    MEM_W(-0X400C, ctx->r22) = ctx->r4;
    // 0x800AADE8: sw          $v0, 0x14($fp)
    MEM_W(0X14, ctx->r30) = ctx->r2;
    // 0x800AADEC: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x800AADF0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x800AADF4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AADF8: lbu         $v1, 0x0($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X0);
    // 0x800AADFC: sb          $v1, 0x18($s1)
    MEM_B(0X18, ctx->r17) = ctx->r3;
    // 0x800AAE00: lbu         $v1, 0x1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X1);
    // 0x800AAE04: sb          $v1, 0x19($s1)
    MEM_B(0X19, ctx->r17) = ctx->r3;
    // 0x800AAE08: lbu         $v0, 0x2($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X2);
    // 0x800AAE0C: sb          $v0, 0x1A($s1)
    MEM_B(0X1A, ctx->r17) = ctx->r2;
L_800AAE10:
    // 0x800AAE10: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x800AAE14: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800AAE18: beq         $v0, $zero, L_800AAE2C
    if (ctx->r2 == 0) {
        // 0x800AAE1C: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800AAE2C;
    }
    // 0x800AAE1C: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AAE20: jal         0x800B9900
    // 0x800AAE24: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_800B9900(rdram, ctx);
        goto after_7;
    // 0x800AAE24: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_7:
    // 0x800AAE28: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
L_800AAE2C:
    // 0x800AAE2C: lw          $s1, 0x0($s1)
    ctx->r17 = MEM_W(ctx->r17, 0X0);
    // 0x800AAE30: j           L_800AAD38
    // 0x800AAE34: nop

        goto L_800AAD38;
    // 0x800AAE34: nop

L_800AAE38:
    // 0x800AAE38: lw          $s1, 0xC($s3)
    ctx->r17 = MEM_W(ctx->r19, 0XC);
    // 0x800AAE3C: beq         $s1, $zero, L_800AAEBC
    if (ctx->r17 == 0) {
        // 0x800AAE40: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800AAEBC;
    }
    // 0x800AAE40: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AAE44: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x800AAE48: beq         $v0, $zero, L_800AAEBC
    if (ctx->r2 == 0) {
        // 0x800AAE4C: nop
    
            goto L_800AAEBC;
    }
    // 0x800AAE4C: nop

    // 0x800AAE50: jal         0x80022F60
    // 0x800AAE54: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    func_80022F60(rdram, ctx);
        goto after_8;
    // 0x800AAE54: lui         $s4, 0x8010
    ctx->r20 = S32(0X8010 << 16);
    after_8:
    // 0x800AAE58: sw          $v0, 0x10C($s2)
    MEM_W(0X10C, ctx->r18) = ctx->r2;
L_800AAE5C:
    // 0x800AAE5C: lw          $v0, 0xC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC);
    // 0x800AAE60: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800AAE64: beq         $v0, $zero, L_800AAE88
    if (ctx->r2 == 0) {
        // 0x800AAE68: nop
    
            goto L_800AAE88;
    }
    // 0x800AAE68: nop

    // 0x800AAE6C: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x800AAE70: lw          $v1, 0x13C($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X13C);
    // 0x800AAE74: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AAE78: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AAE7C: lw          $s0, 0x0($v0)
    ctx->r16 = MEM_W(ctx->r2, 0X0);
    // 0x800AAE80: j           L_800AAEA0
    // 0x800AAE84: nop

        goto L_800AAEA0;
    // 0x800AAE84: nop

L_800AAE88:
    // 0x800AAE88: lw          $s0, 0x10($s1)
    ctx->r16 = MEM_W(ctx->r17, 0X10);
    // 0x800AAE8C: j           L_800AAEA0
    // 0x800AAE90: nop

        goto L_800AAEA0;
    // 0x800AAE90: nop

L_800AAE94:
    // 0x800AAE94: lbu         $a1, 0x0($s0)
    ctx->r5 = MEM_BU(ctx->r16, 0X0);
    // 0x800AAE98: jal         0x800B9440
    // 0x800AAE9C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    func_800B9440(rdram, ctx);
        goto after_9;
    // 0x800AAE9C: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    after_9:
L_800AAEA0:
    // 0x800AAEA0: lbu         $v0, 0x0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X0);
    // 0x800AAEA4: bne         $v0, $zero, L_800AAE94
    if (ctx->r2 != 0) {
        // 0x800AAEA8: addu        $a0, $s2, $zero
        ctx->r4 = ADD32(ctx->r18, 0);
            goto L_800AAE94;
    }
    // 0x800AAEA8: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800AAEAC: lw          $s1, 0x0($s1)
    ctx->r17 = MEM_W(ctx->r17, 0X0);
    // 0x800AAEB0: bne         $s1, $zero, L_800AAE5C
    if (ctx->r17 != 0) {
        // 0x800AAEB4: nop
    
            goto L_800AAE5C;
    }
    // 0x800AAEB4: nop

    // 0x800AAEB8: addiu       $s5, $zero, 0x1
    ctx->r21 = ADD32(0, 0X1);
L_800AAEBC:
    // 0x800AAEBC: jal         0x800B95D4
    // 0x800AAEC0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    func_800B95D4(rdram, ctx);
        goto after_10;
    // 0x800AAEC0: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    after_10:
    // 0x800AAEC4: swc1        $f0, 0x110($s2)
    MEM_W(0X110, ctx->r18) = ctx->f0.u32l;
    // 0x800AAEC8: lw          $v1, 0x1C($s3)
    ctx->r3 = MEM_W(ctx->r19, 0X1C);
    // 0x800AAECC: andi        $v0, $v1, 0x200
    ctx->r2 = ctx->r3 & 0X200;
    // 0x800AAED0: bne         $v0, $zero, L_800AAF44
    if (ctx->r2 != 0) {
        // 0x800AAED4: andi        $v0, $v1, 0x20
        ctx->r2 = ctx->r3 & 0X20;
            goto L_800AAF44;
    }
    // 0x800AAED4: andi        $v0, $v1, 0x20
    ctx->r2 = ctx->r3 & 0X20;
    // 0x800AAED8: beq         $v0, $zero, L_800AAF2C
    if (ctx->r2 == 0) {
        // 0x800AAEDC: nop
    
            goto L_800AAF2C;
    }
    // 0x800AAEDC: nop

    // 0x800AAEE0: lw          $v0, 0x74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X74);
    // 0x800AAEE4: bne         $v0, $zero, L_800AAF00
    if (ctx->r2 != 0) {
        // 0x800AAEE8: nop
    
            goto L_800AAF00;
    }
    // 0x800AAEE8: nop

    // 0x800AAEEC: lw          $a0, 0x34($s3)
    ctx->r4 = MEM_W(ctx->r19, 0X34);
    // 0x800AAEF0: jal         0x8004EA90
    // 0x800AAEF4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    func_8004EA90(rdram, ctx);
        goto after_11;
    // 0x800AAEF4: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    after_11:
    // 0x800AAEF8: j           L_800AAF1C
    // 0x800AAEFC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_800AAF1C;
    // 0x800AAEFC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800AAF00:
    // 0x800AAF00: lw          $v0, 0x78($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X78);
    // 0x800AAF04: lw          $a1, 0x34($s3)
    ctx->r5 = MEM_W(ctx->r19, 0X34);
    // 0x800AAF08: beq         $v0, $a1, L_800AAF44
    if (ctx->r2 == ctx->r5) {
        // 0x800AAF0C: nop
    
            goto L_800AAF44;
    }
    // 0x800AAF0C: nop

    // 0x800AAF10: jal         0x800509EC
    // 0x800AAF14: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_800509EC(rdram, ctx);
        goto after_12;
    // 0x800AAF14: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_12:
    // 0x800AAF18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_800AAF1C:
    // 0x800AAF1C: sw          $v0, 0x74($s2)
    MEM_W(0X74, ctx->r18) = ctx->r2;
    // 0x800AAF20: lw          $v0, 0x34($s3)
    ctx->r2 = MEM_W(ctx->r19, 0X34);
    // 0x800AAF24: j           L_800AAF44
    // 0x800AAF28: sw          $v0, 0x78($s2)
    MEM_W(0X78, ctx->r18) = ctx->r2;
        goto L_800AAF44;
    // 0x800AAF28: sw          $v0, 0x78($s2)
    MEM_W(0X78, ctx->r18) = ctx->r2;
L_800AAF2C:
    // 0x800AAF2C: lw          $v0, 0x74($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X74);
    // 0x800AAF30: beq         $v0, $zero, L_800AAF44
    if (ctx->r2 == 0) {
        // 0x800AAF34: nop
    
            goto L_800AAF44;
    }
    // 0x800AAF34: nop

    // 0x800AAF38: jal         0x80050A54
    // 0x800AAF3C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    func_80050A54(rdram, ctx);
        goto after_13;
    // 0x800AAF3C: addiu       $a0, $zero, 0x1E
    ctx->r4 = ADD32(0, 0X1E);
    after_13:
    // 0x800AAF40: sw          $zero, 0x74($s2)
    MEM_W(0X74, ctx->r18) = 0;
L_800AAF44:
    // 0x800AAF44: beq         $s5, $zero, L_800AAF50
    if (ctx->r21 == 0) {
        // 0x800AAF48: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800AAF50;
    }
    // 0x800AAF48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AAF4C: sw          $v0, 0x14($s2)
    MEM_W(0X14, ctx->r18) = ctx->r2;
L_800AAF50:
    // 0x800AAF50: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800AAF54: sw          $v0, 0x88($s2)
    MEM_W(0X88, ctx->r18) = ctx->r2;
    // 0x800AAF58: lw          $v0, 0x3C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X3C);
L_800AAF5C:
    // 0x800AAF5C: lw          $ra, 0x34($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X34);
    // 0x800AAF60: lw          $fp, 0x30($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X30);
    // 0x800AAF64: lw          $s7, 0x2C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X2C);
    // 0x800AAF68: lw          $s6, 0x28($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X28);
    // 0x800AAF6C: lw          $s5, 0x24($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X24);
    // 0x800AAF70: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x800AAF74: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800AAF78: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800AAF7C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800AAF80: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800AAF84: jr          $ra
    // 0x800AAF88: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
    return;
    // 0x800AAF88: addiu       $sp, $sp, 0x38
    ctx->r29 = ADD32(ctx->r29, 0X38);
;}
