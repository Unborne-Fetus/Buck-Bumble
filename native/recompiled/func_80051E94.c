#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051E94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051E94: addiu       $sp, $sp, -0x48
    ctx->r29 = ADD32(ctx->r29, -0X48);
    // 0x80051E98: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80051E9C: addiu       $a0, $a0, -0x378C
    ctx->r4 = ADD32(ctx->r4, -0X378C);
    // 0x80051EA0: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80051EA4: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x80051EA8: addiu       $s0, $v0, -0x7CC0
    ctx->r16 = ADD32(ctx->r2, -0X7CC0);
    // 0x80051EAC: sw          $ra, 0x44($sp)
    MEM_W(0X44, ctx->r29) = ctx->r31;
    // 0x80051EB0: sw          $fp, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r30;
    // 0x80051EB4: sw          $s7, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r23;
    // 0x80051EB8: sw          $s6, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r22;
    // 0x80051EBC: sw          $s5, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r21;
    // 0x80051EC0: sw          $s4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r20;
    // 0x80051EC4: sw          $s3, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r19;
    // 0x80051EC8: sw          $s2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r18;
    // 0x80051ECC: sw          $s1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r17;
    // 0x80051ED0: sh          $zero, 0xE($s0)
    MEM_H(0XE, ctx->r16) = 0;
    // 0x80051ED4: sh          $zero, 0xC($s0)
    MEM_H(0XC, ctx->r16) = 0;
    // 0x80051ED8: sh          $zero, 0x6($s0)
    MEM_H(0X6, ctx->r16) = 0;
    // 0x80051EDC: sh          $zero, 0x4($s0)
    MEM_H(0X4, ctx->r16) = 0;
    // 0x80051EE0: sh          $zero, 0xA($s0)
    MEM_H(0XA, ctx->r16) = 0;
    // 0x80051EE4: sh          $zero, 0x2($s0)
    MEM_H(0X2, ctx->r16) = 0;
    // 0x80051EE8: sh          $zero, 0x8($s0)
    MEM_H(0X8, ctx->r16) = 0;
    // 0x80051EEC: jal         0x800170FC
    // 0x80051EF0: sh          $zero, -0x7CC0($v0)
    MEM_H(-0X7CC0, ctx->r2) = 0;
    osContGetReadData_recomp(rdram, ctx);
        goto after_0;
    // 0x80051EF0: sh          $zero, -0x7CC0($v0)
    MEM_H(-0X7CC0, ctx->r2) = 0;
    after_0:
    // 0x80051EF4: addu        $s1, $zero, $zero
    ctx->r17 = ADD32(0, 0);
    // 0x80051EF8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051EFC: addiu       $t0, $v0, -0x37C4
    ctx->r8 = ADD32(ctx->r2, -0X37C4);
    // 0x80051F00: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80051F04: addiu       $a3, $v0, -0x3890
    ctx->r7 = ADD32(ctx->r2, -0X3890);
    // 0x80051F08: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80051F0C: addiu       $s4, $v0, -0x6D40
    ctx->r20 = ADD32(ctx->r2, -0X6D40);
    // 0x80051F10: addiu       $s7, $zero, 0x2
    ctx->r23 = ADD32(0, 0X2);
    // 0x80051F14: lui         $s3, 0x8003
    ctx->r19 = S32(0X8003 << 16);
    // 0x80051F18: lui         $s6, 0x800D
    ctx->r22 = S32(0X800D << 16);
    // 0x80051F1C: lui         $fp, 0x800D
    ctx->r30 = S32(0X800D << 16);
    // 0x80051F20: lui         $s5, 0x800D
    ctx->r21 = S32(0X800D << 16);
    // 0x80051F24: addu        $s2, $s0, $zero
    ctx->r18 = ADD32(ctx->r16, 0);
    // 0x80051F28: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80051F2C:
    // 0x80051F2C: lbu         $v0, -0x37C8($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X37C8);
    // 0x80051F30: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
    // 0x80051F34: srav        $v0, $v0, $v1
    ctx->r2 = S32(SIGNED(ctx->r2) >> (ctx->r3 & 31));
    // 0x80051F38: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x80051F3C: beq         $v0, $zero, L_800523A4
    if (ctx->r2 == 0) {
        // 0x80051F40: sll         $a0, $v1, 1
        ctx->r4 = S32(ctx->r3 << 1);
            goto L_800523A4;
    }
    // 0x80051F40: sll         $a0, $v1, 1
    ctx->r4 = S32(ctx->r3 << 1);
    // 0x80051F44: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
    // 0x80051F48: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x80051F4C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80051F50: addiu       $v1, $v1, -0x378C
    ctx->r3 = ADD32(ctx->r3, -0X378C);
    // 0x80051F54: addu        $s0, $v0, $v1
    ctx->r16 = ADD32(ctx->r2, ctx->r3);
    // 0x80051F58: lbu         $v0, 0x4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X4);
    // 0x80051F5C: beq         $v0, $zero, L_80051F70
    if (ctx->r2 == 0) {
        // 0x80051F60: addu        $a2, $zero, $zero
        ctx->r6 = ADD32(0, 0);
            goto L_80051F70;
    }
    // 0x80051F60: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80051F64: addu        $v0, $a0, $t0
    ctx->r2 = ADD32(ctx->r4, ctx->r8);
    // 0x80051F68: j           L_80051F88
    // 0x80051F6C: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
        goto L_80051F88;
    // 0x80051F6C: sh          $zero, 0x0($v0)
    MEM_H(0X0, ctx->r2) = 0;
L_80051F70:
    // 0x80051F70: addu        $a0, $a0, $t0
    ctx->r4 = ADD32(ctx->r4, ctx->r8);
    // 0x80051F74: lhu         $v1, 0x0($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X0);
    // 0x80051F78: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x80051F7C: xor         $v0, $v1, $v0
    ctx->r2 = ctx->r3 ^ ctx->r2;
    // 0x80051F80: and         $a2, $v1, $v0
    ctx->r6 = ctx->r3 & ctx->r2;
    // 0x80051F84: sh          $v1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r3;
L_80051F88:
    // 0x80051F88: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x80051F8C: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x80051F90: beql        $v0, $zero, L_800523A8
    if (ctx->r2 == 0) {
        // 0x80051F94: addiu       $s1, $s1, 0x1
        ctx->r17 = ADD32(ctx->r17, 0X1);
            goto L_800523A8;
    }
    goto skip_0;
    // 0x80051F94: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    skip_0:
    // 0x80051F98: lbu         $v0, 0x4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X4);
    // 0x80051F9C: beq         $v0, $zero, L_80051FB8
    if (ctx->r2 == 0) {
        // 0x80051FA0: nop
    
            goto L_80051FB8;
    }
    // 0x80051FA0: nop

    // 0x80051FA4: sh          $zero, 0x14($sp)
    MEM_H(0X14, ctx->r29) = 0;
    // 0x80051FA8: sh          $zero, 0x16($sp)
    MEM_H(0X16, ctx->r29) = 0;
    // 0x80051FAC: sh          $zero, 0x10($sp)
    MEM_H(0X10, ctx->r29) = 0;
    // 0x80051FB0: j           L_80051FF4
    // 0x80051FB4: sh          $zero, 0x12($sp)
    MEM_H(0X12, ctx->r29) = 0;
        goto L_80051FF4;
    // 0x80051FB4: sh          $zero, 0x12($sp)
    MEM_H(0X12, ctx->r29) = 0;
L_80051FB8:
    // 0x80051FB8: lb          $v0, 0x2($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X2);
    // 0x80051FBC: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80051FC0: lbu         $v0, 0x64($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X64);
    // 0x80051FC4: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80051FC8: sra         $v0, $v0, 24
    ctx->r2 = S32(SIGNED(ctx->r2) >> 24);
    // 0x80051FCC: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x80051FD0: lb          $v0, 0x3($s0)
    ctx->r2 = MEM_B(ctx->r16, 0X3);
    // 0x80051FD4: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80051FD8: lbu         $v0, 0x64($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X64);
    // 0x80051FDC: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80051FE0: sra         $v0, $v0, 24
    ctx->r2 = S32(SIGNED(ctx->r2) >> 24);
    // 0x80051FE4: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    // 0x80051FE8: lhu         $v0, 0x0($s0)
    ctx->r2 = MEM_HU(ctx->r16, 0X0);
    // 0x80051FEC: sh          $a2, 0x12($sp)
    MEM_H(0X12, ctx->r29) = ctx->r6;
    // 0x80051FF0: sh          $v0, 0x10($sp)
    MEM_H(0X10, ctx->r29) = ctx->r2;
L_80051FF4:
    // 0x80051FF4: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x80051FF8: bne         $v0, $zero, L_80052138
    if (ctx->r2 != 0) {
        // 0x80051FFC: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_80052138;
    }
    // 0x80051FFC: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80052000: lw          $v1, 0x128($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X128);
    // 0x80052004: beq         $v1, $s7, L_80052034
    if (ctx->r3 == ctx->r23) {
        // 0x80052008: slti        $v0, $v1, 0x3
        ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
            goto L_80052034;
    }
    // 0x80052008: slti        $v0, $v1, 0x3
    ctx->r2 = SIGNED(ctx->r3) < 0X3 ? 1 : 0;
    // 0x8005200C: bne         $v0, $zero, L_80052024
    if (ctx->r2 != 0) {
        // 0x80052010: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80052024;
    }
    // 0x80052010: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x80052014: beq         $v1, $v0, L_800520EC
    if (ctx->r3 == ctx->r2) {
        // 0x80052018: nop
    
            goto L_800520EC;
    }
    // 0x80052018: nop

    // 0x8005201C: j           L_80052110
    // 0x80052020: nop

        goto L_80052110;
    // 0x80052020: nop

L_80052024:
    // 0x80052024: bltz        $v1, L_80052110
    if (SIGNED(ctx->r3) < 0) {
        // 0x80052028: nop
    
            goto L_80052110;
    }
    // 0x80052028: nop

    // 0x8005202C: j           L_800520EC
    // 0x80052030: nop

        goto L_800520EC;
    // 0x80052030: nop

L_80052034:
    // 0x80052034: lw          $v0, -0x37B8($s6)
    ctx->r2 = MEM_W(ctx->r22, -0X37B8);
    // 0x80052038: lw          $v1, -0x37B4($fp)
    ctx->r3 = MEM_W(ctx->r30, -0X37B4);
    // 0x8005203C: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x80052040: beq         $v0, $zero, L_800520DC
    if (ctx->r2 == 0) {
        // 0x80052044: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_800520DC;
    }
    // 0x80052044: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80052048: lw          $a1, -0x37B8($s6)
    ctx->r5 = MEM_W(ctx->r22, -0X37B8);
    // 0x8005204C: lw          $v0, -0x37BC($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X37BC);
    // 0x80052050: addiu       $t4, $s3, 0x5F00
    ctx->r12 = ADD32(ctx->r19, 0X5F00);
    // 0x80052054: lwl         $t1, 0x10($sp)
    ctx->r9 = do_lwl(rdram, ctx->r9, ctx->r29, 0X10);
    // 0x80052058: lwr         $t1, 0x13($sp)
    ctx->r9 = do_lwr(rdram, ctx->r9, ctx->r29, 0X13);
    // 0x8005205C: lwl         $t2, 0x14($sp)
    ctx->r10 = do_lwl(rdram, ctx->r10, ctx->r29, 0X14);
    // 0x80052060: lwr         $t2, 0x17($sp)
    ctx->r10 = do_lwr(rdram, ctx->r10, ctx->r29, 0X17);
    // 0x80052064: swl         $t1, 0x0($t4)
    do_swl(rdram, 0X0, ctx->r12, ctx->r9);
    // 0x80052068: swr         $t1, 0x3($t4)
    do_swr(rdram, 0X3, ctx->r12, ctx->r9);
    // 0x8005206C: swl         $t2, 0x4($t4)
    do_swl(rdram, 0X4, ctx->r12, ctx->r10);
    // 0x80052070: swr         $t2, 0x7($t4)
    do_swr(rdram, 0X7, ctx->r12, ctx->r10);
    // 0x80052074: beql        $a1, $v0, L_8005207C
    if (ctx->r5 == ctx->r2) {
        // 0x80052078: sh          $zero, -0x37B0($s5)
        MEM_H(-0X37B0, ctx->r21) = 0;
            goto L_8005207C;
    }
    goto skip_1;
    // 0x80052078: sh          $zero, -0x37B0($s5)
    MEM_H(-0X37B0, ctx->r21) = 0;
    skip_1:
L_8005207C:
    // 0x8005207C: lbu         $v0, 0x2($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X2);
    // 0x80052080: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80052084: sra         $v0, $v0, 24
    ctx->r2 = S32(SIGNED(ctx->r2) >> 24);
    // 0x80052088: sh          $v0, 0x14($sp)
    MEM_H(0X14, ctx->r29) = ctx->r2;
    // 0x8005208C: lbu         $v0, 0x3($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X3);
    // 0x80052090: sll         $v0, $v0, 24
    ctx->r2 = S32(ctx->r2 << 24);
    // 0x80052094: sra         $v0, $v0, 24
    ctx->r2 = S32(SIGNED(ctx->r2) >> 24);
    // 0x80052098: sh          $v0, 0x16($sp)
    MEM_H(0X16, ctx->r29) = ctx->r2;
    // 0x8005209C: lhu         $v0, 0x0($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X0);
    // 0x800520A0: sh          $v0, 0x10($sp)
    MEM_H(0X10, ctx->r29) = ctx->r2;
    // 0x800520A4: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x800520A8: lhu         $v0, -0x37B0($s5)
    ctx->r2 = MEM_HU(ctx->r21, -0X37B0);
    // 0x800520AC: lw          $a0, -0x37B4($fp)
    ctx->r4 = MEM_W(ctx->r30, -0X37B4);
    // 0x800520B0: xor         $v0, $v1, $v0
    ctx->r2 = ctx->r3 ^ ctx->r2;
    // 0x800520B4: and         $v1, $v1, $v0
    ctx->r3 = ctx->r3 & ctx->r2;
    // 0x800520B8: sh          $v1, 0x12($sp)
    MEM_H(0X12, ctx->r29) = ctx->r3;
    // 0x800520BC: lhu         $v1, 0x0($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0X0);
    // 0x800520C0: addiu       $v0, $a1, 0x4
    ctx->r2 = ADD32(ctx->r5, 0X4);
    // 0x800520C4: sw          $v0, -0x37B8($s6)
    MEM_W(-0X37B8, ctx->r22) = ctx->r2;
    // 0x800520C8: bne         $v0, $a0, L_80052110
    if (ctx->r2 != ctx->r4) {
        // 0x800520CC: sh          $v1, -0x37B0($s5)
        MEM_H(-0X37B0, ctx->r21) = ctx->r3;
            goto L_80052110;
    }
    // 0x800520CC: sh          $v1, -0x37B0($s5)
    MEM_H(-0X37B0, ctx->r21) = ctx->r3;
    // 0x800520D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800520D4: j           L_80052110
    // 0x800520D8: sw          $v0, 0x128($s4)
    MEM_W(0X128, ctx->r20) = ctx->r2;
        goto L_80052110;
    // 0x800520D8: sw          $v0, 0x128($s4)
    MEM_W(0X128, ctx->r20) = ctx->r2;
L_800520DC:
    // 0x800520DC: sh          $zero, 0x16($sp)
    MEM_H(0X16, ctx->r29) = 0;
    // 0x800520E0: sh          $zero, 0x14($sp)
    MEM_H(0X14, ctx->r29) = 0;
    // 0x800520E4: sh          $zero, 0x12($sp)
    MEM_H(0X12, ctx->r29) = 0;
    // 0x800520E8: sh          $zero, 0x10($sp)
    MEM_H(0X10, ctx->r29) = 0;
L_800520EC:
    // 0x800520EC: addiu       $t4, $s3, 0x5F00
    ctx->r12 = ADD32(ctx->r19, 0X5F00);
    // 0x800520F0: lwl         $t1, 0x10($sp)
    ctx->r9 = do_lwl(rdram, ctx->r9, ctx->r29, 0X10);
    // 0x800520F4: lwr         $t1, 0x13($sp)
    ctx->r9 = do_lwr(rdram, ctx->r9, ctx->r29, 0X13);
    // 0x800520F8: lwl         $t2, 0x14($sp)
    ctx->r10 = do_lwl(rdram, ctx->r10, ctx->r29, 0X14);
    // 0x800520FC: lwr         $t2, 0x17($sp)
    ctx->r10 = do_lwr(rdram, ctx->r10, ctx->r29, 0X17);
    // 0x80052100: swl         $t1, 0x0($t4)
    do_swl(rdram, 0X0, ctx->r12, ctx->r9);
    // 0x80052104: swr         $t1, 0x3($t4)
    do_swr(rdram, 0X3, ctx->r12, ctx->r9);
    // 0x80052108: swl         $t2, 0x4($t4)
    do_swl(rdram, 0X4, ctx->r12, ctx->r10);
    // 0x8005210C: swr         $t2, 0x7($t4)
    do_swr(rdram, 0X7, ctx->r12, ctx->r10);
L_80052110:
    // 0x80052110: beq         $a2, $zero, L_8005215C
    if (ctx->r6 == 0) {
        // 0x80052114: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8005215C;
    }
    // 0x80052114: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80052118: lw          $a0, 0x732C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X732C);
    // 0x8005211C: sw          $a3, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r7;
    // 0x80052120: jal         0x800969C4
    // 0x80052124: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    func_800969C4(rdram, ctx);
        goto after_1;
    // 0x80052124: sw          $t0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r8;
    after_1:
    // 0x80052128: lw          $a3, 0x18($sp)
    ctx->r7 = MEM_W(ctx->r29, 0X18);
    // 0x8005212C: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x80052130: j           L_8005215C
    // 0x80052134: nop

        goto L_8005215C;
    // 0x80052134: nop

L_80052138:
    // 0x80052138: addiu       $t4, $v0, 0x5F08
    ctx->r12 = ADD32(ctx->r2, 0X5F08);
    // 0x8005213C: lwl         $t1, 0x10($sp)
    ctx->r9 = do_lwl(rdram, ctx->r9, ctx->r29, 0X10);
    // 0x80052140: lwr         $t1, 0x13($sp)
    ctx->r9 = do_lwr(rdram, ctx->r9, ctx->r29, 0X13);
    // 0x80052144: lwl         $t2, 0x14($sp)
    ctx->r10 = do_lwl(rdram, ctx->r10, ctx->r29, 0X14);
    // 0x80052148: lwr         $t2, 0x17($sp)
    ctx->r10 = do_lwr(rdram, ctx->r10, ctx->r29, 0X17);
    // 0x8005214C: swl         $t1, 0x0($t4)
    do_swl(rdram, 0X0, ctx->r12, ctx->r9);
    // 0x80052150: swr         $t1, 0x3($t4)
    do_swr(rdram, 0X3, ctx->r12, ctx->r9);
    // 0x80052154: swl         $t2, 0x4($t4)
    do_swl(rdram, 0X4, ctx->r12, ctx->r10);
    // 0x80052158: swr         $t2, 0x7($t4)
    do_swr(rdram, 0X7, ctx->r12, ctx->r10);
L_8005215C:
    // 0x8005215C: lw          $v1, 0x128($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X128);
    // 0x80052160: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80052164: beq         $v1, $v0, L_80052174
    if (ctx->r3 == ctx->r2) {
        // 0x80052168: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_80052174;
    }
    // 0x80052168: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005216C: bne         $v1, $v0, L_80052194
    if (ctx->r3 != ctx->r2) {
        // 0x80052170: nop
    
            goto L_80052194;
    }
    // 0x80052170: nop

L_80052174:
    // 0x80052174: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80052178: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x8005217C: bne         $v0, $s7, L_80052190
    if (ctx->r2 != ctx->r23) {
        // 0x80052180: nop
    
            goto L_80052190;
    }
    // 0x80052180: nop

    // 0x80052184: lbu         $v0, 0x4($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X4);
    // 0x80052188: beq         $v0, $zero, L_800521B0
    if (ctx->r2 == 0) {
        // 0x8005218C: andi        $v1, $s1, 0xFFFF
        ctx->r3 = ctx->r17 & 0XFFFF;
            goto L_800521B0;
    }
    // 0x8005218C: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
L_80052190:
    // 0x80052190: lw          $v1, 0x128($s4)
    ctx->r3 = MEM_W(ctx->r20, 0X128);
L_80052194:
    // 0x80052194: bne         $v1, $s7, L_80052388
    if (ctx->r3 != ctx->r23) {
        // 0x80052198: andi        $v0, $s1, 0xFFFF
        ctx->r2 = ctx->r17 & 0XFFFF;
            goto L_80052388;
    }
    // 0x80052198: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x8005219C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800521A0: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x800521A4: bne         $v0, $v1, L_80052388
    if (ctx->r2 != ctx->r3) {
        // 0x800521A8: andi        $v0, $s1, 0xFFFF
        ctx->r2 = ctx->r17 & 0XFFFF;
            goto L_80052388;
    }
    // 0x800521A8: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x800521AC: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
L_800521B0:
    // 0x800521B0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x800521B4: addu        $a1, $v0, $s2
    ctx->r5 = ADD32(ctx->r2, ctx->r18);
    // 0x800521B8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800521BC: addiu       $v0, $v0, 0x128
    ctx->r2 = ADD32(ctx->r2, 0X128);
    // 0x800521C0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800521C4: lhu         $a0, 0x14($sp)
    ctx->r4 = MEM_HU(ctx->r29, 0X14);
    // 0x800521C8: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800521CC: sh          $a0, 0x4($a1)
    MEM_H(0X4, ctx->r5) = ctx->r4;
    // 0x800521D0: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800521D4: bne         $v0, $zero, L_800521E8
    if (ctx->r2 != 0) {
        // 0x800521D8: nop
    
            goto L_800521E8;
    }
    // 0x800521D8: nop

    // 0x800521DC: lhu         $v0, 0x16($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X16);
    // 0x800521E0: j           L_800521F4
    // 0x800521E4: sh          $v0, 0x6($a1)
    MEM_H(0X6, ctx->r5) = ctx->r2;
        goto L_800521F4;
    // 0x800521E4: sh          $v0, 0x6($a1)
    MEM_H(0X6, ctx->r5) = ctx->r2;
L_800521E8:
    // 0x800521E8: lhu         $v0, 0x16($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X16);
    // 0x800521EC: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x800521F0: sh          $v0, 0x6($a1)
    MEM_H(0X6, ctx->r5) = ctx->r2;
L_800521F4:
    // 0x800521F4: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x800521F8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800521FC: lhu         $v1, 0x10($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X10);
    // 0x80052200: addu        $a0, $v0, $s2
    ctx->r4 = ADD32(ctx->r2, ctx->r18);
    // 0x80052204: andi        $v1, $v1, 0x3800
    ctx->r3 = ctx->r3 & 0X3800;
    // 0x80052208: sh          $v1, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r3;
    // 0x8005220C: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x80052210: andi        $v0, $v0, 0x8400
    ctx->r2 = ctx->r2 & 0X8400;
    // 0x80052214: beq         $v0, $zero, L_80052220
    if (ctx->r2 == 0) {
        // 0x80052218: ori         $v0, $v1, 0x8000
        ctx->r2 = ctx->r3 | 0X8000;
            goto L_80052220;
    }
    // 0x80052218: ori         $v0, $v1, 0x8000
    ctx->r2 = ctx->r3 | 0X8000;
    // 0x8005221C: sh          $v0, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r2;
L_80052220:
    // 0x80052220: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x80052224: andi        $v0, $v0, 0x4200
    ctx->r2 = ctx->r2 & 0X4200;
    // 0x80052228: beq         $v0, $zero, L_8005223C
    if (ctx->r2 == 0) {
        // 0x8005222C: nop
    
            goto L_8005223C;
    }
    // 0x8005222C: nop

    // 0x80052230: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x80052234: ori         $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 | 0X4000;
    // 0x80052238: sh          $v0, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r2;
L_8005223C:
    // 0x8005223C: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x80052240: andi        $v0, $v0, 0x31
    ctx->r2 = ctx->r2 & 0X31;
    // 0x80052244: beq         $v0, $zero, L_80052258
    if (ctx->r2 == 0) {
        // 0x80052248: nop
    
            goto L_80052258;
    }
    // 0x80052248: nop

    // 0x8005224C: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x80052250: ori         $v0, $v0, 0x4
    ctx->r2 = ctx->r2 | 0X4;
    // 0x80052254: sh          $v0, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r2;
L_80052258:
    // 0x80052258: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x8005225C: andi        $v0, $v0, 0x2
    ctx->r2 = ctx->r2 & 0X2;
    // 0x80052260: bne         $v0, $zero, L_80052278
    if (ctx->r2 != 0) {
        // 0x80052264: addiu       $v1, $zero, 0x800
        ctx->r3 = ADD32(0, 0X800);
            goto L_80052278;
    }
    // 0x80052264: addiu       $v1, $zero, 0x800
    ctx->r3 = ADD32(0, 0X800);
    // 0x80052268: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x8005226C: andi        $v0, $v0, 0xA00
    ctx->r2 = ctx->r2 & 0XA00;
    // 0x80052270: bne         $v0, $v1, L_80052284
    if (ctx->r2 != ctx->r3) {
        // 0x80052274: nop
    
            goto L_80052284;
    }
    // 0x80052274: nop

L_80052278:
    // 0x80052278: lhu         $v0, 0x0($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X0);
    // 0x8005227C: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x80052280: sh          $v0, 0x0($a0)
    MEM_H(0X0, ctx->r4) = ctx->r2;
L_80052284:
    // 0x80052284: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x80052288: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8005228C: bne         $v0, $zero, L_800522AC
    if (ctx->r2 != 0) {
        // 0x80052290: andi        $v1, $s1, 0xFFFF
        ctx->r3 = ctx->r17 & 0XFFFF;
            goto L_800522AC;
    }
    // 0x80052290: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
    // 0x80052294: lhu         $v0, 0x10($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X10);
    // 0x80052298: addiu       $v1, $zero, 0x100
    ctx->r3 = ADD32(0, 0X100);
    // 0x8005229C: andi        $v0, $v0, 0x300
    ctx->r2 = ctx->r2 & 0X300;
    // 0x800522A0: bne         $v0, $v1, L_800522C4
    if (ctx->r2 != ctx->r3) {
        // 0x800522A4: andi        $v0, $s1, 0xFFFF
        ctx->r2 = ctx->r17 & 0XFFFF;
            goto L_800522C4;
    }
    // 0x800522A4: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x800522A8: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
L_800522AC:
    // 0x800522AC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x800522B0: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x800522B4: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x800522B8: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x800522BC: sh          $v0, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r2;
    // 0x800522C0: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
L_800522C4:
    // 0x800522C4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800522C8: lhu         $v1, 0x12($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X12);
    // 0x800522CC: addu        $a0, $v0, $s2
    ctx->r4 = ADD32(ctx->r2, ctx->r18);
    // 0x800522D0: andi        $v1, $v1, 0x3808
    ctx->r3 = ctx->r3 & 0X3808;
    // 0x800522D4: sh          $v1, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r3;
    // 0x800522D8: lhu         $v0, 0x12($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X12);
    // 0x800522DC: andi        $v0, $v0, 0x8400
    ctx->r2 = ctx->r2 & 0X8400;
    // 0x800522E0: beq         $v0, $zero, L_800522EC
    if (ctx->r2 == 0) {
        // 0x800522E4: ori         $v0, $v1, 0x8000
        ctx->r2 = ctx->r3 | 0X8000;
            goto L_800522EC;
    }
    // 0x800522E4: ori         $v0, $v1, 0x8000
    ctx->r2 = ctx->r3 | 0X8000;
    // 0x800522E8: sh          $v0, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r2;
L_800522EC:
    // 0x800522EC: lhu         $v0, 0x12($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X12);
    // 0x800522F0: andi        $v0, $v0, 0x4200
    ctx->r2 = ctx->r2 & 0X4200;
    // 0x800522F4: beq         $v0, $zero, L_80052308
    if (ctx->r2 == 0) {
        // 0x800522F8: nop
    
            goto L_80052308;
    }
    // 0x800522F8: nop

    // 0x800522FC: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80052300: ori         $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 | 0X4000;
    // 0x80052304: sh          $v0, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r2;
L_80052308:
    // 0x80052308: lhu         $v0, 0x12($sp)
    ctx->r2 = MEM_HU(ctx->r29, 0X12);
    // 0x8005230C: andi        $v0, $v0, 0x31
    ctx->r2 = ctx->r2 & 0X31;
    // 0x80052310: beq         $v0, $zero, L_80052324
    if (ctx->r2 == 0) {
        // 0x80052314: nop
    
            goto L_80052324;
    }
    // 0x80052314: nop

    // 0x80052318: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x8005231C: ori         $v0, $v0, 0x4
    ctx->r2 = ctx->r2 | 0X4;
    // 0x80052320: sh          $v0, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r2;
L_80052324:
    // 0x80052324: lhu         $v1, 0x12($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X12);
    // 0x80052328: andi        $v0, $v1, 0x2
    ctx->r2 = ctx->r3 & 0X2;
    // 0x8005232C: bne         $v0, $zero, L_80052340
    if (ctx->r2 != 0) {
        // 0x80052330: andi        $v1, $v1, 0xC00
        ctx->r3 = ctx->r3 & 0XC00;
            goto L_80052340;
    }
    // 0x80052330: andi        $v1, $v1, 0xC00
    ctx->r3 = ctx->r3 & 0XC00;
    // 0x80052334: addiu       $v0, $zero, 0x800
    ctx->r2 = ADD32(0, 0X800);
    // 0x80052338: bne         $v1, $v0, L_8005234C
    if (ctx->r3 != ctx->r2) {
        // 0x8005233C: nop
    
            goto L_8005234C;
    }
    // 0x8005233C: nop

L_80052340:
    // 0x80052340: lhu         $v0, 0x2($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X2);
    // 0x80052344: ori         $v0, $v0, 0x2
    ctx->r2 = ctx->r2 | 0X2;
    // 0x80052348: sh          $v0, 0x2($a0)
    MEM_H(0X2, ctx->r4) = ctx->r2;
L_8005234C:
    // 0x8005234C: lhu         $v1, 0x12($sp)
    ctx->r3 = MEM_HU(ctx->r29, 0X12);
    // 0x80052350: andi        $v0, $v1, 0x4
    ctx->r2 = ctx->r3 & 0X4;
    // 0x80052354: bnel        $v0, $zero, L_80052370
    if (ctx->r2 != 0) {
        // 0x80052358: andi        $v1, $s1, 0xFFFF
        ctx->r3 = ctx->r17 & 0XFFFF;
            goto L_80052370;
    }
    goto skip_2;
    // 0x80052358: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
    skip_2:
    // 0x8005235C: andi        $v1, $v1, 0x500
    ctx->r3 = ctx->r3 & 0X500;
    // 0x80052360: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80052364: bnel        $v1, $v0, L_800523A8
    if (ctx->r3 != ctx->r2) {
        // 0x80052368: addiu       $s1, $s1, 0x1
        ctx->r17 = ADD32(ctx->r17, 0X1);
            goto L_800523A8;
    }
    goto skip_3;
    // 0x80052368: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
    skip_3:
    // 0x8005236C: andi        $v1, $s1, 0xFFFF
    ctx->r3 = ctx->r17 & 0XFFFF;
L_80052370:
    // 0x80052370: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80052374: addu        $v1, $v1, $s2
    ctx->r3 = ADD32(ctx->r3, ctx->r18);
    // 0x80052378: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005237C: ori         $v0, $v0, 0x1
    ctx->r2 = ctx->r2 | 0X1;
    // 0x80052380: j           L_800523A4
    // 0x80052384: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
        goto L_800523A4;
    // 0x80052384: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
L_80052388:
    // 0x80052388: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005238C: addu        $v0, $v0, $s2
    ctx->r2 = ADD32(ctx->r2, ctx->r18);
    // 0x80052390: addiu       $v1, $zero, 0x4000
    ctx->r3 = ADD32(0, 0X4000);
    // 0x80052394: sh          $v1, 0x0($v0)
    MEM_H(0X0, ctx->r2) = ctx->r3;
    // 0x80052398: sh          $v1, 0x2($v0)
    MEM_H(0X2, ctx->r2) = ctx->r3;
    // 0x8005239C: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
    // 0x800523A0: sh          $zero, 0x6($v0)
    MEM_H(0X6, ctx->r2) = 0;
L_800523A4:
    // 0x800523A4: addiu       $s1, $s1, 0x1
    ctx->r17 = ADD32(ctx->r17, 0X1);
L_800523A8:
    // 0x800523A8: andi        $v0, $s1, 0xFFFF
    ctx->r2 = ctx->r17 & 0XFFFF;
    // 0x800523AC: sltiu       $v0, $v0, 0x4
    ctx->r2 = ctx->r2 < 0X4 ? 1 : 0;
    // 0x800523B0: bne         $v0, $zero, L_80051F2C
    if (ctx->r2 != 0) {
        // 0x800523B4: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80051F2C;
    }
    // 0x800523B4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800523B8: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x800523BC: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800523C0: addiu       $s0, $s0, 0x240
    ctx->r16 = ADD32(ctx->r16, 0X240);
    // 0x800523C4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800523C8: jal         0x800284C0
    // 0x800523CC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_2;
    // 0x800523CC: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_2:
    // 0x800523D0: jal         0x80016FC0
    // 0x800523D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    osContStartQuery_recomp(rdram, ctx);
        goto after_3;
    // 0x800523D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_3:
    // 0x800523D8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800523DC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800523E0: addiu       $a1, $a1, 0x258
    ctx->r5 = ADD32(ctx->r5, 0X258);
    // 0x800523E4: jal         0x80023320
    // 0x800523E8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osRecvMesg_recomp(rdram, ctx);
        goto after_4;
    // 0x800523E8: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_4:
    // 0x800523EC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800523F0: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800523F4: addiu       $a0, $v0, -0x379C
    ctx->r4 = ADD32(ctx->r2, -0X379C);
    // 0x800523F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800523FC: addiu       $v1, $v0, -0x37AC
    ctx->r3 = ADD32(ctx->r2, -0X37AC);
L_80052400:
    // 0x80052400: lwl         $t1, 0x0($v1)
    ctx->r9 = do_lwl(rdram, ctx->r9, ctx->r3, 0X0);
    // 0x80052404: lwr         $t1, 0x3($v1)
    ctx->r9 = do_lwr(rdram, ctx->r9, ctx->r3, 0X3);
    // 0x80052408: swl         $t1, 0x0($a0)
    do_swl(rdram, 0X0, ctx->r4, ctx->r9);
    // 0x8005240C: swr         $t1, 0x3($a0)
    do_swr(rdram, 0X3, ctx->r4, ctx->r9);
    // 0x80052410: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x80052414: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80052418: slti        $v0, $a1, 0x4
    ctx->r2 = SIGNED(ctx->r5) < 0X4 ? 1 : 0;
    // 0x8005241C: bne         $v0, $zero, L_80052400
    if (ctx->r2 != 0) {
        // 0x80052420: addiu       $v1, $v1, 0x4
        ctx->r3 = ADD32(ctx->r3, 0X4);
            goto L_80052400;
    }
    // 0x80052420: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x80052424: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80052428: jal         0x80017044
    // 0x8005242C: addiu       $a0, $a0, -0x37AC
    ctx->r4 = ADD32(ctx->r4, -0X37AC);
    osContGetQuery_recomp(rdram, ctx);
        goto after_5;
    // 0x8005242C: addiu       $a0, $a0, -0x37AC
    ctx->r4 = ADD32(ctx->r4, -0X37AC);
    after_5:
    // 0x80052430: addiu       $a0, $zero, 0x5
    ctx->r4 = ADD32(0, 0X5);
    // 0x80052434: lui         $a1, 0x8004
    ctx->r5 = S32(0X8004 << 16);
    // 0x80052438: addiu       $a1, $a1, -0x5C90
    ctx->r5 = ADD32(ctx->r5, -0X5C90);
    // 0x8005243C: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80052440: jal         0x800284C0
    // 0x80052444: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    osSetEventMesg_recomp(rdram, ctx);
        goto after_6;
    // 0x80052444: addiu       $a2, $a2, -0x3774
    ctx->r6 = ADD32(ctx->r6, -0X3774);
    after_6:
    // 0x80052448: lw          $ra, 0x44($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X44);
    // 0x8005244C: lw          $fp, 0x40($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X40);
    // 0x80052450: lw          $s7, 0x3C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X3C);
    // 0x80052454: lw          $s6, 0x38($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X38);
    // 0x80052458: lw          $s5, 0x34($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X34);
    // 0x8005245C: lw          $s4, 0x30($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X30);
    // 0x80052460: lw          $s3, 0x2C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X2C);
    // 0x80052464: lw          $s2, 0x28($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X28);
    // 0x80052468: lw          $s1, 0x24($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X24);
    // 0x8005246C: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x80052470: jr          $ra
    // 0x80052474: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
    return;
    // 0x80052474: addiu       $sp, $sp, 0x48
    ctx->r29 = ADD32(ctx->r29, 0X48);
;}
