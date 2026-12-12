#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B5DDC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B5DDC: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800B5DE0: sw          $s1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r17;
    // 0x800B5DE4: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B5DE8: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800B5DEC: addu        $s0, $a1, $zero
    ctx->r16 = ADD32(ctx->r5, 0);
    // 0x800B5DF0: sw          $ra, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r31;
    // 0x800B5DF4: sw          $s4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r20;
    // 0x800B5DF8: sw          $s3, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r19;
    // 0x800B5DFC: jal         0x80019E80
    // 0x800B5E00: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B5E00: sw          $s2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r18;
    after_0:
    // 0x800B5E04: addu        $s2, $v0, $zero
    ctx->r18 = ADD32(ctx->r2, 0);
    // 0x800B5E08: addu        $s3, $v1, $zero
    ctx->r19 = ADD32(ctx->r3, 0);
    // 0x800B5E0C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B5E10: beq         $s0, $v0, L_800B5ED0
    if (ctx->r16 == ctx->r2) {
        // 0x800B5E14: addu        $s4, $s0, $zero
        ctx->r20 = ADD32(ctx->r16, 0);
            goto L_800B5ED0;
    }
    // 0x800B5E14: addu        $s4, $s0, $zero
    ctx->r20 = ADD32(ctx->r16, 0);
    // 0x800B5E18: slti        $v0, $s0, 0x3
    ctx->r2 = SIGNED(ctx->r16) < 0X3 ? 1 : 0;
    // 0x800B5E1C: beq         $v0, $zero, L_800B5E34
    if (ctx->r2 == 0) {
        // 0x800B5E20: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B5E34;
    }
    // 0x800B5E20: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B5E24: beq         $s0, $v0, L_800B5E50
    if (ctx->r16 == ctx->r2) {
        // 0x800B5E28: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B5E50;
    }
    // 0x800B5E28: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B5E2C: j           L_800B60A0
    // 0x800B5E30: nop

        goto L_800B60A0;
    // 0x800B5E30: nop

L_800B5E34:
    // 0x800B5E34: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B5E38: beq         $s4, $v0, L_800B5FAC
    if (ctx->r20 == ctx->r2) {
        // 0x800B5E3C: addiu       $v0, $zero, 0x4
        ctx->r2 = ADD32(0, 0X4);
            goto L_800B5FAC;
    }
    // 0x800B5E3C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800B5E40: beq         $s4, $v0, L_800B6080
    if (ctx->r20 == ctx->r2) {
        // 0x800B5E44: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800B6080;
    }
    // 0x800B5E44: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B5E48: j           L_800B60A0
    // 0x800B5E4C: nop

        goto L_800B60A0;
    // 0x800B5E4C: nop

L_800B5E50:
    // 0x800B5E50: lw          $v1, -0x1374($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X1374);
    // 0x800B5E54: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x800B5E58: beq         $v1, $a1, L_800B5E94
    if (ctx->r3 == ctx->r5) {
        // 0x800B5E5C: sltiu       $v0, $v1, 0x6
        ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
            goto L_800B5E94;
    }
    // 0x800B5E5C: sltiu       $v0, $v1, 0x6
    ctx->r2 = ctx->r3 < 0X6 ? 1 : 0;
    // 0x800B5E60: beq         $v0, $zero, L_800B5E78
    if (ctx->r2 == 0) {
        // 0x800B5E64: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_800B5E78;
    }
    // 0x800B5E64: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B5E68: beq         $v1, $v0, L_800B5E8C
    if (ctx->r3 == ctx->r2) {
        // 0x800B5E6C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5E8C;
    }
    // 0x800B5E6C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5E70: j           L_800B5EA8
    // 0x800B5E74: nop

        goto L_800B5EA8;
    // 0x800B5E74: nop

L_800B5E78:
    // 0x800B5E78: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B5E7C: beq         $v1, $v0, L_800B5E9C
    if (ctx->r3 == ctx->r2) {
        // 0x800B5E80: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B5E9C;
    }
    // 0x800B5E80: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5E84: j           L_800B5EA8
    // 0x800B5E88: nop

        goto L_800B5EA8;
    // 0x800B5E88: nop

L_800B5E8C:
    // 0x800B5E8C: j           L_800B5EA4
    // 0x800B5E90: sw          $a1, -0x1374($a0)
    MEM_W(-0X1374, ctx->r4) = ctx->r5;
        goto L_800B5EA4;
    // 0x800B5E90: sw          $a1, -0x1374($a0)
    MEM_W(-0X1374, ctx->r4) = ctx->r5;
L_800B5E94:
    // 0x800B5E94: j           L_800B5EA0
    // 0x800B5E98: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
        goto L_800B5EA0;
    // 0x800B5E98: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
L_800B5E9C:
    // 0x800B5E9C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
L_800B5EA0:
    // 0x800B5EA0: sw          $v0, -0x1374($a0)
    MEM_W(-0X1374, ctx->r4) = ctx->r2;
L_800B5EA4:
    // 0x800B5EA4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B5EA8:
    // 0x800B5EA8: lw          $a0, -0x220C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X220C);
    // 0x800B5EAC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5EB0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5EB4: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B5EB8: lw          $a2, -0x1374($v1)
    ctx->r6 = MEM_W(ctx->r3, -0X1374);
    // 0x800B5EBC: lw          $a1, 0xC0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XC0);
    // 0x800B5EC0: jal         0x80028DB4
    // 0x800B5EC4: nop

    func_80028DB4(rdram, ctx);
        goto after_1;
    // 0x800B5EC4: nop

    after_1:
    // 0x800B5EC8: j           L_800B60A0
    // 0x800B5ECC: nop

        goto L_800B60A0;
    // 0x800B5ECC: nop

L_800B5ED0:
    // 0x800B5ED0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5ED4: lw          $v0, -0x1370($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X1370);
    // 0x800B5ED8: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B5EDC: sw          $v0, -0x1370($v1)
    MEM_W(-0X1370, ctx->r3) = ctx->r2;
    // 0x800B5EE0: sltiu       $v0, $v0, 0x6
    ctx->r2 = ctx->r2 < 0X6 ? 1 : 0;
    // 0x800B5EE4: beql        $v0, $zero, L_800B5EEC
    if (ctx->r2 == 0) {
        // 0x800B5EE8: sw          $zero, -0x1370($v1)
        MEM_W(-0X1370, ctx->r3) = 0;
            goto L_800B5EEC;
    }
    goto skip_0;
    // 0x800B5EE8: sw          $zero, -0x1370($v1)
    MEM_W(-0X1370, ctx->r3) = 0;
    skip_0:
L_800B5EEC:
    // 0x800B5EEC: lw          $a0, -0x1370($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X1370);
    // 0x800B5EF0: bne         $a0, $zero, L_800B5F18
    if (ctx->r4 != 0) {
        // 0x800B5EF4: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_800B5F18;
    }
    // 0x800B5EF4: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800B5EF8: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5EFC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5F00: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B5F04: lw          $a0, -0x21E4($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X21E4);
    // 0x800B5F08: lw          $a2, 0x94($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X94);
    // 0x800B5F0C: lw          $a3, 0x9C($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X9C);
    // 0x800B5F10: j           L_800B5F3C
    // 0x800B5F14: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
        goto L_800B5F3C;
    // 0x800B5F14: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
L_800B5F18:
    // 0x800B5F18: bne         $a0, $v0, L_800B5F4C
    if (ctx->r4 != ctx->r2) {
        // 0x800B5F1C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B5F4C;
    }
    // 0x800B5F1C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5F20: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B5F24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5F28: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B5F2C: lw          $v0, 0x13C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X13C);
    // 0x800B5F30: lw          $a0, -0x21E4($v1)
    ctx->r4 = MEM_W(ctx->r3, -0X21E4);
    // 0x800B5F34: lw          $a2, 0x94($v0)
    ctx->r6 = MEM_W(ctx->r2, 0X94);
    // 0x800B5F38: lw          $a3, 0x98($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X98);
L_800B5F3C:
    // 0x800B5F3C: jal         0x80028DB4
    // 0x800B5F40: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    func_80028DB4(rdram, ctx);
        goto after_2;
    // 0x800B5F40: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    after_2:
    // 0x800B5F44: j           L_800B60A0
    // 0x800B5F48: nop

        goto L_800B60A0;
    // 0x800B5F48: nop

L_800B5F4C:
    // 0x800B5F4C: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B5F50: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800B5F54: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B5F58: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B5F5C: lui         $v0, 0x91A2
    ctx->r2 = S32(0X91A2 << 16);
    // 0x800B5F60: ori         $v0, $v0, 0xB3C5
    ctx->r2 = ctx->r2 | 0XB3C5;
    // 0x800B5F64: multu       $v1, $v0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800B5F68: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B5F6C: lw          $v0, 0x13C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5F70: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800B5F74: lw          $a1, 0xA0($v0)
    ctx->r5 = MEM_W(ctx->r2, 0XA0);
    // 0x800B5F78: mfhi        $t0
    ctx->r8 = hi;
    // 0x800B5F7C: jal         0x80028DB4
    // 0x800B5F80: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    func_80028DB4(rdram, ctx);
        goto after_3;
    // 0x800B5F80: srl         $a2, $t0, 11
    ctx->r6 = S32(U32(ctx->r8) >> 11);
    after_3:
    // 0x800B5F84: lui         $a1, 0x8005
    ctx->r5 = S32(0X8005 << 16);
    // 0x800B5F88: addiu       $a1, $a1, -0x531C
    ctx->r5 = ADD32(ctx->r5, -0X531C);
    // 0x800B5F8C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B5F90: lw          $v1, 0x13C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X13C);
    // 0x800B5F94: lw          $a0, -0x21E4($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X21E4);
    // 0x800B5F98: lw          $a2, 0x94($v1)
    ctx->r6 = MEM_W(ctx->r3, 0X94);
    // 0x800B5F9C: jal         0x80028DB4
    // 0x800B5FA0: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
    func_80028DB4(rdram, ctx);
        goto after_4;
    // 0x800B5FA0: addiu       $a3, $sp, 0x10
    ctx->r7 = ADD32(ctx->r29, 0X10);
    after_4:
    // 0x800B5FA4: j           L_800B60A0
    // 0x800B5FA8: nop

        goto L_800B60A0;
    // 0x800B5FA8: nop

L_800B5FAC:
    // 0x800B5FAC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B5FB0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B5FB4: addiu       $a0, $v1, -0x6020
    ctx->r4 = ADD32(ctx->r3, -0X6020);
    // 0x800B5FB8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B5FBC: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B5FC0: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
    // 0x800B5FC4: addiu       $a2, $zero, 0x5
    ctx->r6 = ADD32(0, 0X5);
    // 0x800B5FC8: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    // 0x800B5FCC: sw          $s2, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r18;
    // 0x800B5FD0: sw          $s3, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r19;
    // 0x800B5FD4: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B5FD8: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
    // 0x800B5FDC: lbu         $v0, -0x6020($v1)
    ctx->r2 = MEM_BU(ctx->r3, -0X6020);
    // 0x800B5FE0: j           L_800B5FF0
    // 0x800B5FE4: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
        goto L_800B5FF0;
    // 0x800B5FE4: addiu       $v1, $zero, 0x6
    ctx->r3 = ADD32(0, 0X6);
L_800B5FE8:
    // 0x800B5FE8: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800B5FEC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
L_800B5FF0:
    // 0x800B5FF0: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B5FF4: bnel        $v0, $a2, L_800B5FE8
    if (ctx->r2 != ctx->r6) {
        // 0x800B5FF8: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B5FE8;
    }
    goto skip_1;
    // 0x800B5FF8: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
    skip_1:
    // 0x800B5FFC: lbu         $v0, 0x1($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X1);
    // 0x800B6000: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B6004: bne         $v0, $v1, L_800B5FE8
    if (ctx->r2 != ctx->r3) {
        // 0x800B6008: addiu       $a0, $a0, 0x24
        ctx->r4 = ADD32(ctx->r4, 0X24);
            goto L_800B5FE8;
    }
    // 0x800B6008: addiu       $a0, $a0, 0x24
    ctx->r4 = ADD32(ctx->r4, 0X24);
    // 0x800B600C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B6010: sw          $a1, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r5;
    // 0x800B6014: jal         0x800A035C
    // 0x800B6018: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    func_800A035C(rdram, ctx);
        goto after_5;
    // 0x800B6018: sw          $v0, 0xC($s1)
    MEM_W(0XC, ctx->r17) = ctx->r2;
    after_5:
    // 0x800B601C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B6020: addiu       $a0, $a0, -0x69C0
    ctx->r4 = ADD32(ctx->r4, -0X69C0);
    // 0x800B6024: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6028: lw          $v1, -0x1374($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X1374);
    // 0x800B602C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B6030: sw          $v0, 0x14($a0)
    MEM_W(0X14, ctx->r4) = ctx->r2;
    // 0x800B6034: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6038: lw          $v0, -0x1370($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X1370);
    // 0x800B603C: sw          $zero, 0x1C($a0)
    MEM_W(0X1C, ctx->r4) = 0;
    // 0x800B6040: sw          $v1, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r3;
    // 0x800B6044: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B6048: addiu       $v1, $v1, -0x136C
    ctx->r3 = ADD32(ctx->r3, -0X136C);
    // 0x800B604C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B6050: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800B6054: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800B6058: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B605C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800B6060: sw          $zero, 0x28($a0)
    MEM_W(0X28, ctx->r4) = 0;
    // 0x800B6064: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    // 0x800B6068: sw          $zero, 0xB8($v0)
    MEM_W(0XB8, ctx->r2) = 0;
    // 0x800B606C: sw          $zero, 0x64($v0)
    MEM_W(0X64, ctx->r2) = 0;
    // 0x800B6070: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
    // 0x800B6074: sw          $zero, 0x60($v0)
    MEM_W(0X60, ctx->r2) = 0;
    // 0x800B6078: j           L_800B60A0
    // 0x800B607C: sw          $v1, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r3;
        goto L_800B60A0;
    // 0x800B607C: sw          $v1, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r3;
L_800B6080:
    // 0x800B6080: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B6084: addiu       $v0, $zero, 0x23
    ctx->r2 = ADD32(0, 0X23);
    // 0x800B6088: jal         0x80019E80
    // 0x800B608C: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_6;
    // 0x800B608C: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
    after_6:
    // 0x800B6090: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B6094: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B6098: sw          $s2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->r18;
    // 0x800B609C: sw          $s3, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->r19;
L_800B60A0:
    // 0x800B60A0: lw          $ra, 0x3C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X3C);
    // 0x800B60A4: lw          $s4, 0x38($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X38);
    // 0x800B60A8: lw          $s3, 0x34($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X34);
    // 0x800B60AC: lw          $s2, 0x30($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X30);
    // 0x800B60B0: lw          $s1, 0x2C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X2C);
    // 0x800B60B4: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800B60B8: jr          $ra
    // 0x800B60BC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800B60BC: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
