#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800147C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800147C0: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x800147C4: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x800147C8: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800147CC: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x800147D0: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x800147D4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800147D8: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800147DC: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x800147E0: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x800147E4: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x800147E8: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800147EC: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800147F0: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x800147F4: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x800147F8: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x800147FC: addiu       $s6, $zero, 0xB8
    ctx->r22 = ADD32(0, 0XB8);
    // 0x80014800: sh          $zero, 0x1A($sp)
    MEM_H(0X1A, ctx->r29) = 0;
    // 0x80014804: beq         $v0, $zero, L_80014D24
    if (ctx->r2 == 0) {
        // 0x80014808: sh          $zero, 0x18($sp)
        MEM_H(0X18, ctx->r29) = 0;
            goto L_80014D24;
    }
    // 0x80014808: sh          $zero, 0x18($sp)
    MEM_H(0X18, ctx->r29) = 0;
    // 0x8001480C: lui         $fp, 0xB216
    ctx->r30 = S32(0XB216 << 16);
    // 0x80014810: ori         $fp, $fp, 0x42C9
    ctx->r30 = ctx->r30 | 0X42C9;
    // 0x80014814: addiu       $s4, $zero, 0x1
    ctx->r20 = ADD32(0, 0X1);
    // 0x80014818: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x8001481C: addiu       $s5, $v0, -0x1D40
    ctx->r21 = ADD32(ctx->r2, -0X1D40);
L_80014820:
    // 0x80014820: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x80014824: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x80014828: addiu       $v0, $v0, 0x5C
    ctx->r2 = ADD32(ctx->r2, 0X5C);
    // 0x8001482C: mult        $v0, $fp
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r30)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014830: addu        $a0, $s7, $zero
    ctx->r4 = ADD32(ctx->r23, 0);
    // 0x80014834: mfhi        $t0
    ctx->r8 = hi;
    // 0x80014838: addu        $v1, $t0, $v0
    ctx->r3 = ADD32(ctx->r8, ctx->r2);
    // 0x8001483C: sra         $v1, $v1, 7
    ctx->r3 = S32(SIGNED(ctx->r3) >> 7);
    // 0x80014840: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80014844: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80014848: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x8001484C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80014850: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014854: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80014858: sll         $s7, $v0, 3
    ctx->r23 = S32(ctx->r2 << 3);
    // 0x8001485C: subu        $s2, $s7, $a0
    ctx->r18 = SUB32(ctx->r23, ctx->r4);
    // 0x80014860: slt         $v0, $s6, $s2
    ctx->r2 = SIGNED(ctx->r22) < SIGNED(ctx->r18) ? 1 : 0;
    // 0x80014864: bne         $v0, $zero, L_80014D28
    if (ctx->r2 != 0) {
        // 0x80014868: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_80014D28;
    }
    // 0x80014868: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8001486C: bgez        $s2, L_80014890
    if (SIGNED(ctx->r18) >= 0) {
        // 0x80014870: slti        $v0, $s2, 0xB9
        ctx->r2 = SIGNED(ctx->r18) < 0XB9 ? 1 : 0;
            goto L_80014890;
    }
    // 0x80014870: slti        $v0, $s2, 0xB9
    ctx->r2 = SIGNED(ctx->r18) < 0XB9 ? 1 : 0;
    // 0x80014874: lui         $a0, 0x8001
    ctx->r4 = S32(0X8001 << 16);
    // 0x80014878: addiu       $a0, $a0, 0x4B0
    ctx->r4 = ADD32(ctx->r4, 0X4B0);
    // 0x8001487C: lui         $a1, 0x8001
    ctx->r5 = S32(0X8001 << 16);
    // 0x80014880: addiu       $a1, $a1, 0x4B4
    ctx->r5 = ADD32(ctx->r5, 0X4B4);
    // 0x80014884: jal         0x800A0BB0
    // 0x80014888: addiu       $a2, $zero, 0x82
    ctx->r6 = ADD32(0, 0X82);
    func_800A0BB0(rdram, ctx);
        goto after_0;
    // 0x80014888: addiu       $a2, $zero, 0x82
    ctx->r6 = ADD32(0, 0X82);
    after_0:
    // 0x8001488C: slti        $v0, $s2, 0xB9
    ctx->r2 = SIGNED(ctx->r18) < 0XB9 ? 1 : 0;
L_80014890:
    // 0x80014890: bne         $v0, $zero, L_800148AC
    if (ctx->r2 != 0) {
        // 0x80014894: lui         $a0, 0x8001
        ctx->r4 = S32(0X8001 << 16);
            goto L_800148AC;
    }
    // 0x80014894: lui         $a0, 0x8001
    ctx->r4 = S32(0X8001 << 16);
    // 0x80014898: addiu       $a0, $a0, 0x4B0
    ctx->r4 = ADD32(ctx->r4, 0X4B0);
    // 0x8001489C: lui         $a1, 0x8001
    ctx->r5 = S32(0X8001 << 16);
    // 0x800148A0: addiu       $a1, $a1, 0x4B4
    ctx->r5 = ADD32(ctx->r5, 0X4B4);
    // 0x800148A4: jal         0x800A0BB0
    // 0x800148A8: addiu       $a2, $zero, 0x86
    ctx->r6 = ADD32(0, 0X86);
    func_800A0BB0(rdram, ctx);
        goto after_1;
    // 0x800148A8: addiu       $a2, $zero, 0x86
    ctx->r6 = ADD32(0, 0X86);
    after_1:
L_800148AC:
    // 0x800148AC: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x800148B0: lh          $v1, 0x8($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X8);
    // 0x800148B4: sltiu       $v0, $v1, 0x11
    ctx->r2 = ctx->r3 < 0X11 ? 1 : 0;
    // 0x800148B8: beq         $v0, $zero, L_80014CB4
    if (ctx->r2 == 0) {
        // 0x800148BC: lui         $v0, 0x8001
        ctx->r2 = S32(0X8001 << 16);
            goto L_80014CB4;
    }
    // 0x800148BC: lui         $v0, 0x8001
    ctx->r2 = S32(0X8001 << 16);
    // 0x800148C0: addiu       $v0, $v0, 0x4C0
    ctx->r2 = ADD32(ctx->r2, 0X4C0);
    // 0x800148C4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800148C8: addu        $v1, $v1, $v0
    gpr jr_addend_800148D0 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800148CC: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800148D0: jr          $v0
    // 0x800148D4: nop

    switch (jr_addend_800148D0 >> 2) {
        case 0: goto L_80014C0C; break;
        case 1: goto L_80014CB4; break;
        case 2: goto L_80014CB4; break;
        case 3: goto L_80014CB4; break;
        case 4: goto L_80014CB4; break;
        case 5: goto L_80014C7C; break;
        case 6: goto L_80014CB4; break;
        case 7: goto L_80014C2C; break;
        case 8: goto L_80014C58; break;
        case 9: goto L_80014CB4; break;
        case 10: goto L_80014CB4; break;
        case 11: goto L_800149FC; break;
        case 12: goto L_800149FC; break;
        case 13: goto L_800148D8; break;
        case 14: goto L_80014BB8; break;
        case 15: goto L_80014BE0; break;
        case 16: goto L_800149FC; break;
        default: switch_error(__func__, 0x800148D0, 0x800104C0);
    }
    // 0x800148D4: nop

L_800148D8:
    // 0x800148D8: lw          $s1, 0x7C($s0)
    ctx->r17 = MEM_W(ctx->r16, 0X7C);
    // 0x800148DC: lh          $v0, 0xA($s1)
    ctx->r2 = MEM_H(ctx->r17, 0XA);
    // 0x800148E0: bnel        $v0, $zero, L_800148E8
    if (ctx->r2 != 0) {
        // 0x800148E4: sw          $s4, 0x48($s0)
        MEM_W(0X48, ctx->r16) = ctx->r20;
            goto L_800148E8;
    }
    goto skip_0;
    // 0x800148E4: sw          $s4, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r20;
    skip_0:
L_800148E8:
    // 0x800148E8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800148EC: lw          $a2, 0x18($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X18);
    // 0x800148F0: jal         0x800155E4
    // 0x800148F4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    func_800155E4(rdram, ctx);
        goto after_2;
    // 0x800148F4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    after_2:
    // 0x800148F8: sw          $s4, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r20;
    // 0x800148FC: sw          $s4, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r20;
    // 0x80014900: sw          $zero, 0x70($s0)
    MEM_W(0X70, ctx->r16) = 0;
    // 0x80014904: lw          $v0, 0x14($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X14);
    // 0x80014908: addiu       $v0, $v0, 0x5C
    ctx->r2 = ADD32(ctx->r2, 0X5C);
    // 0x8001490C: mult        $v0, $fp
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r30)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014910: mfhi        $v1
    ctx->r3 = hi;
    // 0x80014914: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80014918: sra         $v1, $v1, 7
    ctx->r3 = S32(SIGNED(ctx->r3) >> 7);
    // 0x8001491C: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80014920: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80014924: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80014928: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8001492C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014930: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80014934: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014938: sw          $v0, 0x74($s0)
    MEM_W(0X74, ctx->r16) = ctx->r2;
    // 0x8001493C: lh          $v0, 0x10($s1)
    ctx->r2 = MEM_H(ctx->r17, 0X10);
    // 0x80014940: mult        $v0, $v0
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014944: mflo        $v1
    ctx->r3 = lo;
    // 0x80014948: sra         $v0, $v1, 15
    ctx->r2 = S32(SIGNED(ctx->r3) >> 15);
    // 0x8001494C: sh          $v0, 0x5A($s0)
    MEM_H(0X5A, ctx->r16) = ctx->r2;
    // 0x80014950: lbu         $v0, 0x12($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X12);
    // 0x80014954: sh          $v0, 0x58($s0)
    MEM_H(0X58, ctx->r16) = ctx->r2;
    // 0x80014958: lbu         $v0, 0x13($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X13);
    // 0x8001495C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014960: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014964: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80014968: sh          $v0, 0x60($s0)
    MEM_H(0X60, ctx->r16) = ctx->r2;
    // 0x8001496C: lbu         $v0, 0x13($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0X13);
    // 0x80014970: addiu       $t0, $zero, 0x7F
    ctx->r8 = ADD32(0, 0X7F);
    // 0x80014974: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x80014978: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x8001497C: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014980: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80014984: sh          $v0, 0x62($s0)
    MEM_H(0X62, ctx->r16) = ctx->r2;
    // 0x80014988: lw          $v0, 0x14($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X14);
    // 0x8001498C: beq         $v0, $zero, L_800149A0
    if (ctx->r2 == 0) {
        // 0x80014990: nop
    
            goto L_800149A0;
    }
    // 0x80014990: nop

    // 0x80014994: sh          $s4, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r20;
    // 0x80014998: j           L_800149F0
    // 0x8001499C: sh          $s4, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r20;
        goto L_800149F0;
    // 0x8001499C: sh          $s4, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r20;
L_800149A0:
    // 0x800149A0: lh          $v0, 0x58($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X58);
    // 0x800149A4: lh          $v1, 0x5A($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X5A);
    // 0x800149A8: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800149AC: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800149B0: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x800149B4: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800149B8: lh          $v0, 0x58($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X58);
    // 0x800149BC: mflo        $t0
    ctx->r8 = lo;
    // 0x800149C0: sra         $v1, $t0, 15
    ctx->r3 = S32(SIGNED(ctx->r8) >> 15);
    // 0x800149C4: addiu       $t0, $zero, 0x7F
    ctx->r8 = ADD32(0, 0X7F);
    // 0x800149C8: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x800149CC: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800149D0: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x800149D4: sh          $v1, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r3;
    // 0x800149D8: lh          $v1, 0x5A($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X5A);
    // 0x800149DC: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x800149E0: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800149E4: mflo        $t0
    ctx->r8 = lo;
    // 0x800149E8: sra         $v0, $t0, 15
    ctx->r2 = S32(SIGNED(ctx->r8) >> 15);
    // 0x800149EC: sh          $v0, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r2;
L_800149F0:
    // 0x800149F0: lwc1        $f0, 0xC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XC);
    // 0x800149F4: j           L_80014CE8
    // 0x800149F8: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
        goto L_80014CE8;
    // 0x800149F8: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_800149FC:
    // 0x800149FC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014A00: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014A04: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014A08: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x80014A0C: jal         0x80014D88
    // 0x80014A10: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_3;
    // 0x80014A10: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_3:
    // 0x80014A14: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x80014A18: lw          $v1, 0x74($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X74);
    // 0x80014A1C: slt         $v1, $a1, $v1
    ctx->r3 = SIGNED(ctx->r5) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80014A20: beq         $v1, $zero, L_80014A30
    if (ctx->r3 == 0) {
        // 0x80014A24: addu        $s3, $v0, $zero
        ctx->r19 = ADD32(ctx->r2, 0);
            goto L_80014A30;
    }
    // 0x80014A24: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014A28: bne         $s2, $zero, L_80014A9C
    if (ctx->r18 != 0) {
        // 0x80014A2C: nop
    
            goto L_80014A9C;
    }
    // 0x80014A2C: nop

L_80014A30:
    // 0x80014A30: lh          $v0, 0x58($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X58);
    // 0x80014A34: lh          $v1, 0x5A($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X5A);
    // 0x80014A38: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014A3C: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014A40: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x80014A44: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014A48: lh          $v0, 0x58($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X58);
    // 0x80014A4C: mflo        $t0
    ctx->r8 = lo;
    // 0x80014A50: sra         $v1, $t0, 15
    ctx->r3 = S32(SIGNED(ctx->r8) >> 15);
    // 0x80014A54: addiu       $t0, $zero, 0x7F
    ctx->r8 = ADD32(0, 0X7F);
    // 0x80014A58: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x80014A5C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014A60: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014A64: sh          $v1, 0x68($s0)
    MEM_H(0X68, ctx->r16) = ctx->r3;
    // 0x80014A68: lh          $v1, 0x5A($s0)
    ctx->r3 = MEM_H(ctx->r16, 0X5A);
    // 0x80014A6C: lh          $v0, 0x0($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X0);
    // 0x80014A70: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014A74: lhu         $v1, 0x68($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X68);
    // 0x80014A78: mflo        $t0
    ctx->r8 = lo;
    // 0x80014A7C: sra         $v0, $t0, 15
    ctx->r2 = S32(SIGNED(ctx->r8) >> 15);
    // 0x80014A80: sh          $v0, 0x6E($s0)
    MEM_H(0X6E, ctx->r16) = ctx->r2;
    // 0x80014A84: lw          $v0, 0x74($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X74);
    // 0x80014A88: lhu         $a0, 0x6E($s0)
    ctx->r4 = MEM_HU(ctx->r16, 0X6E);
    // 0x80014A8C: sh          $v1, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r3;
    // 0x80014A90: sw          $v0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r2;
    // 0x80014A94: j           L_80014ACC
    // 0x80014A98: sh          $a0, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r4;
        goto L_80014ACC;
    // 0x80014A98: sh          $a0, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r4;
L_80014A9C:
    // 0x80014A9C: lh          $a0, 0x5C($s0)
    ctx->r4 = MEM_H(ctx->r16, 0X5C);
    // 0x80014AA0: lh          $a2, 0x66($s0)
    ctx->r6 = MEM_H(ctx->r16, 0X66);
    // 0x80014AA4: lhu         $a3, 0x64($s0)
    ctx->r7 = MEM_HU(ctx->r16, 0X64);
    // 0x80014AA8: jal         0x8001514C
    // 0x80014AAC: nop

    T_8001514C(rdram, ctx);
        goto after_4;
    // 0x80014AAC: nop

    after_4:
    // 0x80014AB0: lh          $a0, 0x5E($s0)
    ctx->r4 = MEM_H(ctx->r16, 0X5E);
    // 0x80014AB4: lw          $a1, 0x70($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X70);
    // 0x80014AB8: lh          $a2, 0x6C($s0)
    ctx->r6 = MEM_H(ctx->r16, 0X6C);
    // 0x80014ABC: lhu         $a3, 0x6A($s0)
    ctx->r7 = MEM_HU(ctx->r16, 0X6A);
    // 0x80014AC0: jal         0x8001514C
    // 0x80014AC4: sh          $v0, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r2;
    T_8001514C(rdram, ctx);
        goto after_5;
    // 0x80014AC4: sh          $v0, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r2;
    after_5:
    // 0x80014AC8: sh          $v0, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r2;
L_80014ACC:
    // 0x80014ACC: lh          $v0, 0x5C($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X5C);
    // 0x80014AD0: beql        $v0, $zero, L_80014AD8
    if (ctx->r2 == 0) {
        // 0x80014AD4: sh          $s4, 0x5C($s0)
        MEM_H(0X5C, ctx->r16) = ctx->r20;
            goto L_80014AD8;
    }
    goto skip_1;
    // 0x80014AD4: sh          $s4, 0x5C($s0)
    MEM_H(0X5C, ctx->r16) = ctx->r20;
    skip_1:
L_80014AD8:
    // 0x80014AD8: lh          $v0, 0x5E($s0)
    ctx->r2 = MEM_H(ctx->r16, 0X5E);
    // 0x80014ADC: beql        $v0, $zero, L_80014AE4
    if (ctx->r2 == 0) {
        // 0x80014AE0: sh          $s4, 0x5E($s0)
        MEM_H(0X5E, ctx->r16) = ctx->r20;
            goto L_80014AE4;
    }
    goto skip_2;
    // 0x80014AE0: sh          $s4, 0x5E($s0)
    MEM_H(0X5E, ctx->r16) = ctx->r20;
    skip_2:
L_80014AE4:
    // 0x80014AE4: lw          $a0, 0x7C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7C);
    // 0x80014AE8: lh          $v1, 0x8($a0)
    ctx->r3 = MEM_H(ctx->r4, 0X8);
    // 0x80014AEC: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x80014AF0: bne         $v1, $v0, L_80014B00
    if (ctx->r3 != ctx->r2) {
        // 0x80014AF4: nop
    
            goto L_80014B00;
    }
    // 0x80014AF4: nop

    // 0x80014AF8: lhu         $v0, 0xE($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0XE);
    // 0x80014AFC: sh          $v0, 0x58($s0)
    MEM_H(0X58, ctx->r16) = ctx->r2;
L_80014B00:
    // 0x80014B00: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x80014B04: lh          $v1, 0x8($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X8);
    // 0x80014B08: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x80014B0C: bne         $v1, $v0, L_80014B68
    if (ctx->r3 != ctx->r2) {
        // 0x80014B10: nop
    
            goto L_80014B68;
    }
    // 0x80014B10: nop

    // 0x80014B14: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x80014B18: sw          $zero, 0x70($s0)
    MEM_W(0X70, ctx->r16) = 0;
    // 0x80014B1C: lw          $v1, 0xC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0XC);
    // 0x80014B20: mult        $v1, $v1
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014B24: mflo        $v1
    ctx->r3 = lo;
    // 0x80014B28: sra         $v1, $v1, 15
    ctx->r3 = S32(SIGNED(ctx->r3) >> 15);
    // 0x80014B2C: sh          $v1, 0x5A($s0)
    MEM_H(0X5A, ctx->r16) = ctx->r3;
    // 0x80014B30: lw          $v0, 0x10($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X10);
    // 0x80014B34: addiu       $v0, $v0, 0x5C
    ctx->r2 = ADD32(ctx->r2, 0X5C);
    // 0x80014B38: mult        $v0, $fp
    result = S64(S32(ctx->r2)) * S64(S32(ctx->r30)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80014B3C: mfhi        $v1
    ctx->r3 = hi;
    // 0x80014B40: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80014B44: sra         $v1, $v1, 7
    ctx->r3 = S32(SIGNED(ctx->r3) >> 7);
    // 0x80014B48: sra         $v0, $v0, 31
    ctx->r2 = S32(SIGNED(ctx->r2) >> 31);
    // 0x80014B4C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x80014B50: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80014B54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80014B58: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014B5C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x80014B60: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x80014B64: sw          $v0, 0x74($s0)
    MEM_W(0X74, ctx->r16) = ctx->r2;
L_80014B68:
    // 0x80014B68: lw          $a0, 0x7C($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X7C);
    // 0x80014B6C: lh          $v1, 0x8($a0)
    ctx->r3 = MEM_H(ctx->r4, 0X8);
    // 0x80014B70: addiu       $v0, $zero, 0x10
    ctx->r2 = ADD32(0, 0X10);
    // 0x80014B74: bnel        $v1, $v0, L_80014CE8
    if (ctx->r3 != ctx->r2) {
        // 0x80014B78: sw          $s4, 0x78($s0)
        MEM_W(0X78, ctx->r16) = ctx->r20;
            goto L_80014CE8;
    }
    goto skip_3;
    // 0x80014B78: sw          $s4, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r20;
    skip_3:
    // 0x80014B7C: lw          $v0, 0xC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XC);
    // 0x80014B80: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014B84: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014B88: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80014B8C: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x80014B90: sh          $v0, 0x60($s0)
    MEM_H(0X60, ctx->r16) = ctx->r2;
    // 0x80014B94: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x80014B98: addiu       $t0, $zero, 0x7F
    ctx->r8 = ADD32(0, 0X7F);
    // 0x80014B9C: subu        $v0, $t0, $v0
    ctx->r2 = SUB32(ctx->r8, ctx->r2);
    // 0x80014BA0: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80014BA4: addu        $v0, $v0, $s5
    ctx->r2 = ADD32(ctx->r2, ctx->r21);
    // 0x80014BA8: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x80014BAC: sh          $v0, 0x62($s0)
    MEM_H(0X62, ctx->r16) = ctx->r2;
    // 0x80014BB0: j           L_80014CE8
    // 0x80014BB4: sw          $s4, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r20;
        goto L_80014CE8;
    // 0x80014BB4: sw          $s4, 0x78($s0)
    MEM_W(0X78, ctx->r16) = ctx->r20;
L_80014BB8:
    // 0x80014BB8: lw          $v1, 0x7C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7C);
    // 0x80014BBC: lh          $v0, 0xA($v1)
    ctx->r2 = MEM_H(ctx->r3, 0XA);
    // 0x80014BC0: bnel        $v0, $zero, L_80014BC8
    if (ctx->r2 != 0) {
        // 0x80014BC4: sw          $s4, 0x48($s0)
        MEM_W(0X48, ctx->r16) = ctx->r20;
            goto L_80014BC8;
    }
    goto skip_4;
    // 0x80014BC4: sw          $s4, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r20;
    skip_4:
L_80014BC8:
    // 0x80014BC8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014BCC: lw          $a2, 0xC($v1)
    ctx->r6 = MEM_W(ctx->r3, 0XC);
    // 0x80014BD0: jal         0x800155E4
    // 0x80014BD4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    func_800155E4(rdram, ctx);
        goto after_6;
    // 0x80014BD4: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    after_6:
    // 0x80014BD8: j           L_80014CE8
    // 0x80014BDC: sw          $s4, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r20;
        goto L_80014CE8;
    // 0x80014BDC: sw          $s4, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r20;
L_80014BE0:
    // 0x80014BE0: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    // 0x80014BE4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014BE8: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014BEC: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014BF0: jal         0x80014D88
    // 0x80014BF4: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    func_80014D88(rdram, ctx);
        goto after_7;
    // 0x80014BF4: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    after_7:
    // 0x80014BF8: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014BFC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014C00: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x80014C04: j           L_80014CE0
    // 0x80014C08: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
        goto L_80014CE0;
    // 0x80014C08: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
L_80014C0C:
    // 0x80014C0C: lw          $v1, 0x7C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7C);
    // 0x80014C10: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x80014C14: sw          $zero, 0x88($v0)
    MEM_W(0X88, ctx->r2) = 0;
    // 0x80014C18: lw          $a0, 0xC($v1)
    ctx->r4 = MEM_W(ctx->r3, 0XC);
    // 0x80014C1C: jal         0x800163D0
    // 0x80014C20: subu        $s6, $s6, $s2
    ctx->r22 = SUB32(ctx->r22, ctx->r18);
    func_800163D0(rdram, ctx);
        goto after_8;
    // 0x80014C20: subu        $s6, $s6, $s2
    ctx->r22 = SUB32(ctx->r22, ctx->r18);
    after_8:
    // 0x80014C24: j           L_80014CF0
    // 0x80014C28: sll         $v0, $s2, 1
    ctx->r2 = S32(ctx->r18 << 1);
        goto L_80014CF0;
    // 0x80014C28: sll         $v0, $s2, 1
    ctx->r2 = S32(ctx->r18 << 1);
L_80014C2C:
    // 0x80014C2C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014C30: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014C34: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014C38: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x80014C3C: jal         0x80014D88
    // 0x80014C40: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_9;
    // 0x80014C40: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_9:
    // 0x80014C44: lw          $v1, 0x7C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7C);
    // 0x80014C48: lwc1        $f0, 0xC($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XC);
    // 0x80014C4C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014C50: j           L_80014CE8
    // 0x80014C54: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
        goto L_80014CE8;
    // 0x80014C54: swc1        $f0, 0x44($s0)
    MEM_W(0X44, ctx->r16) = ctx->f0.u32l;
L_80014C58:
    // 0x80014C58: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014C5C: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014C60: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014C64: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x80014C68: jal         0x80014D88
    // 0x80014C6C: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_10;
    // 0x80014C6C: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_10:
    // 0x80014C70: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014C74: j           L_80014CE8
    // 0x80014C78: sw          $s4, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r20;
        goto L_80014CE8;
    // 0x80014C78: sw          $s4, 0x48($s0)
    MEM_W(0X48, ctx->r16) = ctx->r20;
L_80014C7C:
    // 0x80014C7C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014C80: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014C84: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014C88: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x80014C8C: jal         0x80014D88
    // 0x80014C90: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_11;
    // 0x80014C90: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_11:
    // 0x80014C94: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014C98: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x80014C9C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014CA0: lw          $a2, 0xC($v0)
    ctx->r6 = MEM_W(ctx->r2, 0XC);
    // 0x80014CA4: jal         0x800155E4
    // 0x80014CA8: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    func_800155E4(rdram, ctx);
        goto after_12;
    // 0x80014CA8: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    after_12:
    // 0x80014CAC: j           L_80014CEC
    // 0x80014CB0: subu        $s6, $s6, $s2
    ctx->r22 = SUB32(ctx->r22, ctx->r18);
        goto L_80014CEC;
    // 0x80014CB0: subu        $s6, $s6, $s2
    ctx->r22 = SUB32(ctx->r22, ctx->r18);
L_80014CB4:
    // 0x80014CB4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80014CB8: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014CBC: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014CC0: addu        $a3, $s2, $zero
    ctx->r7 = ADD32(ctx->r18, 0);
    // 0x80014CC4: jal         0x80014D88
    // 0x80014CC8: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_13;
    // 0x80014CC8: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_13:
    // 0x80014CCC: lw          $v1, 0x7C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X7C);
    // 0x80014CD0: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014CD4: lh          $a1, 0x8($v1)
    ctx->r5 = MEM_H(ctx->r3, 0X8);
    // 0x80014CD8: lw          $a2, 0xC($v1)
    ctx->r6 = MEM_W(ctx->r3, 0XC);
    // 0x80014CDC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_80014CE0:
    // 0x80014CE0: jal         0x80014F90
    // 0x80014CE4: nop

    func_80014F90(rdram, ctx);
        goto after_14;
    // 0x80014CE4: nop

    after_14:
L_80014CE8:
    // 0x80014CE8: subu        $s6, $s6, $s2
    ctx->r22 = SUB32(ctx->r22, ctx->r18);
L_80014CEC:
    // 0x80014CEC: sll         $v0, $s2, 1
    ctx->r2 = S32(ctx->r18 << 1);
L_80014CF0:
    // 0x80014CF0: lw          $a1, 0x7C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X7C);
    // 0x80014CF4: lhu         $v1, 0x1A($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X1A);
    // 0x80014CF8: lw          $a0, 0x0($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X0);
    // 0x80014CFC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80014D00: sh          $v1, 0x1A($sp)
    MEM_H(0X1A, ctx->r29) = ctx->r3;
    // 0x80014D04: bne         $a0, $zero, L_80014D10
    if (ctx->r4 != 0) {
        // 0x80014D08: sw          $a0, 0x7C($s0)
        MEM_W(0X7C, ctx->r16) = ctx->r4;
            goto L_80014D10;
    }
    // 0x80014D08: sw          $a0, 0x7C($s0)
    MEM_W(0X7C, ctx->r16) = ctx->r4;
    // 0x80014D0C: sw          $zero, 0x80($s0)
    MEM_W(0X80, ctx->r16) = 0;
L_80014D10:
    // 0x80014D10: jal         0x800163B8
    // 0x80014D14: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    func_800163B8(rdram, ctx);
        goto after_15;
    // 0x80014D14: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    after_15:
    // 0x80014D18: lw          $v0, 0x7C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X7C);
    // 0x80014D1C: bne         $v0, $zero, L_80014820
    if (ctx->r2 != 0) {
        // 0x80014D20: nop
    
            goto L_80014820;
    }
    // 0x80014D20: nop

L_80014D24:
    // 0x80014D24: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_80014D28:
    // 0x80014D28: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x80014D2C: addiu       $a2, $sp, 0x1A
    ctx->r6 = ADD32(ctx->r29, 0X1A);
    // 0x80014D30: addu        $a3, $s6, $zero
    ctx->r7 = ADD32(ctx->r22, 0);
    // 0x80014D34: jal         0x80014D88
    // 0x80014D38: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    func_80014D88(rdram, ctx);
        goto after_16;
    // 0x80014D38: sw          $s3, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r19;
    after_16:
    // 0x80014D3C: lw          $v1, 0x70($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X70);
    // 0x80014D40: lw          $a0, 0x74($s0)
    ctx->r4 = MEM_W(ctx->r16, 0X74);
    // 0x80014D44: slt         $v1, $a0, $v1
    ctx->r3 = SIGNED(ctx->r4) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x80014D48: beq         $v1, $zero, L_80014D54
    if (ctx->r3 == 0) {
        // 0x80014D4C: addu        $s3, $v0, $zero
        ctx->r19 = ADD32(ctx->r2, 0);
            goto L_80014D54;
    }
    // 0x80014D4C: addu        $s3, $v0, $zero
    ctx->r19 = ADD32(ctx->r2, 0);
    // 0x80014D50: sw          $a0, 0x70($s0)
    MEM_W(0X70, ctx->r16) = ctx->r4;
L_80014D54:
    // 0x80014D54: addu        $v0, $s3, $zero
    ctx->r2 = ADD32(ctx->r19, 0);
    // 0x80014D58: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x80014D5C: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80014D60: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80014D64: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80014D68: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x80014D6C: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80014D70: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80014D74: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80014D78: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x80014D7C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80014D80: jr          $ra
    // 0x80014D84: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80014D84: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
