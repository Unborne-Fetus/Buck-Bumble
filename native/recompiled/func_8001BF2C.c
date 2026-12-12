#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001BF2C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001BF2C: addiu       $sp, $sp, -0xB0
    ctx->r29 = ADD32(ctx->r29, -0XB0);
    // 0x8001BF30: sw          $s7, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r23;
    // 0x8001BF34: sw          $a3, 0xBC($sp)
    MEM_W(0XBC, ctx->r29) = ctx->r7;
    // 0x8001BF38: or          $a3, $a1, $zero
    ctx->r7 = ctx->r5 | 0;
    // 0x8001BF3C: or          $s7, $a0, $zero
    ctx->r23 = ctx->r4 | 0;
    // 0x8001BF40: sw          $ra, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r31;
    // 0x8001BF44: sw          $fp, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r30;
    // 0x8001BF48: sw          $s6, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r22;
    // 0x8001BF4C: sw          $s5, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r21;
    // 0x8001BF50: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x8001BF54: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x8001BF58: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    // 0x8001BF5C: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x8001BF60: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x8001BF64: sw          $a1, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r5;
    // 0x8001BF68: or          $t0, $a2, $zero
    ctx->r8 = ctx->r6 | 0;
    // 0x8001BF6C: bne         $a2, $zero, L_8001BF7C
    if (ctx->r6 != 0) {
        // 0x8001BF70: or          $t5, $zero, $zero
        ctx->r13 = 0 | 0;
            goto L_8001BF7C;
    }
    // 0x8001BF70: or          $t5, $zero, $zero
    ctx->r13 = 0 | 0;
    // 0x8001BF74: b           L_8001C39C
    // 0x8001BF78: lw          $v0, 0xC0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XC0);
        goto L_8001C39C;
    // 0x8001BF78: lw          $v0, 0xC0($sp)
    ctx->r2 = MEM_W(ctx->r29, 0XC0);
L_8001BF7C:
    // 0x8001BF7C: lw          $t6, 0x2C($s7)
    ctx->r14 = MEM_W(ctx->r23, 0X2C);
    // 0x8001BF80: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x8001BF84: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8001BF88: lw          $a1, 0xC0($sp)
    ctx->r5 = MEM_W(ctx->r29, 0XC0);
    // 0x8001BF8C: and         $t7, $t6, $at
    ctx->r15 = ctx->r14 & ctx->r1;
    // 0x8001BF90: lui         $at, 0xB00
    ctx->r1 = S32(0XB00 << 16);
    // 0x8001BF94: or          $t8, $t7, $at
    ctx->r24 = ctx->r15 | ctx->r1;
    // 0x8001BF98: sw          $t8, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r24;
    // 0x8001BF9C: lw          $t9, 0x28($s7)
    ctx->r25 = MEM_W(ctx->r23, 0X28);
    // 0x8001BFA0: lui         $at, 0x1FFF
    ctx->r1 = S32(0X1FFF << 16);
    // 0x8001BFA4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8001BFA8: lw          $t6, 0x10($t9)
    ctx->r14 = MEM_W(ctx->r25, 0X10);
    // 0x8001BFAC: addiu       $t2, $a1, 0x8
    ctx->r10 = ADD32(ctx->r5, 0X8);
    // 0x8001BFB0: or          $a2, $zero, $zero
    ctx->r6 = 0 | 0;
    // 0x8001BFB4: addiu       $t7, $t6, 0x8
    ctx->r15 = ADD32(ctx->r14, 0X8);
    // 0x8001BFB8: and         $t8, $t7, $at
    ctx->r24 = ctx->r15 & ctx->r1;
    // 0x8001BFBC: sw          $t8, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r24;
    // 0x8001BFC0: lw          $v1, 0x38($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X38);
    // 0x8001BFC4: lw          $a0, 0x20($s7)
    ctx->r4 = MEM_W(ctx->r23, 0X20);
    // 0x8001BFC8: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
    // 0x8001BFCC: addu        $t9, $v1, $t0
    ctx->r25 = ADD32(ctx->r3, ctx->r8);
    // 0x8001BFD0: sltu        $t1, $a0, $t9
    ctx->r9 = ctx->r4 < ctx->r25 ? 1 : 0;
    // 0x8001BFD4: beq         $t1, $zero, L_8001BFE8
    if (ctx->r9 == 0) {
        // 0x8001BFD8: addiu       $t7, $zero, 0x10
        ctx->r15 = ADD32(0, 0X10);
            goto L_8001BFE8;
    }
    // 0x8001BFD8: addiu       $t7, $zero, 0x10
    ctx->r15 = ADD32(0, 0X10);
    // 0x8001BFDC: lw          $t1, 0x24($s7)
    ctx->r9 = MEM_W(ctx->r23, 0X24);
    // 0x8001BFE0: sltu        $t6, $zero, $t1
    ctx->r14 = 0 < ctx->r9 ? 1 : 0;
    // 0x8001BFE4: or          $t1, $t6, $zero
    ctx->r9 = ctx->r14 | 0;
L_8001BFE8:
    // 0x8001BFE8: beq         $t1, $zero, L_8001BFF8
    if (ctx->r9 == 0) {
        // 0x8001BFEC: addiu       $at, $zero, 0x9
        ctx->r1 = ADD32(0, 0X9);
            goto L_8001BFF8;
    }
    // 0x8001BFEC: addiu       $at, $zero, 0x9
    ctx->r1 = ADD32(0, 0X9);
    // 0x8001BFF0: b           L_8001BFF8
    // 0x8001BFF4: subu        $a1, $a0, $v1
    ctx->r5 = SUB32(ctx->r4, ctx->r3);
        goto L_8001BFF8;
    // 0x8001BFF4: subu        $a1, $a0, $v1
    ctx->r5 = SUB32(ctx->r4, ctx->r3);
L_8001BFF8:
    // 0x8001BFF8: lw          $v1, 0x3C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X3C);
    // 0x8001BFFC: or          $s0, $t2, $zero
    ctx->r16 = ctx->r10 | 0;
    // 0x8001C000: or          $s2, $s7, $zero
    ctx->r18 = ctx->r23 | 0;
    // 0x8001C004: beq         $v1, $zero, L_8001C014
    if (ctx->r3 == 0) {
        // 0x8001C008: or          $s3, $zero, $zero
        ctx->r19 = 0 | 0;
            goto L_8001C014;
    }
    // 0x8001C008: or          $s3, $zero, $zero
    ctx->r19 = 0 | 0;
    // 0x8001C00C: b           L_8001C014
    // 0x8001C010: subu        $a2, $t7, $v1
    ctx->r6 = SUB32(ctx->r15, ctx->r3);
        goto L_8001C014;
    // 0x8001C010: subu        $a2, $t7, $v1
    ctx->r6 = SUB32(ctx->r15, ctx->r3);
L_8001C014:
    // 0x8001C014: subu        $a0, $a1, $a2
    ctx->r4 = SUB32(ctx->r5, ctx->r6);
    // 0x8001C018: bgez        $a0, L_8001C024
    if (SIGNED(ctx->r4) >= 0) {
        // 0x8001C01C: nop
    
            goto L_8001C024;
    }
    // 0x8001C01C: nop

    // 0x8001C020: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
L_8001C024:
    // 0x8001C024: beq         $t1, $zero, L_8001C22C
    if (ctx->r9 == 0) {
        // 0x8001C028: addiu       $fp, $a0, 0xF
        ctx->r30 = ADD32(ctx->r4, 0XF);
            goto L_8001C22C;
    }
    // 0x8001C028: addiu       $fp, $a0, 0xF
    ctx->r30 = ADD32(ctx->r4, 0XF);
    // 0x8001C02C: addiu       $fp, $a0, 0xF
    ctx->r30 = ADD32(ctx->r4, 0XF);
    // 0x8001C030: sra         $t8, $fp, 4
    ctx->r24 = S32(SIGNED(ctx->r30) >> 4);
    // 0x8001C034: lh          $s5, 0x0($a3)
    ctx->r21 = MEM_H(ctx->r7, 0X0);
    // 0x8001C038: lw          $s4, 0x40($s7)
    ctx->r20 = MEM_W(ctx->r23, 0X40);
    // 0x8001C03C: sll         $t1, $t8, 3
    ctx->r9 = S32(ctx->r24 << 3);
    // 0x8001C040: addu        $t1, $t1, $t8
    ctx->r9 = ADD32(ctx->r9, ctx->r24);
    // 0x8001C044: or          $s1, $t1, $zero
    ctx->r17 = ctx->r9 | 0;
    // 0x8001C048: sw          $t1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r9;
    // 0x8001C04C: sw          $t0, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r8;
    // 0x8001C050: sw          $a3, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r7;
    // 0x8001C054: sw          $a1, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r5;
    // 0x8001C058: or          $fp, $t8, $zero
    ctx->r30 = ctx->r24 | 0;
    // 0x8001C05C: jal         0x8001BE00
    // 0x8001C060: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    func_8001BE00(rdram, ctx);
        goto after_0;
    // 0x8001C060: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    after_0:
    // 0x8001C064: lw          $v1, 0x3C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C068: lw          $a1, 0x8C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X8C);
    // 0x8001C06C: lw          $a3, 0xB4($sp)
    ctx->r7 = MEM_W(ctx->r29, 0XB4);
    // 0x8001C070: lw          $t0, 0xB8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0XB8);
    // 0x8001C074: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x8001C078: beq         $v1, $zero, L_8001C094
    if (ctx->r3 == 0) {
        // 0x8001C07C: or          $t2, $v0, $zero
        ctx->r10 = ctx->r2 | 0;
            goto L_8001C094;
    }
    // 0x8001C07C: or          $t2, $v0, $zero
    ctx->r10 = ctx->r2 | 0;
    // 0x8001C080: lh          $t9, 0x0($a3)
    ctx->r25 = MEM_H(ctx->r7, 0X0);
    // 0x8001C084: sll         $t6, $v1, 1
    ctx->r14 = S32(ctx->r3 << 1);
    // 0x8001C088: addu        $t7, $t9, $t6
    ctx->r15 = ADD32(ctx->r25, ctx->r14);
    // 0x8001C08C: b           L_8001C0A0
    // 0x8001C090: sh          $t7, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r15;
        goto L_8001C0A0;
    // 0x8001C090: sh          $t7, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r15;
L_8001C094:
    // 0x8001C094: lh          $t8, 0x0($a3)
    ctx->r24 = MEM_H(ctx->r7, 0X0);
    // 0x8001C098: addiu       $t9, $t8, 0x20
    ctx->r25 = ADD32(ctx->r24, 0X20);
    // 0x8001C09C: sh          $t9, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r25;
L_8001C0A0:
    // 0x8001C0A0: lw          $v0, 0x1C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X1C);
    // 0x8001C0A4: lw          $t7, 0x28($s7)
    ctx->r15 = MEM_W(ctx->r23, 0X28);
    // 0x8001C0A8: slt         $at, $a1, $t0
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001C0AC: andi        $t6, $v0, 0xF
    ctx->r14 = ctx->r2 & 0XF;
    // 0x8001C0B0: sw          $t6, 0x3C($s7)
    MEM_W(0X3C, ctx->r23) = ctx->r14;
    // 0x8001C0B4: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x8001C0B8: srl         $t9, $v0, 4
    ctx->r25 = S32(U32(ctx->r2) >> 4);
    // 0x8001C0BC: sll         $t6, $t9, 3
    ctx->r14 = S32(ctx->r25 << 3);
    // 0x8001C0C0: addu        $t6, $t6, $t9
    ctx->r14 = ADD32(ctx->r14, ctx->r25);
    // 0x8001C0C4: addu        $t7, $t8, $t6
    ctx->r15 = ADD32(ctx->r24, ctx->r14);
    // 0x8001C0C8: addiu       $t9, $t7, 0x9
    ctx->r25 = ADD32(ctx->r15, 0X9);
    // 0x8001C0CC: sw          $t9, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r25;
    // 0x8001C0D0: sw          $v0, 0x38($s7)
    MEM_W(0X38, ctx->r23) = ctx->r2;
    // 0x8001C0D4: beq         $at, $zero, L_8001C1FC
    if (ctx->r1 == 0) {
        // 0x8001C0D8: lh          $a2, 0x0($a3)
        ctx->r6 = MEM_H(ctx->r7, 0X0);
            goto L_8001C1FC;
    }
    // 0x8001C0D8: lh          $a2, 0x0($a3)
    ctx->r6 = MEM_H(ctx->r7, 0X0);
    // 0x8001C0DC: sll         $v1, $a1, 1
    ctx->r3 = S32(ctx->r5 << 1);
L_8001C0E0:
    // 0x8001C0E0: addiu       $t8, $fp, 0x1
    ctx->r24 = ADD32(ctx->r30, 0X1);
    // 0x8001C0E4: sll         $t6, $t8, 5
    ctx->r14 = S32(ctx->r24 << 5);
    // 0x8001C0E8: lw          $v0, 0x24($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X24);
    // 0x8001C0EC: addu        $a3, $t6, $a2
    ctx->r7 = ADD32(ctx->r14, ctx->r6);
    // 0x8001C0F0: addiu       $at, $zero, -0x20
    ctx->r1 = ADD32(0, -0X20);
    // 0x8001C0F4: and         $t7, $a3, $at
    ctx->r15 = ctx->r7 & ctx->r1;
    // 0x8001C0F8: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x8001C0FC: subu        $t0, $t0, $a1
    ctx->r8 = SUB32(ctx->r8, ctx->r5);
    // 0x8001C100: or          $a3, $t7, $zero
    ctx->r7 = ctx->r15 | 0;
    // 0x8001C104: beq         $v0, $at, L_8001C118
    if (ctx->r2 == ctx->r1) {
        // 0x8001C108: addu        $a2, $a2, $v1
        ctx->r6 = ADD32(ctx->r6, ctx->r3);
            goto L_8001C118;
    }
    // 0x8001C108: addu        $a2, $a2, $v1
    ctx->r6 = ADD32(ctx->r6, ctx->r3);
    // 0x8001C10C: beq         $v0, $zero, L_8001C118
    if (ctx->r2 == 0) {
        // 0x8001C110: addiu       $t9, $v0, -0x1
        ctx->r25 = ADD32(ctx->r2, -0X1);
            goto L_8001C118;
    }
    // 0x8001C110: addiu       $t9, $v0, -0x1
    ctx->r25 = ADD32(ctx->r2, -0X1);
    // 0x8001C114: sw          $t9, 0x24($s7)
    MEM_W(0X24, ctx->r23) = ctx->r25;
L_8001C118:
    // 0x8001C118: lw          $t8, 0x20($s7)
    ctx->r24 = MEM_W(ctx->r23, 0X20);
    // 0x8001C11C: lw          $t6, 0x1C($s7)
    ctx->r14 = MEM_W(ctx->r23, 0X1C);
    // 0x8001C120: or          $s0, $t2, $zero
    ctx->r16 = ctx->r10 | 0;
    // 0x8001C124: or          $s2, $s7, $zero
    ctx->r18 = ctx->r23 | 0;
    // 0x8001C128: subu        $v0, $t8, $t6
    ctx->r2 = SUB32(ctx->r24, ctx->r14);
    // 0x8001C12C: sltu        $at, $t0, $v0
    ctx->r1 = ctx->r8 < ctx->r2 ? 1 : 0;
    // 0x8001C130: beq         $at, $zero, L_8001C140
    if (ctx->r1 == 0) {
        // 0x8001C134: sll         $s5, $a3, 16
        ctx->r21 = S32(ctx->r7 << 16);
            goto L_8001C140;
    }
    // 0x8001C134: sll         $s5, $a3, 16
    ctx->r21 = S32(ctx->r7 << 16);
    // 0x8001C138: b           L_8001C144
    // 0x8001C13C: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
        goto L_8001C144;
    // 0x8001C13C: or          $a1, $t0, $zero
    ctx->r5 = ctx->r8 | 0;
L_8001C140:
    // 0x8001C140: or          $a1, $v0, $zero
    ctx->r5 = ctx->r2 | 0;
L_8001C144:
    // 0x8001C144: lw          $t7, 0x3C($s7)
    ctx->r15 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C148: sra         $t8, $s5, 16
    ctx->r24 = S32(SIGNED(ctx->r21) >> 16);
    // 0x8001C14C: or          $s5, $t8, $zero
    ctx->r21 = ctx->r24 | 0;
    // 0x8001C150: addu        $a0, $a1, $t7
    ctx->r4 = ADD32(ctx->r5, ctx->r15);
    // 0x8001C154: addiu       $a0, $a0, -0x10
    ctx->r4 = ADD32(ctx->r4, -0X10);
    // 0x8001C158: bgez        $a0, L_8001C164
    if (SIGNED(ctx->r4) >= 0) {
        // 0x8001C15C: or          $s3, $zero, $zero
        ctx->r19 = 0 | 0;
            goto L_8001C164;
    }
    // 0x8001C15C: or          $s3, $zero, $zero
    ctx->r19 = 0 | 0;
    // 0x8001C160: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
L_8001C164:
    // 0x8001C164: lw          $s4, 0x40($s7)
    ctx->r20 = MEM_W(ctx->r23, 0X40);
    // 0x8001C168: addiu       $fp, $a0, 0xF
    ctx->r30 = ADD32(ctx->r4, 0XF);
    // 0x8001C16C: sra         $t9, $fp, 4
    ctx->r25 = S32(SIGNED(ctx->r30) >> 4);
    // 0x8001C170: sll         $t1, $t9, 3
    ctx->r9 = S32(ctx->r25 << 3);
    // 0x8001C174: addu        $t1, $t1, $t9
    ctx->r9 = ADD32(ctx->r9, ctx->r25);
    // 0x8001C178: ori         $t6, $s4, 0x2
    ctx->r14 = ctx->r20 | 0X2;
    // 0x8001C17C: or          $s4, $t6, $zero
    ctx->r20 = ctx->r14 | 0;
    // 0x8001C180: or          $s1, $t1, $zero
    ctx->r17 = ctx->r9 | 0;
    // 0x8001C184: sw          $t1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r9;
    // 0x8001C188: or          $fp, $t9, $zero
    ctx->r30 = ctx->r25 | 0;
    // 0x8001C18C: sw          $t0, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r8;
    // 0x8001C190: sw          $a3, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r7;
    // 0x8001C194: sw          $a2, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r6;
    // 0x8001C198: sw          $a1, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r5;
    // 0x8001C19C: jal         0x8001BE00
    // 0x8001C1A0: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    func_8001BE00(rdram, ctx);
        goto after_1;
    // 0x8001C1A0: or          $s6, $a0, $zero
    ctx->r22 = ctx->r4 | 0;
    after_1:
    // 0x8001C1A4: lw          $t7, 0x3C($s7)
    ctx->r15 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C1A8: lw          $a3, 0x88($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X88);
    // 0x8001C1AC: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x8001C1B0: sll         $t9, $t7, 1
    ctx->r25 = S32(ctx->r15 << 1);
    // 0x8001C1B4: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8001C1B8: addu        $t8, $t9, $a3
    ctx->r24 = ADD32(ctx->r25, ctx->r7);
    // 0x8001C1BC: and         $t6, $t8, $at
    ctx->r14 = ctx->r24 & ctx->r1;
    // 0x8001C1C0: lw          $a1, 0x8C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X8C);
    // 0x8001C1C4: lui         $at, 0xA00
    ctx->r1 = S32(0XA00 << 16);
    // 0x8001C1C8: lw          $a2, 0x80($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X80);
    // 0x8001C1CC: or          $t7, $t6, $at
    ctx->r15 = ctx->r14 | ctx->r1;
    // 0x8001C1D0: lw          $t0, 0xB8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0XB8);
    // 0x8001C1D4: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x8001C1D8: sll         $v1, $a1, 1
    ctx->r3 = S32(ctx->r5 << 1);
    // 0x8001C1DC: andi        $t6, $v1, 0xFFFF
    ctx->r14 = ctx->r3 & 0XFFFF;
    // 0x8001C1E0: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x8001C1E4: sll         $t8, $a2, 16
    ctx->r24 = S32(ctx->r6 << 16);
    // 0x8001C1E8: or          $t7, $t8, $t6
    ctx->r15 = ctx->r24 | ctx->r14;
    // 0x8001C1EC: slt         $at, $a1, $t0
    ctx->r1 = SIGNED(ctx->r5) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001C1F0: sw          $t7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r15;
    // 0x8001C1F4: bne         $at, $zero, L_8001C0E0
    if (ctx->r1 != 0) {
        // 0x8001C1F8: addiu       $t2, $v0, 0x8
        ctx->r10 = ADD32(ctx->r2, 0X8);
            goto L_8001C0E0;
    }
    // 0x8001C1F8: addiu       $t2, $v0, 0x8
    ctx->r10 = ADD32(ctx->r2, 0X8);
L_8001C1FC:
    // 0x8001C1FC: lw          $t9, 0x3C($s7)
    ctx->r25 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C200: lw          $t7, 0x38($s7)
    ctx->r15 = MEM_W(ctx->r23, 0X38);
    // 0x8001C204: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
    // 0x8001C208: addu        $t8, $t9, $t0
    ctx->r24 = ADD32(ctx->r25, ctx->r8);
    // 0x8001C20C: andi        $t6, $t8, 0xF
    ctx->r14 = ctx->r24 & 0XF;
    // 0x8001C210: lw          $t8, 0x44($s7)
    ctx->r24 = MEM_W(ctx->r23, 0X44);
    // 0x8001C214: sw          $t6, 0x3C($s7)
    MEM_W(0X3C, ctx->r23) = ctx->r14;
    // 0x8001C218: addu        $t9, $t7, $t0
    ctx->r25 = ADD32(ctx->r15, ctx->r8);
    // 0x8001C21C: addu        $t6, $t8, $t1
    ctx->r14 = ADD32(ctx->r24, ctx->r9);
    // 0x8001C220: sw          $t9, 0x38($s7)
    MEM_W(0X38, ctx->r23) = ctx->r25;
    // 0x8001C224: b           L_8001C39C
    // 0x8001C228: sw          $t6, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r14;
        goto L_8001C39C;
    // 0x8001C228: sw          $t6, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r14;
L_8001C22C:
    // 0x8001C22C: lw          $v0, 0x28($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X28);
    // 0x8001C230: sra         $t7, $fp, 4
    ctx->r15 = S32(SIGNED(ctx->r30) >> 4);
    // 0x8001C234: lw          $t9, 0x44($s7)
    ctx->r25 = MEM_W(ctx->r23, 0X44);
    // 0x8001C238: sll         $t1, $t7, 3
    ctx->r9 = S32(ctx->r15 << 3);
    // 0x8001C23C: lw          $t8, 0x0($v0)
    ctx->r24 = MEM_W(ctx->r2, 0X0);
    // 0x8001C240: addu        $t1, $t1, $t7
    ctx->r9 = ADD32(ctx->r9, ctx->r15);
    // 0x8001C244: or          $fp, $t7, $zero
    ctx->r30 = ctx->r15 | 0;
    // 0x8001C248: lw          $t7, 0x4($v0)
    ctx->r15 = MEM_W(ctx->r2, 0X4);
    // 0x8001C24C: addu        $t3, $t9, $t1
    ctx->r11 = ADD32(ctx->r25, ctx->r9);
    // 0x8001C250: subu        $t6, $t3, $t8
    ctx->r14 = SUB32(ctx->r11, ctx->r24);
    // 0x8001C254: subu        $v1, $t6, $t7
    ctx->r3 = SUB32(ctx->r14, ctx->r15);
    // 0x8001C258: bgez        $v1, L_8001C264
    if (SIGNED(ctx->r3) >= 0) {
        // 0x8001C25C: sll         $a1, $fp, 4
        ctx->r5 = S32(ctx->r30 << 4);
            goto L_8001C264;
    }
    // 0x8001C25C: sll         $a1, $fp, 4
    ctx->r5 = S32(ctx->r30 << 4);
    // 0x8001C260: or          $v1, $zero, $zero
    ctx->r3 = 0 | 0;
L_8001C264:
    // 0x8001C264: div         $zero, $v1, $at
    lo = S32(S64(S32(ctx->r3)) / S64(S32(ctx->r1))); hi = S32(S64(S32(ctx->r3)) % S64(S32(ctx->r1)));
    // 0x8001C268: mflo        $v0
    ctx->r2 = lo;
    // 0x8001C26C: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x8001C270: addu        $t4, $a1, $a2
    ctx->r12 = ADD32(ctx->r5, ctx->r6);
    // 0x8001C274: slt         $at, $t4, $a0
    ctx->r1 = SIGNED(ctx->r12) < SIGNED(ctx->r4) ? 1 : 0;
    // 0x8001C278: beq         $at, $zero, L_8001C284
    if (ctx->r1 == 0) {
        // 0x8001C27C: or          $s0, $t2, $zero
        ctx->r16 = ctx->r10 | 0;
            goto L_8001C284;
    }
    // 0x8001C27C: or          $s0, $t2, $zero
    ctx->r16 = ctx->r10 | 0;
    // 0x8001C280: or          $a0, $t4, $zero
    ctx->r4 = ctx->r12 | 0;
L_8001C284:
    // 0x8001C284: andi        $t8, $a0, 0xF
    ctx->r24 = ctx->r4 & 0XF;
    // 0x8001C288: subu        $t6, $a0, $t8
    ctx->r14 = SUB32(ctx->r4, ctx->r24);
    // 0x8001C28C: slt         $at, $t6, $t0
    ctx->r1 = SIGNED(ctx->r14) < SIGNED(ctx->r8) ? 1 : 0;
    // 0x8001C290: beq         $at, $zero, L_8001C340
    if (ctx->r1 == 0) {
        // 0x8001C294: subu        $a2, $t1, $v1
        ctx->r6 = SUB32(ctx->r9, ctx->r3);
            goto L_8001C340;
    }
    // 0x8001C294: subu        $a2, $t1, $v1
    ctx->r6 = SUB32(ctx->r9, ctx->r3);
    // 0x8001C298: lh          $s5, 0x0($a3)
    ctx->r21 = MEM_H(ctx->r7, 0X0);
    // 0x8001C29C: lw          $s4, 0x40($s7)
    ctx->r20 = MEM_W(ctx->r23, 0X40);
    // 0x8001C2A0: addiu       $t5, $zero, 0x1
    ctx->r13 = ADD32(0, 0X1);
    // 0x8001C2A4: sw          $t5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r13;
    // 0x8001C2A8: sw          $t4, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r12;
    // 0x8001C2AC: sw          $t1, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r9;
    // 0x8001C2B0: sw          $t0, 0xB8($sp)
    MEM_W(0XB8, ctx->r29) = ctx->r8;
    // 0x8001C2B4: sw          $a3, 0xB4($sp)
    MEM_W(0XB4, ctx->r29) = ctx->r7;
    // 0x8001C2B8: sw          $a0, 0x90($sp)
    MEM_W(0X90, ctx->r29) = ctx->r4;
    // 0x8001C2BC: or          $s2, $s7, $zero
    ctx->r18 = ctx->r23 | 0;
    // 0x8001C2C0: subu        $s6, $a1, $a0
    ctx->r22 = SUB32(ctx->r5, ctx->r4);
    // 0x8001C2C4: or          $s1, $a2, $zero
    ctx->r17 = ctx->r6 | 0;
    // 0x8001C2C8: jal         0x8001BE00
    // 0x8001C2CC: or          $s3, $zero, $zero
    ctx->r19 = 0 | 0;
    func_8001BE00(rdram, ctx);
        goto after_2;
    // 0x8001C2CC: or          $s3, $zero, $zero
    ctx->r19 = 0 | 0;
    after_2:
    // 0x8001C2D0: lw          $v1, 0x3C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C2D4: lw          $a0, 0x90($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X90);
    // 0x8001C2D8: lw          $a3, 0xB4($sp)
    ctx->r7 = MEM_W(ctx->r29, 0XB4);
    // 0x8001C2DC: lw          $t0, 0xB8($sp)
    ctx->r8 = MEM_W(ctx->r29, 0XB8);
    // 0x8001C2E0: lw          $t1, 0x5C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X5C);
    // 0x8001C2E4: lw          $t4, 0x50($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X50);
    // 0x8001C2E8: lw          $t5, 0x7C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X7C);
    // 0x8001C2EC: beq         $v1, $zero, L_8001C308
    if (ctx->r3 == 0) {
        // 0x8001C2F0: or          $t2, $v0, $zero
        ctx->r10 = ctx->r2 | 0;
            goto L_8001C308;
    }
    // 0x8001C2F0: or          $t2, $v0, $zero
    ctx->r10 = ctx->r2 | 0;
    // 0x8001C2F4: lh          $t7, 0x0($a3)
    ctx->r15 = MEM_H(ctx->r7, 0X0);
    // 0x8001C2F8: sll         $t9, $v1, 1
    ctx->r25 = S32(ctx->r3 << 1);
    // 0x8001C2FC: addu        $t8, $t7, $t9
    ctx->r24 = ADD32(ctx->r15, ctx->r25);
    // 0x8001C300: b           L_8001C314
    // 0x8001C304: sh          $t8, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r24;
        goto L_8001C314;
    // 0x8001C304: sh          $t8, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r24;
L_8001C308:
    // 0x8001C308: lh          $t6, 0x0($a3)
    ctx->r14 = MEM_H(ctx->r7, 0X0);
    // 0x8001C30C: addiu       $t7, $t6, 0x20
    ctx->r15 = ADD32(ctx->r14, 0X20);
    // 0x8001C310: sh          $t7, 0x0($a3)
    MEM_H(0X0, ctx->r7) = ctx->r15;
L_8001C314:
    // 0x8001C314: lw          $t9, 0x3C($s7)
    ctx->r25 = MEM_W(ctx->r23, 0X3C);
    // 0x8001C318: lw          $t7, 0x38($s7)
    ctx->r15 = MEM_W(ctx->r23, 0X38);
    // 0x8001C31C: addu        $t8, $t9, $t0
    ctx->r24 = ADD32(ctx->r25, ctx->r8);
    // 0x8001C320: andi        $t6, $t8, 0xF
    ctx->r14 = ctx->r24 & 0XF;
    // 0x8001C324: lw          $t8, 0x44($s7)
    ctx->r24 = MEM_W(ctx->r23, 0X44);
    // 0x8001C328: sw          $t6, 0x3C($s7)
    MEM_W(0X3C, ctx->r23) = ctx->r14;
    // 0x8001C32C: addu        $t9, $t7, $t0
    ctx->r25 = ADD32(ctx->r15, ctx->r8);
    // 0x8001C330: addu        $t6, $t8, $t1
    ctx->r14 = ADD32(ctx->r24, ctx->r9);
    // 0x8001C334: sw          $t9, 0x38($s7)
    MEM_W(0X38, ctx->r23) = ctx->r25;
    // 0x8001C338: b           L_8001C348
    // 0x8001C33C: sw          $t6, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r14;
        goto L_8001C348;
    // 0x8001C33C: sw          $t6, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r14;
L_8001C340:
    // 0x8001C340: sw          $zero, 0x3C($s7)
    MEM_W(0X3C, ctx->r23) = 0;
    // 0x8001C344: sw          $t3, 0x44($s7)
    MEM_W(0X44, ctx->r23) = ctx->r11;
L_8001C348:
    // 0x8001C348: beq         $a0, $zero, L_8001C398
    if (ctx->r4 == 0) {
        // 0x8001C34C: or          $v0, $t2, $zero
        ctx->r2 = ctx->r10 | 0;
            goto L_8001C398;
    }
    // 0x8001C34C: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
    // 0x8001C350: beq         $t5, $zero, L_8001C368
    if (ctx->r13 == 0) {
        // 0x8001C354: sw          $zero, 0x3C($s7)
        MEM_W(0X3C, ctx->r23) = 0;
            goto L_8001C368;
    }
    // 0x8001C354: sw          $zero, 0x3C($s7)
    MEM_W(0X3C, ctx->r23) = 0;
    // 0x8001C358: subu        $v1, $t4, $a0
    ctx->r3 = SUB32(ctx->r12, ctx->r4);
    // 0x8001C35C: sll         $t7, $v1, 1
    ctx->r15 = S32(ctx->r3 << 1);
    // 0x8001C360: b           L_8001C36C
    // 0x8001C364: or          $v1, $t7, $zero
    ctx->r3 = ctx->r15 | 0;
        goto L_8001C36C;
    // 0x8001C364: or          $v1, $t7, $zero
    ctx->r3 = ctx->r15 | 0;
L_8001C368:
    // 0x8001C368: or          $v1, $zero, $zero
    ctx->r3 = 0 | 0;
L_8001C36C:
    // 0x8001C36C: lh          $t9, 0x0($a3)
    ctx->r25 = MEM_H(ctx->r7, 0X0);
    // 0x8001C370: lui         $at, 0xFF
    ctx->r1 = S32(0XFF << 16);
    // 0x8001C374: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8001C378: addu        $t8, $t9, $v1
    ctx->r24 = ADD32(ctx->r25, ctx->r3);
    // 0x8001C37C: and         $t6, $t8, $at
    ctx->r14 = ctx->r24 & ctx->r1;
    // 0x8001C380: lui         $at, 0x200
    ctx->r1 = S32(0X200 << 16);
    // 0x8001C384: or          $t7, $t6, $at
    ctx->r15 = ctx->r14 | ctx->r1;
    // 0x8001C388: sll         $t9, $a0, 1
    ctx->r25 = S32(ctx->r4 << 1);
    // 0x8001C38C: sw          $t9, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r25;
    // 0x8001C390: sw          $t7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r15;
    // 0x8001C394: addiu       $t2, $t2, 0x8
    ctx->r10 = ADD32(ctx->r10, 0X8);
L_8001C398:
    // 0x8001C398: or          $v0, $t2, $zero
    ctx->r2 = ctx->r10 | 0;
L_8001C39C:
    // 0x8001C39C: lw          $ra, 0x4C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X4C);
    // 0x8001C3A0: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x8001C3A4: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x8001C3A8: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x8001C3AC: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x8001C3B0: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x8001C3B4: lw          $s5, 0x3C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X3C);
    // 0x8001C3B8: lw          $s6, 0x40($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X40);
    // 0x8001C3BC: lw          $s7, 0x44($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X44);
    // 0x8001C3C0: lw          $fp, 0x48($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X48);
    // 0x8001C3C4: jr          $ra
    // 0x8001C3C8: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
    return;
    // 0x8001C3C8: addiu       $sp, $sp, 0xB0
    ctx->r29 = ADD32(ctx->r29, 0XB0);
    // 0x8001C3CC: nop

;}
