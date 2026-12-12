#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80083780(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80083780: addiu       $sp, $sp, -0x80
    ctx->r29 = ADD32(ctx->r29, -0X80);
    // 0x80083784: addiu       $t7, $zero, 0xFF
    ctx->r15 = ADD32(0, 0XFF);
    // 0x80083788: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x8008378C: addu        $s4, $t7, $zero
    ctx->r20 = ADD32(ctx->r15, 0);
    // 0x80083790: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80083794: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x80083798: sw          $a0, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r4;
    // 0x8008379C: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x800837A0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x800837A4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800837A8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800837AC: sw          $ra, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r31;
    // 0x800837B0: sw          $fp, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r30;
    // 0x800837B4: sw          $s7, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r23;
    // 0x800837B8: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x800837BC: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x800837C0: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x800837C4: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x800837C8: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800837CC: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x800837D0: sdc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X78, ctx->r29);
    // 0x800837D4: sb          $t7, 0x47($sp)
    MEM_B(0X47, ctx->r29) = ctx->r15;
    // 0x800837D8: sb          $s4, 0x4F($sp)
    MEM_B(0X4F, ctx->r29) = ctx->r20;
    // 0x800837DC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800837E0: bne         $v0, $zero, L_80084DE4
    if (ctx->r2 != 0) {
        // 0x800837E4: addu        $s3, $zero, $zero
        ctx->r19 = ADD32(0, 0);
            goto L_80084DE4;
    }
    // 0x800837E4: addu        $s3, $zero, $zero
    ctx->r19 = ADD32(0, 0);
    // 0x800837E8: slti        $v0, $a0, 0x63C
    ctx->r2 = SIGNED(ctx->r4) < 0X63C ? 1 : 0;
    // 0x800837EC: beq         $v0, $zero, L_80084DE4
    if (ctx->r2 == 0) {
        // 0x800837F0: lui         $s2, 0x8035
        ctx->r18 = S32(0X8035 << 16);
            goto L_80084DE4;
    }
    // 0x800837F0: lui         $s2, 0x8035
    ctx->r18 = S32(0X8035 << 16);
    // 0x800837F4: addiu       $s0, $s2, -0x1E0
    ctx->r16 = ADD32(ctx->r18, -0X1E0);
    // 0x800837F8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800837FC: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x80083800: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80083804: addiu       $v0, $v0, 0x3034
    ctx->r2 = ADD32(ctx->r2, 0X3034);
    // 0x80083808: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8008380C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80083810: lui         $v0, 0xB066
    ctx->r2 = S32(0XB066 << 16);
    // 0x80083814: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80083818: addiu       $v0, $v0, 0x6E80
    ctx->r2 = ADD32(ctx->r2, 0X6E80);
    // 0x8008381C: addu        $fp, $v1, $v0
    ctx->r30 = ADD32(ctx->r3, ctx->r2);
    // 0x80083820: jal         0x80011530
    // 0x80083824: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    func_80011530(rdram, ctx);
        goto after_0;
    // 0x80083824: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    after_0:
    // 0x80083828: lw          $s5, 0x4($s0)
    ctx->r21 = MEM_W(ctx->r16, 0X4);
    // 0x8008382C: addiu       $fp, $fp, 0x8
    ctx->r30 = ADD32(ctx->r30, 0X8);
    // 0x80083830: beq         $s5, $zero, L_80084DE4
    if (ctx->r21 == 0) {
        // 0x80083834: sw          $s5, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r21;
            goto L_80084DE4;
    }
    // 0x80083834: sw          $s5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r21;
    // 0x80083838: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x8008383C: sll         $s1, $s5, 4
    ctx->r17 = S32(ctx->r21 << 4);
    // 0x80083840: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083844: addu        $fp, $fp, $s1
    ctx->r30 = ADD32(ctx->r30, ctx->r17);
    // 0x80083848: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x8008384C: lui         $s7, 0xD9FF
    ctx->r23 = S32(0XD9FF << 16);
    // 0x80083850: ori         $s7, $s7, 0xFFFF
    ctx->r23 = ctx->r23 | 0XFFFF;
    // 0x80083854: lui         $s6, 0xE700
    ctx->r22 = S32(0XE700 << 16);
    // 0x80083858: lui         $t9, 0xE300
    ctx->r25 = S32(0XE300 << 16);
    // 0x8008385C: ori         $t9, $t9, 0x1001
    ctx->r25 = ctx->r25 | 0X1001;
    // 0x80083860: lui         $t7, 0xD700
    ctx->r15 = S32(0XD700 << 16);
    // 0x80083864: ori         $t7, $t7, 0x2
    ctx->r15 = ctx->r15 | 0X2;
    // 0x80083868: lui         $s4, 0x22
    ctx->r20 = S32(0X22 << 16);
    // 0x8008386C: ori         $s4, $s4, 0x4
    ctx->r20 = ctx->r20 | 0X4;
    // 0x80083870: lui         $s5, 0xFC12
    ctx->r21 = S32(0XFC12 << 16);
    // 0x80083874: ori         $s5, $s5, 0x1804
    ctx->r21 = ctx->r21 | 0X1804;
    // 0x80083878: sw          $t8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r24;
    // 0x8008387C: lui         $t8, 0xFF13
    ctx->r24 = S32(0XFF13 << 16);
    // 0x80083880: ori         $t8, $t8, 0xFFFF
    ctx->r24 = ctx->r24 | 0XFFFF;
    // 0x80083884: lui         $s2, 0x800D
    ctx->r18 = S32(0X800D << 16);
    // 0x80083888: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x8008388C: lui         $v0, 0x8011
    ctx->r2 = S32(0X8011 << 16);
    // 0x80083890: addiu       $v0, $v0, -0x3250
    ctx->r2 = ADD32(ctx->r2, -0X3250);
    // 0x80083894: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80083898: ldc1        $f20, -0x7EB0($at)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r1, -0X7EB0);
    // 0x8008389C: lw          $a1, 0x523C($s0)
    ctx->r5 = MEM_W(ctx->r16, 0X523C);
    // 0x800838A0: lui         $v1, 0x100
    ctx->r3 = S32(0X100 << 16);
    // 0x800838A4: sw          $t9, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r25;
    // 0x800838A8: sw          $t7, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r15;
    // 0x800838AC: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x800838B0: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x800838B4: sw          $t8, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r24;
    // 0x800838B8: subu        $v0, $a1, $v0
    ctx->r2 = SUB32(ctx->r5, ctx->r2);
    // 0x800838BC: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800838C0: jal         0x80011530
    // 0x800838C4: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    func_80011530(rdram, ctx);
        goto after_1;
    // 0x800838C4: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    after_1:
    // 0x800838C8: lw          $v0, 0x523C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X523C);
    // 0x800838CC: lui         $v1, 0xB059
    ctx->r3 = S32(0XB059 << 16);
    // 0x800838D0: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x800838D4: sw          $v0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r2;
    // 0x800838D8: addu        $s1, $v0, $zero
    ctx->r17 = ADD32(ctx->r2, 0);
    // 0x800838DC: sw          $s1, 0x523C($s0)
    MEM_W(0X523C, ctx->r16) = ctx->r17;
L_800838E0:
    // 0x800838E0: lw          $t9, 0x18($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X18);
    // 0x800838E4: blez        $t9, L_80084D3C
    if (SIGNED(ctx->r25) <= 0) {
        // 0x800838E8: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_80084D3C;
    }
    // 0x800838E8: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800838EC: lui         $t7, 0x8035
    ctx->r15 = S32(0X8035 << 16);
    // 0x800838F0: addiu       $a1, $t7, -0x1E0
    ctx->r5 = ADD32(ctx->r15, -0X1E0);
    // 0x800838F4: jal         0x80011530
    // 0x800838F8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80011530(rdram, ctx);
        goto after_2;
    // 0x800838F8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_2:
    // 0x800838FC: lui         $s4, 0x8035
    ctx->r20 = S32(0X8035 << 16);
    // 0x80083900: addiu       $t7, $s4, -0x1E0
    ctx->r15 = ADD32(ctx->r20, -0X1E0);
    // 0x80083904: lw          $s5, 0x0($t7)
    ctx->r21 = MEM_W(ctx->r15, 0X0);
    // 0x80083908: lw          $t8, 0x4($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X4);
    // 0x8008390C: sw          $s5, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r21;
    // 0x80083910: sw          $t8, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r24;
    // 0x80083914: lbu         $v0, 0x12($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X12);
    // 0x80083918: lbu         $s4, 0x47($sp)
    ctx->r20 = MEM_BU(ctx->r29, 0X47);
    // 0x8008391C: bne         $v0, $s4, L_80083940
    if (ctx->r2 != ctx->r20) {
        // 0x80083920: addiu       $fp, $fp, 0x8
        ctx->r30 = ADD32(ctx->r30, 0X8);
            goto L_80083940;
    }
    // 0x80083920: addiu       $fp, $fp, 0x8
    ctx->r30 = ADD32(ctx->r30, 0X8);
    // 0x80083924: lbu         $v0, 0x13($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X13);
    // 0x80083928: lbu         $s5, 0x4F($sp)
    ctx->r21 = MEM_BU(ctx->r29, 0X4F);
    // 0x8008392C: bne         $v0, $s5, L_80083940
    if (ctx->r2 != ctx->r21) {
        // 0x80083930: nop
    
            goto L_80083940;
    }
    // 0x80083930: nop

    // 0x80083934: lw          $v0, 0x14($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X14);
    // 0x80083938: beq         $v0, $s3, L_80084BC8
    if (ctx->r2 == ctx->r19) {
        // 0x8008393C: nop
    
            goto L_80084BC8;
    }
    // 0x8008393C: nop

L_80083940:
    // 0x80083940: lbu         $v1, 0x12($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X12);
    // 0x80083944: sltiu       $v0, $v1, 0x29
    ctx->r2 = ctx->r3 < 0X29 ? 1 : 0;
    // 0x80083948: beq         $v0, $zero, L_80084BC8
    if (ctx->r2 == 0) {
        // 0x8008394C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_80084BC8;
    }
    // 0x8008394C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80083950: addiu       $v0, $v0, -0x7EA8
    ctx->r2 = ADD32(ctx->r2, -0X7EA8);
    // 0x80083954: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80083958: addu        $v1, $v1, $v0
    gpr jr_addend_80083960 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008395C: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x80083960: jr          $v0
    // 0x80083964: nop

    switch (jr_addend_80083960 >> 2) {
        case 0: goto L_80083968; break;
        case 1: goto L_800839C4; break;
        case 2: goto L_80083A38; break;
        case 3: goto L_80083A7C; break;
        case 4: goto L_80083A90; break;
        case 5: goto L_80083C04; break;
        case 6: goto L_80083D78; break;
        case 7: goto L_80083EEC; break;
        case 8: goto L_8008407C; break;
        case 9: goto L_800841F0; break;
        case 10: goto L_80084364; break;
        case 11: goto L_80084364; break;
        case 12: goto L_80084364; break;
        case 13: goto L_80084364; break;
        case 14: goto L_80084364; break;
        case 15: goto L_80084364; break;
        case 16: goto L_80084364; break;
        case 17: goto L_80084364; break;
        case 18: goto L_80084364; break;
        case 19: goto L_80084364; break;
        case 20: goto L_80084584; break;
        case 21: goto L_80084584; break;
        case 22: goto L_80084584; break;
        case 23: goto L_80084584; break;
        case 24: goto L_80084584; break;
        case 25: goto L_80084584; break;
        case 26: goto L_80084584; break;
        case 27: goto L_80084584; break;
        case 28: goto L_80084584; break;
        case 29: goto L_80084584; break;
        case 30: goto L_800847A4; break;
        case 31: goto L_800847A4; break;
        case 32: goto L_800847A4; break;
        case 33: goto L_800847A4; break;
        case 34: goto L_800847A4; break;
        case 35: goto L_800847A4; break;
        case 36: goto L_800847A4; break;
        case 37: goto L_800847A4; break;
        case 38: goto L_800847A4; break;
        case 39: goto L_800847A4; break;
        case 40: goto L_800849C4; break;
        default: switch_error(__func__, 0x80083960, 0x80048158);
    }
    // 0x80083964: nop

L_80083968:
    // 0x80083968: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x8008396C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083970: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083974: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083978: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008397C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083980: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083984: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083988: lui         $t0, 0xFCFF
    ctx->r8 = S32(0XFCFF << 16);
    // 0x8008398C: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x80083990: lui         $a3, 0xFFFE
    ctx->r7 = S32(0XFFFE << 16);
    // 0x80083994: ori         $a3, $a3, 0x7838
    ctx->r7 = ctx->r7 | 0X7838;
    // 0x80083998: lui         $v0, 0xD700
    ctx->r2 = S32(0XD700 << 16);
    // 0x8008399C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800839A0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800839A4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800839A8: sw          $s7, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r23;
    // 0x800839AC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800839B0: sw          $s6, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r22;
    // 0x800839B4: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800839B8: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x800839BC: j           L_80084BC8
    // 0x800839C0: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
        goto L_80084BC8;
    // 0x800839C0: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
L_800839C4:
    // 0x800839C4: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800839C8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800839CC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800839D0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800839D4: lui         $t2, 0x20
    ctx->r10 = S32(0X20 << 16);
    // 0x800839D8: ori         $t2, $t2, 0x4
    ctx->r10 = ctx->r10 | 0X4;
    // 0x800839DC: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x800839E0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800839E4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800839E8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800839EC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800839F0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800839F4: lui         $t1, 0xFCFF
    ctx->r9 = S32(0XFCFF << 16);
    // 0x800839F8: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x800839FC: lui         $t0, 0xFFFE
    ctx->r8 = S32(0XFFFE << 16);
    // 0x80083A00: lui         $v0, 0xD700
    ctx->r2 = S32(0XD700 << 16);
    // 0x80083A04: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x80083A08: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x80083A0C: sw          $s7, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r23;
    // 0x80083A10: sw          $t2, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r10;
    // 0x80083A14: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80083A18: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80083A1C: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80083A20: ori         $t0, $t0, 0x7838
    ctx->r8 = ctx->r8 | 0X7838;
    // 0x80083A24: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083A28: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80083A2C: sw          $t1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r9;
    // 0x80083A30: j           L_80084BC8
    // 0x80083A34: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
        goto L_80084BC8;
    // 0x80083A34: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
L_80083A38:
    // 0x80083A38: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083A3C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083A40: lui         $a1, 0x4000
    ctx->r5 = S32(0X4000 << 16);
    // 0x80083A44: ori         $a1, $a1, 0x4000
    ctx->r5 = ctx->r5 | 0X4000;
    // 0x80083A48: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083A4C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083A50: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x80083A54: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083A58: sw          $a1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r5;
    // 0x80083A5C: sw          $t9, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r25;
    // 0x80083A60: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80083A64: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x80083A68: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083A6C: sw          $t7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r15;
    // 0x80083A70: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80083A74: j           L_80084BC8
    // 0x80083A78: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
        goto L_80084BC8;
    // 0x80083A78: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
L_80083A7C:
    // 0x80083A7C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083A80: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083A84: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x80083A88: j           L_80084BC8
    // 0x80083A8C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
        goto L_80084BC8;
    // 0x80083A8C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
L_80083A90:
    // 0x80083A90: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083A94: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083A98: lui         $a3, 0x4000
    ctx->r7 = S32(0X4000 << 16);
    // 0x80083A9C: ori         $a3, $a3, 0x4000
    ctx->r7 = ctx->r7 | 0X4000;
    // 0x80083AA0: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083AA4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083AA8: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083AAC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083AB0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083AB4: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x80083AB8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083ABC: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80083AC0: sw          $s4, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r20;
    // 0x80083AC4: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80083AC8: lw          $s5, 0x30($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X30);
    // 0x80083ACC: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083AD0: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x80083AD4: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80083AD8: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80083ADC: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80083AE0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083AE4: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083AE8: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80083AEC: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x80083AF0: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80083AF4: sw          $t9, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r25;
    // 0x80083AF8: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x80083AFC: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x80083B00: sw          $t7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r15;
    // 0x80083B04: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80083B08: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x80083B0C: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80083B10: bne         $v0, $zero, L_80083B20
    if (ctx->r2 != 0) {
        // 0x80083B14: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80083B20;
    }
    // 0x80083B14: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083B18: j           L_80083B68
    // 0x80083B1C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80083B68;
    // 0x80083B1C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80083B20:
    // 0x80083B20: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80083B24: lui         $s4, 0x800D
    ctx->r20 = S32(0X800D << 16);
    // 0x80083B28: addiu       $s4, $s4, 0x4924
    ctx->r20 = ADD32(ctx->r20, 0X4924);
    // 0x80083B2C: addu        $v1, $v0, $s4
    ctx->r3 = ADD32(ctx->r2, ctx->r20);
    // 0x80083B30: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80083B34: bne         $v0, $zero, L_80083B6C
    if (ctx->r2 != 0) {
        // 0x80083B38: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80083B6C;
    }
    // 0x80083B38: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80083B3C: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x80083B40: lui         $s5, 0xB059
    ctx->r21 = S32(0XB059 << 16);
    // 0x80083B44: addiu       $s5, $s5, -0x6C10
    ctx->r21 = ADD32(ctx->r21, -0X6C10);
    // 0x80083B48: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80083B4C: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80083B50: addu        $a0, $a0, $s5
    ctx->r4 = ADD32(ctx->r4, ctx->r21);
    // 0x80083B54: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x80083B58: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80083B5C: jal         0x80011530
    // 0x80083B60: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_3;
    // 0x80083B60: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_3:
    // 0x80083B64: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80083B68:
    // 0x80083B68: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80083B6C:
    // 0x80083B6C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083B70: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x80083B74: ori         $t5, $t5, 0x4050
    ctx->r13 = ctx->r13 | 0X4050;
    // 0x80083B78: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80083B7C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083B80: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80083B84: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083B88: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80083B8C: ori         $t4, $t4, 0xF080
    ctx->r12 = ctx->r12 | 0XF080;
    // 0x80083B90: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083B94: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083B98: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083B9C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083BA0: lui         $t3, 0xF518
    ctx->r11 = S32(0XF518 << 16);
    // 0x80083BA4: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80083BA8: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x80083BAC: ori         $t2, $t2, 0x4050
    ctx->r10 = ctx->r10 | 0X4050;
    // 0x80083BB0: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083BB4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083BB8: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x80083BBC: ori         $a2, $a2, 0xC07C
    ctx->r6 = ctx->r6 | 0XC07C;
    // 0x80083BC0: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80083BC4: lui         $v0, 0xF518
    ctx->r2 = S32(0XF518 << 16);
    // 0x80083BC8: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80083BCC: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80083BD0: lui         $t8, 0xE600
    ctx->r24 = S32(0XE600 << 16);
    // 0x80083BD4: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80083BD8: lui         $t9, 0xF300
    ctx->r25 = S32(0XF300 << 16);
    // 0x80083BDC: sw          $t8, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r24;
    // 0x80083BE0: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    // 0x80083BE4: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80083BE8: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x80083BEC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083BF0: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80083BF4: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80083BF8: lui         $t7, 0xF200
    ctx->r15 = S32(0XF200 << 16);
    // 0x80083BFC: j           L_80084BC4
    // 0x80083C00: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
        goto L_80084BC4;
    // 0x80083C00: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
L_80083C04:
    // 0x80083C04: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083C08: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C0C: lui         $a3, 0x4000
    ctx->r7 = S32(0X4000 << 16);
    // 0x80083C10: ori         $a3, $a3, 0x4000
    ctx->r7 = ctx->r7 | 0X4000;
    // 0x80083C14: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083C18: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C1C: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083C20: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C24: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083C28: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x80083C2C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C30: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80083C34: sw          $s4, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r20;
    // 0x80083C38: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80083C3C: lw          $s5, 0x30($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X30);
    // 0x80083C40: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083C44: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x80083C48: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80083C4C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80083C50: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80083C54: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C58: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083C5C: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80083C60: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x80083C64: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80083C68: sw          $t9, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r25;
    // 0x80083C6C: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x80083C70: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80083C74: sw          $t7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r15;
    // 0x80083C78: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80083C7C: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x80083C80: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80083C84: bne         $v0, $zero, L_80083C94
    if (ctx->r2 != 0) {
        // 0x80083C88: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80083C94;
    }
    // 0x80083C88: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083C8C: j           L_80083CDC
    // 0x80083C90: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80083CDC;
    // 0x80083C90: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80083C94:
    // 0x80083C94: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80083C98: lui         $s4, 0x800D
    ctx->r20 = S32(0X800D << 16);
    // 0x80083C9C: addiu       $s4, $s4, 0x4924
    ctx->r20 = ADD32(ctx->r20, 0X4924);
    // 0x80083CA0: addu        $v1, $v0, $s4
    ctx->r3 = ADD32(ctx->r2, ctx->r20);
    // 0x80083CA4: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80083CA8: bne         $v0, $zero, L_80083CE0
    if (ctx->r2 != 0) {
        // 0x80083CAC: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80083CE0;
    }
    // 0x80083CAC: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80083CB0: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x80083CB4: lui         $s5, 0xB059
    ctx->r21 = S32(0XB059 << 16);
    // 0x80083CB8: addiu       $s5, $s5, -0x6C10
    ctx->r21 = ADD32(ctx->r21, -0X6C10);
    // 0x80083CBC: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80083CC0: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80083CC4: addu        $a0, $a0, $s5
    ctx->r4 = ADD32(ctx->r4, ctx->r21);
    // 0x80083CC8: addiu       $a1, $a1, -0x800
    ctx->r5 = ADD32(ctx->r5, -0X800);
    // 0x80083CCC: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80083CD0: jal         0x80011530
    // 0x80083CD4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_4;
    // 0x80083CD4: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_4:
    // 0x80083CD8: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80083CDC:
    // 0x80083CDC: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80083CE0:
    // 0x80083CE0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083CE4: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x80083CE8: ori         $t5, $t5, 0x4050
    ctx->r13 = ctx->r13 | 0X4050;
    // 0x80083CEC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80083CF0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083CF4: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80083CF8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083CFC: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80083D00: ori         $t4, $t4, 0xF100
    ctx->r12 = ctx->r12 | 0XF100;
    // 0x80083D04: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083D08: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D0C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083D10: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D14: lui         $t3, 0xF510
    ctx->r11 = S32(0XF510 << 16);
    // 0x80083D18: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80083D1C: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x80083D20: ori         $t2, $t2, 0x4050
    ctx->r10 = ctx->r10 | 0X4050;
    // 0x80083D24: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083D28: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D2C: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x80083D30: ori         $a2, $a2, 0xC07C
    ctx->r6 = ctx->r6 | 0XC07C;
    // 0x80083D34: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80083D38: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x80083D3C: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80083D40: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80083D44: lui         $t8, 0xE600
    ctx->r24 = S32(0XE600 << 16);
    // 0x80083D48: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80083D4C: lui         $t9, 0xF300
    ctx->r25 = S32(0XF300 << 16);
    // 0x80083D50: sw          $t8, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r24;
    // 0x80083D54: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    // 0x80083D58: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80083D5C: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x80083D60: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083D64: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80083D68: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80083D6C: lui         $t7, 0xF200
    ctx->r15 = S32(0XF200 << 16);
    // 0x80083D70: j           L_80084BC4
    // 0x80083D74: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
        goto L_80084BC4;
    // 0x80083D74: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
L_80083D78:
    // 0x80083D78: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083D7C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D80: lui         $a3, 0x4000
    ctx->r7 = S32(0X4000 << 16);
    // 0x80083D84: ori         $a3, $a3, 0x4000
    ctx->r7 = ctx->r7 | 0X4000;
    // 0x80083D88: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083D8C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D90: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083D94: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083D98: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083D9C: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x80083DA0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083DA4: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80083DA8: sw          $s4, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r20;
    // 0x80083DAC: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80083DB0: lw          $s5, 0x30($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X30);
    // 0x80083DB4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083DB8: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x80083DBC: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80083DC0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80083DC4: lw          $t8, 0x28($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X28);
    // 0x80083DC8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083DCC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083DD0: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80083DD4: lw          $t9, 0x34($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X34);
    // 0x80083DD8: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80083DDC: sw          $t9, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r25;
    // 0x80083DE0: lw          $t7, 0x38($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X38);
    // 0x80083DE4: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80083DE8: sw          $t7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r15;
    // 0x80083DEC: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80083DF0: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x80083DF4: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80083DF8: bne         $v0, $zero, L_80083E08
    if (ctx->r2 != 0) {
        // 0x80083DFC: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80083E08;
    }
    // 0x80083DFC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E00: j           L_80083E50
    // 0x80083E04: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80083E50;
    // 0x80083E04: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80083E08:
    // 0x80083E08: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80083E0C: lui         $s4, 0x800D
    ctx->r20 = S32(0X800D << 16);
    // 0x80083E10: addiu       $s4, $s4, 0x4924
    ctx->r20 = ADD32(ctx->r20, 0X4924);
    // 0x80083E14: addu        $v1, $v0, $s4
    ctx->r3 = ADD32(ctx->r2, ctx->r20);
    // 0x80083E18: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80083E1C: bne         $v0, $zero, L_80083E54
    if (ctx->r2 != 0) {
        // 0x80083E20: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80083E54;
    }
    // 0x80083E20: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80083E24: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x80083E28: lui         $s5, 0xB059
    ctx->r21 = S32(0XB059 << 16);
    // 0x80083E2C: addiu       $s5, $s5, -0x6C10
    ctx->r21 = ADD32(ctx->r21, -0X6C10);
    // 0x80083E30: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80083E34: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80083E38: addu        $a0, $a0, $s5
    ctx->r4 = ADD32(ctx->r4, ctx->r21);
    // 0x80083E3C: addiu       $a1, $a1, -0x800
    ctx->r5 = ADD32(ctx->r5, -0X800);
    // 0x80083E40: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80083E44: jal         0x80011530
    // 0x80083E48: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_5;
    // 0x80083E48: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_5:
    // 0x80083E4C: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80083E50:
    // 0x80083E50: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80083E54:
    // 0x80083E54: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E58: lui         $t5, 0x705
    ctx->r13 = S32(0X705 << 16);
    // 0x80083E5C: ori         $t5, $t5, 0x4150
    ctx->r13 = ctx->r13 | 0X4150;
    // 0x80083E60: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80083E64: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E68: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80083E6C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E70: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80083E74: ori         $t4, $t4, 0xF100
    ctx->r12 = ctx->r12 | 0XF100;
    // 0x80083E78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083E7C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E80: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083E84: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083E88: lui         $t3, 0xF510
    ctx->r11 = S32(0XF510 << 16);
    // 0x80083E8C: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80083E90: lui         $t2, 0x5
    ctx->r10 = S32(0X5 << 16);
    // 0x80083E94: ori         $t2, $t2, 0x4150
    ctx->r10 = ctx->r10 | 0X4150;
    // 0x80083E98: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083E9C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083EA0: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x80083EA4: ori         $a2, $a2, 0xC07C
    ctx->r6 = ctx->r6 | 0XC07C;
    // 0x80083EA8: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80083EAC: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x80083EB0: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80083EB4: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80083EB8: lui         $t8, 0xE600
    ctx->r24 = S32(0XE600 << 16);
    // 0x80083EBC: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80083EC0: lui         $t9, 0xF300
    ctx->r25 = S32(0XF300 << 16);
    // 0x80083EC4: sw          $t8, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r24;
    // 0x80083EC8: sw          $t9, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r25;
    // 0x80083ECC: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80083ED0: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x80083ED4: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80083ED8: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80083EDC: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80083EE0: lui         $t7, 0xF200
    ctx->r15 = S32(0XF200 << 16);
    // 0x80083EE4: j           L_80084BC4
    // 0x80083EE8: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
        goto L_80084BC4;
    // 0x80083EE8: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
L_80083EEC:
    // 0x80083EEC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80083EF0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083EF4: lui         $t2, 0x4000
    ctx->r10 = S32(0X4000 << 16);
    // 0x80083EF8: ori         $t2, $t2, 0x4000
    ctx->r10 = ctx->r10 | 0X4000;
    // 0x80083EFC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80083F00: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F04: lui         $t1, 0xD9FD
    ctx->r9 = S32(0XD9FD << 16);
    // 0x80083F08: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x80083F0C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80083F10: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F14: lui         $t0, 0x20
    ctx->r8 = S32(0X20 << 16);
    // 0x80083F18: ori         $t0, $t0, 0x4
    ctx->r8 = ctx->r8 | 0X4;
    // 0x80083F1C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80083F20: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F24: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80083F28: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F2C: lw          $s4, 0x2C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X2C);
    // 0x80083F30: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80083F34: sw          $t2, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r10;
    // 0x80083F38: sw          $s4, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r20;
    // 0x80083F3C: sw          $t1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r9;
    // 0x80083F40: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x80083F44: sw          $s7, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r23;
    // 0x80083F48: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x80083F4C: sw          $s6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r22;
    // 0x80083F50: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80083F54: lw          $s5, 0x28($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X28);
    // 0x80083F58: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F5C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80083F60: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x80083F64: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x80083F68: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80083F6C: sw          $t8, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r24;
    // 0x80083F70: lw          $t9, 0x38($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X38);
    // 0x80083F74: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80083F78: sw          $t9, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r25;
    // 0x80083F7C: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80083F80: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x80083F84: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80083F88: bne         $v0, $zero, L_80083F98
    if (ctx->r2 != 0) {
        // 0x80083F8C: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80083F98;
    }
    // 0x80083F8C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083F90: j           L_80083FE0
    // 0x80083F94: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80083FE0;
    // 0x80083F94: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80083F98:
    // 0x80083F98: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80083F9C: lui         $t7, 0x800D
    ctx->r15 = S32(0X800D << 16);
    // 0x80083FA0: addiu       $t7, $t7, 0x4924
    ctx->r15 = ADD32(ctx->r15, 0X4924);
    // 0x80083FA4: addu        $v1, $v0, $t7
    ctx->r3 = ADD32(ctx->r2, ctx->r15);
    // 0x80083FA8: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80083FAC: bne         $v0, $zero, L_80083FE4
    if (ctx->r2 != 0) {
        // 0x80083FB0: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80083FE4;
    }
    // 0x80083FB0: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80083FB4: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x80083FB8: lui         $s4, 0xB059
    ctx->r20 = S32(0XB059 << 16);
    // 0x80083FBC: addiu       $s4, $s4, -0x6C10
    ctx->r20 = ADD32(ctx->r20, -0X6C10);
    // 0x80083FC0: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80083FC4: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80083FC8: addu        $a0, $a0, $s4
    ctx->r4 = ADD32(ctx->r4, ctx->r20);
    // 0x80083FCC: addiu       $a1, $a1, -0x800
    ctx->r5 = ADD32(ctx->r5, -0X800);
    // 0x80083FD0: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80083FD4: jal         0x80011530
    // 0x80083FD8: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_6;
    // 0x80083FD8: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_6:
    // 0x80083FDC: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80083FE0:
    // 0x80083FE0: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80083FE4:
    // 0x80083FE4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083FE8: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x80083FEC: ori         $t5, $t5, 0x4050
    ctx->r13 = ctx->r13 | 0X4050;
    // 0x80083FF0: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80083FF4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80083FF8: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80083FFC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084000: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80084004: ori         $t4, $t4, 0xF100
    ctx->r12 = ctx->r12 | 0XF100;
    // 0x80084008: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8008400C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084010: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80084014: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084018: lui         $t3, 0xF510
    ctx->r11 = S32(0XF510 << 16);
    // 0x8008401C: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80084020: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x80084024: ori         $t2, $t2, 0x4050
    ctx->r10 = ctx->r10 | 0X4050;
    // 0x80084028: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x8008402C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084030: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x80084034: ori         $a2, $a2, 0xC07C
    ctx->r6 = ctx->r6 | 0XC07C;
    // 0x80084038: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x8008403C: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x80084040: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80084044: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084048: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x8008404C: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084050: lui         $t8, 0xF300
    ctx->r24 = S32(0XF300 << 16);
    // 0x80084054: sw          $s5, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r21;
    // 0x80084058: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x8008405C: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80084060: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x80084064: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084068: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x8008406C: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80084070: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x80084074: j           L_80084BC4
    // 0x80084078: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
        goto L_80084BC4;
    // 0x80084078: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
L_8008407C:
    // 0x8008407C: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80084080: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084084: lui         $a3, 0x4000
    ctx->r7 = S32(0X4000 << 16);
    // 0x80084088: ori         $a3, $a3, 0x8000
    ctx->r7 = ctx->r7 | 0X8000;
    // 0x8008408C: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80084090: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084094: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084098: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008409C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800840A0: lw          $t7, 0x2C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X2C);
    // 0x800840A4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800840A8: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x800840AC: sw          $t7, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r15;
    // 0x800840B0: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x800840B4: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x800840B8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800840BC: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x800840C0: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x800840C4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800840C8: lw          $s5, 0x28($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X28);
    // 0x800840CC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800840D0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800840D4: sw          $s5, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r21;
    // 0x800840D8: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x800840DC: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x800840E0: sw          $t8, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r24;
    // 0x800840E4: lw          $t9, 0x38($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X38);
    // 0x800840E8: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800840EC: sw          $t9, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r25;
    // 0x800840F0: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800840F4: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x800840F8: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x800840FC: bne         $v0, $zero, L_8008410C
    if (ctx->r2 != 0) {
        // 0x80084100: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_8008410C;
    }
    // 0x80084100: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084104: j           L_80084154
    // 0x80084108: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80084154;
    // 0x80084108: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_8008410C:
    // 0x8008410C: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80084110: lui         $t7, 0x800D
    ctx->r15 = S32(0X800D << 16);
    // 0x80084114: addiu       $t7, $t7, 0x4924
    ctx->r15 = ADD32(ctx->r15, 0X4924);
    // 0x80084118: addu        $v1, $v0, $t7
    ctx->r3 = ADD32(ctx->r2, ctx->r15);
    // 0x8008411C: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80084120: bne         $v0, $zero, L_80084158
    if (ctx->r2 != 0) {
        // 0x80084124: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80084158;
    }
    // 0x80084124: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80084128: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x8008412C: lui         $s4, 0xB059
    ctx->r20 = S32(0XB059 << 16);
    // 0x80084130: addiu       $s4, $s4, -0x6C10
    ctx->r20 = ADD32(ctx->r20, -0X6C10);
    // 0x80084134: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80084138: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x8008413C: addu        $a0, $a0, $s4
    ctx->r4 = ADD32(ctx->r4, ctx->r20);
    // 0x80084140: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x80084144: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80084148: jal         0x80011530
    // 0x8008414C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_7;
    // 0x8008414C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_7:
    // 0x80084150: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80084154:
    // 0x80084154: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80084158:
    // 0x80084158: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008415C: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x80084160: ori         $t5, $t5, 0x8050
    ctx->r13 = ctx->r13 | 0X8050;
    // 0x80084164: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80084168: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008416C: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084170: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084174: lui         $t4, 0x77F
    ctx->r12 = S32(0X77F << 16);
    // 0x80084178: ori         $t4, $t4, 0xF100
    ctx->r12 = ctx->r12 | 0XF100;
    // 0x8008417C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084180: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084184: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80084188: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008418C: lui         $t3, 0xF510
    ctx->r11 = S32(0XF510 << 16);
    // 0x80084190: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80084194: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x80084198: ori         $t2, $t2, 0x8050
    ctx->r10 = ctx->r10 | 0X8050;
    // 0x8008419C: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x800841A0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800841A4: lui         $a2, 0x7
    ctx->r6 = S32(0X7 << 16);
    // 0x800841A8: ori         $a2, $a2, 0xC0FC
    ctx->r6 = ctx->r6 | 0XC0FC;
    // 0x800841AC: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800841B0: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x800841B4: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800841B8: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x800841BC: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x800841C0: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800841C4: lui         $t8, 0xF300
    ctx->r24 = S32(0XF300 << 16);
    // 0x800841C8: sw          $s5, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r21;
    // 0x800841CC: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x800841D0: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x800841D4: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x800841D8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800841DC: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x800841E0: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800841E4: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x800841E8: j           L_80084BC4
    // 0x800841EC: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
        goto L_80084BC4;
    // 0x800841EC: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
L_800841F0:
    // 0x800841F0: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800841F4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800841F8: lui         $a3, 0x8000
    ctx->r7 = S32(0X8000 << 16);
    // 0x800841FC: ori         $a3, $a3, 0x4000
    ctx->r7 = ctx->r7 | 0X4000;
    // 0x80084200: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80084204: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084208: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x8008420C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084210: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084214: lw          $t7, 0x2C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X2C);
    // 0x80084218: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008421C: sw          $a3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r7;
    // 0x80084220: sw          $t7, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r15;
    // 0x80084224: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80084228: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x8008422C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80084230: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x80084234: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80084238: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8008423C: lw          $s5, 0x28($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X28);
    // 0x80084240: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084244: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084248: sw          $s5, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r21;
    // 0x8008424C: lw          $t8, 0x34($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X34);
    // 0x80084250: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80084254: sw          $t8, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r24;
    // 0x80084258: lw          $t9, 0x38($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X38);
    // 0x8008425C: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80084260: sw          $t9, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r25;
    // 0x80084264: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80084268: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x8008426C: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80084270: bne         $v0, $zero, L_80084280
    if (ctx->r2 != 0) {
        // 0x80084274: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80084280;
    }
    // 0x80084274: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084278: j           L_800842C8
    // 0x8008427C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_800842C8;
    // 0x8008427C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80084280:
    // 0x80084280: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80084284: lui         $t7, 0x800D
    ctx->r15 = S32(0X800D << 16);
    // 0x80084288: addiu       $t7, $t7, 0x4924
    ctx->r15 = ADD32(ctx->r15, 0X4924);
    // 0x8008428C: addu        $v1, $v0, $t7
    ctx->r3 = ADD32(ctx->r2, ctx->r15);
    // 0x80084290: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80084294: bne         $v0, $zero, L_800842CC
    if (ctx->r2 != 0) {
        // 0x80084298: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_800842CC;
    }
    // 0x80084298: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x8008429C: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x800842A0: lui         $s4, 0xB059
    ctx->r20 = S32(0XB059 << 16);
    // 0x800842A4: addiu       $s4, $s4, -0x6C10
    ctx->r20 = ADD32(ctx->r20, -0X6C10);
    // 0x800842A8: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800842AC: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x800842B0: addu        $a0, $a0, $s4
    ctx->r4 = ADD32(ctx->r4, ctx->r20);
    // 0x800842B4: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x800842B8: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x800842BC: jal         0x80011530
    // 0x800842C0: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_8;
    // 0x800842C0: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_8:
    // 0x800842C4: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_800842C8:
    // 0x800842C8: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_800842CC:
    // 0x800842CC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800842D0: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x800842D4: ori         $t5, $t5, 0x4060
    ctx->r13 = ctx->r13 | 0X4060;
    // 0x800842D8: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800842DC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800842E0: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x800842E4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800842E8: lui         $t4, 0x77F
    ctx->r12 = S32(0X77F << 16);
    // 0x800842EC: ori         $t4, $t4, 0xF080
    ctx->r12 = ctx->r12 | 0XF080;
    // 0x800842F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800842F4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800842F8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800842FC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084300: lui         $t3, 0xF510
    ctx->r11 = S32(0XF510 << 16);
    // 0x80084304: ori         $t3, $t3, 0x2000
    ctx->r11 = ctx->r11 | 0X2000;
    // 0x80084308: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x8008430C: ori         $t2, $t2, 0x4060
    ctx->r10 = ctx->r10 | 0X4060;
    // 0x80084310: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084314: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084318: lui         $a2, 0xF
    ctx->r6 = S32(0XF << 16);
    // 0x8008431C: ori         $a2, $a2, 0xC07C
    ctx->r6 = ctx->r6 | 0XC07C;
    // 0x80084320: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80084324: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x80084328: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x8008432C: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084330: lui         $s5, 0xE600
    ctx->r21 = S32(0XE600 << 16);
    // 0x80084334: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084338: lui         $t8, 0xF300
    ctx->r24 = S32(0XF300 << 16);
    // 0x8008433C: sw          $s5, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r21;
    // 0x80084340: sw          $t8, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r24;
    // 0x80084344: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80084348: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x8008434C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084350: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80084354: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80084358: lui         $t9, 0xF200
    ctx->r25 = S32(0XF200 << 16);
    // 0x8008435C: j           L_80084BC4
    // 0x80084360: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
        goto L_80084BC4;
    // 0x80084360: sw          $t9, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r25;
L_80084364:
    // 0x80084364: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084368: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008436C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x80084370: ori         $a0, $a0, 0x8000
    ctx->r4 = ctx->r4 | 0X8000;
    // 0x80084374: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80084378: lw          $t7, 0x2C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X2C);
    // 0x8008437C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084380: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x80084384: sw          $t7, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r15;
    // 0x80084388: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x8008438C: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80084390: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80084394: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x80084398: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008439C: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800843A0: lbu         $v0, 0x12($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X12);
    // 0x800843A4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800843A8: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
    // 0x800843AC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800843B0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800843B4: mul.d       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f20.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f20.d);
    // 0x800843B8: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800843BC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800843C0: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800843C4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800843C8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800843CC: lbu         $a0, 0x13($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X13);
    // 0x800843D0: lui         $v0, 0xCCCC
    ctx->r2 = S32(0XCCCC << 16);
    // 0x800843D4: ori         $v0, $v0, 0xCCCD
    ctx->r2 = ctx->r2 | 0XCCCD;
    // 0x800843D8: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800843DC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800843E0: lui         $t2, 0xFC11
    ctx->r10 = S32(0XFC11 << 16);
    // 0x800843E4: ori         $t2, $t2, 0x9603
    ctx->r10 = ctx->r10 | 0X9603;
    // 0x800843E8: lui         $t0, 0xFF0F
    ctx->r8 = S32(0XFF0F << 16);
    // 0x800843EC: mfhi        $t7
    ctx->r15 = hi;
    // 0x800843F0: srl         $v1, $t7, 3
    ctx->r3 = S32(U32(ctx->r15) >> 3);
    // 0x800843F4: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
    // 0x800843F8: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x800843FC: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80084400: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x80084404: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x80084408: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008440C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80084410: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80084414: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x80084418: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x8008441C: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x80084420: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80084424: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x80084428: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x8008442C: trunc.w.d   $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.u32l = TRUNC_W_D(ctx->f4.d);
    // 0x80084430: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80084434: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x80084438: trunc.w.d   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x8008443C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084440: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084444: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80084448: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8008444C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80084450: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084454: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084458: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8008445C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80084460: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x80084464: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x80084468: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x8008446C: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80084470: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x80084474: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084478: sw          $s4, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r20;
    // 0x8008447C: sw          $t2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r10;
    // 0x80084480: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x80084484: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80084488: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x8008448C: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80084490: bne         $v0, $zero, L_800844A0
    if (ctx->r2 != 0) {
        // 0x80084494: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_800844A0;
    }
    // 0x80084494: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084498: j           L_800844E8
    // 0x8008449C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_800844E8;
    // 0x8008449C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_800844A0:
    // 0x800844A0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800844A4: lui         $s5, 0x800D
    ctx->r21 = S32(0X800D << 16);
    // 0x800844A8: addiu       $s5, $s5, 0x4924
    ctx->r21 = ADD32(ctx->r21, 0X4924);
    // 0x800844AC: addu        $v1, $v0, $s5
    ctx->r3 = ADD32(ctx->r2, ctx->r21);
    // 0x800844B0: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800844B4: bne         $v0, $zero, L_800844EC
    if (ctx->r2 != 0) {
        // 0x800844B8: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_800844EC;
    }
    // 0x800844B8: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800844BC: addiu       $a2, $zero, 0x800
    ctx->r6 = ADD32(0, 0X800);
    // 0x800844C0: lui         $t8, 0xB059
    ctx->r24 = S32(0XB059 << 16);
    // 0x800844C4: addiu       $t8, $t8, -0x6C10
    ctx->r24 = ADD32(ctx->r24, -0X6C10);
    // 0x800844C8: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800844CC: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x800844D0: addu        $a0, $a0, $t8
    ctx->r4 = ADD32(ctx->r4, ctx->r24);
    // 0x800844D4: addiu       $a1, $a1, -0x800
    ctx->r5 = ADD32(ctx->r5, -0X800);
    // 0x800844D8: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x800844DC: jal         0x80011530
    // 0x800844E0: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_9;
    // 0x800844E0: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_9:
    // 0x800844E4: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_800844E8:
    // 0x800844E8: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_800844EC:
    // 0x800844EC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800844F0: lui         $t5, 0x705
    ctx->r13 = S32(0X705 << 16);
    // 0x800844F4: ori         $t5, $t5, 0x8160
    ctx->r13 = ctx->r13 | 0X8160;
    // 0x800844F8: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800844FC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084500: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084504: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084508: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x8008450C: ori         $t4, $t4, 0xF200
    ctx->r12 = ctx->r12 | 0XF200;
    // 0x80084510: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084514: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084518: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008451C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084520: lui         $t3, 0xF580
    ctx->r11 = S32(0XF580 << 16);
    // 0x80084524: ori         $t3, $t3, 0x800
    ctx->r11 = ctx->r11 | 0X800;
    // 0x80084528: lui         $t2, 0x5
    ctx->r10 = S32(0X5 << 16);
    // 0x8008452C: ori         $t2, $t2, 0x8160
    ctx->r10 = ctx->r10 | 0X8160;
    // 0x80084530: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084534: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084538: lui         $a2, 0xF
    ctx->r6 = S32(0XF << 16);
    // 0x8008453C: ori         $a2, $a2, 0xC0FC
    ctx->r6 = ctx->r6 | 0XC0FC;
    // 0x80084540: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80084544: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80084548: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x8008454C: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084550: lui         $t9, 0xE600
    ctx->r25 = S32(0XE600 << 16);
    // 0x80084554: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084558: lui         $t7, 0xF300
    ctx->r15 = S32(0XF300 << 16);
    // 0x8008455C: sw          $t9, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r25;
    // 0x80084560: sw          $t7, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r15;
    // 0x80084564: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80084568: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x8008456C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084570: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80084574: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80084578: lui         $s4, 0xF200
    ctx->r20 = S32(0XF200 << 16);
    // 0x8008457C: j           L_80084BC4
    // 0x80084580: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
        goto L_80084BC4;
    // 0x80084580: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
L_80084584:
    // 0x80084584: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084588: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x8008458C: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x80084590: ori         $a0, $a0, 0x8000
    ctx->r4 = ctx->r4 | 0X8000;
    // 0x80084594: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x80084598: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x8008459C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800845A0: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800845A4: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x800845A8: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x800845AC: lw          $t8, 0x30($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X30);
    // 0x800845B0: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800845B4: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x800845B8: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800845BC: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800845C0: lbu         $v0, 0x12($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X12);
    // 0x800845C4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800845C8: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
    // 0x800845CC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800845D0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800845D4: mul.d       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f20.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f20.d);
    // 0x800845D8: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800845DC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800845E0: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800845E4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800845E8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800845EC: lbu         $a0, 0x13($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X13);
    // 0x800845F0: lui         $v0, 0xCCCC
    ctx->r2 = S32(0XCCCC << 16);
    // 0x800845F4: ori         $v0, $v0, 0xCCCD
    ctx->r2 = ctx->r2 | 0XCCCD;
    // 0x800845F8: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800845FC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084600: lui         $t2, 0xFC11
    ctx->r10 = S32(0XFC11 << 16);
    // 0x80084604: ori         $t2, $t2, 0x9603
    ctx->r10 = ctx->r10 | 0X9603;
    // 0x80084608: lui         $t0, 0xFF0F
    ctx->r8 = S32(0XFF0F << 16);
    // 0x8008460C: mfhi        $t7
    ctx->r15 = hi;
    // 0x80084610: srl         $v1, $t7, 3
    ctx->r3 = S32(U32(ctx->r15) >> 3);
    // 0x80084614: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
    // 0x80084618: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8008461C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80084620: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x80084624: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x80084628: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008462C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80084630: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80084634: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x80084638: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x8008463C: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x80084640: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80084644: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x80084648: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x8008464C: trunc.w.d   $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.u32l = TRUNC_W_D(ctx->f4.d);
    // 0x80084650: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80084654: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x80084658: trunc.w.d   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x8008465C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084660: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084664: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80084668: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8008466C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80084670: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084674: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084678: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8008467C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80084680: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x80084684: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x80084688: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x8008468C: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x80084690: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x80084694: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084698: sw          $s4, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r20;
    // 0x8008469C: sw          $t2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r10;
    // 0x800846A0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800846A4: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800846A8: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x800846AC: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x800846B0: bne         $v0, $zero, L_800846C0
    if (ctx->r2 != 0) {
        // 0x800846B4: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_800846C0;
    }
    // 0x800846B4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800846B8: j           L_80084708
    // 0x800846BC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80084708;
    // 0x800846BC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_800846C0:
    // 0x800846C0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800846C4: lui         $s5, 0x800D
    ctx->r21 = S32(0X800D << 16);
    // 0x800846C8: addiu       $s5, $s5, 0x4924
    ctx->r21 = ADD32(ctx->r21, 0X4924);
    // 0x800846CC: addu        $v1, $v0, $s5
    ctx->r3 = ADD32(ctx->r2, ctx->r21);
    // 0x800846D0: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800846D4: bne         $v0, $zero, L_8008470C
    if (ctx->r2 != 0) {
        // 0x800846D8: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_8008470C;
    }
    // 0x800846D8: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800846DC: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x800846E0: lui         $t8, 0xB059
    ctx->r24 = S32(0XB059 << 16);
    // 0x800846E4: addiu       $t8, $t8, -0x6C10
    ctx->r24 = ADD32(ctx->r24, -0X6C10);
    // 0x800846E8: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x800846EC: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x800846F0: addu        $a0, $a0, $t8
    ctx->r4 = ADD32(ctx->r4, ctx->r24);
    // 0x800846F4: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x800846F8: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x800846FC: jal         0x80011530
    // 0x80084700: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_10;
    // 0x80084700: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_10:
    // 0x80084704: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80084708:
    // 0x80084708: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_8008470C:
    // 0x8008470C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084710: lui         $t5, 0x705
    ctx->r13 = S32(0X705 << 16);
    // 0x80084714: ori         $t5, $t5, 0xC160
    ctx->r13 = ctx->r13 | 0XC160;
    // 0x80084718: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x8008471C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084720: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084724: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084728: lui         $t4, 0x77F
    ctx->r12 = S32(0X77F << 16);
    // 0x8008472C: ori         $t4, $t4, 0xF200
    ctx->r12 = ctx->r12 | 0XF200;
    // 0x80084730: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084734: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084738: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008473C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084740: lui         $t3, 0xF580
    ctx->r11 = S32(0XF580 << 16);
    // 0x80084744: ori         $t3, $t3, 0x800
    ctx->r11 = ctx->r11 | 0X800;
    // 0x80084748: lui         $t2, 0x5
    ctx->r10 = S32(0X5 << 16);
    // 0x8008474C: ori         $t2, $t2, 0xC160
    ctx->r10 = ctx->r10 | 0XC160;
    // 0x80084750: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084754: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084758: lui         $a2, 0xF
    ctx->r6 = S32(0XF << 16);
    // 0x8008475C: ori         $a2, $a2, 0xC1FC
    ctx->r6 = ctx->r6 | 0XC1FC;
    // 0x80084760: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80084764: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80084768: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x8008476C: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084770: lui         $t9, 0xE600
    ctx->r25 = S32(0XE600 << 16);
    // 0x80084774: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084778: lui         $t7, 0xF300
    ctx->r15 = S32(0XF300 << 16);
    // 0x8008477C: sw          $t9, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r25;
    // 0x80084780: sw          $t7, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r15;
    // 0x80084784: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80084788: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x8008478C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084790: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80084794: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80084798: lui         $s4, 0xF200
    ctx->r20 = S32(0XF200 << 16);
    // 0x8008479C: j           L_80084BC4
    // 0x800847A0: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
        goto L_80084BC4;
    // 0x800847A0: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
L_800847A4:
    // 0x800847A4: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x800847A8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800847AC: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800847B0: ori         $a0, $a0, 0x8000
    ctx->r4 = ctx->r4 | 0X8000;
    // 0x800847B4: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800847B8: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x800847BC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800847C0: sw          $a0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r4;
    // 0x800847C4: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
    // 0x800847C8: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x800847CC: lw          $t8, 0x30($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X30);
    // 0x800847D0: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800847D4: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x800847D8: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800847DC: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x800847E0: lbu         $v0, 0x12($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X12);
    // 0x800847E4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800847E8: addiu       $v0, $v0, -0xA
    ctx->r2 = ADD32(ctx->r2, -0XA);
    // 0x800847EC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x800847F0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x800847F4: mul.d       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f20.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f20.d);
    // 0x800847F8: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x800847FC: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084800: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80084804: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084808: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008480C: lbu         $a0, 0x13($sp)
    ctx->r4 = MEM_BU(ctx->r29, 0X13);
    // 0x80084810: lui         $v0, 0xCCCC
    ctx->r2 = S32(0XCCCC << 16);
    // 0x80084814: ori         $v0, $v0, 0xCCCD
    ctx->r2 = ctx->r2 | 0XCCCD;
    // 0x80084818: multu       $a0, $v0
    result = U64(U32(ctx->r4)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8008481C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084820: lui         $t2, 0xFC11
    ctx->r10 = S32(0XFC11 << 16);
    // 0x80084824: ori         $t2, $t2, 0x9603
    ctx->r10 = ctx->r10 | 0X9603;
    // 0x80084828: lui         $t0, 0xFF0F
    ctx->r8 = S32(0XFF0F << 16);
    // 0x8008482C: mfhi        $t7
    ctx->r15 = hi;
    // 0x80084830: srl         $v1, $t7, 3
    ctx->r3 = S32(U32(ctx->r15) >> 3);
    // 0x80084834: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
    // 0x80084838: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8008483C: cvt.d.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.d = CVT_D_W(ctx->f2.u32l);
    // 0x80084840: mul.d       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f20.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f20.d);
    // 0x80084844: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x80084848: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8008484C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80084850: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80084854: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x80084858: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x8008485C: mtc1        $a0, $f0
    ctx->f0.u32l = ctx->r4;
    // 0x80084860: cvt.d.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.d = CVT_D_W(ctx->f0.u32l);
    // 0x80084864: mul.d       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f20.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f20.d);
    // 0x80084868: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x8008486C: trunc.w.d   $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    ctx->f6.u32l = TRUNC_W_D(ctx->f4.d);
    // 0x80084870: mfc1        $v1, $f6
    ctx->r3 = (int32_t)ctx->f6.u32l;
    // 0x80084874: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x80084878: trunc.w.d   $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    ctx->f6.u32l = TRUNC_W_D(ctx->f2.d);
    // 0x8008487C: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084880: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084884: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x80084888: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x8008488C: trunc.w.d   $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    ctx->f6.u32l = TRUNC_W_D(ctx->f0.d);
    // 0x80084890: mfc1        $v0, $f6
    ctx->r2 = (int32_t)ctx->f6.u32l;
    // 0x80084894: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80084898: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x8008489C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800848A0: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800848A4: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x800848A8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800848AC: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x800848B0: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800848B4: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800848B8: sw          $s4, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r20;
    // 0x800848BC: sw          $t2, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r10;
    // 0x800848C0: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800848C4: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x800848C8: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x800848CC: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x800848D0: bne         $v0, $zero, L_800848E0
    if (ctx->r2 != 0) {
        // 0x800848D4: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_800848E0;
    }
    // 0x800848D4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800848D8: j           L_80084928
    // 0x800848DC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80084928;
    // 0x800848DC: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_800848E0:
    // 0x800848E0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800848E4: lui         $s5, 0x800D
    ctx->r21 = S32(0X800D << 16);
    // 0x800848E8: addiu       $s5, $s5, 0x4924
    ctx->r21 = ADD32(ctx->r21, 0X4924);
    // 0x800848EC: addu        $v1, $v0, $s5
    ctx->r3 = ADD32(ctx->r2, ctx->r21);
    // 0x800848F0: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x800848F4: bne         $v0, $zero, L_8008492C
    if (ctx->r2 != 0) {
        // 0x800848F8: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_8008492C;
    }
    // 0x800848F8: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800848FC: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x80084900: lui         $t8, 0xB059
    ctx->r24 = S32(0XB059 << 16);
    // 0x80084904: addiu       $t8, $t8, -0x6C10
    ctx->r24 = ADD32(ctx->r24, -0X6C10);
    // 0x80084908: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x8008490C: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80084910: addu        $a0, $a0, $t8
    ctx->r4 = ADD32(ctx->r4, ctx->r24);
    // 0x80084914: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x80084918: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x8008491C: jal         0x80011530
    // 0x80084920: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_11;
    // 0x80084920: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_11:
    // 0x80084924: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80084928:
    // 0x80084928: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_8008492C:
    // 0x8008492C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084930: lui         $t5, 0x705
    ctx->r13 = S32(0X705 << 16);
    // 0x80084934: ori         $t5, $t5, 0x8170
    ctx->r13 = ctx->r13 | 0X8170;
    // 0x80084938: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x8008493C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084940: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084944: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084948: lui         $t4, 0x77F
    ctx->r12 = S32(0X77F << 16);
    // 0x8008494C: ori         $t4, $t4, 0xF100
    ctx->r12 = ctx->r12 | 0XF100;
    // 0x80084950: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084954: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084958: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8008495C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084960: lui         $t3, 0xF580
    ctx->r11 = S32(0XF580 << 16);
    // 0x80084964: ori         $t3, $t3, 0x1000
    ctx->r11 = ctx->r11 | 0X1000;
    // 0x80084968: lui         $t2, 0x5
    ctx->r10 = S32(0X5 << 16);
    // 0x8008496C: ori         $t2, $t2, 0x8170
    ctx->r10 = ctx->r10 | 0X8170;
    // 0x80084970: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084974: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084978: lui         $a2, 0x1F
    ctx->r6 = S32(0X1F << 16);
    // 0x8008497C: ori         $a2, $a2, 0xC0FC
    ctx->r6 = ctx->r6 | 0XC0FC;
    // 0x80084980: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80084984: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80084988: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x8008498C: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084990: lui         $t9, 0xE600
    ctx->r25 = S32(0XE600 << 16);
    // 0x80084994: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084998: lui         $t7, 0xF300
    ctx->r15 = S32(0XF300 << 16);
    // 0x8008499C: sw          $t9, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r25;
    // 0x800849A0: sw          $t7, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r15;
    // 0x800849A4: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x800849A8: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x800849AC: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800849B0: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x800849B4: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x800849B8: lui         $s4, 0xF200
    ctx->r20 = S32(0XF200 << 16);
    // 0x800849BC: j           L_80084BC4
    // 0x800849C0: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
        goto L_80084BC4;
    // 0x800849C0: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
L_800849C4:
    // 0x800849C4: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800849C8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849CC: lui         $t4, 0x8000
    ctx->r12 = S32(0X8000 << 16);
    // 0x800849D0: ori         $t4, $t4, 0x8000
    ctx->r12 = ctx->r12 | 0X8000;
    // 0x800849D4: addu        $v0, $s1, $zero
    ctx->r2 = ADD32(ctx->r17, 0);
    // 0x800849D8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849DC: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x800849E0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849E4: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x800849E8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849EC: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x800849F0: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849F4: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x800849F8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x800849FC: addu        $t3, $s1, $zero
    ctx->r11 = ADD32(ctx->r17, 0);
    // 0x80084A00: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084A04: lui         $t5, 0xF500
    ctx->r13 = S32(0XF500 << 16);
    // 0x80084A08: ori         $t5, $t5, 0x100
    ctx->r13 = ctx->r13 | 0X100;
    // 0x80084A0C: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084A10: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084A14: addu        $t2, $s1, $zero
    ctx->r10 = ADD32(ctx->r17, 0);
    // 0x80084A18: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084A1C: lui         $t6, 0x73F
    ctx->r14 = S32(0X73F << 16);
    // 0x80084A20: ori         $t6, $t6, 0xC000
    ctx->r14 = ctx->r14 | 0XC000;
    // 0x80084A24: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x80084A28: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80084A2C: sw          $t4, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r12;
    // 0x80084A30: sw          $s5, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r21;
    // 0x80084A34: sw          $s7, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r23;
    // 0x80084A38: lw          $t8, 0x30($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X30);
    // 0x80084A3C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084A40: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x80084A44: sw          $s6, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r22;
    // 0x80084A48: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80084A4C: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80084A50: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x80084A54: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80084A58: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80084A5C: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084A60: sw          $t9, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r25;
    // 0x80084A64: sw          $v0, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r2;
    // 0x80084A68: lw          $v0, 0x14($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X14);
    // 0x80084A6C: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084A70: addiu       $v0, $v0, 0x800
    ctx->r2 = ADD32(ctx->r2, 0X800);
    // 0x80084A74: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x80084A78: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x80084A7C: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80084A80: lui         $v0, 0x700
    ctx->r2 = S32(0X700 << 16);
    // 0x80084A84: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80084A88: sw          $t5, 0x0($t3)
    MEM_W(0X0, ctx->r11) = ctx->r13;
    // 0x80084A8C: sw          $v0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r2;
    // 0x80084A90: lui         $t7, 0xE600
    ctx->r15 = S32(0XE600 << 16);
    // 0x80084A94: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x80084A98: sw          $t7, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r15;
    // 0x80084A9C: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x80084AA0: sw          $v0, 0x0($t2)
    MEM_W(0X0, ctx->r10) = ctx->r2;
    // 0x80084AA4: sw          $t6, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r14;
    // 0x80084AA8: sw          $s6, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r22;
    // 0x80084AAC: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x80084AB0: lw          $s4, 0x34($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X34);
    // 0x80084AB4: addu        $s0, $s1, $zero
    ctx->r16 = ADD32(ctx->r17, 0);
    // 0x80084AB8: sw          $s4, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r20;
    // 0x80084ABC: lw          $s5, 0x38($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X38);
    // 0x80084AC0: lui         $v0, 0xFD50
    ctx->r2 = S32(0XFD50 << 16);
    // 0x80084AC4: sw          $s5, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r21;
    // 0x80084AC8: sw          $v0, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r2;
    // 0x80084ACC: lw          $v1, 0x14($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X14);
    // 0x80084AD0: slti        $v0, $v1, 0x123
    ctx->r2 = SIGNED(ctx->r3) < 0X123 ? 1 : 0;
    // 0x80084AD4: bne         $v0, $zero, L_80084AE4
    if (ctx->r2 != 0) {
        // 0x80084AD8: addiu       $s1, $s1, 0x8
        ctx->r17 = ADD32(ctx->r17, 0X8);
            goto L_80084AE4;
    }
    // 0x80084AD8: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084ADC: j           L_80084B2C
    // 0x80084AE0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
        goto L_80084B2C;
    // 0x80084AE0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80084AE4:
    // 0x80084AE4: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x80084AE8: lui         $t8, 0x800D
    ctx->r24 = S32(0X800D << 16);
    // 0x80084AEC: addiu       $t8, $t8, 0x4924
    ctx->r24 = ADD32(ctx->r24, 0X4924);
    // 0x80084AF0: addu        $v1, $v0, $t8
    ctx->r3 = ADD32(ctx->r2, ctx->r24);
    // 0x80084AF4: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x80084AF8: bne         $v0, $zero, L_80084B30
    if (ctx->r2 != 0) {
        // 0x80084AFC: addu        $t1, $s1, $zero
        ctx->r9 = ADD32(ctx->r17, 0);
            goto L_80084B30;
    }
    // 0x80084AFC: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
    // 0x80084B00: addiu       $a2, $zero, 0x1000
    ctx->r6 = ADD32(0, 0X1000);
    // 0x80084B04: lui         $t9, 0xB059
    ctx->r25 = S32(0XB059 << 16);
    // 0x80084B08: addiu       $t9, $t9, -0x6C10
    ctx->r25 = ADD32(ctx->r25, -0X6C10);
    // 0x80084B0C: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80084B10: lw          $a1, 0x5244($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X5244);
    // 0x80084B14: addu        $a0, $a0, $t9
    ctx->r4 = ADD32(ctx->r4, ctx->r25);
    // 0x80084B18: addiu       $a1, $a1, -0x1000
    ctx->r5 = ADD32(ctx->r5, -0X1000);
    // 0x80084B1C: sw          $a1, 0x5244($s2)
    MEM_W(0X5244, ctx->r18) = ctx->r5;
    // 0x80084B20: jal         0x80011530
    // 0x80084B24: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_12;
    // 0x80084B24: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    after_12:
    // 0x80084B28: lw          $v0, 0x5244($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X5244);
L_80084B2C:
    // 0x80084B2C: addu        $t1, $s1, $zero
    ctx->r9 = ADD32(ctx->r17, 0);
L_80084B30:
    // 0x80084B30: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B34: lui         $t5, 0x701
    ctx->r13 = S32(0X701 << 16);
    // 0x80084B38: ori         $t5, $t5, 0x8060
    ctx->r13 = ctx->r13 | 0X8060;
    // 0x80084B3C: addu        $a3, $s1, $zero
    ctx->r7 = ADD32(ctx->r17, 0);
    // 0x80084B40: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B44: addu        $t0, $s1, $zero
    ctx->r8 = ADD32(ctx->r17, 0);
    // 0x80084B48: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B4C: lui         $t4, 0x73F
    ctx->r12 = S32(0X73F << 16);
    // 0x80084B50: ori         $t4, $t4, 0xF200
    ctx->r12 = ctx->r12 | 0XF200;
    // 0x80084B54: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x80084B58: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B5C: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80084B60: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B64: lui         $t3, 0xF540
    ctx->r11 = S32(0XF540 << 16);
    // 0x80084B68: ori         $t3, $t3, 0x800
    ctx->r11 = ctx->r11 | 0X800;
    // 0x80084B6C: lui         $t2, 0x1
    ctx->r10 = S32(0X1 << 16);
    // 0x80084B70: ori         $t2, $t2, 0x8060
    ctx->r10 = ctx->r10 | 0X8060;
    // 0x80084B74: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084B78: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084B7C: lui         $a2, 0xF
    ctx->r6 = S32(0XF << 16);
    // 0x80084B80: ori         $a2, $a2, 0xC0FC
    ctx->r6 = ctx->r6 | 0XC0FC;
    // 0x80084B84: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x80084B88: lui         $v0, 0xF550
    ctx->r2 = S32(0XF550 << 16);
    // 0x80084B8C: sw          $v0, 0x0($t1)
    MEM_W(0X0, ctx->r9) = ctx->r2;
    // 0x80084B90: sw          $t5, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r13;
    // 0x80084B94: lui         $t7, 0xE600
    ctx->r15 = S32(0XE600 << 16);
    // 0x80084B98: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x80084B9C: lui         $s4, 0xF300
    ctx->r20 = S32(0XF300 << 16);
    // 0x80084BA0: sw          $t7, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r15;
    // 0x80084BA4: sw          $s4, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r20;
    // 0x80084BA8: sw          $t4, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r12;
    // 0x80084BAC: sw          $s6, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r22;
    // 0x80084BB0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x80084BB4: sw          $t3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r11;
    // 0x80084BB8: sw          $t2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r10;
    // 0x80084BBC: lui         $s5, 0xF200
    ctx->r21 = S32(0XF200 << 16);
    // 0x80084BC0: sw          $s5, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r21;
L_80084BC4:
    // 0x80084BC4: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
L_80084BC8:
    // 0x80084BC8: lw          $t8, 0x24($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X24);
    // 0x80084BCC: beq         $t8, $zero, L_80084BFC
    if (ctx->r24 == 0) {
        // 0x80084BD0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_80084BFC;
    }
    // 0x80084BD0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80084BD4: lw          $t9, 0x80($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X80);
    // 0x80084BD8: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x80084BDC: sll         $v1, $t9, 3
    ctx->r3 = S32(ctx->r25 << 3);
    // 0x80084BE0: subu        $v1, $v1, $t9
    ctx->r3 = SUB32(ctx->r3, ctx->r25);
    // 0x80084BE4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x80084BE8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80084BEC: sw          $s1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r17;
    // 0x80084BF0: lw          $v0, 0x14($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X14);
    // 0x80084BF4: sw          $zero, 0x24($sp)
    MEM_W(0X24, ctx->r29) = 0;
    // 0x80084BF8: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
L_80084BFC:
    // 0x80084BFC: addu        $a2, $s1, $zero
    ctx->r6 = ADD32(ctx->r17, 0);
    // 0x80084C00: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084C04: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80084C08: addiu       $v1, $v1, -0x5B30
    ctx->r3 = ADD32(ctx->r3, -0X5B30);
    // 0x80084C0C: addiu       $s0, $zero, -0x8
    ctx->r16 = ADD32(0, -0X8);
    // 0x80084C10: lw          $t7, 0x80($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X80);
    // 0x80084C14: lw          $a0, 0x14($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X14);
    // 0x80084C18: sll         $v0, $t7, 3
    ctx->r2 = S32(ctx->r15 << 3);
    // 0x80084C1C: subu        $v0, $v0, $t7
    ctx->r2 = SUB32(ctx->r2, ctx->r15);
    // 0x80084C20: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80084C24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80084C28: sw          $a0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r4;
    // 0x80084C2C: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x80084C30: lui         $v1, 0x100
    ctx->r3 = S32(0X100 << 16);
    // 0x80084C34: lbu         $v0, 0x10($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X10);
    // 0x80084C38: lw          $s4, 0x1C($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X1C);
    // 0x80084C3C: sll         $a1, $v0, 12
    ctx->r5 = S32(ctx->r2 << 12);
    // 0x80084C40: andi        $v0, $v0, 0x7F
    ctx->r2 = ctx->r2 & 0X7F;
    // 0x80084C44: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80084C48: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x80084C4C: or          $a1, $a1, $v0
    ctx->r5 = ctx->r5 | ctx->r2;
    // 0x80084C50: sw          $a1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r5;
    // 0x80084C54: lui         $a1, 0x8035
    ctx->r5 = S32(0X8035 << 16);
    // 0x80084C58: addiu       $a1, $a1, -0x1E0
    ctx->r5 = ADD32(ctx->r5, -0X1E0);
    // 0x80084C5C: sw          $s4, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r20;
    // 0x80084C60: lbu         $v1, 0x10($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X10);
    // 0x80084C64: lw          $s5, 0x18($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X18);
    // 0x80084C68: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x80084C6C: addu        $s4, $s4, $v0
    ctx->r20 = ADD32(ctx->r20, ctx->r2);
    // 0x80084C70: lbu         $v0, 0x11($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X11);
    // 0x80084C74: subu        $s5, $s5, $v1
    ctx->r21 = SUB32(ctx->r21, ctx->r3);
    // 0x80084C78: sw          $s4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r20;
    // 0x80084C7C: sw          $s5, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r21;
    // 0x80084C80: sll         $a2, $v0, 1
    ctx->r6 = S32(ctx->r2 << 1);
    // 0x80084C84: addu        $a2, $a2, $v0
    ctx->r6 = ADD32(ctx->r6, ctx->r2);
    // 0x80084C88: addiu       $a2, $a2, 0x7
    ctx->r6 = ADD32(ctx->r6, 0X7);
    // 0x80084C8C: jal         0x80011530
    // 0x80084C90: and         $a2, $a2, $s0
    ctx->r6 = ctx->r6 & ctx->r16;
    func_80011530(rdram, ctx);
        goto after_13;
    // 0x80084C90: and         $a2, $a2, $s0
    ctx->r6 = ctx->r6 & ctx->r16;
    after_13:
    // 0x80084C94: lui         $a3, 0x8035
    ctx->r7 = S32(0X8035 << 16);
    // 0x80084C98: addiu       $a3, $a3, -0x1E0
    ctx->r7 = ADD32(ctx->r7, -0X1E0);
    // 0x80084C9C: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
    // 0x80084CA0: lui         $t1, 0x500
    ctx->r9 = S32(0X500 << 16);
    // 0x80084CA4: addiu       $a2, $a3, 0x2
    ctx->r6 = ADD32(ctx->r7, 0X2);
    // 0x80084CA8: lbu         $v1, 0x11($sp)
    ctx->r3 = MEM_BU(ctx->r29, 0X11);
    // 0x80084CAC: addiu       $a1, $s1, -0x4
    ctx->r5 = ADD32(ctx->r17, -0X4);
    // 0x80084CB0: sll         $v0, $v1, 1
    ctx->r2 = S32(ctx->r3 << 1);
    // 0x80084CB4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80084CB8: addiu       $v0, $v0, 0x7
    ctx->r2 = ADD32(ctx->r2, 0X7);
    // 0x80084CBC: and         $v0, $v0, $s0
    ctx->r2 = ctx->r2 & ctx->r16;
    // 0x80084CC0: addu        $fp, $fp, $v0
    ctx->r30 = ADD32(ctx->r30, ctx->r2);
L_80084CC4:
    // 0x80084CC4: lbu         $v0, 0x11($sp)
    ctx->r2 = MEM_BU(ctx->r29, 0X11);
    // 0x80084CC8: slt         $v0, $t0, $v0
    ctx->r2 = SIGNED(ctx->r8) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80084CCC: beq         $v0, $zero, L_80084D24
    if (ctx->r2 == 0) {
        // 0x80084CD0: addiu       $a1, $a1, 0x8
        ctx->r5 = ADD32(ctx->r5, 0X8);
            goto L_80084D24;
    }
    // 0x80084CD0: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x80084CD4: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084CD8: lbu         $v0, -0x1($a2)
    ctx->r2 = MEM_BU(ctx->r6, -0X1);
    // 0x80084CDC: lbu         $a0, 0x0($a2)
    ctx->r4 = MEM_BU(ctx->r6, 0X0);
    // 0x80084CE0: addiu       $a2, $a2, 0x3
    ctx->r6 = ADD32(ctx->r6, 0X3);
    // 0x80084CE4: lbu         $v1, 0x0($a3)
    ctx->r3 = MEM_BU(ctx->r7, 0X0);
    // 0x80084CE8: addiu       $a3, $a3, 0x3
    ctx->r7 = ADD32(ctx->r7, 0X3);
    // 0x80084CEC: addiu       $t0, $t0, 0x1
    ctx->r8 = ADD32(ctx->r8, 0X1);
    // 0x80084CF0: sw          $zero, 0x0($a1)
    MEM_W(0X0, ctx->r5) = 0;
    // 0x80084CF4: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x80084CF8: andi        $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 & 0XFF;
    // 0x80084CFC: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x80084D00: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x80084D04: andi        $v0, $v0, 0xFE00
    ctx->r2 = ctx->r2 & 0XFE00;
    // 0x80084D08: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x80084D0C: sll         $a0, $a0, 1
    ctx->r4 = S32(ctx->r4 << 1);
    // 0x80084D10: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x80084D14: or          $v1, $v1, $a0
    ctx->r3 = ctx->r3 | ctx->r4;
    // 0x80084D18: or          $v1, $v1, $t1
    ctx->r3 = ctx->r3 | ctx->r9;
    // 0x80084D1C: j           L_80084CC4
    // 0x80084D20: sw          $v1, -0x4($a1)
    MEM_W(-0X4, ctx->r5) = ctx->r3;
        goto L_80084CC4;
    // 0x80084D20: sw          $v1, -0x4($a1)
    MEM_W(-0X4, ctx->r5) = ctx->r3;
L_80084D24:
    // 0x80084D24: lbu         $t8, 0x12($sp)
    ctx->r24 = MEM_BU(ctx->r29, 0X12);
    // 0x80084D28: lbu         $t9, 0x13($sp)
    ctx->r25 = MEM_BU(ctx->r29, 0X13);
    // 0x80084D2C: lw          $s3, 0x14($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X14);
    // 0x80084D30: sb          $t8, 0x47($sp)
    MEM_B(0X47, ctx->r29) = ctx->r24;
    // 0x80084D34: j           L_800838E0
    // 0x80084D38: sb          $t9, 0x4F($sp)
    MEM_B(0X4F, ctx->r29) = ctx->r25;
        goto L_800838E0;
    // 0x80084D38: sb          $t9, 0x4F($sp)
    MEM_B(0X4F, ctx->r29) = ctx->r25;
L_80084D3C:
    // 0x80084D3C: addu        $v1, $s1, $zero
    ctx->r3 = ADD32(ctx->r17, 0);
    // 0x80084D40: addiu       $s1, $s1, 0x8
    ctx->r17 = ADD32(ctx->r17, 0X8);
    // 0x80084D44: lui         $s3, 0x8035
    ctx->r19 = S32(0X8035 << 16);
    // 0x80084D48: addiu       $a1, $s3, -0x1E0
    ctx->r5 = ADD32(ctx->r19, -0X1E0);
    // 0x80084D4C: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x80084D50: lui         $v0, 0xDF00
    ctx->r2 = S32(0XDF00 << 16);
    // 0x80084D54: lui         $s2, 0x800D
    ctx->r18 = S32(0X800D << 16);
    // 0x80084D58: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80084D5C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80084D60: jal         0x80011530
    // 0x80084D64: sw          $s1, 0x523C($s2)
    MEM_W(0X523C, ctx->r18) = ctx->r17;
    func_80011530(rdram, ctx);
        goto after_14;
    // 0x80084D64: sw          $s1, 0x523C($s2)
    MEM_W(0X523C, ctx->r18) = ctx->r17;
    after_14:
    // 0x80084D68: addiu       $fp, $fp, 0x8
    ctx->r30 = ADD32(ctx->r30, 0X8);
    // 0x80084D6C: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x80084D70: lui         $s1, 0xB066
    ctx->r17 = S32(0XB066 << 16);
    // 0x80084D74: addiu       $s1, $s1, 0x6E80
    ctx->r17 = ADD32(ctx->r17, 0X6E80);
    // 0x80084D78: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80084D7C: addiu       $v0, $v0, -0x5B30
    ctx->r2 = ADD32(ctx->r2, -0X5B30);
    // 0x80084D80: lw          $a1, 0x523C($s2)
    ctx->r5 = MEM_W(ctx->r18, 0X523C);
    // 0x80084D84: lw          $a2, -0x1E0($s3)
    ctx->r6 = MEM_W(ctx->r19, -0X1E0);
    // 0x80084D88: lw          $t7, 0x80($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X80);
    // 0x80084D8C: subu        $a2, $a2, $fp
    ctx->r6 = SUB32(ctx->r6, ctx->r30);
    // 0x80084D90: addu        $a2, $a2, $s1
    ctx->r6 = ADD32(ctx->r6, ctx->r17);
    // 0x80084D94: sll         $s0, $t7, 3
    ctx->r16 = S32(ctx->r15 << 3);
    // 0x80084D98: subu        $s0, $s0, $t7
    ctx->r16 = SUB32(ctx->r16, ctx->r15);
    // 0x80084D9C: sll         $s0, $s0, 2
    ctx->r16 = S32(ctx->r16 << 2);
    // 0x80084DA0: addu        $s0, $s0, $v0
    ctx->r16 = ADD32(ctx->r16, ctx->r2);
    // 0x80084DA4: jal         0x80011530
    // 0x80084DA8: sw          $a1, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r5;
    func_80011530(rdram, ctx);
        goto after_15;
    // 0x80084DA8: sw          $a1, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r5;
    after_15:
    // 0x80084DAC: addiu       $s1, $s1, 0x7
    ctx->r17 = ADD32(ctx->r17, 0X7);
    // 0x80084DB0: addiu       $a1, $zero, -0x8
    ctx->r5 = ADD32(0, -0X8);
    // 0x80084DB4: lw          $v0, -0x1E0($s3)
    ctx->r2 = MEM_W(ctx->r19, -0X1E0);
    // 0x80084DB8: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    // 0x80084DBC: lw          $v1, 0x523C($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X523C);
    // 0x80084DC0: subu        $v0, $v0, $fp
    ctx->r2 = SUB32(ctx->r2, ctx->r30);
    // 0x80084DC4: addu        $v0, $v0, $s1
    ctx->r2 = ADD32(ctx->r2, ctx->r17);
    // 0x80084DC8: and         $v0, $v0, $a1
    ctx->r2 = ctx->r2 & ctx->r5;
    // 0x80084DCC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80084DD0: subu        $a1, $v1, $a0
    ctx->r5 = SUB32(ctx->r3, ctx->r4);
    // 0x80084DD4: jal         0x8002B240
    // 0x80084DD8: sw          $v1, 0x523C($s2)
    MEM_W(0X523C, ctx->r18) = ctx->r3;
    osWritebackDCache_recomp(rdram, ctx);
        goto after_16;
    // 0x80084DD8: sw          $v1, 0x523C($s2)
    MEM_W(0X523C, ctx->r18) = ctx->r3;
    after_16:
    // 0x80084DDC: lw          $s4, 0x20($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X20);
    // 0x80084DE0: sw          $s4, 0x0($s0)
    MEM_W(0X0, ctx->r16) = ctx->r20;
L_80084DE4:
    // 0x80084DE4: lw          $ra, 0x74($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X74);
    // 0x80084DE8: lw          $fp, 0x70($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X70);
    // 0x80084DEC: lw          $s7, 0x6C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X6C);
    // 0x80084DF0: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x80084DF4: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x80084DF8: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x80084DFC: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x80084E00: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x80084E04: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x80084E08: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x80084E0C: ldc1        $f20, 0x78($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X78);
    // 0x80084E10: jr          $ra
    // 0x80084E14: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
    return;
    // 0x80084E14: addiu       $sp, $sp, 0x80
    ctx->r29 = ADD32(ctx->r29, 0X80);
;}
