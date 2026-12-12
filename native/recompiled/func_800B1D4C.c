#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B1D4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B1D4C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B1D50: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B1D54: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x800B1D58: beq         $a1, $a2, L_800B1E94
    if (ctx->r5 == ctx->r6) {
        // 0x800B1D5C: addu        $a3, $a0, $zero
        ctx->r7 = ADD32(ctx->r4, 0);
            goto L_800B1E94;
    }
    // 0x800B1D5C: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800B1D60: slti        $v0, $a1, 0x2
    ctx->r2 = SIGNED(ctx->r5) < 0X2 ? 1 : 0;
    // 0x800B1D64: beql        $v0, $zero, L_800B1D7C
    if (ctx->r2 == 0) {
        // 0x800B1D68: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800B1D7C;
    }
    goto skip_0;
    // 0x800B1D68: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x800B1D6C: beq         $a1, $zero, L_800B1D8C
    if (ctx->r5 == 0) {
        // 0x800B1D70: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_800B1D8C;
    }
    // 0x800B1D70: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B1D74: j           L_800B1F14
    // 0x800B1D78: nop

        goto L_800B1F14;
    // 0x800B1D78: nop

L_800B1D7C:
    // 0x800B1D7C: beql        $a1, $v0, L_800B1F10
    if (ctx->r5 == ctx->r2) {
        // 0x800B1D80: sw          $a2, 0x74($a3)
        MEM_W(0X74, ctx->r7) = ctx->r6;
            goto L_800B1F10;
    }
    goto skip_1;
    // 0x800B1D80: sw          $a2, 0x74($a3)
    MEM_W(0X74, ctx->r7) = ctx->r6;
    skip_1:
    // 0x800B1D84: j           L_800B1F14
    // 0x800B1D88: nop

        goto L_800B1F14;
    // 0x800B1D88: nop

L_800B1D8C:
    // 0x800B1D8C: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800B1D90: addiu       $a1, $a0, -0x6020
    ctx->r5 = ADD32(ctx->r4, -0X6020);
    // 0x800B1D94: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1D98: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B1D9C: sw          $v0, 0x7B20($v1)
    MEM_W(0X7B20, ctx->r3) = ctx->r2;
    // 0x800B1DA0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1DA4: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B1DA8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1DAC: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B1DB0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1DB4: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B1DB8: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B1DBC: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B1DC0: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B1DC4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B1DC8: addiu       $t0, $zero, 0x6
    ctx->r8 = ADD32(0, 0X6);
    // 0x800B1DCC: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    // 0x800B1DD0: lbu         $v0, -0x6020($a0)
    ctx->r2 = MEM_BU(ctx->r4, -0X6020);
    // 0x800B1DD4: j           L_800B1DE4
    // 0x800B1DD8: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
        goto L_800B1DE4;
    // 0x800B1DD8: addiu       $v1, $zero, 0x4
    ctx->r3 = ADD32(0, 0X4);
L_800B1DDC:
    // 0x800B1DDC: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800B1DE0: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
L_800B1DE4:
    // 0x800B1DE4: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B1DE8: bnel        $v0, $t0, L_800B1DDC
    if (ctx->r2 != ctx->r8) {
        // 0x800B1DEC: addiu       $a1, $a1, 0x24
        ctx->r5 = ADD32(ctx->r5, 0X24);
            goto L_800B1DDC;
    }
    goto skip_2;
    // 0x800B1DEC: addiu       $a1, $a1, 0x24
    ctx->r5 = ADD32(ctx->r5, 0X24);
    skip_2:
    // 0x800B1DF0: lbu         $v0, 0x1($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X1);
    // 0x800B1DF4: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B1DF8: bne         $v0, $v1, L_800B1DDC
    if (ctx->r2 != ctx->r3) {
        // 0x800B1DFC: addiu       $a1, $a1, 0x24
        ctx->r5 = ADD32(ctx->r5, 0X24);
            goto L_800B1DDC;
    }
    // 0x800B1DFC: addiu       $a1, $a1, 0x24
    ctx->r5 = ADD32(ctx->r5, 0X24);
    // 0x800B1E00: lw          $v0, 0x10($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X10);
    // 0x800B1E04: bne         $v0, $a2, L_800B1E14
    if (ctx->r2 != ctx->r6) {
        // 0x800B1E08: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B1E14;
    }
    // 0x800B1E08: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B1E0C: j           L_800B1E5C
    // 0x800B1E10: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
        goto L_800B1E5C;
    // 0x800B1E10: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
L_800B1E14:
    // 0x800B1E14: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B1E18: addiu       $v1, $v0, -0x6020
    ctx->r3 = ADD32(ctx->r2, -0X6020);
    // 0x800B1E1C: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B1E20: j           L_800B1E30
    // 0x800B1E24: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
        goto L_800B1E30;
    // 0x800B1E24: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
L_800B1E28:
    // 0x800B1E28: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B1E2C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800B1E30:
    // 0x800B1E30: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B1E34: bnel        $v0, $a1, L_800B1E28
    if (ctx->r2 != ctx->r5) {
        // 0x800B1E38: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B1E28;
    }
    goto skip_3;
    // 0x800B1E38: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    skip_3:
    // 0x800B1E3C: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B1E40: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B1E44: bne         $v0, $zero, L_800B1E28
    if (ctx->r2 != 0) {
        // 0x800B1E48: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B1E28;
    }
    // 0x800B1E48: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x800B1E4C: lw          $v0, 0x10($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X10);
    // 0x800B1E50: bne         $v0, $a0, L_800B1E5C
    if (ctx->r2 != ctx->r4) {
        // 0x800B1E54: addiu       $v0, $zero, 0x1A
        ctx->r2 = ADD32(0, 0X1A);
            goto L_800B1E5C;
    }
    // 0x800B1E54: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
    // 0x800B1E58: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
L_800B1E5C:
    // 0x800B1E5C: sw          $v0, 0x84($a3)
    MEM_W(0X84, ctx->r7) = ctx->r2;
    // 0x800B1E60: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x800B1E64: addu        $t3, $zero, $zero
    ctx->r11 = ADD32(0, 0);
    // 0x800B1E68: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1E6C: sw          $t2, 0x68($a3)
    MEM_W(0X68, ctx->r7) = ctx->r10;
    // 0x800B1E70: sw          $t3, 0x6C($a3)
    MEM_W(0X6C, ctx->r7) = ctx->r11;
    // 0x800B1E74: jal         0x80019E80
    // 0x800B1E78: sw          $v0, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r2;
    osGetTime_recomp(rdram, ctx);
        goto after_0;
    // 0x800B1E78: sw          $v0, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r2;
    after_0:
    // 0x800B1E7C: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B1E80: sw          $v0, 0x7B38($at)
    MEM_W(0X7B38, ctx->r1) = ctx->r2;
    // 0x800B1E84: lui         $at, 0x8010
    ctx->r1 = S32(0X8010 << 16);
    // 0x800B1E88: sw          $v1, 0x7B3C($at)
    MEM_W(0X7B3C, ctx->r1) = ctx->r3;
    // 0x800B1E8C: j           L_800B1F14
    // 0x800B1E90: nop

        goto L_800B1F14;
    // 0x800B1E90: nop

L_800B1E94:
    // 0x800B1E94: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B1E98: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800B1E9C: addiu       $v1, $v1, -0x69C0
    ctx->r3 = ADD32(ctx->r3, -0X69C0);
    // 0x800B1EA0: lw          $a0, 0x10($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X10);
    // 0x800B1EA4: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B1EA8: sw          $v0, 0x7B20($a1)
    MEM_W(0X7B20, ctx->r5) = ctx->r2;
    // 0x800B1EAC: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x800B1EB0: sw          $a0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r4;
    // 0x800B1EB4: lw          $v1, 0x40($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X40);
    // 0x800B1EB8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1EBC: bne         $v1, $zero, L_800B1F14
    if (ctx->r3 != 0) {
        // 0x800B1EC0: sw          $a2, 0x7B30($v0)
        MEM_W(0X7B30, ctx->r2) = ctx->r6;
            goto L_800B1F14;
    }
    // 0x800B1EC0: sw          $a2, 0x7B30($v0)
    MEM_W(0X7B30, ctx->r2) = ctx->r6;
    // 0x800B1EC4: bne         $a0, $zero, L_800B1ED0
    if (ctx->r4 != 0) {
        // 0x800B1EC8: addiu       $v0, $zero, 0x1C
        ctx->r2 = ADD32(0, 0X1C);
            goto L_800B1ED0;
    }
    // 0x800B1EC8: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x800B1ECC: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
L_800B1ED0:
    // 0x800B1ED0: sw          $v0, 0x84($a3)
    MEM_W(0X84, ctx->r7) = ctx->r2;
    // 0x800B1ED4: addu        $t2, $zero, $zero
    ctx->r10 = ADD32(0, 0);
    // 0x800B1ED8: addu        $t3, $zero, $zero
    ctx->r11 = ADD32(0, 0);
    // 0x800B1EDC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B1EE0: sw          $v0, 0x40($a3)
    MEM_W(0X40, ctx->r7) = ctx->r2;
    // 0x800B1EE4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1EE8: lw          $v1, 0x3C($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X3C);
    // 0x800B1EEC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B1EF0: sw          $t2, 0x68($a3)
    MEM_W(0X68, ctx->r7) = ctx->r10;
    // 0x800B1EF4: sw          $t3, 0x6C($a3)
    MEM_W(0X6C, ctx->r7) = ctx->r11;
    // 0x800B1EF8: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B1EFC: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B1F00: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B1F04: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B1F08: j           L_800B1F14
    // 0x800B1F0C: sw          $v0, 0x7B28($a0)
    MEM_W(0X7B28, ctx->r4) = ctx->r2;
        goto L_800B1F14;
    // 0x800B1F0C: sw          $v0, 0x7B28($a0)
    MEM_W(0X7B28, ctx->r4) = ctx->r2;
L_800B1F10:
    // 0x800B1F10: sw          $zero, 0x78($a3)
    MEM_W(0X78, ctx->r7) = 0;
L_800B1F14:
    // 0x800B1F14: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B1F18: jr          $ra
    // 0x800B1F1C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B1F1C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
