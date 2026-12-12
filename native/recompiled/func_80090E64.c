#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090E64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090E64: addiu       $sp, $sp, -0xE8
    ctx->r29 = ADD32(ctx->r29, -0XE8);
    // 0x80090E68: sw          $s2, 0xD8($sp)
    MEM_W(0XD8, ctx->r29) = ctx->r18;
    // 0x80090E6C: lui         $s2, 0x800D
    ctx->r18 = S32(0X800D << 16);
    // 0x80090E70: lw          $v0, 0x7260($s2)
    ctx->r2 = MEM_W(ctx->r18, 0X7260);
    // 0x80090E74: sw          $s3, 0xDC($sp)
    MEM_W(0XDC, ctx->r29) = ctx->r19;
    // 0x80090E78: addiu       $s3, $s2, 0x7260
    ctx->r19 = ADD32(ctx->r18, 0X7260);
    // 0x80090E7C: sw          $ra, 0xE4($sp)
    MEM_W(0XE4, ctx->r29) = ctx->r31;
    // 0x80090E80: sw          $s4, 0xE0($sp)
    MEM_W(0XE0, ctx->r29) = ctx->r20;
    // 0x80090E84: sw          $s1, 0xD4($sp)
    MEM_W(0XD4, ctx->r29) = ctx->r17;
    // 0x80090E88: beq         $v0, $zero, L_80090FF8
    if (ctx->r2 == 0) {
        // 0x80090E8C: sw          $s0, 0xD0($sp)
        MEM_W(0XD0, ctx->r29) = ctx->r16;
            goto L_80090FF8;
    }
    // 0x80090E8C: sw          $s0, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r16;
    // 0x80090E90: addiu       $v0, $sp, 0x98
    ctx->r2 = ADD32(ctx->r29, 0X98);
    // 0x80090E94: sw          $zero, 0x98($sp)
    MEM_W(0X98, ctx->r29) = 0;
    // 0x80090E98: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80090E9C: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80090EA0: addiu       $v0, $sp, 0xA4
    ctx->r2 = ADD32(ctx->r29, 0XA4);
    // 0x80090EA4: addiu       $s0, $sp, 0x10
    ctx->r16 = ADD32(ctx->r29, 0X10);
    // 0x80090EA8: addiu       $s1, $sp, 0x14
    ctx->r17 = ADD32(ctx->r29, 0X14);
    // 0x80090EAC: sw          $zero, 0xA4($sp)
    MEM_W(0XA4, ctx->r29) = 0;
    // 0x80090EB0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80090EB4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80090EB8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80090EBC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80090EC0: lw          $s4, 0x735C($v0)
    ctx->r20 = MEM_W(ctx->r2, 0X735C);
    // 0x80090EC4: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x80090EC8: sw          $s1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r17;
    // 0x80090ECC: sw          $zero, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = 0;
    // 0x80090ED0: sw          $zero, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = 0;
    // 0x80090ED4: jal         0x80096AE0
    // 0x80090ED8: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    func_80096AE0(rdram, ctx);
        goto after_0;
    // 0x80090ED8: sw          $zero, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = 0;
    after_0:
    // 0x80090EDC: addu        $t2, $s3, $zero
    ctx->r10 = ADD32(ctx->r19, 0);
    // 0x80090EE0: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80090EE4: sb          $v0, 0xAF($s0)
    MEM_B(0XAF, ctx->r16) = ctx->r2;
    // 0x80090EE8: sb          $v0, 0xAE($s0)
    MEM_B(0XAE, ctx->r16) = ctx->r2;
    // 0x80090EEC: sb          $v0, 0xAD($s0)
    MEM_B(0XAD, ctx->r16) = ctx->r2;
    // 0x80090EF0: sb          $v0, 0xAC($s0)
    MEM_B(0XAC, ctx->r16) = ctx->r2;
    // 0x80090EF4: sw          $zero, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = 0;
    // 0x80090EF8: lw          $v1, 0x7260($s2)
    ctx->r3 = MEM_W(ctx->r18, 0X7260);
    // 0x80090EFC: lw          $v0, 0x84($t2)
    ctx->r2 = MEM_W(ctx->r10, 0X84);
    // 0x80090F00: addiu       $a0, $t2, 0x4
    ctx->r4 = ADD32(ctx->r10, 0X4);
    // 0x80090F04: sw          $s1, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r17;
    // 0x80090F08: sltu        $v0, $a0, $v0
    ctx->r2 = ctx->r4 < ctx->r2 ? 1 : 0;
    // 0x80090F0C: beq         $v0, $zero, L_80090F38
    if (ctx->r2 == 0) {
        // 0x80090F10: sw          $v1, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r3;
            goto L_80090F38;
    }
    // 0x80090F10: sw          $v1, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r3;
L_80090F14:
    // 0x80090F14: lw          $v0, 0x84($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X84);
    // 0x80090F18: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80090F1C: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80090F20: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80090F24: lw          $v1, 0x84($t2)
    ctx->r3 = MEM_W(ctx->r10, 0X84);
    // 0x80090F28: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80090F2C: sltu        $v1, $a0, $v1
    ctx->r3 = ctx->r4 < ctx->r3 ? 1 : 0;
    // 0x80090F30: bne         $v1, $zero, L_80090F14
    if (ctx->r3 != 0) {
        // 0x80090F34: sw          $v0, 0x84($s0)
        MEM_W(0X84, ctx->r16) = ctx->r2;
            goto L_80090F14;
    }
    // 0x80090F34: sw          $v0, 0x84($s0)
    MEM_W(0X84, ctx->r16) = ctx->r2;
L_80090F38:
    // 0x80090F38: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80090F3C: lui         $t4, 0x800D
    ctx->r12 = S32(0X800D << 16);
    // 0x80090F40: lw          $t5, 0x88($t2)
    ctx->r13 = MEM_W(ctx->r10, 0X88);
    // 0x80090F44: lw          $t6, 0x8C($t2)
    ctx->r14 = MEM_W(ctx->r10, 0X8C);
    // 0x80090F48: lw          $t7, 0x90($t2)
    ctx->r15 = MEM_W(ctx->r10, 0X90);
    // 0x80090F4C: sw          $t5, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r13;
    // 0x80090F50: sw          $t6, 0x8C($s0)
    MEM_W(0X8C, ctx->r16) = ctx->r14;
    // 0x80090F54: sw          $t7, 0x90($s0)
    MEM_W(0X90, ctx->r16) = ctx->r15;
    // 0x80090F58: lw          $t5, 0x94($t2)
    ctx->r13 = MEM_W(ctx->r10, 0X94);
    // 0x80090F5C: lw          $t6, 0x98($t2)
    ctx->r14 = MEM_W(ctx->r10, 0X98);
    // 0x80090F60: lw          $t7, 0x9C($t2)
    ctx->r15 = MEM_W(ctx->r10, 0X9C);
    // 0x80090F64: sw          $t5, 0x94($s0)
    MEM_W(0X94, ctx->r16) = ctx->r13;
    // 0x80090F68: sw          $t6, 0x98($s0)
    MEM_W(0X98, ctx->r16) = ctx->r14;
    // 0x80090F6C: sw          $t7, 0x9C($s0)
    MEM_W(0X9C, ctx->r16) = ctx->r15;
    // 0x80090F70: sw          $zero, 0x7260($v0)
    MEM_W(0X7260, ctx->r2) = 0;
    // 0x80090F74: lw          $v1, 0xA0($t2)
    ctx->r3 = MEM_W(ctx->r10, 0XA0);
    // 0x80090F78: lw          $a0, 0xA4($t2)
    ctx->r4 = MEM_W(ctx->r10, 0XA4);
    // 0x80090F7C: lw          $a1, 0xA8($t2)
    ctx->r5 = MEM_W(ctx->r10, 0XA8);
    // 0x80090F80: lbu         $a2, 0xAC($t2)
    ctx->r6 = MEM_BU(ctx->r10, 0XAC);
    // 0x80090F84: lbu         $a3, 0xAD($t2)
    ctx->r7 = MEM_BU(ctx->r10, 0XAD);
    // 0x80090F88: lbu         $t0, 0xAE($t2)
    ctx->r8 = MEM_BU(ctx->r10, 0XAE);
    // 0x80090F8C: lw          $t1, 0xB4($t2)
    ctx->r9 = MEM_W(ctx->r10, 0XB4);
    // 0x80090F90: lw          $t2, 0xB0($t2)
    ctx->r10 = MEM_W(ctx->r10, 0XB0);
    // 0x80090F94: lw          $t3, 0x10($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X10);
    // 0x80090F98: addiu       $v0, $sp, 0x10
    ctx->r2 = ADD32(ctx->r29, 0X10);
    // 0x80090F9C: sw          $v0, 0x735C($t4)
    MEM_W(0X735C, ctx->r12) = ctx->r2;
    // 0x80090FA0: sw          $v1, 0xA0($s0)
    MEM_W(0XA0, ctx->r16) = ctx->r3;
    // 0x80090FA4: sw          $a0, 0xA4($s0)
    MEM_W(0XA4, ctx->r16) = ctx->r4;
    // 0x80090FA8: sw          $a1, 0xA8($s0)
    MEM_W(0XA8, ctx->r16) = ctx->r5;
    // 0x80090FAC: sb          $a2, 0xAC($s0)
    MEM_B(0XAC, ctx->r16) = ctx->r6;
    // 0x80090FB0: sb          $a3, 0xAD($s0)
    MEM_B(0XAD, ctx->r16) = ctx->r7;
    // 0x80090FB4: sb          $t0, 0xAE($s0)
    MEM_B(0XAE, ctx->r16) = ctx->r8;
    // 0x80090FB8: sw          $t1, 0xB4($s0)
    MEM_W(0XB4, ctx->r16) = ctx->r9;
    // 0x80090FBC: beq         $t3, $zero, L_80090FF0
    if (ctx->r11 == 0) {
        // 0x80090FC0: sw          $t2, 0xB0($s0)
        MEM_W(0XB0, ctx->r16) = ctx->r10;
            goto L_80090FF0;
    }
    // 0x80090FC0: sw          $t2, 0xB0($s0)
    MEM_W(0XB0, ctx->r16) = ctx->r10;
    // 0x80090FC4: addu        $s0, $t4, $zero
    ctx->r16 = ADD32(ctx->r12, 0);
L_80090FC8:
    // 0x80090FC8: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80090FCC: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80090FD0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80090FD4: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80090FD8: jalr        $a0
    // 0x80090FDC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    LOOKUP_FUNC(ctx->r4)(rdram, ctx);
        goto after_1;
    // 0x80090FDC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    after_1:
    // 0x80090FE0: lw          $v0, 0x735C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X735C);
    // 0x80090FE4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80090FE8: bne         $v0, $zero, L_80090FC8
    if (ctx->r2 != 0) {
        // 0x80090FEC: nop
    
            goto L_80090FC8;
    }
    // 0x80090FEC: nop

L_80090FF0:
    // 0x80090FF0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80090FF4: sw          $s4, 0x735C($v0)
    MEM_W(0X735C, ctx->r2) = ctx->r20;
L_80090FF8:
    // 0x80090FF8: lw          $ra, 0xE4($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XE4);
    // 0x80090FFC: lw          $s4, 0xE0($sp)
    ctx->r20 = MEM_W(ctx->r29, 0XE0);
    // 0x80091000: lw          $s3, 0xDC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XDC);
    // 0x80091004: lw          $s2, 0xD8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0XD8);
    // 0x80091008: lw          $s1, 0xD4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0XD4);
    // 0x8009100C: lw          $s0, 0xD0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0XD0);
    // 0x80091010: jr          $ra
    // 0x80091014: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
    return;
    // 0x80091014: addiu       $sp, $sp, 0xE8
    ctx->r29 = ADD32(ctx->r29, 0XE8);
;}
