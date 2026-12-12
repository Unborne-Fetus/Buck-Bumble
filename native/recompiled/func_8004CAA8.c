#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004CAA8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004CAA8: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8004CAAC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8004CAB0: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x8004CAB4: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8004CAB8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8004CABC: lbu         $v1, 0xD6($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XD6);
    // 0x8004CAC0: lbu         $v0, 0xE1($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XE1);
    // 0x8004CAC4: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CAC8: mflo        $a3
    ctx->r7 = lo;
    // 0x8004CACC: lbu         $v0, 0xD0($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0XD0);
    // 0x8004CAD0: nop

    // 0x8004CAD4: mult        $a3, $v0
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CAD8: mflo        $a3
    ctx->r7 = lo;
    // 0x8004CADC: lh          $v0, 0xB8($s0)
    ctx->r2 = MEM_H(ctx->r16, 0XB8);
    // 0x8004CAE0: nop

    // 0x8004CAE4: mult        $a3, $v0
    result = S64(S32(ctx->r7)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CAE8: addiu       $v0, $zero, 0x7FFF
    ctx->r2 = ADD32(0, 0X7FFF);
    // 0x8004CAEC: mflo        $a3
    ctx->r7 = lo;
    // 0x8004CAF0: srl         $a0, $a3, 13
    ctx->r4 = S32(U32(ctx->r7) >> 13);
    // 0x8004CAF4: sltu        $v0, $v0, $a0
    ctx->r2 = ctx->r2 < ctx->r4 ? 1 : 0;
    // 0x8004CAF8: beq         $v0, $zero, L_8004CB04
    if (ctx->r2 == 0) {
        // 0x8004CAFC: addu        $s1, $a1, $zero
        ctx->r17 = ADD32(ctx->r5, 0);
            goto L_8004CB04;
    }
    // 0x8004CAFC: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x8004CB00: addiu       $a0, $zero, 0x7FFF
    ctx->r4 = ADD32(0, 0X7FFF);
L_8004CB04:
    // 0x8004CB04: lbu         $v1, 0xCE($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XCE);
    // 0x8004CB08: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x8004CB0C: beq         $v0, $zero, L_8004CB24
    if (ctx->r2 == 0) {
        // 0x8004CB10: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004CB24;
    }
    // 0x8004CB10: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CB14: lhu         $v0, 0x7EA($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7EA);
    // 0x8004CB18: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CB1C: j           L_8004CB4C
    // 0x8004CB20: nop

        goto L_8004CB4C;
    // 0x8004CB20: nop

L_8004CB24:
    // 0x8004CB24: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x8004CB28: beq         $v0, $zero, L_8004CB40
    if (ctx->r2 == 0) {
        // 0x8004CB2C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004CB40;
    }
    // 0x8004CB2C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CB30: lhu         $v0, 0x7EC($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7EC);
    // 0x8004CB34: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CB38: j           L_8004CB4C
    // 0x8004CB3C: nop

        goto L_8004CB4C;
    // 0x8004CB3C: nop

L_8004CB40:
    // 0x8004CB40: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CB44: lhu         $v0, 0x7E8($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7E8);
    // 0x8004CB48: mult        $a0, $v0
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
L_8004CB4C:
    // 0x8004CB4C: mflo        $a3
    ctx->r7 = lo;
    // 0x8004CB50: lw          $v1, 0x9C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X9C);
    // 0x8004CB54: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8004CB58: beq         $v1, $v0, L_8004CB84
    if (ctx->r3 == ctx->r2) {
        // 0x8004CB5C: srl         $a0, $a3, 15
        ctx->r4 = S32(U32(ctx->r7) >> 15);
            goto L_8004CB84;
    }
    // 0x8004CB5C: srl         $a0, $a3, 15
    ctx->r4 = S32(U32(ctx->r7) >> 15);
    // 0x8004CB60: mult        $a0, $v1
    result = S64(S32(ctx->r4)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CB64: mflo        $v1
    ctx->r3 = lo;
    // 0x8004CB68: lw          $v0, 0xA0($s0)
    ctx->r2 = MEM_W(ctx->r16, 0XA0);
    // 0x8004CB6C: nop

    // 0x8004CB70: divu        $zero, $v1, $v0
    lo = S32(U32(ctx->r3) / U32(ctx->r2)); hi = S32(U32(ctx->r3) % U32(ctx->r2));
    // 0x8004CB74: bne         $v0, $zero, L_8004CB80
    if (ctx->r2 != 0) {
        // 0x8004CB78: nop
    
            goto L_8004CB80;
    }
    // 0x8004CB78: nop

    // 0x8004CB7C: break       7
    do_break(2147797884);
L_8004CB80:
    // 0x8004CB80: mflo        $a0
    ctx->r4 = lo;
L_8004CB84:
    // 0x8004CB84: lhu         $v0, 0xC0($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0XC0);
    // 0x8004CB88: beq         $a0, $v0, L_8004CBBC
    if (ctx->r4 == ctx->r2) {
        // 0x8004CB8C: sll         $a1, $a0, 16
        ctx->r5 = S32(ctx->r4 << 16);
            goto L_8004CBBC;
    }
    // 0x8004CB8C: sll         $a1, $a0, 16
    ctx->r5 = S32(ctx->r4 << 16);
    // 0x8004CB90: sra         $a1, $a1, 16
    ctx->r5 = S32(SIGNED(ctx->r5) >> 16);
    // 0x8004CB94: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004CB98: sh          $a0, 0xC0($s0)
    MEM_H(0XC0, ctx->r16) = ctx->r4;
    // 0x8004CB9C: sll         $a0, $s1, 3
    ctx->r4 = S32(ctx->r17 << 3);
    // 0x8004CBA0: subu        $a0, $a0, $s1
    ctx->r4 = SUB32(ctx->r4, ctx->r17);
    // 0x8004CBA4: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004CBA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CBAC: lw          $v1, 0x7D8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X7D8);
    // 0x8004CBB0: lw          $a2, 0x7E4($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X7E4);
    // 0x8004CBB4: jal         0x80015E10
    // 0x8004CBB8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    func_80015E10(rdram, ctx);
        goto after_0;
    // 0x8004CBB8: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_0:
L_8004CBBC:
    // 0x8004CBBC: lbu         $v1, 0xD7($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XD7);
    // 0x8004CBC0: lh          $v0, 0xBA($s0)
    ctx->r2 = MEM_H(ctx->r16, 0XBA);
    // 0x8004CBC4: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8004CBC8: lbu         $v1, 0xD4($s0)
    ctx->r3 = MEM_BU(ctx->r16, 0XD4);
    // 0x8004CBCC: mflo        $a3
    ctx->r7 = lo;
    // 0x8004CBD0: sra         $v0, $a3, 7
    ctx->r2 = S32(SIGNED(ctx->r7) >> 7);
    // 0x8004CBD4: andi        $a0, $v0, 0x7F
    ctx->r4 = ctx->r2 & 0X7F;
    // 0x8004CBD8: beq         $a0, $v1, L_8004CC14
    if (ctx->r4 == ctx->r3) {
        // 0x8004CBDC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8004CC14;
    }
    // 0x8004CBDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CBE0: sb          $a0, 0xD4($s0)
    MEM_B(0XD4, ctx->r16) = ctx->r4;
    // 0x8004CBE4: lbu         $v1, 0x7F1($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X7F1);
    // 0x8004CBE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8004CBEC: bne         $v1, $v0, L_8004CBF8
    if (ctx->r3 != ctx->r2) {
        // 0x8004CBF0: addiu       $a1, $zero, 0x40
        ctx->r5 = ADD32(0, 0X40);
            goto L_8004CBF8;
    }
    // 0x8004CBF0: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    // 0x8004CBF4: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
L_8004CBF8:
    // 0x8004CBF8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004CBFC: sll         $a0, $s1, 3
    ctx->r4 = S32(ctx->r17 << 3);
    // 0x8004CC00: subu        $a0, $a0, $s1
    ctx->r4 = SUB32(ctx->r4, ctx->r17);
    // 0x8004CC04: lw          $v0, 0x7D8($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7D8);
    // 0x8004CC08: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x8004CC0C: jal         0x80015D10
    // 0x8004CC10: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    func_80015D10(rdram, ctx);
        goto after_1;
    // 0x8004CC10: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_1:
L_8004CC14:
    // 0x8004CC14: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x8004CC18: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x8004CC1C: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8004CC20: jr          $ra
    // 0x8004CC24: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8004CC24: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
