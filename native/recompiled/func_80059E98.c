#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80059E98(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80059E98: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80059E9C: lw          $v0, -0x2C08($a2)
    ctx->r2 = MEM_W(ctx->r6, -0X2C08);
    // 0x80059EA0: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x80059EA4: sw          $s1, 0x4C($sp)
    MEM_W(0X4C, ctx->r29) = ctx->r17;
    // 0x80059EA8: sw          $ra, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r31;
    // 0x80059EAC: sw          $s7, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r23;
    // 0x80059EB0: sw          $s6, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r22;
    // 0x80059EB4: sw          $s5, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r21;
    // 0x80059EB8: sw          $s4, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r20;
    // 0x80059EBC: sw          $s3, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r19;
    // 0x80059EC0: sw          $s2, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r18;
    // 0x80059EC4: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x80059EC8: sdc1        $f26, 0x88($sp)
    CHECK_FR(ctx, 26);
    SD(ctx->f26.u64, 0X88, ctx->r29);
    // 0x80059ECC: sdc1        $f24, 0x80($sp)
    CHECK_FR(ctx, 24);
    SD(ctx->f24.u64, 0X80, ctx->r29);
    // 0x80059ED0: sdc1        $f22, 0x78($sp)
    CHECK_FR(ctx, 22);
    SD(ctx->f22.u64, 0X78, ctx->r29);
    // 0x80059ED4: sdc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    SD(ctx->f20.u64, 0X70, ctx->r29);
    // 0x80059ED8: bne         $v0, $zero, L_8005A05C
    if (ctx->r2 != 0) {
        // 0x80059EDC: addu        $s1, $a0, $zero
        ctx->r17 = ADD32(ctx->r4, 0);
            goto L_8005A05C;
    }
    // 0x80059EDC: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x80059EE0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x80059EE4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059EE8: lwc1        $f4, 0x418C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X418C);
    // 0x80059EEC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059EF0: lwc1        $f8, 0x4190($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X4190);
    // 0x80059EF4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059EF8: lwc1        $f0, 0x4194($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4194);
    // 0x80059EFC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F00: lwc1        $f2, 0x4198($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4198);
    // 0x80059F04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F08: lwc1        $f6, 0x419C($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X419C);
    // 0x80059F0C: addiu       $v1, $a0, 0x3AC0
    ctx->r3 = ADD32(ctx->r4, 0X3AC0);
    // 0x80059F10: sw          $zero, 0x3AC0($a0)
    MEM_W(0X3AC0, ctx->r4) = 0;
    // 0x80059F14: swc1        $f4, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f4.u32l;
    // 0x80059F18: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F1C: lwc1        $f4, 0x41A0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X41A0);
    // 0x80059F20: addiu       $a1, $v1, 0xC
    ctx->r5 = ADD32(ctx->r3, 0XC);
    // 0x80059F24: swc1        $f8, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f8.u32l;
    // 0x80059F28: swc1        $f0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->f0.u32l;
    // 0x80059F2C: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059F30: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x80059F34: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x80059F38: swc1        $f4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->f4.u32l;
    // 0x80059F3C: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x80059F40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F44: lwc1        $f0, 0x41A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41A4);
    // 0x80059F48: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80059F4C: sw          $v0, -0x2C08($a2)
    MEM_W(-0X2C08, ctx->r6) = ctx->r2;
    // 0x80059F50: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059F54: addiu       $a1, $v1, 0x24
    ctx->r5 = ADD32(ctx->r3, 0X24);
    // 0x80059F58: sw          $zero, 0x24($v1)
    MEM_W(0X24, ctx->r3) = 0;
    // 0x80059F5C: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059F60: swc1        $f4, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f4.u32l;
    // 0x80059F64: addiu       $a1, $v1, 0x30
    ctx->r5 = ADD32(ctx->r3, 0X30);
    // 0x80059F68: sw          $zero, 0x30($v1)
    MEM_W(0X30, ctx->r3) = 0;
    // 0x80059F6C: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059F70: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F74: lwc1        $f2, 0x41A8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X41A8);
    // 0x80059F78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059F7C: lwc1        $f4, 0x41AC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X41AC);
    // 0x80059F80: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80059F84: sw          $zero, 0x8($a1)
    MEM_W(0X8, ctx->r5) = 0;
    // 0x80059F88: addiu       $a1, $v1, 0x3C
    ctx->r5 = ADD32(ctx->r3, 0X3C);
    // 0x80059F8C: sw          $zero, 0x3C($v1)
    MEM_W(0X3C, ctx->r3) = 0;
    // 0x80059F90: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80059F94: swc1        $f6, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f6.u32l;
    // 0x80059F98: addiu       $a1, $v1, 0x48
    ctx->r5 = ADD32(ctx->r3, 0X48);
    // 0x80059F9C: sw          $zero, 0x48($v1)
    MEM_W(0X48, ctx->r3) = 0;
    // 0x80059FA0: sw          $zero, 0x8($a1)
    MEM_W(0X8, ctx->r5) = 0;
    // 0x80059FA4: swc1        $f0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f0.u32l;
    // 0x80059FA8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059FAC: lwc1        $f0, 0x41B0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41B0);
    // 0x80059FB0: addiu       $a1, $v1, 0x54
    ctx->r5 = ADD32(ctx->r3, 0X54);
    // 0x80059FB4: sw          $zero, 0x54($v1)
    MEM_W(0X54, ctx->r3) = 0;
    // 0x80059FB8: swc1        $f2, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f2.u32l;
    // 0x80059FBC: lwc1        $f2, 0x4188($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X4188);
    // 0x80059FC0: swc1        $f0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f0.u32l;
    // 0x80059FC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059FC8: lwc1        $f0, 0x41B4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41B4);
    // 0x80059FCC: swc1        $f0, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->f0.u32l;
    // 0x80059FD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059FD4: lwc1        $f0, 0x41B8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41B8);
    // 0x80059FD8: addiu       $a1, $v1, 0x60
    ctx->r5 = ADD32(ctx->r3, 0X60);
    // 0x80059FDC: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059FE0: swc1        $f4, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f4.u32l;
    // 0x80059FE4: swc1        $f0, 0x6C($v1)
    MEM_W(0X6C, ctx->r3) = ctx->f0.u32l;
    // 0x80059FE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80059FEC: lwc1        $f0, 0x41BC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41BC);
    // 0x80059FF0: addiu       $a1, $v1, 0x6C
    ctx->r5 = ADD32(ctx->r3, 0X6C);
    // 0x80059FF4: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x80059FF8: swc1        $f4, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f4.u32l;
    // 0x80059FFC: addiu       $a1, $v1, 0x78
    ctx->r5 = ADD32(ctx->r3, 0X78);
    // 0x8005A000: sw          $zero, 0x78($v1)
    MEM_W(0X78, ctx->r3) = 0;
    // 0x8005A004: swc1        $f2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->f2.u32l;
    // 0x8005A008: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x8005A00C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A010: lwc1        $f0, 0x41C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41C0);
    // 0x8005A014: addiu       $a1, $v1, 0x84
    ctx->r5 = ADD32(ctx->r3, 0X84);
    // 0x8005A018: swc1        $f8, 0x84($v1)
    MEM_W(0X84, ctx->r3) = ctx->f8.u32l;
    // 0x8005A01C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8005A020: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x8005A024: addiu       $a1, $v1, 0x90
    ctx->r5 = ADD32(ctx->r3, 0X90);
    // 0x8005A028: swc1        $f6, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->f6.u32l;
    // 0x8005A02C: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x8005A030: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A034: lwc1        $f0, 0x41C4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41C4);
    // 0x8005A038: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8005A03C: addiu       $a1, $v1, 0x9C
    ctx->r5 = ADD32(ctx->r3, 0X9C);
    // 0x8005A040: swc1        $f8, 0x9C($v1)
    MEM_W(0X9C, ctx->r3) = ctx->f8.u32l;
    // 0x8005A044: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8005A048: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
    // 0x8005A04C: addiu       $a1, $v1, 0xA8
    ctx->r5 = ADD32(ctx->r3, 0XA8);
    // 0x8005A050: swc1        $f6, 0xA8($v1)
    MEM_W(0XA8, ctx->r3) = ctx->f6.u32l;
    // 0x8005A054: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8005A058: swc1        $f0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->f0.u32l;
L_8005A05C:
    // 0x8005A05C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005A060: addiu       $a2, $v0, -0x80
    ctx->r6 = ADD32(ctx->r2, -0X80);
    // 0x8005A064: lw          $v0, 0x8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8);
    // 0x8005A068: beq         $v0, $zero, L_8005A214
    if (ctx->r2 == 0) {
        // 0x8005A06C: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8005A214;
    }
    // 0x8005A06C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005A070: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005A074: lw          $a1, -0x69C0($v0)
    ctx->r5 = MEM_W(ctx->r2, -0X69C0);
    // 0x8005A078: addiu       $v1, $v1, -0x6020
    ctx->r3 = ADD32(ctx->r3, -0X6020);
    // 0x8005A07C: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x8005A080: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8005A084: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A088: addu        $a0, $v0, $v1
    ctx->r4 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A08C: lbu         $v1, 0x0($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X0);
    // 0x8005A090: addiu       $v0, $zero, 0x36
    ctx->r2 = ADD32(0, 0X36);
    // 0x8005A094: bne         $v1, $v0, L_8005A0AC
    if (ctx->r3 != ctx->r2) {
        // 0x8005A098: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_8005A0AC;
    }
    // 0x8005A098: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8005A09C: lbu         $v1, 0x1($a0)
    ctx->r3 = MEM_BU(ctx->r4, 0X1);
    // 0x8005A0A0: addiu       $v0, $zero, 0x34
    ctx->r2 = ADD32(0, 0X34);
    // 0x8005A0A4: beq         $v1, $v0, L_8005A214
    if (ctx->r3 == ctx->r2) {
        // 0x8005A0A8: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_8005A214;
    }
    // 0x8005A0A8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
L_8005A0AC:
    // 0x8005A0AC: addiu       $v0, $v1, 0x5F00
    ctx->r2 = ADD32(ctx->r3, 0X5F00);
    // 0x8005A0B0: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8005A0B4: andi        $v0, $v0, 0x10
    ctx->r2 = ctx->r2 & 0X10;
    // 0x8005A0B8: beq         $v0, $zero, L_8005A214
    if (ctx->r2 == 0) {
        // 0x8005A0BC: nop
    
            goto L_8005A214;
    }
    // 0x8005A0BC: nop

    // 0x8005A0C0: lhu         $v0, 0x5F00($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X5F00);
    // 0x8005A0C4: ori         $v1, $zero, 0xC010
    ctx->r3 = 0 | 0XC010;
    // 0x8005A0C8: andi        $v0, $v0, 0xC010
    ctx->r2 = ctx->r2 & 0XC010;
    // 0x8005A0CC: bne         $v0, $v1, L_8005A214
    if (ctx->r2 != ctx->r3) {
        // 0x8005A0D0: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8005A214;
    }
    // 0x8005A0D0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005A0D4: lw          $v1, 0xC($a2)
    ctx->r3 = MEM_W(ctx->r6, 0XC);
    // 0x8005A0D8: bne         $v1, $v0, L_8005A128
    if (ctx->r3 != ctx->r2) {
        // 0x8005A0DC: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_8005A128;
    }
    // 0x8005A0DC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005A0E0: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005A0E4: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005A0E8: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A0EC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005A0F0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005A0F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A0F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A0FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A100: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A104: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A108: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005A10C: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8005A110: nop

    // 0x8005A114: bc1f        L_8005A128
    if (!c1cs) {
        // 0x8005A118: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_8005A128;
    }
    // 0x8005A118: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8005A11C: jal         0x8004EC50
    // 0x8005A120: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    func_8004EC50(rdram, ctx);
        goto after_0;
    // 0x8005A120: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    after_0:
    // 0x8005A124: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
L_8005A128:
    // 0x8005A128: addiu       $t5, $zero, 0x3
    ctx->r13 = ADD32(0, 0X3);
    // 0x8005A12C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005A130: addiu       $t4, $v0, -0x80
    ctx->r12 = ADD32(ctx->r2, -0X80);
    // 0x8005A134: addiu       $t3, $zero, 0x1
    ctx->r11 = ADD32(0, 0X1);
    // 0x8005A138: addiu       $t2, $zero, 0x8
    ctx->r10 = ADD32(0, 0X8);
    // 0x8005A13C: addiu       $t1, $zero, 0xA
    ctx->r9 = ADD32(0, 0XA);
    // 0x8005A140: addiu       $t0, $zero, 0x7
    ctx->r8 = ADD32(0, 0X7);
    // 0x8005A144: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005A148: addiu       $a3, $v0, -0x6D40
    ctx->r7 = ADD32(ctx->r2, -0X6D40);
    // 0x8005A14C: addu        $a2, $a3, $zero
    ctx->r6 = ADD32(ctx->r7, 0);
    // 0x8005A150: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
L_8005A154:
    // 0x8005A154: beql        $a0, $t5, L_8005A1AC
    if (ctx->r4 == ctx->r13) {
        // 0x8005A158: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_8005A1AC;
    }
    goto skip_0;
    // 0x8005A158: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    skip_0:
    // 0x8005A15C: lw          $v0, 0xC($t4)
    ctx->r2 = MEM_W(ctx->r12, 0XC);
    // 0x8005A160: beq         $v0, $t3, L_8005A180
    if (ctx->r2 == ctx->r11) {
        // 0x8005A164: nop
    
            goto L_8005A180;
    }
    // 0x8005A164: nop

    // 0x8005A168: beql        $a0, $t2, L_8005A1AC
    if (ctx->r4 == ctx->r10) {
        // 0x8005A16C: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_8005A1AC;
    }
    goto skip_1;
    // 0x8005A16C: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    skip_1:
    // 0x8005A170: beql        $a0, $t1, L_8005A1AC
    if (ctx->r4 == ctx->r9) {
        // 0x8005A174: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_8005A1AC;
    }
    goto skip_2;
    // 0x8005A174: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    skip_2:
    // 0x8005A178: beql        $a0, $t0, L_8005A1AC
    if (ctx->r4 == ctx->r8) {
        // 0x8005A17C: addiu       $a2, $a2, 0x4
        ctx->r6 = ADD32(ctx->r6, 0X4);
            goto L_8005A1AC;
    }
    goto skip_3;
    // 0x8005A17C: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
    skip_3:
L_8005A180:
    // 0x8005A180: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A184: sll         $v1, $v0, 2
    ctx->r3 = S32(ctx->r2 << 2);
    // 0x8005A188: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A18C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A190: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A194: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A198: addu        $v1, $a1, $v1
    ctx->r3 = ADD32(ctx->r5, ctx->r3);
    // 0x8005A19C: lw          $v0, 0xC0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XC0);
    // 0x8005A1A0: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8005A1A4: sw          $v0, 0x24($v1)
    MEM_W(0X24, ctx->r3) = ctx->r2;
    // 0x8005A1A8: addiu       $a2, $a2, 0x4
    ctx->r6 = ADD32(ctx->r6, 0X4);
L_8005A1AC:
    // 0x8005A1AC: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8005A1B0: slti        $v0, $a0, 0xB
    ctx->r2 = SIGNED(ctx->r4) < 0XB ? 1 : 0;
    // 0x8005A1B4: bne         $v0, $zero, L_8005A154
    if (ctx->r2 != 0) {
        // 0x8005A1B8: addiu       $a1, $a1, 0x4
        ctx->r5 = ADD32(ctx->r5, 0X4);
            goto L_8005A154;
    }
    // 0x8005A1B8: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x8005A1BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005A1C0: addiu       $a1, $zero, 0xC
    ctx->r5 = ADD32(0, 0XC);
    // 0x8005A1C4: lui         $a2, 0x800F
    ctx->r6 = S32(0X800F << 16);
    // 0x8005A1C8: addiu       $a2, $a2, -0x6D40
    ctx->r6 = ADD32(ctx->r6, -0X6D40);
    // 0x8005A1CC: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A1D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A1D4: lwc1        $f0, 0x41C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41C8);
    // 0x8005A1D8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005A1DC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A1E0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A1E4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A1E8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A1EC: addu        $v0, $v0, $a2
    ctx->r2 = ADD32(ctx->r2, ctx->r6);
    // 0x8005A1F0: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005A1F4: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
    // 0x8005A1F8: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A1FC: addiu       $v1, $v1, 0x5E40
    ctx->r3 = ADD32(ctx->r3, 0X5E40);
    // 0x8005A200: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A204: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A208: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x8005A20C: jal         0x8005DA58
    // 0x8005A210: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    func_8005DA58(rdram, ctx);
        goto after_1;
    // 0x8005A210: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    after_1:
L_8005A214:
    // 0x8005A214: lw          $v0, 0xD4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XD4);
    // 0x8005A218: beq         $v0, $zero, L_8005A228
    if (ctx->r2 == 0) {
        // 0x8005A21C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8005A228;
    }
    // 0x8005A21C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005A220: j           L_8005A298
    // 0x8005A224: sw          $v0, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = ctx->r2;
        goto L_8005A298;
    // 0x8005A224: sw          $v0, 0xD4($s1)
    MEM_W(0XD4, ctx->r17) = ctx->r2;
L_8005A228:
    // 0x8005A228: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x8005A22C: lw          $v1, 0x118($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X118);
    // 0x8005A230: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005A234: bne         $v1, $v0, L_8005A298
    if (ctx->r3 != ctx->r2) {
        // 0x8005A238: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8005A298;
    }
    // 0x8005A238: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005A23C: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x8005A240: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8005A244: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8005A248: jal         0x8009FAF4
    // 0x8005A24C: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    func_8009FAF4(rdram, ctx);
        goto after_2;
    // 0x8005A24C: sw          $zero, 0x68($s1)
    MEM_W(0X68, ctx->r17) = 0;
    after_2:
    // 0x8005A250: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005A254: sw          $zero, 0x118($s0)
    MEM_W(0X118, ctx->r16) = 0;
    // 0x8005A258: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A25C: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005A260: xori        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 ^ 0X1;
    // 0x8005A264: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005A268: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A26C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A270: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A274: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005A278: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A27C: lw          $v1, 0x64($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X64);
    // 0x8005A280: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8005A284: sw          $v1, 0x64($v0)
    MEM_W(0X64, ctx->r2) = ctx->r3;
    // 0x8005A288: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x8005A28C: sw          $zero, 0x70($s1)
    MEM_W(0X70, ctx->r17) = 0;
    // 0x8005A290: sh          $zero, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = 0;
    // 0x8005A294: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005A298:
    // 0x8005A298: lw          $v1, 0xC4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XC4);
    // 0x8005A29C: blez        $v1, L_8005A330
    if (SIGNED(ctx->r3) <= 0) {
        // 0x8005A2A0: addiu       $v0, $zero, 0x1C
        ctx->r2 = ADD32(0, 0X1C);
            goto L_8005A330;
    }
    // 0x8005A2A0: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    // 0x8005A2A4: bne         $v1, $v0, L_8005A2D4
    if (ctx->r3 != ctx->r2) {
        // 0x8005A2A8: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_8005A2D4;
    }
    // 0x8005A2A8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8005A2AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005A2B0: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8005A2B4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005A2B8: beq         $v1, $v0, L_8005A2CC
    if (ctx->r3 == ctx->r2) {
        // 0x8005A2BC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005A2CC;
    }
    // 0x8005A2BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005A2C0: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x8005A2C4: jal         0x8005326C
    // 0x8005A2C8: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    func_8005326C(rdram, ctx);
        goto after_3;
    // 0x8005A2C8: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    after_3:
L_8005A2CC:
    // 0x8005A2CC: lw          $v1, 0xC4($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XC4);
    // 0x8005A2D0: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_8005A2D4:
    // 0x8005A2D4: bne         $v1, $v0, L_8005A334
    if (ctx->r3 != ctx->r2) {
        // 0x8005A2D8: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005A334;
    }
    // 0x8005A2D8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005A2DC: jal         0x800A1014
    // 0x8005A2E0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_4;
    // 0x8005A2E0: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_4:
    // 0x8005A2E4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005A2E8: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8005A2EC: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8005A2F0: lui         $a1, 0x3F19
    ctx->r5 = S32(0X3F19 << 16);
    // 0x8005A2F4: ori         $a1, $a1, 0x999A
    ctx->r5 = ctx->r5 | 0X999A;
    // 0x8005A2F8: addiu       $s0, $zero, 0x3
    ctx->r16 = ADD32(0, 0X3);
    // 0x8005A2FC: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x8005A300: jal         0x80089CE0
    // 0x8005A304: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    func_80089CE0(rdram, ctx);
        goto after_5;
    // 0x8005A304: sw          $zero, 0x14($sp)
    MEM_W(0X14, ctx->r29) = 0;
    after_5:
    // 0x8005A308: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005A30C: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x8005A310: bne         $v0, $s0, L_8005A334
    if (ctx->r2 != ctx->r16) {
        // 0x8005A314: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005A334;
    }
    // 0x8005A314: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005A318: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005A31C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8005A320: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8005A324: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x8005A328: jal         0x800503E8
    // 0x8005A32C: addiu       $a3, $zero, 0x80
    ctx->r7 = ADD32(0, 0X80);
    func_800503E8(rdram, ctx);
        goto after_6;
    // 0x8005A32C: addiu       $a3, $zero, 0x80
    ctx->r7 = ADD32(0, 0X80);
    after_6:
L_8005A330:
    // 0x8005A330: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
L_8005A334:
    // 0x8005A334: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A338: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005A33C: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005A340: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A344: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005A348: andi        $v0, $v0, 0x8
    ctx->r2 = ctx->r2 & 0X8;
    // 0x8005A34C: beq         $v0, $zero, L_8005A394
    if (ctx->r2 == 0) {
        // 0x8005A350: nop
    
            goto L_8005A394;
    }
    // 0x8005A350: nop

    // 0x8005A354: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A358: bne         $v0, $zero, L_8005A394
    if (ctx->r2 != 0) {
        // 0x8005A35C: nop
    
            goto L_8005A394;
    }
    // 0x8005A35C: nop

    // 0x8005A360: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005A364: bne         $v0, $zero, L_8005A394
    if (ctx->r2 != 0) {
        // 0x8005A368: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005A394;
    }
    // 0x8005A368: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005A36C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x8005A370: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8005A374: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005A378: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A37C: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005A380: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A384: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A388: lw          $v0, 0x68($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X68);
    // 0x8005A38C: xori        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 ^ 0X1;
    // 0x8005A390: sw          $v0, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r2;
L_8005A394:
    // 0x8005A394: jal         0x8005FAF8
    // 0x8005A398: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005FAF8(rdram, ctx);
        goto after_7;
    // 0x8005A398: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_7:
    // 0x8005A39C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005A3A0: lw          $v0, -0x28D0($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X28D0);
    // 0x8005A3A4: beq         $v0, $zero, L_8005A3BC
    if (ctx->r2 == 0) {
        // 0x8005A3A8: nop
    
            goto L_8005A3BC;
    }
    // 0x8005A3A8: nop

    // 0x8005A3AC: lhu         $v1, 0x80($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X80);
    // 0x8005A3B0: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x8005A3B4: beq         $v1, $v0, L_8005A3C8
    if (ctx->r3 == ctx->r2) {
        // 0x8005A3B8: nop
    
            goto L_8005A3C8;
    }
    // 0x8005A3B8: nop

L_8005A3BC:
    // 0x8005A3BC: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005A3C0: beq         $v0, $zero, L_8005A434
    if (ctx->r2 == 0) {
        // 0x8005A3C4: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005A434;
    }
    // 0x8005A3C4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8005A3C8:
    // 0x8005A3C8: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005A3CC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A3D0: lwc1        $f0, 0x41CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41CC);
    // 0x8005A3D4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005A3D8: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8005A3DC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A3E0: lwc1        $f2, 0x41D0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X41D0);
    // 0x8005A3E4: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005A3E8: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A3EC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A3F0: addiu       $a0, $a0, -0x7CC0
    ctx->r4 = ADD32(ctx->r4, -0X7CC0);
    // 0x8005A3F4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A3F8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A3FC: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x8005A400: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005A404: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
    // 0x8005A408: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A40C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A410: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A414: sh          $zero, 0x6($v0)
    MEM_H(0X6, ctx->r2) = 0;
    // 0x8005A418: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A41C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8005A420: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005A424: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005A428: andi        $v0, $v0, 0x7FFB
    ctx->r2 = ctx->r2 & 0X7FFB;
    // 0x8005A42C: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
    // 0x8005A430: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
L_8005A434:
    // 0x8005A434: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x8005A438: lbu         $a1, 0xF4($s1)
    ctx->r5 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A43C: mtc1        $zero, $f6
    ctx->f6.u32l = 0;
    // 0x8005A440: sll         $v1, $a1, 2
    ctx->r3 = S32(ctx->r5 << 2);
    // 0x8005A444: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8005A448: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A44C: addu        $v1, $v1, $a1
    ctx->r3 = ADD32(ctx->r3, ctx->r5);
    // 0x8005A450: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A454: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A458: lwc1        $f0, 0x18($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X18);
    // 0x8005A45C: c.le.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl <= ctx->f6.fl;
    // 0x8005A460: nop

    // 0x8005A464: bc1f        L_8005A4A4
    if (!c1cs) {
        // 0x8005A468: lui         $a0, 0x8004
        ctx->r4 = S32(0X8004 << 16);
            goto L_8005A4A4;
    }
    // 0x8005A468: lui         $a0, 0x8004
    ctx->r4 = S32(0X8004 << 16);
    // 0x8005A46C: addiu       $a0, $a0, -0x7CC0
    ctx->r4 = ADD32(ctx->r4, -0X7CC0);
    // 0x8005A470: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x8005A474: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A478: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
    // 0x8005A47C: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A480: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A484: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005A488: sh          $zero, 0x6($v0)
    MEM_H(0X6, ctx->r2) = 0;
    // 0x8005A48C: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A490: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8005A494: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005A498: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005A49C: andi        $v0, $v0, 0x7FFB
    ctx->r2 = ctx->r2 & 0X7FFB;
    // 0x8005A4A0: sh          $v0, 0x2($v1)
    MEM_H(0X2, ctx->r3) = ctx->r2;
L_8005A4A4:
    // 0x8005A4A4: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A4A8: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A4AC: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A4B0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A4B4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A4B8: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005A4BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A4C0: ldc1        $f0, 0x41D8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X41D8);
    // 0x8005A4C4: bltzl       $v0, L_8005A4CC
    if (SIGNED(ctx->r2) < 0) {
        // 0x8005A4C8: negu        $v0, $v0
        ctx->r2 = SUB32(0, ctx->r2);
            goto L_8005A4CC;
    }
    goto skip_4;
    // 0x8005A4C8: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    skip_4:
L_8005A4CC:
    // 0x8005A4CC: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x8005A4D0: cvt.d.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.d = CVT_D_W(ctx->f4.u32l);
    // 0x8005A4D4: mul.d       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f0.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f0.d);
    // 0x8005A4D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A4DC: lwc1        $f2, 0x41E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X41E0);
    // 0x8005A4E0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005A4E4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A4E8: lwc1        $f2, 0xBC($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0XBC);
    // 0x8005A4EC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005A4F0: sub.d       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f4.d); 
    ctx->f0.d = ctx->f0.d - ctx->f4.d;
    // 0x8005A4F4: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8005A4F8: add.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d + ctx->f0.d;
    // 0x8005A4FC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8005A500: c.lt.s      $f2, $f6
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f2.fl < ctx->f6.fl;
    // 0x8005A504: nop

    // 0x8005A508: bc1f        L_8005A520
    if (!c1cs) {
        // 0x8005A50C: swc1        $f2, 0xBC($s1)
        MEM_W(0XBC, ctx->r17) = ctx->f2.u32l;
            goto L_8005A520;
    }
    // 0x8005A50C: swc1        $f2, 0xBC($s1)
    MEM_W(0XBC, ctx->r17) = ctx->f2.u32l;
    // 0x8005A510: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A514: lwc1        $f0, 0x41E4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X41E4);
    // 0x8005A518: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005A51C: swc1        $f0, 0xBC($s1)
    MEM_W(0XBC, ctx->r17) = ctx->f0.u32l;
L_8005A520:
    // 0x8005A520: lw          $v0, 0x8C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X8C);
    // 0x8005A524: addiu       $v1, $v0, -0x1
    ctx->r3 = ADD32(ctx->r2, -0X1);
    // 0x8005A528: sltiu       $v0, $v1, 0xA
    ctx->r2 = ctx->r3 < 0XA ? 1 : 0;
    // 0x8005A52C: beq         $v0, $zero, L_8005C520
    if (ctx->r2 == 0) {
        // 0x8005A530: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005C520;
    }
    // 0x8005A530: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005A534: addiu       $v0, $v0, 0x41E8
    ctx->r2 = ADD32(ctx->r2, 0X41E8);
    // 0x8005A538: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005A53C: addu        $v1, $v1, $v0
    gpr jr_addend_8005A544 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A540: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8005A544: jr          $v0
    // 0x8005A548: nop

    switch (jr_addend_8005A544 >> 2) {
        case 0: goto L_8005A54C; break;
        case 1: goto L_8005A594; break;
        case 2: goto L_8005A570; break;
        case 3: goto L_8005B450; break;
        case 4: goto L_8005B638; break;
        case 5: goto L_8005B700; break;
        case 6: goto L_8005B700; break;
        case 7: goto L_8005B6AC; break;
        case 8: goto L_8005C224; break;
        case 9: goto L_8005C2F0; break;
        default: switch_error(__func__, 0x8005A544, 0x800441E8);
    }
    // 0x8005A548: nop

L_8005A54C:
    // 0x8005A54C: lhu         $v0, 0xA8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XA8);
    // 0x8005A550: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    // 0x8005A554: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005A558: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005A55C: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8005A560: bne         $v0, $zero, L_8005C520
    if (ctx->r2 != 0) {
        // 0x8005A564: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8005C520;
    }
    // 0x8005A564: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005A568: j           L_8005C520
    // 0x8005A56C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8005C520;
    // 0x8005A56C: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005A570:
    // 0x8005A570: lh          $v0, 0xA8($s1)
    ctx->r2 = MEM_H(ctx->r17, 0XA8);
    // 0x8005A574: lhu         $v1, 0xA8($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0XA8);
    // 0x8005A578: blez        $v0, L_8005A58C
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8005A57C: sw          $zero, 0xC8($s1)
        MEM_W(0XC8, ctx->r17) = 0;
            goto L_8005A58C;
    }
    // 0x8005A57C: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    // 0x8005A580: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8005A584: j           L_8005A594
    // 0x8005A588: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
        goto L_8005A594;
    // 0x8005A588: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
L_8005A58C:
    // 0x8005A58C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005A590: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005A594:
    // 0x8005A594: lwc1        $f0, 0xAC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XAC);
    // 0x8005A598: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A59C: lwc1        $f2, 0x4210($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4210);
    // 0x8005A5A0: lhu         $v0, 0xBA($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XBA);
    // 0x8005A5A4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005A5A8: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    // 0x8005A5AC: beq         $v0, $zero, L_8005A5E0
    if (ctx->r2 == 0) {
        // 0x8005A5B0: swc1        $f0, 0xAC($s1)
        MEM_W(0XAC, ctx->r17) = ctx->f0.u32l;
            goto L_8005A5E0;
    }
    // 0x8005A5B0: swc1        $f0, 0xAC($s1)
    MEM_W(0XAC, ctx->r17) = ctx->f0.u32l;
    // 0x8005A5B4: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8005A5B8: lui         $a0, 0x800E
    ctx->r4 = S32(0X800E << 16);
    // 0x8005A5BC: jal         0x8009F9EC
    // 0x8005A5C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    func_8009F9EC(rdram, ctx);
        goto after_8;
    // 0x8005A5C0: addiu       $a0, $a0, 0x2408
    ctx->r4 = ADD32(ctx->r4, 0X2408);
    after_8:
    // 0x8005A5C4: beql        $v0, $zero, L_8005A5E0
    if (ctx->r2 == 0) {
        // 0x8005A5C8: sh          $zero, 0xBA($s1)
        MEM_H(0XBA, ctx->r17) = 0;
            goto L_8005A5E0;
    }
    goto skip_5;
    // 0x8005A5C8: sh          $zero, 0xBA($s1)
    MEM_H(0XBA, ctx->r17) = 0;
    skip_5:
    // 0x8005A5CC: lhu         $v1, 0x94($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0X94);
    // 0x8005A5D0: lhu         $v0, 0x7E($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0X7E);
    // 0x8005A5D4: beq         $v1, $v0, L_8005A5E4
    if (ctx->r3 == ctx->r2) {
        // 0x8005A5D8: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005A5E4;
    }
    // 0x8005A5D8: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A5DC: sh          $zero, 0xBA($s1)
    MEM_H(0XBA, ctx->r17) = 0;
L_8005A5E0:
    // 0x8005A5E0: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
L_8005A5E4:
    // 0x8005A5E4: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A5E8: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A5EC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A5F0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A5F4: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005A5F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A5FC: lwc1        $f2, 0x4214($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4214);
    // 0x8005A600: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005A604: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005A608: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A60C: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A610: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A614: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A618: swc1        $f0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->f0.u32l;
    // 0x8005A61C: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x8005A620: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A624: lwc1        $f0, 0x4218($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4218);
    // 0x8005A628: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x8005A62C: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8005A630: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005A634: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A638: lwc1        $f2, 0x421C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X421C);
    // 0x8005A63C: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005A640: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A644: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8005A648: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A64C: lwc1        $f0, 0x4220($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4220);
    // 0x8005A650: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8005A654: nop

    // 0x8005A658: bc1t        L_8005A678
    if (c1cs) {
        // 0x8005A65C: swc1        $f4, 0x9C($s1)
        MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
            goto L_8005A678;
    }
    // 0x8005A65C: swc1        $f4, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f4.u32l;
    // 0x8005A660: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A664: lwc1        $f0, 0x4224($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4224);
    // 0x8005A668: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8005A66C: nop

    // 0x8005A670: bc1f        L_8005A680
    if (!c1cs) {
        // 0x8005A674: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005A680;
    }
    // 0x8005A674: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
L_8005A678:
    // 0x8005A678: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x8005A67C: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
L_8005A680:
    // 0x8005A680: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A684: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A688: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A68C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A690: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005A694: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005A698: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8005A69C: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8005A6A0: mul.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8005A6A4: nop

    // 0x8005A6A8: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A6AC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A6B0: lwc1        $f2, 0x4228($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4228);
    // 0x8005A6B4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A6B8: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A6BC: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8005A6C0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A6C4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A6C8: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x8005A6CC: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8005A6D0: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8005A6D4: beq         $v0, $zero, L_8005A74C
    if (ctx->r2 == 0) {
        // 0x8005A6D8: nop
    
            goto L_8005A74C;
    }
    // 0x8005A6D8: nop

    // 0x8005A6DC: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A6E0: bne         $v0, $zero, L_8005A758
    if (ctx->r2 != 0) {
        // 0x8005A6E4: sltiu       $v0, $v0, 0x18
        ctx->r2 = ctx->r2 < 0X18 ? 1 : 0;
            goto L_8005A758;
    }
    // 0x8005A6E4: sltiu       $v0, $v0, 0x18
    ctx->r2 = ctx->r2 < 0X18 ? 1 : 0;
    // 0x8005A6E8: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005A6EC: bne         $v0, $zero, L_8005A74C
    if (ctx->r2 != 0) {
        // 0x8005A6F0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005A74C;
    }
    // 0x8005A6F0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005A6F4: lw          $v0, -0x6C18($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X6C18);
    // 0x8005A6F8: beq         $v0, $zero, L_8005A74C
    if (ctx->r2 == 0) {
        // 0x8005A6FC: mov.s       $f0, $f4
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
            goto L_8005A74C;
    }
    // 0x8005A6FC: mov.s       $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    ctx->f0.fl = ctx->f4.fl;
    // 0x8005A700: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A704: lwc1        $f2, 0x422C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X422C);
    // 0x8005A708: addiu       $v0, $zero, 0x5F
    ctx->r2 = ADD32(0, 0X5F);
    // 0x8005A70C: sh          $v0, 0xB8($s1)
    MEM_H(0XB8, ctx->r17) = ctx->r2;
    // 0x8005A710: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005A714: nop

    // 0x8005A718: bc1f        L_8005A724
    if (!c1cs) {
        // 0x8005A71C: sw          $zero, 0xB4($s1)
        MEM_W(0XB4, ctx->r17) = 0;
            goto L_8005A724;
    }
    // 0x8005A71C: sw          $zero, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = 0;
    // 0x8005A720: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
L_8005A724:
    // 0x8005A724: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005A728: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A72C: lwc1        $f2, 0x4230($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4230);
    // 0x8005A730: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005A734: nop

    // 0x8005A738: bc1tl       L_8005A740
    if (c1cs) {
        // 0x8005A73C: swc1        $f2, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
            goto L_8005A740;
    }
    goto skip_6;
    // 0x8005A73C: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    skip_6:
L_8005A740:
    // 0x8005A740: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005A744: jal         0x8005DA58
    // 0x8005A748: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    func_8005DA58(rdram, ctx);
        goto after_9;
    // 0x8005A748: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    after_9:
L_8005A74C:
    // 0x8005A74C: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A750: beq         $v0, $zero, L_8005A7AC
    if (ctx->r2 == 0) {
        // 0x8005A754: sltiu       $v0, $v0, 0x18
        ctx->r2 = ctx->r2 < 0X18 ? 1 : 0;
            goto L_8005A7AC;
    }
    // 0x8005A754: sltiu       $v0, $v0, 0x18
    ctx->r2 = ctx->r2 < 0X18 ? 1 : 0;
L_8005A758:
    // 0x8005A758: bne         $v0, $zero, L_8005A77C
    if (ctx->r2 != 0) {
        // 0x8005A75C: addiu       $a1, $zero, -0x15E
        ctx->r5 = ADD32(0, -0X15E);
            goto L_8005A77C;
    }
    // 0x8005A75C: addiu       $a1, $zero, -0x15E
    ctx->r5 = ADD32(0, -0X15E);
    // 0x8005A760: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A764: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A768: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A76C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A770: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A774: sh          $zero, 0x6($v0)
    MEM_H(0X6, ctx->r2) = 0;
    // 0x8005A778: sh          $zero, 0x4($v0)
    MEM_H(0X4, ctx->r2) = 0;
L_8005A77C:
    // 0x8005A77C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005A780: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005A784: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A788: lw          $a0, 0xB4($s1)
    ctx->r4 = MEM_W(ctx->r17, 0XB4);
    // 0x8005A78C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8005A790: beq         $a0, $zero, L_8005A79C
    if (ctx->r4 == 0) {
        // 0x8005A794: addu        $v1, $v1, $v0
        ctx->r3 = ADD32(ctx->r3, ctx->r2);
            goto L_8005A79C;
    }
    // 0x8005A794: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005A798: addiu       $a1, $zero, 0x15E
    ctx->r5 = ADD32(0, 0X15E);
L_8005A79C:
    // 0x8005A79C: sh          $a1, 0x6($v1)
    MEM_H(0X6, ctx->r3) = ctx->r5;
    // 0x8005A7A0: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A7A4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005A7A8: sh          $v0, 0xB8($s1)
    MEM_H(0XB8, ctx->r17) = ctx->r2;
L_8005A7AC:
    // 0x8005A7AC: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A7B0: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A7B4: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A7B8: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005A7BC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A7C0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A7C4: lh          $v1, 0x4($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X4);
    // 0x8005A7C8: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005A7CC: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8005A7D0: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8005A7D4: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x8005A7D8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A7DC: lwc1        $f0, 0x4234($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4234);
    // 0x8005A7E0: beq         $v0, $zero, L_8005A7F0
    if (ctx->r2 == 0) {
        // 0x8005A7E4: nop
    
            goto L_8005A7F0;
    }
    // 0x8005A7E4: nop

    // 0x8005A7E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A7EC: lwc1        $f0, 0x4238($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4238);
L_8005A7F0:
    // 0x8005A7F0: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005A7F4: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8005A7F8: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A7FC: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A800: lwc1        $f4, 0x54($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005A804: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A808: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x8005A80C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A810: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A814: lh          $v1, 0x4($v0)
    ctx->r3 = MEM_H(ctx->r2, 0X4);
    // 0x8005A818: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005A81C: mtc1        $v1, $f2
    ctx->f2.u32l = ctx->r3;
    // 0x8005A820: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8005A824: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x8005A828: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A82C: lwc1        $f0, 0x423C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X423C);
    // 0x8005A830: beq         $v0, $zero, L_8005A840
    if (ctx->r2 == 0) {
        // 0x8005A834: nop
    
            goto L_8005A840;
    }
    // 0x8005A834: nop

    // 0x8005A838: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A83C: lwc1        $f0, 0x4240($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4240);
L_8005A840:
    // 0x8005A840: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005A844: add.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8005A848: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005A84C: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A850: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005A854: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8005A858: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A85C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A860: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x8005A864: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A868: lwc1        $f2, 0x4244($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4244);
    // 0x8005A86C: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005A870: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005A874: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005A878: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005A87C: lhu         $a0, 0xB8($s1)
    ctx->r4 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A880: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005A884: sltiu       $v0, $a0, 0x30
    ctx->r2 = ctx->r4 < 0X30 ? 1 : 0;
    // 0x8005A888: bne         $v0, $zero, L_8005A974
    if (ctx->r2 != 0) {
        // 0x8005A88C: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8005A974;
    }
    // 0x8005A88C: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8005A890: sltiu       $v0, $a0, 0x53
    ctx->r2 = ctx->r4 < 0X53 ? 1 : 0;
    // 0x8005A894: beq         $v0, $zero, L_8005A9D8
    if (ctx->r2 == 0) {
        // 0x8005A898: sltiu       $v0, $a0, 0x3C
        ctx->r2 = ctx->r4 < 0X3C ? 1 : 0;
            goto L_8005A9D8;
    }
    // 0x8005A898: sltiu       $v0, $a0, 0x3C
    ctx->r2 = ctx->r4 < 0X3C ? 1 : 0;
    // 0x8005A89C: bne         $v0, $zero, L_8005A928
    if (ctx->r2 != 0) {
        // 0x8005A8A0: nop
    
            goto L_8005A928;
    }
    // 0x8005A8A0: nop

    // 0x8005A8A4: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A8A8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005A8AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005A8B0: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8005A8B4: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x8005A8B8: beq         $v0, $zero, L_8005A928
    if (ctx->r2 == 0) {
        // 0x8005A8BC: nop
    
            goto L_8005A928;
    }
    // 0x8005A8BC: nop

    // 0x8005A8C0: lw          $v0, 0xB4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XB4);
    // 0x8005A8C4: bne         $v0, $zero, L_8005A934
    if (ctx->r2 != 0) {
        // 0x8005A8C8: mov.s       $f0, $f2
        CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
            goto L_8005A934;
    }
    // 0x8005A8C8: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
    // 0x8005A8CC: lwc1        $f4, 0x54($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005A8D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A8D4: lwc1        $f8, 0x4248($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X4248);
    // 0x8005A8D8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005A8DC: add.s       $f4, $f4, $f8
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f8.fl;
    // 0x8005A8E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A8E4: ldc1        $f2, 0x4250($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4250);
    // 0x8005A8E8: lwc1        $f6, 0x58($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005A8EC: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8005A8F0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005A8F4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8005A8F8: sw          $v0, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = ctx->r2;
    // 0x8005A8FC: c.le.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl <= ctx->f6.fl;
    // 0x8005A900: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8005A904: swc1        $f4, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f4.u32l;
    // 0x8005A908: bc1f        L_8005A918
    if (!c1cs) {
        // 0x8005A90C: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8005A918;
    }
    // 0x8005A90C: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8005A910: j           L_8005A924
    // 0x8005A914: sub.s       $f0, $f8, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f8.fl - ctx->f6.fl;
        goto L_8005A924;
    // 0x8005A914: sub.s       $f0, $f8, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f6.fl); 
    ctx->f0.fl = ctx->f8.fl - ctx->f6.fl;
L_8005A918:
    // 0x8005A918: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A91C: lwc1        $f0, 0x4258($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4258);
    // 0x8005A920: add.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f6.fl + ctx->f0.fl;
L_8005A924:
    // 0x8005A924: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_8005A928:
    // 0x8005A928: lw          $v0, 0xB4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XB4);
    // 0x8005A92C: beq         $v0, $zero, L_8005A9D8
    if (ctx->r2 == 0) {
        // 0x8005A930: nop
    
            goto L_8005A9D8;
    }
    // 0x8005A930: nop

L_8005A934:
    // 0x8005A934: lwc1        $f2, 0x58($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005A938: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005A93C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005A940: nop

    // 0x8005A944: bc1f        L_8005A960
    if (!c1cs) {
        // 0x8005A948: nop
    
            goto L_8005A960;
    }
    // 0x8005A948: nop

    // 0x8005A94C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A950: lwc1        $f0, 0x425C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X425C);
    // 0x8005A954: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005A958: j           L_8005A9D8
    // 0x8005A95C: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
        goto L_8005A9D8;
    // 0x8005A95C: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_8005A960:
    // 0x8005A960: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A964: lwc1        $f0, 0x4260($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4260);
    // 0x8005A968: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005A96C: j           L_8005A9D8
    // 0x8005A970: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
        goto L_8005A9D8;
    // 0x8005A970: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
L_8005A974:
    // 0x8005A974: lw          $v0, 0xB4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XB4);
    // 0x8005A978: beq         $v0, $zero, L_8005A9AC
    if (ctx->r2 == 0) {
        // 0x8005A97C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8005A9AC;
    }
    // 0x8005A97C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005A980: addiu       $a0, $v0, 0x7460
    ctx->r4 = ADD32(ctx->r2, 0X7460);
    // 0x8005A984: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x8005A988: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x8005A98C: sw          $zero, 0xB4($s1)
    MEM_W(0XB4, ctx->r17) = 0;
    // 0x8005A990: sh          $zero, 0xB8($s1)
    MEM_H(0XB8, ctx->r17) = 0;
    // 0x8005A994: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x8005A998: beq         $v0, $zero, L_8005A9AC
    if (ctx->r2 == 0) {
        // 0x8005A99C: nop
    
            goto L_8005A9AC;
    }
    // 0x8005A99C: nop

    // 0x8005A9A0: lbu         $a1, 0xF4($s1)
    ctx->r5 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005A9A4: jal         0x8009C9E4
    // 0x8005A9A8: nop

    func_8009C9E4(rdram, ctx);
        goto after_10;
    // 0x8005A9A8: nop

    after_10:
L_8005A9AC:
    // 0x8005A9AC: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005A9B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A9B4: lwc1        $f0, 0x4264($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4264);
    // 0x8005A9B8: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005A9BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A9C0: lwc1        $f0, 0x4268($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4268);
    // 0x8005A9C4: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005A9C8: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005A9CC: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005A9D0: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8005A9D4: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
L_8005A9D8:
    // 0x8005A9D8: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005A9DC: beq         $v0, $zero, L_8005AA38
    if (ctx->r2 == 0) {
        // 0x8005A9E0: nop
    
            goto L_8005AA38;
    }
    // 0x8005A9E0: nop

    // 0x8005A9E4: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005A9E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005A9EC: lwc1        $f0, 0x426C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X426C);
    // 0x8005A9F0: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005A9F4: nop

    // 0x8005A9F8: bc1f        L_8005AA10
    if (!c1cs) {
        // 0x8005A9FC: nop
    
            goto L_8005AA10;
    }
    // 0x8005A9FC: nop

    // 0x8005AA00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA04: lwc1        $f0, 0x4270($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4270);
    // 0x8005AA08: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005AA0C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_8005AA10:
    // 0x8005AA10: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AA14: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA18: lwc1        $f2, 0x4274($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4274);
    // 0x8005AA1C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005AA20: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA24: lwc1        $f4, 0x4278($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4278);
    // 0x8005AA28: mul.s       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f4.fl);
    // 0x8005AA2C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005AA30: j           L_8005AAA4
    // 0x8005AA34: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8005AAA4;
    // 0x8005AA34: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005AA38:
    // 0x8005AA38: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005AA3C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA40: lwc1        $f0, 0x427C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X427C);
    // 0x8005AA44: sub.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8005AA48: mul.s       $f2, $f0, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8005AA4C: nop

    // 0x8005AA50: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AA54: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA58: lwc1        $f0, 0x4280($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4280);
    // 0x8005AA5C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AA60: sub.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x8005AA64: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA68: lwc1        $f2, 0x4284($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4284);
    // 0x8005AA6C: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x8005AA70: nop

    // 0x8005AA74: bc1f        L_8005AA84
    if (!c1cs) {
        // 0x8005AA78: swc1        $f4, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
            goto L_8005AA84;
    }
    // 0x8005AA78: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x8005AA7C: j           L_8005AAA0
    // 0x8005AA80: sub.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f2.fl;
        goto L_8005AAA0;
    // 0x8005AA80: sub.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f2.fl;
L_8005AA84:
    // 0x8005AA84: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AA88: lwc1        $f0, 0x4288($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4288);
    // 0x8005AA8C: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8005AA90: nop

    // 0x8005AA94: bc1f        L_8005AAA8
    if (!c1cs) {
        // 0x8005AA98: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005AAA8;
    }
    // 0x8005AA98: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005AA9C: add.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f4.fl + ctx->f2.fl;
L_8005AAA0:
    // 0x8005AAA0: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_8005AAA4:
    // 0x8005AAA4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
L_8005AAA8:
    // 0x8005AAA8: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005AAAC: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005AAB0: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005AAB4: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x8005AAB8: lhu         $v0, 0x0($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X0);
    // 0x8005AABC: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8005AAC0: beq         $v0, $zero, L_8005AB14
    if (ctx->r2 == 0) {
        // 0x8005AAC4: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8005AB14;
    }
    // 0x8005AAC4: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005AAC8: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x8005AACC: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005AAD0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005AAD4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005AAD8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005AADC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005AAE0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005AAE4: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005AAE8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005AAEC: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005AAF0: nop

    // 0x8005AAF4: bc1f        L_8005AB14
    if (!c1cs) {
        // 0x8005AAF8: nop
    
            goto L_8005AB14;
    }
    // 0x8005AAF8: nop

    // 0x8005AAFC: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005AB00: bne         $v0, $zero, L_8005AB14
    if (ctx->r2 != 0) {
        // 0x8005AB04: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005AB14;
    }
    // 0x8005AB04: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005AB08: lhu         $a1, 0x2($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0X2);
    // 0x8005AB0C: jal         0x8005F894
    // 0x8005AB10: andi        $a1, $a1, 0x2000
    ctx->r5 = ctx->r5 & 0X2000;
    func_8005F894(rdram, ctx);
        goto after_11;
    // 0x8005AB10: andi        $a1, $a1, 0x2000
    ctx->r5 = ctx->r5 & 0X2000;
    after_11:
L_8005AB14:
    // 0x8005AB14: jal         0x800540F8
    // 0x8005AB18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_12;
    // 0x8005AB18: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_12:
    // 0x8005AB1C: lwc1        $f6, 0x5C($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AB20: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB24: lwc1        $f0, 0x428C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X428C);
    // 0x8005AB28: c.lt.s      $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    c1cs = ctx->f0.fl < ctx->f6.fl;
    // 0x8005AB2C: nop

    // 0x8005AB30: bc1f        L_8005ABC0
    if (!c1cs) {
        // 0x8005AB34: nop
    
            goto L_8005ABC0;
    }
    // 0x8005AB34: nop

    // 0x8005AB38: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005AB3C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB40: ldc1        $f2, 0x4290($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4290);
    // 0x8005AB44: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005AB48: c.lt.d      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.d < ctx->f2.d;
    // 0x8005AB4C: nop

    // 0x8005AB50: bc1f        L_8005AB6C
    if (!c1cs) {
        // 0x8005AB54: nop
    
            goto L_8005AB6C;
    }
    // 0x8005AB54: nop

    // 0x8005AB58: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB5C: lwc1        $f0, 0x4298($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4298);
    // 0x8005AB60: mul.s       $f0, $f6, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8005AB64: j           L_8005AC20
    // 0x8005AB68: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8005AC20;
    // 0x8005AB68: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005AB6C:
    // 0x8005AB6C: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005AB70: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB74: ldc1        $f0, 0x42A0($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X42A0);
    // 0x8005AB78: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8005AB7C: sub.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = ctx->f2.d - ctx->f0.d;
    // 0x8005AB80: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB84: ldc1        $f0, 0x42A8($at)
    CHECK_FR(ctx, 0);
    ctx->f0.u64 = LD(ctx->r1, 0X42A8);
    // 0x8005AB88: mul.d       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f0.d); 
    ctx->f2.d = MUL_D(ctx->f2.d, ctx->f0.d);
    // 0x8005AB8C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AB90: lwc1        $f4, 0x42B0($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X42B0);
    // 0x8005AB94: mul.s       $f4, $f6, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8005AB98: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005AB9C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ABA0: lwc1        $f6, 0x42B4($at)
    ctx->f6.u32l = MEM_W(ctx->r1, 0X42B4);
    // 0x8005ABA4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005ABA8: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8005ABAC: swc1        $f6, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f6.u32l;
    // 0x8005ABB0: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x8005ABB4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005ABB8: j           L_8005AC20
    // 0x8005ABBC: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
        goto L_8005AC20;
    // 0x8005ABBC: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_8005ABC0:
    // 0x8005ABC0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005ABC4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ABC8: ldc1        $f2, 0x42B8($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X42B8);
    // 0x8005ABCC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005ABD0: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005ABD4: nop

    // 0x8005ABD8: bc1f        L_8005ABEC
    if (!c1cs) {
        // 0x8005ABDC: nop
    
            goto L_8005ABEC;
    }
    // 0x8005ABDC: nop

    // 0x8005ABE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ABE4: lwc1        $f0, 0x42C0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42C0);
    // 0x8005ABE8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005ABEC:
    // 0x8005ABEC: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005ABF0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ABF4: lwc1        $f2, 0x42C4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X42C4);
    // 0x8005ABF8: mul.s       $f2, $f0, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005ABFC: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005AC00: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005AC04: nop

    // 0x8005AC08: bc1f        L_8005AC20
    if (!c1cs) {
        // 0x8005AC0C: swc1        $f2, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
            goto L_8005AC20;
    }
    // 0x8005AC0C: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x8005AC10: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AC14: lwc1        $f0, 0x42C8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42C8);
    // 0x8005AC18: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AC1C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005AC20:
    // 0x8005AC20: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005AC24: bne         $v0, $zero, L_8005AC48
    if (ctx->r2 != 0) {
        // 0x8005AC28: addiu       $a0, $s1, 0x10
        ctx->r4 = ADD32(ctx->r17, 0X10);
            goto L_8005AC48;
    }
    // 0x8005AC28: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005AC2C: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005AC30: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AC34: lwc1        $f2, 0x42CC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X42CC);
    // 0x8005AC38: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005AC3C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AC40: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005AC44: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
L_8005AC48:
    // 0x8005AC48: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8005AC4C: jal         0x800863F4
    // 0x8005AC50: addiu       $a1, $a1, 0x3B38
    ctx->r5 = ADD32(ctx->r5, 0X3B38);
    func_800863F4(rdram, ctx);
        goto after_13;
    // 0x8005AC50: addiu       $a1, $a1, 0x3B38
    ctx->r5 = ADD32(ctx->r5, 0X3B38);
    after_13:
    // 0x8005AC54: beq         $v0, $zero, L_8005ACA4
    if (ctx->r2 == 0) {
        // 0x8005AC58: addiu       $s0, $s1, 0x10
        ctx->r16 = ADD32(ctx->r17, 0X10);
            goto L_8005ACA4;
    }
    // 0x8005AC58: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8005AC5C: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AC60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AC64: ldc1        $f2, 0x42D0($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X42D0);
    // 0x8005AC68: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005AC6C: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005AC70: nop

    // 0x8005AC74: bc1f        L_8005AC94
    if (!c1cs) {
        // 0x8005AC78: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005AC94;
    }
    // 0x8005AC78: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005AC7C: addiu       $a1, $zero, 0xA
    ctx->r5 = ADD32(0, 0XA);
    // 0x8005AC80: jal         0x8005326C
    // 0x8005AC84: addiu       $a2, $zero, 0x900
    ctx->r6 = ADD32(0, 0X900);
    func_8005326C(rdram, ctx);
        goto after_14;
    // 0x8005AC84: addiu       $a2, $zero, 0x900
    ctx->r6 = ADD32(0, 0X900);
    after_14:
    // 0x8005AC88: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005AC8C: jal         0x8005DA58
    // 0x8005AC90: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_8005DA58(rdram, ctx);
        goto after_15;
    // 0x8005AC90: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_15:
L_8005AC94:
    // 0x8005AC94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AC98: lwc1        $f20, 0x42D8($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X42D8);
    // 0x8005AC9C: j           L_8005ACAC
    // 0x8005ACA0: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
        goto L_8005ACAC;
    // 0x8005ACA0: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
L_8005ACA4:
    // 0x8005ACA4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ACA8: lwc1        $f20, 0x42DC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X42DC);
L_8005ACAC:
    // 0x8005ACAC: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005ACB0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005ACB4: addiu       $s2, $v0, 0x3B2C
    ctx->r18 = ADD32(ctx->r2, 0X3B2C);
    // 0x8005ACB8: jal         0x800863F4
    // 0x8005ACBC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800863F4(rdram, ctx);
        goto after_16;
    // 0x8005ACBC: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_16:
    // 0x8005ACC0: beq         $v0, $zero, L_8005ACEC
    if (ctx->r2 == 0) {
        // 0x8005ACC4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8005ACEC;
    }
    // 0x8005ACC4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005ACC8: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005ACCC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005ACD0: lwc1        $f2, 0x42E0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X42E0);
    // 0x8005ACD4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005ACD8: nop

    // 0x8005ACDC: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x8005ACE0: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005ACE4: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005ACE8: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
L_8005ACEC:
    // 0x8005ACEC: jal         0x800863F4
    // 0x8005ACF0: addiu       $a1, $s2, -0xC
    ctx->r5 = ADD32(ctx->r18, -0XC);
    func_800863F4(rdram, ctx);
        goto after_17;
    // 0x8005ACF0: addiu       $a1, $s2, -0xC
    ctx->r5 = ADD32(ctx->r18, -0XC);
    after_17:
    // 0x8005ACF4: beq         $v0, $zero, L_8005AD20
    if (ctx->r2 == 0) {
        // 0x8005ACF8: nop
    
            goto L_8005AD20;
    }
    // 0x8005ACF8: nop

    // 0x8005ACFC: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AD00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AD04: lwc1        $f2, 0x42E4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X42E4);
    // 0x8005AD08: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005AD0C: nop

    // 0x8005AD10: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x8005AD14: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005AD18: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005AD1C: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
L_8005AD20:
    // 0x8005AD20: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AD24: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005AD28: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005AD2C: nop

    // 0x8005AD30: bc1f        L_8005ADF0
    if (!c1cs) {
        // 0x8005AD34: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8005ADF0;
    }
    // 0x8005AD34: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005AD38: jal         0x800863F4
    // 0x8005AD3C: addiu       $a1, $s2, 0x18
    ctx->r5 = ADD32(ctx->r18, 0X18);
    func_800863F4(rdram, ctx);
        goto after_18;
    // 0x8005AD3C: addiu       $a1, $s2, 0x18
    ctx->r5 = ADD32(ctx->r18, 0X18);
    after_18:
    // 0x8005AD40: beq         $v0, $zero, L_8005ADA8
    if (ctx->r2 == 0) {
        // 0x8005AD44: addiu       $v0, $s1, 0x40
        ctx->r2 = ADD32(ctx->r17, 0X40);
            goto L_8005ADA8;
    }
    // 0x8005AD44: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005AD48: lwc1        $f4, 0x10($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005AD4C: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8005AD50: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x8005AD54: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005AD58: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AD5C: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8005AD60: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005AD64: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8005AD68: add.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x8005AD6C: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005AD70: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AD74: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8005AD78: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005AD7C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8005AD80: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005AD84: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005AD88: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005AD8C: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005AD90: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005AD94: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005AD98: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005AD9C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005ADA0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005ADA4: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005ADA8:
    // 0x8005ADA8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005ADAC: jal         0x800863F4
    // 0x8005ADB0: addiu       $a1, $s2, 0x24
    ctx->r5 = ADD32(ctx->r18, 0X24);
    func_800863F4(rdram, ctx);
        goto after_19;
    // 0x8005ADB0: addiu       $a1, $s2, 0x24
    ctx->r5 = ADD32(ctx->r18, 0X24);
    after_19:
    // 0x8005ADB4: beq         $v0, $zero, L_8005AF14
    if (ctx->r2 == 0) {
        // 0x8005ADB8: addiu       $a0, $s1, 0x10
        ctx->r4 = ADD32(ctx->r17, 0X10);
            goto L_8005AF14;
    }
    // 0x8005ADB8: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005ADBC: lwc1        $f4, 0x10($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005ADC0: swc1        $f4, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->f4.u32l;
    // 0x8005ADC4: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x8005ADC8: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005ADCC: swc1        $f2, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->f2.u32l;
    // 0x8005ADD0: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8005ADD4: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005ADD8: swc1        $f0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->f0.u32l;
    // 0x8005ADDC: add.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x8005ADE0: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005ADE4: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005ADE8: j           L_8005AEDC
    // 0x8005ADEC: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
        goto L_8005AEDC;
    // 0x8005ADEC: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
L_8005ADF0:
    // 0x8005ADF0: jal         0x800863F4
    // 0x8005ADF4: addiu       $a1, $s2, 0x30
    ctx->r5 = ADD32(ctx->r18, 0X30);
    func_800863F4(rdram, ctx);
        goto after_20;
    // 0x8005ADF4: addiu       $a1, $s2, 0x30
    ctx->r5 = ADD32(ctx->r18, 0X30);
    after_20:
    // 0x8005ADF8: beq         $v0, $zero, L_8005AE7C
    if (ctx->r2 == 0) {
        // 0x8005ADFC: addiu       $v0, $s1, 0x40
        ctx->r2 = ADD32(ctx->r17, 0X40);
            goto L_8005AE7C;
    }
    // 0x8005ADFC: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005AE00: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AE04: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AE08: lwc1        $f0, 0x42E8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42E8);
    // 0x8005AE0C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AE10: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005AE14: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005AE18: lwc1        $f4, 0x10($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005AE1C: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8005AE20: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8005AE24: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x8005AE28: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005AE2C: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AE30: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8005AE34: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005AE38: add.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x8005AE3C: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005AE40: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8005AE44: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AE48: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
    // 0x8005AE4C: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005AE50: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8005AE54: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005AE58: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005AE5C: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005AE60: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005AE64: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005AE68: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005AE6C: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005AE70: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005AE74: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005AE78: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005AE7C:
    // 0x8005AE7C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005AE80: jal         0x800863F4
    // 0x8005AE84: addiu       $a1, $s2, 0x3C
    ctx->r5 = ADD32(ctx->r18, 0X3C);
    func_800863F4(rdram, ctx);
        goto after_21;
    // 0x8005AE84: addiu       $a1, $s2, 0x3C
    ctx->r5 = ADD32(ctx->r18, 0X3C);
    after_21:
    // 0x8005AE88: beq         $v0, $zero, L_8005AF14
    if (ctx->r2 == 0) {
        // 0x8005AE8C: addiu       $a0, $s1, 0x10
        ctx->r4 = ADD32(ctx->r17, 0X10);
            goto L_8005AF14;
    }
    // 0x8005AE8C: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005AE90: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AE94: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AE98: lwc1        $f0, 0x42EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42EC);
    // 0x8005AE9C: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AEA0: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005AEA4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005AEA8: lwc1        $f4, 0x10($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005AEAC: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8005AEB0: swc1        $f4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f4.u32l;
    // 0x8005AEB4: add.s       $f4, $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f4.fl;
    // 0x8005AEB8: lwc1        $f2, 0x4($s0)
    ctx->f2.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005AEBC: swc1        $f2, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AEC0: add.s       $f2, $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f2.fl;
    // 0x8005AEC4: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005AEC8: add.s       $f6, $f0, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f0.fl + ctx->f0.fl;
    // 0x8005AECC: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005AED0: swc1        $f0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f0.u32l;
    // 0x8005AED4: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005AED8: swc1        $f6, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f6.u32l;
L_8005AEDC:
    // 0x8005AEDC: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005AEE0: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8005AEE4: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005AEE8: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005AEEC: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005AEF0: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005AEF4: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005AEF8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005AEFC: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005AF00: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005AF04: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005AF08: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005AF0C: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
    // 0x8005AF10: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
L_8005AF14:
    // 0x8005AF14: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x8005AF18: jal         0x800863F4
    // 0x8005AF1C: addiu       $a1, $a1, 0x3AC0
    ctx->r5 = ADD32(ctx->r5, 0X3AC0);
    func_800863F4(rdram, ctx);
        goto after_22;
    // 0x8005AF1C: addiu       $a1, $a1, 0x3AC0
    ctx->r5 = ADD32(ctx->r5, 0X3AC0);
    after_22:
    // 0x8005AF20: beq         $v0, $zero, L_8005AFAC
    if (ctx->r2 == 0) {
        // 0x8005AF24: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005AFAC;
    }
    // 0x8005AF24: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005AF28: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AF2C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005AF30: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005AF34: nop

    // 0x8005AF38: bc1f        L_8005AF54
    if (!c1cs) {
        // 0x8005AF3C: nop
    
            goto L_8005AF54;
    }
    // 0x8005AF3C: nop

    // 0x8005AF40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AF44: lwc1        $f0, 0x42F0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42F0);
    // 0x8005AF48: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005AF4C: j           L_8005AF60
    // 0x8005AF50: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8005AF60;
    // 0x8005AF50: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005AF54:
    // 0x8005AF54: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AF58: lwc1        $f0, 0x42F4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42F4);
    // 0x8005AF5C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005AF60:
    // 0x8005AF60: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005AF64: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005AF68: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AF6C: lwc1        $f0, 0x42F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X42F8);
    // 0x8005AF70: lui         $a1, 0x4799
    ctx->r5 = S32(0X4799 << 16);
    // 0x8005AF74: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x8005AF78: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AF7C: lwc1        $f4, 0x42FC($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X42FC);
    // 0x8005AF80: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005AF84: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005AF88: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005AF8C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005AF90: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8005AF94: swc1        $f2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f2.u32l;
    // 0x8005AF98: jal         0x800BA808
    // 0x8005AF9C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    func_800BA808(rdram, ctx);
        goto after_23;
    // 0x8005AF9C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    after_23:
    // 0x8005AFA0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x8005AFA4: j           L_8005B028
    // 0x8005AFA8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8005B028;
    // 0x8005AFA8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005AFAC:
    // 0x8005AFAC: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005AFB0: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005AFB4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005AFB8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005AFBC: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005AFC0: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x8005AFC4: beql        $v0, $zero, L_8005B02C
    if (ctx->r2 == 0) {
        // 0x8005AFC8: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005B02C;
    }
    goto skip_7;
    // 0x8005AFC8: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    skip_7:
    // 0x8005AFCC: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005AFD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AFD4: lwc1        $f0, 0x4300($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4300);
    // 0x8005AFD8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005AFDC: nop

    // 0x8005AFE0: bc1fl       L_8005B02C
    if (!c1cs) {
        // 0x8005AFE4: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005B02C;
    }
    goto skip_8;
    // 0x8005AFE4: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    skip_8:
    // 0x8005AFE8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005AFEC: lwc1        $f0, 0x4304($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4304);
    // 0x8005AFF0: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005AFF4: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005AFF8: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005AFFC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B000: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8005B004: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005B008: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x8005B00C: beq         $v0, $zero, L_8005B0A4
    if (ctx->r2 == 0) {
        // 0x8005B010: nop
    
            goto L_8005B0A4;
    }
    // 0x8005B010: nop

    // 0x8005B014: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B018: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B01C: lwc1        $f2, 0x4308($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4308);
    // 0x8005B020: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005B024: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_8005B028:
    // 0x8005B028: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
L_8005B02C:
    // 0x8005B02C: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B030: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005B034: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B038: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B03C: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005B040: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x8005B044: beq         $v0, $zero, L_8005B0A4
    if (ctx->r2 == 0) {
        // 0x8005B048: nop
    
            goto L_8005B0A4;
    }
    // 0x8005B048: nop

    // 0x8005B04C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B050: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B054: lwc1        $f0, 0x430C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X430C);
    // 0x8005B058: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B05C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B060: lwc1        $f4, 0x4310($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4310);
    // 0x8005B064: c.lt.s      $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f4.fl < ctx->f0.fl;
    // 0x8005B068: nop

    // 0x8005B06C: bc1f        L_8005B07C
    if (!c1cs) {
        // 0x8005B070: swc1        $f0, 0x5C($s1)
        MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
            goto L_8005B07C;
    }
    // 0x8005B070: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8005B074: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8005B078: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005B07C:
    // 0x8005B07C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B080: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B084: lwc1        $f0, 0x4314($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4314);
    // 0x8005B088: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005B08C: nop

    // 0x8005B090: bc1f        L_8005B11C
    if (!c1cs) {
        // 0x8005B094: addiu       $s0, $s1, 0x10
        ctx->r16 = ADD32(ctx->r17, 0X10);
            goto L_8005B11C;
    }
    // 0x8005B094: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8005B098: add.s       $f0, $f2, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f4.fl;
    // 0x8005B09C: j           L_8005B11C
    // 0x8005B0A0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8005B11C;
    // 0x8005B0A0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005B0A4:
    // 0x8005B0A4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B0A8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B0AC: lwc1        $f4, 0x4318($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X4318);
    // 0x8005B0B0: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8005B0B4: nop

    // 0x8005B0B8: bc1f        L_8005B11C
    if (!c1cs) {
        // 0x8005B0BC: addiu       $s0, $s1, 0x10
        ctx->r16 = ADD32(ctx->r17, 0X10);
            goto L_8005B11C;
    }
    // 0x8005B0BC: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8005B0C0: lbu         $v0, 0xB1($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XB1);
    // 0x8005B0C4: beq         $v0, $zero, L_8005B104
    if (ctx->r2 == 0) {
        // 0x8005B0C8: nop
    
            goto L_8005B104;
    }
    // 0x8005B0C8: nop

    // 0x8005B0CC: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B0D0: c.lt.s      $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f4.fl < ctx->f2.fl;
    // 0x8005B0D4: nop

    // 0x8005B0D8: bc1f        L_8005B0F0
    if (!c1cs) {
        // 0x8005B0DC: nop
    
            goto L_8005B0F0;
    }
    // 0x8005B0DC: nop

    // 0x8005B0E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B0E4: lwc1        $f0, 0x431C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X431C);
    // 0x8005B0E8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B0EC: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_8005B0F0:
    // 0x8005B0F0: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B0F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B0F8: lwc1        $f2, 0x4320($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4320);
    // 0x8005B0FC: j           L_8005B114
    // 0x8005B100: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
        goto L_8005B114;
    // 0x8005B100: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_8005B104:
    // 0x8005B104: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B108: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B10C: lwc1        $f2, 0x4324($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4324);
    // 0x8005B110: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_8005B114:
    // 0x8005B114: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005B118: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
L_8005B11C:
    // 0x8005B11C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B120: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005B124: addiu       $s2, $v0, 0x3B08
    ctx->r18 = ADD32(ctx->r2, 0X3B08);
    // 0x8005B128: jal         0x800863F4
    // 0x8005B12C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800863F4(rdram, ctx);
        goto after_24;
    // 0x8005B12C: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_24:
    // 0x8005B130: beq         $v0, $zero, L_8005B144
    if (ctx->r2 == 0) {
        // 0x8005B134: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8005B144;
    }
    // 0x8005B134: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B138: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B13C: lwc1        $f0, 0x4328($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4328);
    // 0x8005B140: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_8005B144:
    // 0x8005B144: jal         0x800863F4
    // 0x8005B148: addiu       $a1, $s2, -0x18
    ctx->r5 = ADD32(ctx->r18, -0X18);
    func_800863F4(rdram, ctx);
        goto after_25;
    // 0x8005B148: addiu       $a1, $s2, -0x18
    ctx->r5 = ADD32(ctx->r18, -0X18);
    after_25:
    // 0x8005B14C: beq         $v0, $zero, L_8005B1B8
    if (ctx->r2 == 0) {
        // 0x8005B150: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_8005B1B8;
    }
    // 0x8005B150: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x8005B154: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005B158: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B15C: lwc1        $f0, 0x432C($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X432C);
    // 0x8005B160: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B164: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005B168: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8005B16C: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005B170: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B174: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005B178: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B17C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005B180: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005B184: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005B188: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005B18C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005B190: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8005B194: nop

    // 0x8005B198: bc1f        L_8005C520
    if (!c1cs) {
        // 0x8005B19C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005C520;
    }
    // 0x8005B19C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005B1A0: jal         0x8005DA58
    // 0x8005B1A4: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    func_8005DA58(rdram, ctx);
        goto after_26;
    // 0x8005B1A4: addiu       $a1, $zero, 0x6
    ctx->r5 = ADD32(0, 0X6);
    after_26:
    // 0x8005B1A8: j           L_8005C520
    // 0x8005B1AC: nop

        goto L_8005C520;
    // 0x8005B1AC: nop

L_8005B1B0:
    // 0x8005B1B0: j           L_8005B268
    // 0x8005B1B4: sb          $s2, 0xB1($s1)
    MEM_B(0XB1, ctx->r17) = ctx->r18;
        goto L_8005B268;
    // 0x8005B1B4: sb          $s2, 0xB1($s1)
    MEM_B(0XB1, ctx->r17) = ctx->r18;
L_8005B1B8:
    // 0x8005B1B8: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B1BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B1C0: ldc1        $f2, 0x4330($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4330);
    // 0x8005B1C4: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005B1C8: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005B1CC: nop

    // 0x8005B1D0: bc1f        L_8005B288
    if (!c1cs) {
        // 0x8005B1D4: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8005B288;
    }
    // 0x8005B1D4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B1D8: jal         0x800863F4
    // 0x8005B1DC: addiu       $a1, $s2, 0xC
    ctx->r5 = ADD32(ctx->r18, 0XC);
    func_800863F4(rdram, ctx);
        goto after_27;
    // 0x8005B1DC: addiu       $a1, $s2, 0xC
    ctx->r5 = ADD32(ctx->r18, 0XC);
    after_27:
    // 0x8005B1E0: beq         $v0, $zero, L_8005B288
    if (ctx->r2 == 0) {
        // 0x8005B1E4: addiu       $s0, $zero, 0x1
        ctx->r16 = ADD32(0, 0X1);
            goto L_8005B288;
    }
    // 0x8005B1E4: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8005B1E8: addiu       $s3, $s2, -0x48
    ctx->r19 = ADD32(ctx->r18, -0X48);
    // 0x8005B1EC: addiu       $s4, $zero, 0xB
    ctx->r20 = ADD32(0, 0XB);
    // 0x8005B1F0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B1F4: lwc1        $f20, 0x4338($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4338);
    // 0x8005B1F8: addu        $v0, $s0, $zero
    ctx->r2 = ADD32(ctx->r16, 0);
    // 0x8005B1FC: sb          $v0, 0xB1($s1)
    MEM_B(0XB1, ctx->r17) = ctx->r2;
    // 0x8005B200: lw          $t6, 0xC($s2)
    ctx->r14 = MEM_W(ctx->r18, 0XC);
    // 0x8005B204: lw          $t7, 0x10($s2)
    ctx->r15 = MEM_W(ctx->r18, 0X10);
    // 0x8005B208: lw          $t8, 0x14($s2)
    ctx->r24 = MEM_W(ctx->r18, 0X14);
    // 0x8005B20C: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x8005B210: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x8005B214: sw          $t8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r24;
L_8005B218:
    // 0x8005B218: lwc1        $f4, 0x58($s3)
    ctx->f4.u32l = MEM_W(ctx->r19, 0X58);
    // 0x8005B21C: mtc1        $s0, $f0
    ctx->f0.u32l = ctx->r16;
    // 0x8005B220: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005B224: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005B228: subu        $s2, $s4, $s0
    ctx->r18 = SUB32(ctx->r20, ctx->r16);
    // 0x8005B22C: lwc1        $f0, 0x28($s3)
    ctx->f0.u32l = MEM_W(ctx->r19, 0X28);
    // 0x8005B230: mtc1        $s2, $f2
    ctx->f2.u32l = ctx->r18;
    // 0x8005B234: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8005B238: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B23C: add.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f0.fl;
    // 0x8005B240: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005B244: addiu       $a1, $sp, 0x18
    ctx->r5 = ADD32(ctx->r29, 0X18);
    // 0x8005B248: div.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = DIV_S(ctx->f4.fl, ctx->f20.fl);
    // 0x8005B24C: jal         0x800863F4
    // 0x8005B250: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    func_800863F4(rdram, ctx);
        goto after_28;
    // 0x8005B250: swc1        $f4, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f4.u32l;
    after_28:
    // 0x8005B254: bne         $v0, $zero, L_8005B1B0
    if (ctx->r2 != 0) {
        // 0x8005B258: addiu       $s0, $s0, 0x1
        ctx->r16 = ADD32(ctx->r16, 0X1);
            goto L_8005B1B0;
    }
    // 0x8005B258: addiu       $s0, $s0, 0x1
    ctx->r16 = ADD32(ctx->r16, 0X1);
    // 0x8005B25C: slti        $v0, $s0, 0xC
    ctx->r2 = SIGNED(ctx->r16) < 0XC ? 1 : 0;
    // 0x8005B260: bne         $v0, $zero, L_8005B218
    if (ctx->r2 != 0) {
        // 0x8005B264: nop
    
            goto L_8005B218;
    }
    // 0x8005B264: nop

L_8005B268:
    // 0x8005B268: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B26C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B270: lwc1        $f2, 0x433C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X433C);
    // 0x8005B274: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B278: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005B27C: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005B280: j           L_8005B28C
    // 0x8005B284: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
        goto L_8005B28C;
    // 0x8005B284: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
L_8005B288:
    // 0x8005B288: sb          $zero, 0xB1($s1)
    MEM_B(0XB1, ctx->r17) = 0;
L_8005B28C:
    // 0x8005B28C: lbu         $a0, 0xB0($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XB0);
    // 0x8005B290: beq         $a0, $zero, L_8005B2D8
    if (ctx->r4 == 0) {
        // 0x8005B294: lui         $v1, 0x8004
        ctx->r3 = S32(0X8004 << 16);
            goto L_8005B2D8;
    }
    // 0x8005B294: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005B298: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B29C: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005B2A0: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B2A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B2A8: lhu         $v0, 0x0($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X0);
    // 0x8005B2AC: andi        $v0, $v0, 0x4000
    ctx->r2 = ctx->r2 & 0X4000;
    // 0x8005B2B0: beq         $v0, $zero, L_8005B2D4
    if (ctx->r2 == 0) {
        // 0x8005B2B4: addiu       $v0, $a0, -0x1
        ctx->r2 = ADD32(ctx->r4, -0X1);
            goto L_8005B2D4;
    }
    // 0x8005B2B4: addiu       $v0, $a0, -0x1
    ctx->r2 = ADD32(ctx->r4, -0X1);
    // 0x8005B2B8: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B2BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B2C0: lwc1        $f2, 0x4340($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4340);
    // 0x8005B2C4: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005B2C8: sb          $v0, 0xB0($s1)
    MEM_B(0XB0, ctx->r17) = ctx->r2;
    // 0x8005B2CC: j           L_8005B2D8
    // 0x8005B2D0: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
        goto L_8005B2D8;
    // 0x8005B2D0: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_8005B2D4:
    // 0x8005B2D4: sb          $zero, 0xB0($s1)
    MEM_B(0XB0, ctx->r17) = 0;
L_8005B2D8:
    // 0x8005B2D8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005B2DC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005B2E0: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B2E4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005B2E8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005B2EC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B2F0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005B2F4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B2F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005B2FC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005B300: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005B304: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8005B308: nop

    // 0x8005B30C: bc1f        L_8005B420
    if (!c1cs) {
        // 0x8005B310: nop
    
            goto L_8005B420;
    }
    // 0x8005B310: nop

    // 0x8005B314: jal         0x80013C20
    // 0x8005B318: nop

    func_80013C20(rdram, ctx);
        goto after_29;
    // 0x8005B318: nop

    after_29:
    // 0x8005B31C: andi        $v0, $v0, 0xF
    ctx->r2 = ctx->r2 & 0XF;
    // 0x8005B320: sltiu       $v0, $v0, 0x7
    ctx->r2 = ctx->r2 < 0X7 ? 1 : 0;
    // 0x8005B324: bne         $v0, $zero, L_8005B3B8
    if (ctx->r2 != 0) {
        // 0x8005B328: nop
    
            goto L_8005B3B8;
    }
    // 0x8005B328: nop

    // 0x8005B32C: jal         0x80013C20
    // 0x8005B330: nop

    func_80013C20(rdram, ctx);
        goto after_30;
    // 0x8005B330: nop

    after_30:
    // 0x8005B334: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B338: lui         $v1, 0xCCCC
    ctx->r3 = S32(0XCCCC << 16);
    // 0x8005B33C: ori         $v1, $v1, 0xCCCD
    ctx->r3 = ctx->r3 | 0XCCCD;
    // 0x8005B340: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005B344: mfhi        $t6
    ctx->r14 = hi;
    // 0x8005B348: srl         $a0, $t6, 4
    ctx->r4 = S32(U32(ctx->r14) >> 4);
    // 0x8005B34C: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8005B350: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005B354: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005B358: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8005B35C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B360: sltiu       $v0, $v0, 0xB
    ctx->r2 = ctx->r2 < 0XB ? 1 : 0;
    // 0x8005B364: bne         $v0, $zero, L_8005B398
    if (ctx->r2 != 0) {
        // 0x8005B368: nop
    
            goto L_8005B398;
    }
    // 0x8005B368: nop

    // 0x8005B36C: jal         0x800A1014
    // 0x8005B370: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    func_800A1014(rdram, ctx);
        goto after_31;
    // 0x8005B370: addiu       $a0, $zero, 0x9C
    ctx->r4 = ADD32(0, 0X9C);
    after_31:
    // 0x8005B374: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005B378: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8005B37C: lui         $a1, 0x3E4C
    ctx->r5 = S32(0X3E4C << 16);
    // 0x8005B380: ori         $a1, $a1, 0xCCCD
    ctx->r5 = ctx->r5 | 0XCCCD;
    // 0x8005B384: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x8005B388: jal         0x8008810C
    // 0x8005B38C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    func_8008810C(rdram, ctx);
        goto after_32;
    // 0x8005B38C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    after_32:
    // 0x8005B390: j           L_8005B3B8
    // 0x8005B394: nop

        goto L_8005B3B8;
    // 0x8005B394: nop

L_8005B398:
    // 0x8005B398: jal         0x800A1014
    // 0x8005B39C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    func_800A1014(rdram, ctx);
        goto after_33;
    // 0x8005B39C: addiu       $a0, $zero, 0x98
    ctx->r4 = ADD32(0, 0X98);
    after_33:
    // 0x8005B3A0: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8005B3A4: lui         $a1, 0x3F33
    ctx->r5 = S32(0X3F33 << 16);
    // 0x8005B3A8: ori         $a1, $a1, 0x3333
    ctx->r5 = ctx->r5 | 0X3333;
    // 0x8005B3AC: addiu       $a2, $s1, 0x40
    ctx->r6 = ADD32(ctx->r17, 0X40);
    // 0x8005B3B0: jal         0x80089408
    // 0x8005B3B4: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    func_80089408(rdram, ctx);
        goto after_34;
    // 0x8005B3B4: addiu       $a3, $zero, 0x28
    ctx->r7 = ADD32(0, 0X28);
    after_34:
L_8005B3B8:
    // 0x8005B3B8: lwc1        $f4, 0x5C($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B3BC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B3C0: lwc1        $f0, 0x4344($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4344);
    // 0x8005B3C4: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005B3C8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B3CC: lwc1        $f2, 0x4348($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4348);
    // 0x8005B3D0: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B3D4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B3D8: lw          $v0, 0xF8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XF8);
    // 0x8005B3DC: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005B3E0: swc1        $f4, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f4.u32l;
    // 0x8005B3E4: lw          $t7, 0x40($s1)
    ctx->r15 = MEM_W(ctx->r17, 0X40);
    // 0x8005B3E8: lw          $t8, 0x44($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X44);
    // 0x8005B3EC: lw          $t9, 0x48($s1)
    ctx->r25 = MEM_W(ctx->r17, 0X48);
    // 0x8005B3F0: sw          $t7, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r15;
    // 0x8005B3F4: sw          $t8, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r24;
    // 0x8005B3F8: sw          $t9, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r25;
    // 0x8005B3FC: lw          $v0, 0xF8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XF8);
    // 0x8005B400: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005B404: lwc1        $f4, 0x4($v0)
    ctx->f4.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005B408: sub.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8005B40C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B410: lwc1        $f2, 0x434C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X434C);
    // 0x8005B414: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B418: sub.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f0.fl;
    // 0x8005B41C: swc1        $f4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f4.u32l;
L_8005B420:
    // 0x8005B420: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005B424: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005B428: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005B42C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B430: lwc1        $f0, 0x4350($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4350);
    // 0x8005B434: bc1f        L_8005B444
    if (!c1cs) {
        // 0x8005B438: nop
    
            goto L_8005B444;
    }
    // 0x8005B438: nop

    // 0x8005B43C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B440: lwc1        $f0, 0x4354($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4354);
L_8005B444:
    // 0x8005B444: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B448: j           L_8005C510
    // 0x8005B44C: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
        goto L_8005C510;
    // 0x8005B44C: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
L_8005B450:
    // 0x8005B450: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B454: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B458: lwc1        $f0, 0x4358($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4358);
    // 0x8005B45C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005B460: nop

    // 0x8005B464: bc1f        L_8005B48C
    if (!c1cs) {
        // 0x8005B468: addiu       $v0, $zero, 0xF
        ctx->r2 = ADD32(0, 0XF);
            goto L_8005B48C;
    }
    // 0x8005B468: addiu       $v0, $zero, 0xF
    ctx->r2 = ADD32(0, 0XF);
    // 0x8005B46C: lwc1        $f0, 0xDC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005B470: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B474: lwc1        $f2, 0x435C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X435C);
    // 0x8005B478: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005B47C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B480: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8005B484: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8005B488: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
L_8005B48C:
    // 0x8005B48C: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8005B490: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B494: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005B498: addiu       $s2, $v0, 0x3AF0
    ctx->r18 = ADD32(ctx->r2, 0X3AF0);
    // 0x8005B49C: jal         0x800863F4
    // 0x8005B4A0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800863F4(rdram, ctx);
        goto after_35;
    // 0x8005B4A0: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_35:
    // 0x8005B4A4: beq         $v0, $zero, L_8005B4C8
    if (ctx->r2 == 0) {
        // 0x8005B4A8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_8005B4C8;
    }
    // 0x8005B4A8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B4AC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005B4B0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B4B4: ldc1        $f2, 0x4360($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4360);
    // 0x8005B4B8: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005B4BC: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8005B4C0: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005B4C4: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005B4C8:
    // 0x8005B4C8: jal         0x800863F4
    // 0x8005B4CC: addiu       $a1, $s2, 0x6C
    ctx->r5 = ADD32(ctx->r18, 0X6C);
    func_800863F4(rdram, ctx);
        goto after_36;
    // 0x8005B4CC: addiu       $a1, $s2, 0x6C
    ctx->r5 = ADD32(ctx->r18, 0X6C);
    after_36:
    // 0x8005B4D0: beq         $v0, $zero, L_8005B558
    if (ctx->r2 == 0) {
        // 0x8005B4D4: addiu       $v0, $s1, 0x40
        ctx->r2 = ADD32(ctx->r17, 0X40);
            goto L_8005B558;
    }
    // 0x8005B4D4: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005B4D8: lwc1        $f8, 0x10($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005B4DC: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x8005B4E0: lwc1        $f6, 0x4($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005B4E4: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x8005B4E8: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005B4EC: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x8005B4F0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B4F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B4F8: ldc1        $f2, 0x4368($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4368);
    // 0x8005B4FC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005B500: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8005B504: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005B508: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8005B50C: nop

    // 0x8005B510: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8005B514: nop

    // 0x8005B518: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005B51C: swc1        $f8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f8.u32l;
    // 0x8005B520: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x8005B524: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x8005B528: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005B52C: sub.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f8.fl;
    // 0x8005B530: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005B534: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005B538: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005B53C: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005B540: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005B544: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005B548: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005B54C: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005B550: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005B554: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005B558:
    // 0x8005B558: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B55C: jal         0x800863F4
    // 0x8005B560: addiu       $a1, $s2, 0x78
    ctx->r5 = ADD32(ctx->r18, 0X78);
    func_800863F4(rdram, ctx);
        goto after_37;
    // 0x8005B560: addiu       $a1, $s2, 0x78
    ctx->r5 = ADD32(ctx->r18, 0X78);
    after_37:
    // 0x8005B564: beq         $v0, $zero, L_8005B5EC
    if (ctx->r2 == 0) {
        // 0x8005B568: addiu       $v0, $s1, 0x40
        ctx->r2 = ADD32(ctx->r17, 0X40);
            goto L_8005B5EC;
    }
    // 0x8005B568: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005B56C: lwc1        $f8, 0x10($s1)
    ctx->f8.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005B570: swc1        $f8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->f8.u32l;
    // 0x8005B574: lwc1        $f6, 0x4($s0)
    ctx->f6.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005B578: swc1        $f6, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->f6.u32l;
    // 0x8005B57C: lwc1        $f4, 0x8($s0)
    ctx->f4.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005B580: swc1        $f4, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->f4.u32l;
    // 0x8005B584: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B588: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B58C: ldc1        $f2, 0x4370($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4370);
    // 0x8005B590: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005B594: mul.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = MUL_D(ctx->f0.d, ctx->f2.d);
    // 0x8005B598: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005B59C: mul.s       $f8, $f8, $f0
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 8);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f8.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f8.fl = MUL_S(ctx->f8.fl, ctx->f0.fl);
    // 0x8005B5A0: nop

    // 0x8005B5A4: mul.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f0.fl);
    // 0x8005B5A8: nop

    // 0x8005B5AC: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005B5B0: swc1        $f8, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f8.u32l;
    // 0x8005B5B4: swc1        $f6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f6.u32l;
    // 0x8005B5B8: swc1        $f4, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f4.u32l;
    // 0x8005B5BC: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005B5C0: add.s       $f0, $f0, $f8
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 8);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f8.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f8.fl;
    // 0x8005B5C4: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005B5C8: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005B5CC: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005B5D0: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005B5D4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B5D8: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005B5DC: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005B5E0: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005B5E4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B5E8: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005B5EC:
    // 0x8005B5EC: jal         0x800540F8
    // 0x8005B5F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_800540F8(rdram, ctx);
        goto after_38;
    // 0x8005B5F0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_38:
    // 0x8005B5F4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B5F8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B5FC: lwc1        $f2, 0x4378($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4378);
    // 0x8005B600: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B604: addiu       $s0, $s1, 0x40
    ctx->r16 = ADD32(ctx->r17, 0X40);
    // 0x8005B608: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005B60C: jal         0x80085F20
    // 0x8005B610: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    func_80085F20(rdram, ctx);
        goto after_39;
    // 0x8005B610: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    after_39:
    // 0x8005B614: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005B618: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005B61C: nop

    // 0x8005B620: bc1f        L_8005C520
    if (!c1cs) {
        // 0x8005B624: nop
    
            goto L_8005C520;
    }
    // 0x8005B624: nop

    // 0x8005B628: jal         0x80085F20
    // 0x8005B62C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    func_80085F20(rdram, ctx);
        goto after_40;
    // 0x8005B62C: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    after_40:
    // 0x8005B630: j           L_8005C520
    // 0x8005B634: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
        goto L_8005C520;
    // 0x8005B634: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005B638:
    // 0x8005B638: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005B63C: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B640: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005B644: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B648: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B64C: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005B650: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B654: lwc1        $f2, 0x437C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X437C);
    // 0x8005B658: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005B65C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005B660: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B664: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B668: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B66C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005B670: swc1        $f0, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->f0.u32l;
    // 0x8005B674: lh          $v0, 0x6($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X6);
    // 0x8005B678: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B67C: lwc1        $f2, 0x4380($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4380);
    // 0x8005B680: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005B684: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005B688: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B68C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005B690: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
    // 0x8005B694: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    // 0x8005B698: jal         0x8005326C
    // 0x8005B69C: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    func_8005326C(rdram, ctx);
        goto after_41;
    // 0x8005B69C: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    after_41:
    // 0x8005B6A0: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8005B6A4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8005B6A8: sw          $zero, 0x98($s1)
    MEM_W(0X98, ctx->r17) = 0;
L_8005B6AC:
    // 0x8005B6AC: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8005B6B0: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8005B6B4: bne         $v1, $v0, L_8005B700
    if (ctx->r3 != ctx->r2) {
        // 0x8005B6B8: addu        $v0, $v1, $zero
        ctx->r2 = ADD32(ctx->r3, 0);
            goto L_8005B700;
    }
    // 0x8005B6B8: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8005B6BC: bne         $v0, $v1, L_8005B700
    if (ctx->r2 != ctx->r3) {
        // 0x8005B6C0: sw          $zero, 0x64($s1)
        MEM_W(0X64, ctx->r17) = 0;
            goto L_8005B700;
    }
    // 0x8005B6C0: sw          $zero, 0x64($s1)
    MEM_W(0X64, ctx->r17) = 0;
    // 0x8005B6C4: lhu         $v0, 0xA8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XA8);
    // 0x8005B6C8: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005B6CC: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005B6D0: sll         $v0, $v0, 16
    ctx->r2 = S32(ctx->r2 << 16);
    // 0x8005B6D4: bgtz        $v0, L_8005B700
    if (SIGNED(ctx->r2) > 0) {
        // 0x8005B6D8: addiu       $v0, $zero, 0x1E
        ctx->r2 = ADD32(0, 0X1E);
            goto L_8005B700;
    }
    // 0x8005B6D8: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x8005B6DC: lwc1        $f0, 0xDC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005B6E0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B6E4: lwc1        $f2, 0x4384($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4384);
    // 0x8005B6E8: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005B6EC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B6F0: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x8005B6F4: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8005B6F8: j           L_8005C520
    // 0x8005B6FC: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
        goto L_8005C520;
    // 0x8005B6FC: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
L_8005B700:
    // 0x8005B700: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B704: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005B708: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B70C: lwc1        $f2, 0x4388($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4388);
    // 0x8005B710: mul.s       $f0, $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f0.fl);
    // 0x8005B714: sh          $zero, 0xB8($s1)
    MEM_H(0XB8, ctx->r17) = 0;
    // 0x8005B718: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8005B71C: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005B720: nop

    // 0x8005B724: bc1f        L_8005B89C
    if (!c1cs) {
        // 0x8005B728: sw          $v0, 0x98($s1)
        MEM_W(0X98, ctx->r17) = ctx->r2;
            goto L_8005B89C;
    }
    // 0x8005B728: sw          $v0, 0x98($s1)
    MEM_W(0X98, ctx->r17) = ctx->r2;
    // 0x8005B72C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005B730: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B734: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005B738: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8005B73C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005B740: lh          $v0, 0x4($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X4);
    // 0x8005B744: bnel        $v0, $zero, L_8005B8A0
    if (ctx->r2 != 0) {
        // 0x8005B748: sw          $zero, 0xC8($s1)
        MEM_W(0XC8, ctx->r17) = 0;
            goto L_8005B8A0;
    }
    goto skip_9;
    // 0x8005B748: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    skip_9:
    // 0x8005B74C: lh          $v0, 0x6($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X6);
    // 0x8005B750: bnel        $v0, $zero, L_8005B8A0
    if (ctx->r2 != 0) {
        // 0x8005B754: sw          $zero, 0xC8($s1)
        MEM_W(0XC8, ctx->r17) = 0;
            goto L_8005B8A0;
    }
    goto skip_10;
    // 0x8005B754: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    skip_10:
    // 0x8005B758: lhu         $v0, 0x0($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X0);
    // 0x8005B75C: bnel        $v0, $zero, L_8005B8A0
    if (ctx->r2 != 0) {
        // 0x8005B760: sw          $zero, 0xC8($s1)
        MEM_W(0XC8, ctx->r17) = 0;
            goto L_8005B8A0;
    }
    goto skip_11;
    // 0x8005B760: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
    skip_11:
    // 0x8005B764: lw          $v0, 0xD0($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XD0);
    // 0x8005B768: beq         $v0, $zero, L_8005B778
    if (ctx->r2 == 0) {
        // 0x8005B76C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8005B778;
    }
    // 0x8005B76C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005B770: j           L_8005B8A0
    // 0x8005B774: sw          $v0, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = ctx->r2;
        goto L_8005B8A0;
    // 0x8005B774: sw          $v0, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = ctx->r2;
L_8005B778:
    // 0x8005B778: lw          $v0, 0xC8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC8);
    // 0x8005B77C: addiu       $v1, $v0, 0x1
    ctx->r3 = ADD32(ctx->r2, 0X1);
    // 0x8005B780: addiu       $v0, $zero, 0x190
    ctx->r2 = ADD32(0, 0X190);
    // 0x8005B784: beq         $v1, $v0, L_8005B798
    if (ctx->r3 == ctx->r2) {
        // 0x8005B788: sw          $v1, 0xC8($s1)
        MEM_W(0XC8, ctx->r17) = ctx->r3;
            goto L_8005B798;
    }
    // 0x8005B788: sw          $v1, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = ctx->r3;
    // 0x8005B78C: lw          $v0, 0xCC($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XCC);
    // 0x8005B790: bne         $v1, $v0, L_8005B8A0
    if (ctx->r3 != ctx->r2) {
        // 0x8005B794: nop
    
            goto L_8005B8A0;
    }
    // 0x8005B794: nop

L_8005B798:
    // 0x8005B798: jal         0x80013C20
    // 0x8005B79C: nop

    func_80013C20(rdram, ctx);
        goto after_42;
    // 0x8005B79C: nop

    after_42:
    // 0x8005B7A0: lui         $a0, 0xA68
    ctx->r4 = S32(0XA68 << 16);
    // 0x8005B7A4: ori         $a0, $a0, 0x10A7
    ctx->r4 = ctx->r4 | 0X10A7;
    // 0x8005B7A8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B7AC: multu       $v0, $a0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005B7B0: mfhi        $a0
    ctx->r4 = hi;
    // 0x8005B7B4: subu        $v1, $v0, $a0
    ctx->r3 = SUB32(ctx->r2, ctx->r4);
    // 0x8005B7B8: srl         $v1, $v1, 1
    ctx->r3 = S32(U32(ctx->r3) >> 1);
    // 0x8005B7BC: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8005B7C0: srl         $a0, $a0, 6
    ctx->r4 = S32(U32(ctx->r4) >> 6);
    // 0x8005B7C4: sll         $v1, $a0, 5
    ctx->r3 = S32(ctx->r4 << 5);
    // 0x8005B7C8: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8005B7CC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005B7D0: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8005B7D4: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8005B7D8: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B7DC: lui         $a0, 0xAAAA
    ctx->r4 = S32(0XAAAA << 16);
    // 0x8005B7E0: ori         $a0, $a0, 0xAAAB
    ctx->r4 = ctx->r4 | 0XAAAB;
    // 0x8005B7E4: multu       $v0, $a0
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005B7E8: mfhi        $v1
    ctx->r3 = hi;
    // 0x8005B7EC: srl         $v1, $v1, 1
    ctx->r3 = S32(U32(ctx->r3) >> 1);
    // 0x8005B7F0: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x8005B7F4: multu       $v1, $a0
    result = U64(U32(ctx->r3)) * U64(U32(ctx->r4)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005B7F8: mfhi        $t0
    ctx->r8 = hi;
    // 0x8005B7FC: srl         $a0, $t0, 2
    ctx->r4 = S32(U32(ctx->r8) >> 2);
    // 0x8005B800: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8005B804: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005B808: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x8005B80C: subu        $v1, $v1, $v0
    ctx->r3 = SUB32(ctx->r3, ctx->r2);
    // 0x8005B810: andi        $v1, $v1, 0xFFFF
    ctx->r3 = ctx->r3 & 0XFFFF;
    // 0x8005B814: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8005B818: addiu       $v0, $v0, -0x2C9C
    ctx->r2 = ADD32(ctx->r2, -0X2C9C);
    // 0x8005B81C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8005B820: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005B824: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8005B828: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B82C: addiu       $v0, $v0, 0x190
    ctx->r2 = ADD32(ctx->r2, 0X190);
    // 0x8005B830: sw          $v0, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = ctx->r2;
    // 0x8005B834: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x8005B838: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B83C: addiu       $v0, $v0, 0x190
    ctx->r2 = ADD32(ctx->r2, 0X190);
    // 0x8005B840: jal         0x80013C20
    // 0x8005B844: sw          $v0, 0xCC($s1)
    MEM_W(0XCC, ctx->r17) = ctx->r2;
    func_80013C20(rdram, ctx);
        goto after_43;
    // 0x8005B844: sw          $v0, 0xCC($s1)
    MEM_W(0XCC, ctx->r17) = ctx->r2;
    after_43:
    // 0x8005B848: lui         $v1, 0x1B4E
    ctx->r3 = S32(0X1B4E << 16);
    // 0x8005B84C: ori         $v1, $v1, 0x81B5
    ctx->r3 = ctx->r3 | 0X81B5;
    // 0x8005B850: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B854: multu       $v0, $v1
    result = U64(U32(ctx->r2)) * U64(U32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x8005B858: mfhi        $v1
    ctx->r3 = hi;
    // 0x8005B85C: srl         $v1, $v1, 4
    ctx->r3 = S32(U32(ctx->r3) >> 4);
    // 0x8005B860: sll         $a0, $v1, 2
    ctx->r4 = S32(ctx->r3 << 2);
    // 0x8005B864: addu        $a0, $a0, $v1
    ctx->r4 = ADD32(ctx->r4, ctx->r3);
    // 0x8005B868: sll         $v1, $a0, 4
    ctx->r3 = S32(ctx->r4 << 4);
    // 0x8005B86C: subu        $v1, $v1, $a0
    ctx->r3 = SUB32(ctx->r3, ctx->r4);
    // 0x8005B870: sll         $v1, $v1, 1
    ctx->r3 = S32(ctx->r3 << 1);
    // 0x8005B874: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8005B878: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8005B87C: sw          $v0, 0xD0($s1)
    MEM_W(0XD0, ctx->r17) = ctx->r2;
    // 0x8005B880: slti        $v0, $v0, 0x65
    ctx->r2 = SIGNED(ctx->r2) < 0X65 ? 1 : 0;
    // 0x8005B884: bne         $v0, $zero, L_8005B8A0
    if (ctx->r2 != 0) {
        // 0x8005B888: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005B8A0;
    }
    // 0x8005B888: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005B88C: jal         0x8005DA58
    // 0x8005B890: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    func_8005DA58(rdram, ctx);
        goto after_44;
    // 0x8005B890: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    after_44:
    // 0x8005B894: j           L_8005B8A0
    // 0x8005B898: nop

        goto L_8005B8A0;
    // 0x8005B898: nop

L_8005B89C:
    // 0x8005B89C: sw          $zero, 0xC8($s1)
    MEM_W(0XC8, ctx->r17) = 0;
L_8005B8A0:
    // 0x8005B8A0: lw          $v0, 0xC8($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC8);
    // 0x8005B8A4: slti        $v0, $v0, 0x65
    ctx->r2 = SIGNED(ctx->r2) < 0X65 ? 1 : 0;
    // 0x8005B8A8: bne         $v0, $zero, L_8005B8C4
    if (ctx->r2 != 0) {
        // 0x8005B8AC: nop
    
            goto L_8005B8C4;
    }
    // 0x8005B8AC: nop

    // 0x8005B8B0: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B8B4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B8B8: lwc1        $f2, 0x438C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X438C);
    // 0x8005B8BC: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B8C0: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005B8C4:
    // 0x8005B8C4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8005B8C8: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8005B8CC: bne         $v1, $v0, L_8005BA38
    if (ctx->r3 != ctx->r2) {
        // 0x8005B8D0: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_8005BA38;
    }
    // 0x8005B8D0: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8005B8D4: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005B8D8: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B8DC: addiu       $a1, $v0, -0x7CC0
    ctx->r5 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005B8E0: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x8005B8E4: addu        $a0, $v0, $a1
    ctx->r4 = ADD32(ctx->r2, ctx->r5);
    // 0x8005B8E8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005B8EC: addiu       $v0, $v0, 0x128
    ctx->r2 = ADD32(ctx->r2, 0X128);
    // 0x8005B8F0: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005B8F4: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005B8F8: lh          $v0, 0x6($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X6);
    // 0x8005B8FC: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x8005B900: mtc1        $v0, $f4
    ctx->f4.u32l = ctx->r2;
    // 0x8005B904: cvt.s.w     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    ctx->f4.fl = CVT_S_W(ctx->f4.u32l);
    // 0x8005B908: bnel        $v1, $zero, L_8005B910
    if (ctx->r3 != 0) {
        // 0x8005B90C: neg.s       $f4, $f4
        CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
            goto L_8005B910;
    }
    goto skip_12;
    // 0x8005B90C: neg.s       $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.fl = -ctx->f4.fl;
    skip_12:
L_8005B910:
    // 0x8005B910: lh          $v0, 0x4($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X4);
    // 0x8005B914: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B918: lwc1        $f0, 0x4390($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4390);
    // 0x8005B91C: mtc1        $v0, $f2
    ctx->f2.u32l = ctx->r2;
    // 0x8005B920: cvt.s.w     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    ctx->f2.fl = CVT_S_W(ctx->f2.u32l);
    // 0x8005B924: mul.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B928: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B92C: lwc1        $f0, 0x4394($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4394);
    // 0x8005B930: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005B934: mul.s       $f0, $f4, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005B938: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005B93C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8005B940: swc1        $f2, 0xA0($s1)
    MEM_W(0XA0, ctx->r17) = ctx->f2.u32l;
    // 0x8005B944: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x8005B948: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005B94C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B950: lwc1        $f2, 0x4398($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4398);
    // 0x8005B954: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005B958: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005B95C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B960: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005B964: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005B968: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005B96C: c.le.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl <= ctx->f4.fl;
    // 0x8005B970: nop

    // 0x8005B974: bc1f        L_8005B998
    if (!c1cs) {
        // 0x8005B978: swc1        $f2, 0x54($s1)
        MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
            goto L_8005B998;
    }
    // 0x8005B978: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
    // 0x8005B97C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B980: lwc1        $f2, 0x439C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X439C);
    // 0x8005B984: mul.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8005B988: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B98C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005B990: j           L_8005B9B4
    // 0x8005B994: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
        goto L_8005B9B4;
    // 0x8005B994: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005B998:
    // 0x8005B998: mul.s       $f0, $f4, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = MUL_S(ctx->f4.fl, ctx->f4.fl);
    // 0x8005B99C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B9A0: lwc1        $f2, 0x43A0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43A0);
    // 0x8005B9A4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005B9A8: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B9AC: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005B9B0: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
L_8005B9B4:
    // 0x8005B9B4: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005B9B8: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005B9BC: lwc1        $f4, 0xD8($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0XD8);
    // 0x8005B9C0: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005B9C4: nop

    // 0x8005B9C8: bc1f        L_8005B9E4
    if (!c1cs) {
        // 0x8005B9CC: nop
    
            goto L_8005B9E4;
    }
    // 0x8005B9CC: nop

    // 0x8005B9D0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B9D4: lwc1        $f0, 0x43A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43A4);
    // 0x8005B9D8: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B9DC: j           L_8005B9F4
    // 0x8005B9E0: add.s       $f2, $f4, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f0.fl;
        goto L_8005B9F4;
    // 0x8005B9E0: add.s       $f2, $f4, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f0.fl;
L_8005B9E4:
    // 0x8005B9E4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B9E8: lwc1        $f0, 0x43A8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43A8);
    // 0x8005B9EC: mul.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = MUL_S(ctx->f2.fl, ctx->f0.fl);
    // 0x8005B9F0: sub.s       $f2, $f4, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f4.fl - ctx->f0.fl;
L_8005B9F4:
    // 0x8005B9F4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005B9F8: lwc1        $f0, 0x43AC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43AC);
    // 0x8005B9FC: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BA00: nop

    // 0x8005BA04: bc1f        L_8005BA5C
    if (!c1cs) {
        // 0x8005BA08: swc1        $f2, 0xD8($s1)
        MEM_W(0XD8, ctx->r17) = ctx->f2.u32l;
            goto L_8005BA5C;
    }
    // 0x8005BA08: swc1        $f2, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = ctx->f2.u32l;
    // 0x8005BA0C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005BA10: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8005BA14: jal         0x8005326C
    // 0x8005BA18: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    func_8005326C(rdram, ctx);
        goto after_45;
    // 0x8005BA18: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    after_45:
    // 0x8005BA1C: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BA20: lui         $a1, 0x454C
    ctx->r5 = S32(0X454C << 16);
    // 0x8005BA24: ori         $a1, $a1, 0xCC00
    ctx->r5 = ctx->r5 | 0XCC00;
    // 0x8005BA28: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005BA2C: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005BA30: j           L_8005BA54
    // 0x8005BA34: sw          $zero, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = 0;
        goto L_8005BA54;
    // 0x8005BA34: sw          $zero, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = 0;
L_8005BA38:
    // 0x8005BA38: bne         $v1, $v0, L_8005BA5C
    if (ctx->r3 != ctx->r2) {
        // 0x8005BA3C: nop
    
            goto L_8005BA5C;
    }
    // 0x8005BA3C: nop

    // 0x8005BA40: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BA44: lui         $a1, 0x454C
    ctx->r5 = S32(0X454C << 16);
    // 0x8005BA48: ori         $a1, $a1, 0xCC00
    ctx->r5 = ctx->r5 | 0XCC00;
    // 0x8005BA4C: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005BA50: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
L_8005BA54:
    // 0x8005BA54: jal         0x800BA808
    // 0x8005BA58: nop

    func_800BA808(rdram, ctx);
        goto after_46;
    // 0x8005BA58: nop

    after_46:
L_8005BA5C:
    // 0x8005BA5C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005BA60: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005BA64: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005BA68: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005BA6C: jal         0x800540F8
    // 0x8005BA70: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_800540F8(rdram, ctx);
        goto after_47;
    // 0x8005BA70: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_47:
    // 0x8005BA74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005BA78: addiu       $a1, $v0, 0x3AC0
    ctx->r5 = ADD32(ctx->r2, 0X3AC0);
    // 0x8005BA7C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BA80: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005BA84: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BA88: nop

    // 0x8005BA8C: bc1t        L_8005BA98
    if (c1cs) {
        // 0x8005BA90: addiu       $a0, $s1, 0x10
        ctx->r4 = ADD32(ctx->r17, 0X10);
            goto L_8005BA98;
    }
    // 0x8005BA90: addiu       $a0, $s1, 0x10
    ctx->r4 = ADD32(ctx->r17, 0X10);
    // 0x8005BA94: addiu       $a1, $a1, 0x3C
    ctx->r5 = ADD32(ctx->r5, 0X3C);
L_8005BA98:
    // 0x8005BA98: jal         0x800863F4
    // 0x8005BA9C: nop

    func_800863F4(rdram, ctx);
        goto after_48;
    // 0x8005BA9C: nop

    after_48:
    // 0x8005BAA0: beq         $v0, $zero, L_8005BAC8
    if (ctx->r2 == 0) {
        // 0x8005BAA4: nop
    
            goto L_8005BAC8;
    }
    // 0x8005BAA4: nop

    // 0x8005BAA8: lwc1        $f0, 0x50($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005BAAC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BAB0: lwc1        $f2, 0x43B0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43B0);
    // 0x8005BAB4: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005BAB8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BABC: lwc1        $f2, 0x43B4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43B4);
    // 0x8005BAC0: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x8005BAC4: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
L_8005BAC8:
    // 0x8005BAC8: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8005BACC: blez        $v0, L_8005BAEC
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8005BAD0: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8005BAEC;
    }
    // 0x8005BAD0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005BAD4: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8005BAD8: slti        $v0, $v0, 0x15
    ctx->r2 = SIGNED(ctx->r2) < 0X15 ? 1 : 0;
    // 0x8005BADC: bne         $v0, $zero, L_8005BAF0
    if (ctx->r2 != 0) {
        // 0x8005BAE0: addiu       $s0, $s1, 0x10
        ctx->r16 = ADD32(ctx->r17, 0X10);
            goto L_8005BAF0;
    }
    // 0x8005BAE0: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
    // 0x8005BAE4: addiu       $v0, $zero, 0x14
    ctx->r2 = ADD32(0, 0X14);
    // 0x8005BAE8: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
L_8005BAEC:
    // 0x8005BAEC: addiu       $s0, $s1, 0x10
    ctx->r16 = ADD32(ctx->r17, 0X10);
L_8005BAF0:
    // 0x8005BAF0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005BAF4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005BAF8: addiu       $s2, $v0, 0x3B44
    ctx->r18 = ADD32(ctx->r2, 0X3B44);
    // 0x8005BAFC: jal         0x800863F4
    // 0x8005BB00: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    func_800863F4(rdram, ctx);
        goto after_49;
    // 0x8005BB00: addu        $a1, $s2, $zero
    ctx->r5 = ADD32(ctx->r18, 0);
    after_49:
    // 0x8005BB04: beq         $v0, $zero, L_8005BB54
    if (ctx->r2 == 0) {
        // 0x8005BB08: addiu       $v1, $sp, 0x18
        ctx->r3 = ADD32(ctx->r29, 0X18);
            goto L_8005BB54;
    }
    // 0x8005BB08: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005BB0C: lwc1        $f2, 0x10($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005BB10: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8005BB14: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005BB18: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x8005BB1C: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005BB20: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
    // 0x8005BB24: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005BB28: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BB2C: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005BB30: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005BB34: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005BB38: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005BB3C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BB40: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005BB44: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005BB48: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005BB4C: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BB50: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005BB54:
    // 0x8005BB54: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x8005BB58: jal         0x800863F4
    // 0x8005BB5C: addiu       $a1, $s2, 0xC
    ctx->r5 = ADD32(ctx->r18, 0XC);
    func_800863F4(rdram, ctx);
        goto after_50;
    // 0x8005BB5C: addiu       $a1, $s2, 0xC
    ctx->r5 = ADD32(ctx->r18, 0XC);
    after_50:
    // 0x8005BB60: beq         $v0, $zero, L_8005BBB0
    if (ctx->r2 == 0) {
        // 0x8005BB64: addiu       $v1, $sp, 0x18
        ctx->r3 = ADD32(ctx->r29, 0X18);
            goto L_8005BBB0;
    }
    // 0x8005BB64: addiu       $v1, $sp, 0x18
    ctx->r3 = ADD32(ctx->r29, 0X18);
    // 0x8005BB68: lwc1        $f2, 0x10($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X10);
    // 0x8005BB6C: swc1        $f2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f2.u32l;
    // 0x8005BB70: lwc1        $f0, 0x4($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X4);
    // 0x8005BB74: swc1        $f0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->f0.u32l;
    // 0x8005BB78: lwc1        $f0, 0x8($s0)
    ctx->f0.u32l = MEM_W(ctx->r16, 0X8);
    // 0x8005BB7C: swc1        $f0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->f0.u32l;
    // 0x8005BB80: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005BB84: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005BB88: addiu       $v0, $s1, 0x40
    ctx->r2 = ADD32(ctx->r17, 0X40);
    // 0x8005BB8C: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005BB90: lwc1        $f0, 0x4($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X4);
    // 0x8005BB94: lwc1        $f2, 0x4($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X4);
    // 0x8005BB98: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005BB9C: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x8005BBA0: lwc1        $f0, 0x8($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X8);
    // 0x8005BBA4: lwc1        $f2, 0x8($v1)
    ctx->f2.u32l = MEM_W(ctx->r3, 0X8);
    // 0x8005BBA8: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005BBAC: swc1        $f0, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f0.u32l;
L_8005BBB0:
    // 0x8005BBB0: addu        $s4, $zero, $zero
    ctx->r20 = ADD32(0, 0);
    // 0x8005BBB4: addu        $s3, $s0, $zero
    ctx->r19 = ADD32(ctx->r16, 0);
    // 0x8005BBB8: addiu       $s5, $s2, -0x78
    ctx->r21 = ADD32(ctx->r18, -0X78);
    // 0x8005BBBC: addiu       $s7, $s1, 0x30
    ctx->r23 = ADD32(ctx->r17, 0X30);
    // 0x8005BBC0: addiu       $s2, $s1, 0x40
    ctx->r18 = ADD32(ctx->r17, 0X40);
    // 0x8005BBC4: addiu       $s6, $sp, 0x18
    ctx->r22 = ADD32(ctx->r29, 0X18);
    // 0x8005BBC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BBCC: lwc1        $f22, 0x43B8($at)
    ctx->f22.u32l = MEM_W(ctx->r1, 0X43B8);
    // 0x8005BBD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BBD4: lwc1        $f20, 0x43BC($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X43BC);
    // 0x8005BBD8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BBDC: lwc1        $f26, 0x43C0($at)
    ctx->f26.u32l = MEM_W(ctx->r1, 0X43C0);
    // 0x8005BBE0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BBE4: lwc1        $f24, 0x43C4($at)
    ctx->f24.u32l = MEM_W(ctx->r1, 0X43C4);
    // 0x8005BBE8: slti        $v0, $s4, 0x8
    ctx->r2 = SIGNED(ctx->r20) < 0X8 ? 1 : 0;
L_8005BBEC:
    // 0x8005BBEC: beq         $v0, $zero, L_8005BE28
    if (ctx->r2 == 0) {
        // 0x8005BBF0: addu        $s0, $zero, $zero
        ctx->r16 = ADD32(0, 0);
            goto L_8005BE28;
    }
    // 0x8005BBF0: addu        $s0, $zero, $zero
    ctx->r16 = ADD32(0, 0);
    // 0x8005BBF4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8005BBF8: jal         0x800863F4
    // 0x8005BBFC: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    func_800863F4(rdram, ctx);
        goto after_51;
    // 0x8005BBFC: addu        $a1, $s5, $zero
    ctx->r5 = ADD32(ctx->r21, 0);
    after_51:
    // 0x8005BC00: beq         $v0, $zero, L_8005BC48
    if (ctx->r2 == 0) {
        // 0x8005BC04: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_8005BC48;
    }
    // 0x8005BC04: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8005BC08: lwc1        $f6, 0x50($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005BC0C: sub.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f22.fl;
    // 0x8005BC10: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005BC14: addiu       $s0, $zero, 0x1
    ctx->r16 = ADD32(0, 0X1);
    // 0x8005BC18: add.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f22.fl;
    // 0x8005BC1C: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005BC20: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8005BC24: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x8005BC28: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BC2C: addu        $v0, $v0, $s0
    ctx->r2 = ADD32(ctx->r2, ctx->r16);
    // 0x8005BC30: sub.s       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f26.fl;
    // 0x8005BC34: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8005BC38: swc1        $f6, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f6.u32l;
    // 0x8005BC3C: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8005BC40: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8005BC44: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
L_8005BC48:
    // 0x8005BC48: jal         0x800863F4
    // 0x8005BC4C: addiu       $a1, $s5, 0xC
    ctx->r5 = ADD32(ctx->r21, 0XC);
    func_800863F4(rdram, ctx);
        goto after_52;
    // 0x8005BC4C: addiu       $a1, $s5, 0xC
    ctx->r5 = ADD32(ctx->r21, 0XC);
    after_52:
    // 0x8005BC50: beq         $v0, $zero, L_8005BC98
    if (ctx->r2 == 0) {
        // 0x8005BC54: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_8005BC98;
    }
    // 0x8005BC54: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8005BC58: lwc1        $f6, 0x50($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005BC5C: sub.s       $f6, $f6, $f22
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f6.fl = ctx->f6.fl - ctx->f22.fl;
    // 0x8005BC60: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005BC64: ori         $s0, $s0, 0x2
    ctx->r16 = ctx->r16 | 0X2;
    // 0x8005BC68: sub.s       $f4, $f4, $f22
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 22);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f22.fl); 
    ctx->f4.fl = ctx->f4.fl - ctx->f22.fl;
    // 0x8005BC6C: lwc1        $f0, 0x54($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005BC70: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8005BC74: sub.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f20.fl;
    // 0x8005BC78: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BC7C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8005BC80: sub.s       $f2, $f2, $f26
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 26);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f26.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f26.fl;
    // 0x8005BC84: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8005BC88: swc1        $f6, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f6.u32l;
    // 0x8005BC8C: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8005BC90: swc1        $f0, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f0.u32l;
    // 0x8005BC94: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
L_8005BC98:
    // 0x8005BC98: jal         0x800863F4
    // 0x8005BC9C: addiu       $a1, $s5, 0x18
    ctx->r5 = ADD32(ctx->r21, 0X18);
    func_800863F4(rdram, ctx);
        goto after_53;
    // 0x8005BC9C: addiu       $a1, $s5, 0x18
    ctx->r5 = ADD32(ctx->r21, 0X18);
    after_53:
    // 0x8005BCA0: beq         $v0, $zero, L_8005BCD8
    if (ctx->r2 == 0) {
        // 0x8005BCA4: addu        $a0, $s3, $zero
        ctx->r4 = ADD32(ctx->r19, 0);
            goto L_8005BCD8;
    }
    // 0x8005BCA4: addu        $a0, $s3, $zero
    ctx->r4 = ADD32(ctx->r19, 0);
    // 0x8005BCA8: ori         $s0, $s0, 0x4
    ctx->r16 = ctx->r16 | 0X4;
    // 0x8005BCAC: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005BCB0: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8005BCB4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BCB8: add.s       $f4, $f4, $f24
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f4.fl = ctx->f4.fl + ctx->f24.fl;
    // 0x8005BCBC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BCC0: lwc1        $f2, 0x43C8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43C8);
    // 0x8005BCC4: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8005BCC8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BCCC: sw          $v0, 0x94($s1)
    MEM_W(0X94, ctx->r17) = ctx->r2;
    // 0x8005BCD0: swc1        $f4, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f4.u32l;
    // 0x8005BCD4: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005BCD8:
    // 0x8005BCD8: jal         0x800863F4
    // 0x8005BCDC: addiu       $a1, $s5, 0x30
    ctx->r5 = ADD32(ctx->r21, 0X30);
    func_800863F4(rdram, ctx);
        goto after_54;
    // 0x8005BCDC: addiu       $a1, $s5, 0x30
    ctx->r5 = ADD32(ctx->r21, 0X30);
    after_54:
    // 0x8005BCE0: beq         $v0, $zero, L_8005BD40
    if (ctx->r2 == 0) {
        // 0x8005BCE4: nop
    
            goto L_8005BD40;
    }
    // 0x8005BCE4: nop

    // 0x8005BCE8: lwc1        $f4, 0x30($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X30);
    // 0x8005BCEC: mul.s       $f4, $f4, $f20
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f20.fl);
    // 0x8005BCF0: swc1        $f24, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f24.u32l;
    // 0x8005BCF4: lwc1        $f2, 0x4($s7)
    ctx->f2.u32l = MEM_W(ctx->r23, 0X4);
    // 0x8005BCF8: mul.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = MUL_S(ctx->f2.fl, ctx->f20.fl);
    // 0x8005BCFC: lwc1        $f0, 0x8($s7)
    ctx->f0.u32l = MEM_W(ctx->r23, 0X8);
    // 0x8005BD00: mul.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f20.fl);
    // 0x8005BD04: swc1        $f4, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->f4.u32l;
    // 0x8005BD08: swc1        $f2, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->f2.u32l;
    // 0x8005BD0C: swc1        $f0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->f0.u32l;
    // 0x8005BD10: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005BD14: sub.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f4.fl;
    // 0x8005BD18: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005BD1C: lwc1        $f0, 0x4($s2)
    ctx->f0.u32l = MEM_W(ctx->r18, 0X4);
    // 0x8005BD20: lwc1        $f2, 0x4($s6)
    ctx->f2.u32l = MEM_W(ctx->r22, 0X4);
    // 0x8005BD24: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005BD28: lwc1        $f2, 0x8($s2)
    ctx->f2.u32l = MEM_W(ctx->r18, 0X8);
    // 0x8005BD2C: swc1        $f0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->f0.u32l;
    // 0x8005BD30: lwc1        $f0, 0x8($s6)
    ctx->f0.u32l = MEM_W(ctx->r22, 0X8);
    // 0x8005BD34: sub.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl - ctx->f0.fl;
    // 0x8005BD38: ori         $s0, $s0, 0x8
    ctx->r16 = ctx->r16 | 0X8;
    // 0x8005BD3C: swc1        $f2, 0x8($s2)
    MEM_W(0X8, ctx->r18) = ctx->f2.u32l;
L_8005BD40:
    // 0x8005BD40: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BD44: lwc1        $f0, 0x43CC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43CC);
    // 0x8005BD48: lwc1        $f4, 0x50($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005BD4C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
    // 0x8005BD50: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x8005BD54: nop

    // 0x8005BD58: bc1tl       L_8005BD60
    if (c1cs) {
        // 0x8005BD5C: mov.s       $f2, $f4
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
            goto L_8005BD60;
    }
    goto skip_13;
    // 0x8005BD5C: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
    skip_13:
L_8005BD60:
    // 0x8005BD60: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BD64: lwc1        $f0, 0x43D0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43D0);
    // 0x8005BD68: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BD6C: nop

    // 0x8005BD70: bc1t        L_8005BD7C
    if (c1cs) {
        // 0x8005BD74: swc1        $f2, 0x50($s1)
        MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
            goto L_8005BD7C;
    }
    // 0x8005BD74: swc1        $f2, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f2.u32l;
    // 0x8005BD78: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
L_8005BD7C:
    // 0x8005BD7C: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x8005BD80: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BD84: lwc1        $f0, 0x43D4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43D4);
    // 0x8005BD88: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005BD8C: mov.s       $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.fl = ctx->f0.fl;
    // 0x8005BD90: c.lt.s      $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f2.fl < ctx->f4.fl;
    // 0x8005BD94: nop

    // 0x8005BD98: bc1tl       L_8005BDA0
    if (c1cs) {
        // 0x8005BD9C: mov.s       $f2, $f4
        CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
            goto L_8005BDA0;
    }
    goto skip_14;
    // 0x8005BD9C: mov.s       $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    ctx->f2.fl = ctx->f4.fl;
    skip_14:
L_8005BDA0:
    // 0x8005BDA0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BDA4: lwc1        $f0, 0x43D8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43D8);
    // 0x8005BDA8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BDAC: nop

    // 0x8005BDB0: bc1t        L_8005BDBC
    if (c1cs) {
        // 0x8005BDB4: swc1        $f2, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
            goto L_8005BDBC;
    }
    // 0x8005BDB4: swc1        $f2, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f2.u32l;
    // 0x8005BDB8: mov.s       $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    ctx->f0.fl = ctx->f2.fl;
L_8005BDBC:
    // 0x8005BDBC: andi        $v1, $s0, 0x7
    ctx->r3 = ctx->r16 & 0X7;
    // 0x8005BDC0: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8005BDC4: bne         $v1, $v0, L_8005BDDC
    if (ctx->r3 != ctx->r2) {
        // 0x8005BDC8: swc1        $f0, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
            goto L_8005BDDC;
    }
    // 0x8005BDC8: swc1        $f0, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f0.u32l;
    // 0x8005BDCC: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005BDD0: add.s       $f0, $f0, $f24
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 24);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f24.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f24.fl;
    // 0x8005BDD4: swc1        $f20, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f20.u32l;
    // 0x8005BDD8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005BDDC:
    // 0x8005BDDC: beq         $s0, $zero, L_8005BDF8
    if (ctx->r16 == 0) {
        // 0x8005BDE0: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005BDF8;
    }
    // 0x8005BDE0: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005BDE4: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8005BDE8: jal         0x80052C28
    // 0x8005BDEC: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    func_80052C28(rdram, ctx);
        goto after_55;
    // 0x8005BDEC: addiu       $s4, $s4, 0x1
    ctx->r20 = ADD32(ctx->r20, 0X1);
    after_55:
    // 0x8005BDF0: j           L_8005BBEC
    // 0x8005BDF4: slti        $v0, $s4, 0x8
    ctx->r2 = SIGNED(ctx->r20) < 0X8 ? 1 : 0;
        goto L_8005BBEC;
    // 0x8005BDF4: slti        $v0, $s4, 0x8
    ctx->r2 = SIGNED(ctx->r20) < 0X8 ? 1 : 0;
L_8005BDF8:
    // 0x8005BDF8: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x8005BDFC: subu        $v0, $v0, $s4
    ctx->r2 = SUB32(ctx->r2, ctx->r20);
    // 0x8005BE00: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BE04: lwc1        $f2, 0x43DC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43DC);
    // 0x8005BE08: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005BE0C: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005BE10: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005BE14: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005BE18: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005BE1C: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8005BE20: jal         0x80052C28
    // 0x8005BE24: swc1        $f2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f2.u32l;
    func_80052C28(rdram, ctx);
        goto after_56;
    // 0x8005BE24: swc1        $f2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f2.u32l;
    after_56:
L_8005BE28:
    // 0x8005BE28: lw          $v0, 0x94($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X94);
    // 0x8005BE2C: bne         $v0, $zero, L_8005BE4C
    if (ctx->r2 != 0) {
        // 0x8005BE30: addiu       $v0, $zero, 0x6
        ctx->r2 = ADD32(0, 0X6);
            goto L_8005BE4C;
    }
    // 0x8005BE30: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8005BE34: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8005BE38: beql        $v1, $v0, L_8005BE40
    if (ctx->r3 == ctx->r2) {
        // 0x8005BE3C: sw          $zero, 0x90($s1)
        MEM_W(0X90, ctx->r17) = 0;
            goto L_8005BE40;
    }
    goto skip_15;
    // 0x8005BE3C: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    skip_15:
L_8005BE40:
    // 0x8005BE40: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005BE44: j           L_8005C008
    // 0x8005BE48: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8005C008;
    // 0x8005BE48: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005BE4C:
    // 0x8005BE4C: lw          $v0, 0x98($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X98);
    // 0x8005BE50: sltiu       $v0, $v0, 0x2
    ctx->r2 = ctx->r2 < 0X2 ? 1 : 0;
    // 0x8005BE54: bne         $v0, $zero, L_8005C008
    if (ctx->r2 != 0) {
        // 0x8005BE58: addiu       $s0, $zero, 0x6
        ctx->r16 = ADD32(0, 0X6);
            goto L_8005C008;
    }
    // 0x8005BE58: addiu       $s0, $zero, 0x6
    ctx->r16 = ADD32(0, 0X6);
    // 0x8005BE5C: lw          $a1, 0x8C($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X8C);
    // 0x8005BE60: bne         $a1, $s0, L_8005BF4C
    if (ctx->r5 != ctx->r16) {
        // 0x8005BE64: nop
    
            goto L_8005BF4C;
    }
    // 0x8005BE64: nop

    // 0x8005BE68: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BE6C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BE70: lwc1        $f0, 0x43E0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43E0);
    // 0x8005BE74: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BE78: nop

    // 0x8005BE7C: bc1t        L_8005BEBC
    if (c1cs) {
        // 0x8005BE80: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8005BEBC;
    }
    // 0x8005BE80: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005BE84: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005BE88: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BE8C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005BE90: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005BE94: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005BE98: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005BE9C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005BEA0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005BEA4: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005BEA8: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005BEAC: c.le.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl <= ctx->f0.fl;
    // 0x8005BEB0: nop

    // 0x8005BEB4: bc1f        L_8005BF38
    if (!c1cs) {
        // 0x8005BEB8: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8005BF38;
    }
    // 0x8005BEB8: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_8005BEBC:
    // 0x8005BEBC: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005BEC0: lwc1        $f0, 0xDC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005BEC4: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BEC8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BECC: lwc1        $f2, 0x43E4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43E4);
    // 0x8005BED0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005BED4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005BED8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005BEDC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005BEE0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BEE4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005BEE8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005BEEC: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
    // 0x8005BEF0: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005BEF4: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005BEF8: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005BEFC: nop

    // 0x8005BF00: bc1f        L_8005BF14
    if (!c1cs) {
        // 0x8005BF04: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005BF14;
    }
    // 0x8005BF04: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005BF08: addiu       $a1, $zero, 0x5
    ctx->r5 = ADD32(0, 0X5);
    // 0x8005BF0C: jal         0x8005326C
    // 0x8005BF10: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    func_8005326C(rdram, ctx);
        goto after_57;
    // 0x8005BF10: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    after_57:
L_8005BF14:
    // 0x8005BF14: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BF18: lui         $a1, 0x4719
    ctx->r5 = S32(0X4719 << 16);
    // 0x8005BF1C: ori         $a1, $a1, 0x9900
    ctx->r5 = ctx->r5 | 0X9900;
    // 0x8005BF20: lui         $a2, 0x3F59
    ctx->r6 = S32(0X3F59 << 16);
    // 0x8005BF24: ori         $a2, $a2, 0x999A
    ctx->r6 = ctx->r6 | 0X999A;
    // 0x8005BF28: jal         0x800BA808
    // 0x8005BF2C: nop

    func_800BA808(rdram, ctx);
        goto after_58;
    // 0x8005BF2C: nop

    after_58:
    // 0x8005BF30: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8005BF34: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005BF38:
    // 0x8005BF38: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BF3C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BF40: lwc1        $f2, 0x43E8($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43E8);
    // 0x8005BF44: j           L_8005C000
    // 0x8005BF48: nop

        goto L_8005C000;
    // 0x8005BF48: nop

L_8005BF4C:
    // 0x8005BF4C: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BF50: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BF54: lwc1        $f0, 0x43EC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43EC);
    // 0x8005BF58: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005BF5C: nop

    // 0x8005BF60: bc1f        L_8005BFF4
    if (!c1cs) {
        // 0x8005BF64: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_8005BFF4;
    }
    // 0x8005BF64: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005BF68: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x8005BF6C: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005BF70: mtc1        $zero, $f2
    ctx->f2.u32l = 0;
    // 0x8005BF74: sll         $v1, $a0, 2
    ctx->r3 = S32(ctx->r4 << 2);
    // 0x8005BF78: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005BF7C: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005BF80: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8005BF84: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8005BF88: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005BF8C: lwc1        $f0, 0x18($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0X18);
    // 0x8005BF90: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005BF94: nop

    // 0x8005BF98: bc1fl       L_8005BFBC
    if (!c1cs) {
        // 0x8005BF9C: addiu       $s0, $zero, 0x8
        ctx->r16 = ADD32(0, 0X8);
            goto L_8005BFBC;
    }
    goto skip_16;
    // 0x8005BF9C: addiu       $s0, $zero, 0x8
    ctx->r16 = ADD32(0, 0X8);
    skip_16:
    // 0x8005BFA0: mfc1        $a1, $f2
    ctx->r5 = (int32_t)ctx->f2.u32l;
    // 0x8005BFA4: lui         $a2, 0x3F66
    ctx->r6 = S32(0X3F66 << 16);
    // 0x8005BFA8: ori         $a2, $a2, 0x6666
    ctx->r6 = ctx->r6 | 0X6666;
    // 0x8005BFAC: jal         0x800BA808
    // 0x8005BFB0: nop

    func_800BA808(rdram, ctx);
        goto after_59;
    // 0x8005BFB0: nop

    after_59:
    // 0x8005BFB4: j           L_8005BFF4
    // 0x8005BFB8: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
        goto L_8005BFF4;
    // 0x8005BFB8: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
L_8005BFBC:
    // 0x8005BFBC: beq         $a1, $s0, L_8005BFF4
    if (ctx->r5 == ctx->r16) {
        // 0x8005BFC0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8005BFF4;
    }
    // 0x8005BFC0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005BFC4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8005BFC8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8005BFCC: lwc1        $f0, 0xDC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005BFD0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BFD4: lwc1        $f2, 0x43F0($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43F0);
    // 0x8005BFD8: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x8005BFDC: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005BFE0: addiu       $v0, $zero, 0x64
    ctx->r2 = ADD32(0, 0X64);
    // 0x8005BFE4: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005BFE8: jal         0x80050420
    // 0x8005BFEC: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
    func_80050420(rdram, ctx);
        goto after_60;
    // 0x8005BFEC: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
    after_60:
    // 0x8005BFF0: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
L_8005BFF4:
    // 0x8005BFF4: lwc1        $f0, 0x5C($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005BFF8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005BFFC: lwc1        $f2, 0x43F4($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X43F4);
L_8005C000:
    // 0x8005C000: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005C004: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
L_8005C008:
    // 0x8005C008: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005C00C: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005C010: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005C014: nop

    // 0x8005C018: bc1f        L_8005C030
    if (!c1cs) {
        // 0x8005C01C: nop
    
            goto L_8005C030;
    }
    // 0x8005C01C: nop

    // 0x8005C020: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C024: lwc1        $f0, 0x43F8($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43F8);
    // 0x8005C028: j           L_8005C03C
    // 0x8005C02C: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
        goto L_8005C03C;
    // 0x8005C02C: sub.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl - ctx->f0.fl;
L_8005C030:
    // 0x8005C030: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C034: lwc1        $f0, 0x43FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X43FC);
    // 0x8005C038: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
L_8005C03C:
    // 0x8005C03C: swc1        $f0, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f0.u32l;
    // 0x8005C040: lwc1        $f4, 0x44($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C044: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C048: ldc1        $f2, 0x4400($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4400);
    // 0x8005C04C: cvt.d.s     $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f0.d = CVT_D_S(ctx->f4.fl);
    // 0x8005C050: c.lt.d      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.d < ctx->f0.d;
    // 0x8005C054: nop

    // 0x8005C058: bc1f        L_8005C0C4
    if (!c1cs) {
        // 0x8005C05C: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005C0C4;
    }
    // 0x8005C05C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005C060: lwc1        $f6, 0x20($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X20);
    // 0x8005C064: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8005C068: nop

    // 0x8005C06C: mul.s       $f6, $f6, $f4
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f4.fl);
    // 0x8005C070: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C074: ldc1        $f2, 0x4408($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4408);
    // 0x8005C078: cvt.d.s     $f6, $f6
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f6.fl); 
    ctx->f6.d = CVT_D_S(ctx->f6.fl);
    // 0x8005C07C: mul.d       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.d); NAN_CHECK(ctx->f2.d); 
    ctx->f6.d = MUL_D(ctx->f6.d, ctx->f2.d);
    // 0x8005C080: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C084: lwc1        $f4, 0x28($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X28);
    // 0x8005C088: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005C08C: nop

    // 0x8005C090: mul.s       $f4, $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f0.fl);
    // 0x8005C094: cvt.d.s     $f4, $f4
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f4.fl); 
    ctx->f4.d = CVT_D_S(ctx->f4.fl);
    // 0x8005C098: mul.d       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.d); NAN_CHECK(ctx->f2.d); 
    ctx->f4.d = MUL_D(ctx->f4.d, ctx->f2.d);
    // 0x8005C09C: lwc1        $f0, 0x40($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X40);
    // 0x8005C0A0: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005C0A4: lwc1        $f2, 0x48($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X48);
    // 0x8005C0A8: add.d       $f0, $f0, $f6
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 6);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f6.d); 
    ctx->f0.d = ctx->f0.d + ctx->f6.d;
    // 0x8005C0AC: cvt.d.s     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.fl); 
    ctx->f2.d = CVT_D_S(ctx->f2.fl);
    // 0x8005C0B0: add.d       $f2, $f2, $f4
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f2.d); NAN_CHECK(ctx->f4.d); 
    ctx->f2.d = ctx->f2.d + ctx->f4.d;
    // 0x8005C0B4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005C0B8: swc1        $f0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->f0.u32l;
    // 0x8005C0BC: cvt.s.d     $f2, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f2.d); 
    ctx->f2.fl = CVT_S_D(ctx->f2.d);
    // 0x8005C0C0: swc1        $f2, 0x48($s1)
    MEM_W(0X48, ctx->r17) = ctx->f2.u32l;
L_8005C0C4:
    // 0x8005C0C4: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C0C8: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005C0CC: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005C0D0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8005C0D4: lhu         $v0, 0x2($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X2);
    // 0x8005C0D8: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x8005C0DC: beq         $v0, $zero, L_8005C1AC
    if (ctx->r2 == 0) {
        // 0x8005C0E0: addiu       $v0, $zero, 0x7
        ctx->r2 = ADD32(0, 0X7);
            goto L_8005C1AC;
    }
    // 0x8005C0E0: addiu       $v0, $zero, 0x7
    ctx->r2 = ADD32(0, 0X7);
    // 0x8005C0E4: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8005C0E8: beq         $v1, $v0, L_8005C1AC
    if (ctx->r3 == ctx->r2) {
        // 0x8005C0EC: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8005C1AC;
    }
    // 0x8005C0EC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005C0F0: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x8005C0F4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005C0F8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C0FC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C100: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C104: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C108: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C10C: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005C110: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005C114: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005C118: nop

    // 0x8005C11C: bc1f        L_8005C1B4
    if (!c1cs) {
        // 0x8005C120: lui         $v0, 0x8004
        ctx->r2 = S32(0X8004 << 16);
            goto L_8005C1B4;
    }
    // 0x8005C120: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005C124: lwc1        $f6, 0xDC($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005C128: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C12C: lwc1        $f0, 0x4410($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4410);
    // 0x8005C130: lwc1        $f2, 0x5C($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X5C);
    // 0x8005C134: add.s       $f6, $f6, $f0
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f6.fl = ctx->f6.fl + ctx->f0.fl;
    // 0x8005C138: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C13C: lwc1        $f0, 0x4414($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4414);
    // 0x8005C140: lwc1        $f10, 0x58($s1)
    ctx->f10.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005C144: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005C148: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C14C: lwc1        $f8, 0x4418($at)
    ctx->f8.u32l = MEM_W(ctx->r1, 0X4418);
    // 0x8005C150: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C154: lwc1        $f4, 0x441C($at)
    ctx->f4.u32l = MEM_W(ctx->r1, 0X441C);
    // 0x8005C158: neg.s       $f12, $f10
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 10);
    NAN_CHECK(ctx->f10.fl); 
    ctx->f12.fl = -ctx->f10.fl;
    // 0x8005C15C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C160: c.lt.s      $f10, $f12
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 12);
    c1cs = ctx->f10.fl < ctx->f12.fl;
    // 0x8005C164: swc1        $f2, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = ctx->f2.u32l;
    // 0x8005C168: lwc1        $f2, 0x50($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005C16C: add.s       $f0, $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f4.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f4.fl;
    // 0x8005C170: swc1        $f8, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f8.u32l;
    // 0x8005C174: swc1        $f6, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f6.u32l;
    // 0x8005C178: bc1f        L_8005C190
    if (!c1cs) {
        // 0x8005C17C: swc1        $f0, 0x44($s1)
        MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
            goto L_8005C190;
    }
    // 0x8005C17C: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8005C180: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C184: lwc1        $f0, 0x4420($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4420);
    // 0x8005C188: j           L_8005C19C
    // 0x8005C18C: add.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f12.fl + ctx->f0.fl;
        goto L_8005C19C;
    // 0x8005C18C: add.s       $f0, $f12, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 12);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f12.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f12.fl + ctx->f0.fl;
L_8005C190:
    // 0x8005C190: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C194: lwc1        $f0, 0x4424($at)
    ctx->f0.u32l = MEM_W(ctx->r1, 0X4424);
    // 0x8005C198: add.s       $f0, $f10, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 10);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f10.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f10.fl + ctx->f0.fl;
L_8005C19C:
    // 0x8005C19C: add.s       $f0, $f2, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f0.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005C1A0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005C1A4: swc1        $f0, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f0.u32l;
    // 0x8005C1A8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005C1AC:
    // 0x8005C1AC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8005C1B0: lbu         $a0, 0xF4($s1)
    ctx->r4 = MEM_BU(ctx->r17, 0XF4);
L_8005C1B4:
    // 0x8005C1B4: addiu       $v0, $v0, -0x7CC0
    ctx->r2 = ADD32(ctx->r2, -0X7CC0);
    // 0x8005C1B8: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x8005C1BC: addu        $a1, $v1, $v0
    ctx->r5 = ADD32(ctx->r3, ctx->r2);
    // 0x8005C1C0: lhu         $v0, 0x0($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X0);
    // 0x8005C1C4: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8005C1C8: beq         $v0, $zero, L_8005C520
    if (ctx->r2 == 0) {
        // 0x8005C1CC: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_8005C520;
    }
    // 0x8005C1CC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8005C1D0: addiu       $v1, $v1, -0x6D40
    ctx->r3 = ADD32(ctx->r3, -0X6D40);
    // 0x8005C1D4: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x8005C1D8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C1DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C1E0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C1E4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C1E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C1EC: lwc1        $f2, 0x18($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005C1F0: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005C1F4: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x8005C1F8: nop

    // 0x8005C1FC: bc1f        L_8005C520
    if (!c1cs) {
        // 0x8005C200: nop
    
            goto L_8005C520;
    }
    // 0x8005C200: nop

    // 0x8005C204: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005C208: bne         $v0, $zero, L_8005C520
    if (ctx->r2 != 0) {
        // 0x8005C20C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005C520;
    }
    // 0x8005C20C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005C210: lhu         $a1, 0x2($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0X2);
    // 0x8005C214: jal         0x8005F894
    // 0x8005C218: andi        $a1, $a1, 0x2000
    ctx->r5 = ctx->r5 & 0X2000;
    func_8005F894(rdram, ctx);
        goto after_61;
    // 0x8005C218: andi        $a1, $a1, 0x2000
    ctx->r5 = ctx->r5 & 0X2000;
    after_61:
    // 0x8005C21C: j           L_8005C520
    // 0x8005C220: nop

        goto L_8005C520;
    // 0x8005C220: nop

L_8005C224:
    // 0x8005C224: lwc1        $f6, 0x50($s1)
    ctx->f6.u32l = MEM_W(ctx->r17, 0X50);
    // 0x8005C228: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C22C: lwc1        $f2, 0x4428($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4428);
    // 0x8005C230: mul.s       $f6, $f6, $f2
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 6);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f6.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f6.fl = MUL_S(ctx->f6.fl, ctx->f2.fl);
    // 0x8005C234: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x8005C238: lwc1        $f4, 0x58($s1)
    ctx->f4.u32l = MEM_W(ctx->r17, 0X58);
    // 0x8005C23C: lhu         $v1, 0xA8($s1)
    ctx->r3 = MEM_HU(ctx->r17, 0XA8);
    // 0x8005C240: mul.s       $f4, $f4, $f2
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f4.fl = MUL_S(ctx->f4.fl, ctx->f2.fl);
    // 0x8005C244: swc1        $f0, 0xA4($s1)
    MEM_W(0XA4, ctx->r17) = ctx->f0.u32l;
    // 0x8005C248: swc1        $f0, 0x9C($s1)
    MEM_W(0X9C, ctx->r17) = ctx->f0.u32l;
    // 0x8005C24C: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C250: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C254: lwc1        $f2, 0x442C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X442C);
    // 0x8005C258: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x8005C25C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005C260: sll         $v1, $v1, 16
    ctx->r3 = S32(ctx->r3 << 16);
    // 0x8005C264: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005C268: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    // 0x8005C26C: swc1        $f6, 0x50($s1)
    MEM_W(0X50, ctx->r17) = ctx->f6.u32l;
    // 0x8005C270: bgtz        $v1, L_8005C520
    if (SIGNED(ctx->r3) > 0) {
        // 0x8005C274: swc1        $f4, 0x58($s1)
        MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
            goto L_8005C520;
    }
    // 0x8005C274: swc1        $f4, 0x58($s1)
    MEM_W(0X58, ctx->r17) = ctx->f4.u32l;
    // 0x8005C278: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005C27C: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C280: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005C284: xori        $v1, $v1, 0x1
    ctx->r3 = ctx->r3 ^ 0X1;
    // 0x8005C288: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005C28C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C290: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C294: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C298: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C29C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C2A0: lw          $v1, 0x64($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X64);
    // 0x8005C2A4: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x8005C2A8: sw          $v1, 0x64($v0)
    MEM_W(0X64, ctx->r2) = ctx->r3;
    // 0x8005C2AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005C2B0: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8005C2B4: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005C2B8: bne         $v1, $v0, L_8005C2CC
    if (ctx->r3 != ctx->r2) {
        // 0x8005C2BC: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005C2CC;
    }
    // 0x8005C2BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005C2C0: lw          $a1, 0x70($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X70);
    // 0x8005C2C4: jal         0x80053B6C
    // 0x8005C2C8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80053B6C(rdram, ctx);
        goto after_62;
    // 0x8005C2C8: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_62:
L_8005C2CC:
    // 0x8005C2CC: beq         $s1, $zero, L_8005C644
    if (ctx->r17 == 0) {
        // 0x8005C2D0: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_8005C644;
    }
    // 0x8005C2D0: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x8005C2D4: lw          $v0, 0x88($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X88);
    // 0x8005C2D8: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8005C2DC: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8005C2E0: jalr        $v0
    // 0x8005C2E4: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_63;
    // 0x8005C2E4: addu        $a0, $s1, $a0
    ctx->r4 = ADD32(ctx->r17, ctx->r4);
    after_63:
    // 0x8005C2E8: j           L_8005C644
    // 0x8005C2EC: nop

        goto L_8005C644;
    // 0x8005C2EC: nop

L_8005C2F0:
    // 0x8005C2F0: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005C2F4: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C2F8: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005C2FC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005C300: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C304: lh          $v0, 0x4($v0)
    ctx->r2 = MEM_H(ctx->r2, 0X4);
    // 0x8005C308: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C30C: lwc1        $f2, 0x4430($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4430);
    // 0x8005C310: mtc1        $v0, $f0
    ctx->f0.u32l = ctx->r2;
    // 0x8005C314: cvt.s.w     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    ctx->f0.fl = CVT_S_W(ctx->f0.u32l);
    // 0x8005C318: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x8005C31C: lwc1        $f2, 0x54($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X54);
    // 0x8005C320: add.s       $f2, $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f0.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f0.fl;
    // 0x8005C324: lw          $v0, 0xC4($s1)
    ctx->r2 = MEM_W(ctx->r17, 0XC4);
    // 0x8005C328: bne         $v0, $zero, L_8005C384
    if (ctx->r2 != 0) {
        // 0x8005C32C: swc1        $f2, 0x54($s1)
        MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
            goto L_8005C384;
    }
    // 0x8005C32C: swc1        $f2, 0x54($s1)
    MEM_W(0X54, ctx->r17) = ctx->f2.u32l;
    // 0x8005C330: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8005C334: addiu       $a0, $v0, -0x6D40
    ctx->r4 = ADD32(ctx->r2, -0X6D40);
    // 0x8005C338: lw          $v0, 0x128($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X128);
    // 0x8005C33C: beq         $v0, $zero, L_8005C384
    if (ctx->r2 == 0) {
        // 0x8005C340: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_8005C384;
    }
    // 0x8005C340: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8005C344: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x8005C348: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005C34C: bnel        $v1, $v0, L_8005C388
    if (ctx->r3 != ctx->r2) {
        // 0x8005C350: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8005C388;
    }
    goto skip_17;
    // 0x8005C350: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    skip_17:
    // 0x8005C354: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C358: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C35C: lwc1        $f2, 0x4434($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4434);
    // 0x8005C360: sllv        $v0, $v1, $v0
    ctx->r2 = S32(ctx->r3 << (ctx->r2 & 31));
    // 0x8005C364: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C368: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C36C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C370: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C374: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C378: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005C37C: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005C380: swc1        $f0, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->f0.u32l;
L_8005C384:
    // 0x8005C384: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_8005C388:
    // 0x8005C388: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005C38C: lwc1        $f0, 0xBC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XBC);
    // 0x8005C390: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C394: lwc1        $f2, 0x4438($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4438);
    // 0x8005C398: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C39C: mtc1        $zero, $f20
    ctx->f20.u32l = 0;
    // 0x8005C3A0: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005C3A4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C3A8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C3AC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C3B0: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005C3B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C3B8: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C3BC: swc1        $f0, 0xBC($s1)
    MEM_W(0XBC, ctx->r17) = ctx->f0.u32l;
    // 0x8005C3C0: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x8005C3C4: c.le.s      $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    c1cs = ctx->f0.fl <= ctx->f20.fl;
    // 0x8005C3C8: nop

    // 0x8005C3CC: bc1f        L_8005C40C
    if (!c1cs) {
        // 0x8005C3D0: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_8005C40C;
    }
    // 0x8005C3D0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8005C3D4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x8005C3D8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x8005C3DC: jal         0x80050420
    // 0x8005C3E0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_64;
    // 0x8005C3E0: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_64:
    // 0x8005C3E4: lwc1        $f0, 0xDC($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XDC);
    // 0x8005C3E8: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C3EC: lwc1        $f2, 0x443C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X443C);
    // 0x8005C3F0: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
    // 0x8005C3F4: sh          $v0, 0xA8($s1)
    MEM_H(0XA8, ctx->r17) = ctx->r2;
    // 0x8005C3F8: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005C3FC: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x8005C400: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
    // 0x8005C404: j           L_8005C450
    // 0x8005C408: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
        goto L_8005C450;
    // 0x8005C408: swc1        $f0, 0xDC($s1)
    MEM_W(0XDC, ctx->r17) = ctx->f0.u32l;
L_8005C40C:
    // 0x8005C40C: lwc1        $f0, 0xD8($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0XD8);
    // 0x8005C410: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C414: ldc1        $f2, 0x4440($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4440);
    // 0x8005C418: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005C41C: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8005C420: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C424: lwc1        $f2, 0x4448($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4448);
    // 0x8005C428: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005C42C: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005C430: nop

    // 0x8005C434: bc1f        L_8005C450
    if (!c1cs) {
        // 0x8005C438: swc1        $f0, 0xD8($s1)
        MEM_W(0XD8, ctx->r17) = ctx->f0.u32l;
            goto L_8005C450;
    }
    // 0x8005C438: swc1        $f0, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = ctx->f0.u32l;
    // 0x8005C43C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005C440: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    // 0x8005C444: jal         0x8005326C
    // 0x8005C448: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    func_8005326C(rdram, ctx);
        goto after_65;
    // 0x8005C448: addiu       $a2, $zero, 0x100
    ctx->r6 = ADD32(0, 0X100);
    after_65:
    // 0x8005C44C: swc1        $f20, 0xD8($s1)
    MEM_W(0XD8, ctx->r17) = ctx->f20.u32l;
L_8005C450:
    // 0x8005C450: lui         $v1, 0x8004
    ctx->r3 = S32(0X8004 << 16);
    // 0x8005C454: lbu         $v0, 0xF4($s1)
    ctx->r2 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C458: addiu       $v1, $v1, -0x7CC0
    ctx->r3 = ADD32(ctx->r3, -0X7CC0);
    // 0x8005C45C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8005C460: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C464: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x8005C468: andi        $v0, $v0, 0x8000
    ctx->r2 = ctx->r2 & 0X8000;
    // 0x8005C46C: beq         $v0, $zero, L_8005C488
    if (ctx->r2 == 0) {
        // 0x8005C470: nop
    
            goto L_8005C488;
    }
    // 0x8005C470: nop

    // 0x8005C474: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005C478: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C47C: lwc1        $f2, 0x444C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X444C);
    // 0x8005C480: j           L_8005C498
    // 0x8005C484: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
        goto L_8005C498;
    // 0x8005C484: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
L_8005C488:
    // 0x8005C488: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005C48C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C490: lwc1        $f2, 0x4450($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4450);
    // 0x8005C494: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
L_8005C498:
    // 0x8005C498: swc1        $f0, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f0.u32l;
    // 0x8005C49C: lwc1        $f0, 0x90($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005C4A0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C4A4: lwc1        $f2, 0x4454($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4454);
    // 0x8005C4A8: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005C4AC: nop

    // 0x8005C4B0: bc1tl       L_8005C4B8
    if (c1cs) {
        // 0x8005C4B4: swc1        $f2, 0x90($s1)
        MEM_W(0X90, ctx->r17) = ctx->f2.u32l;
            goto L_8005C4B8;
    }
    goto skip_18;
    // 0x8005C4B4: swc1        $f2, 0x90($s1)
    MEM_W(0X90, ctx->r17) = ctx->f2.u32l;
    skip_18:
L_8005C4B8:
    // 0x8005C4B8: jal         0x80085F20
    // 0x8005C4BC: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085F20(rdram, ctx);
        goto after_66;
    // 0x8005C4BC: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_66:
    // 0x8005C4C0: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C4C4: lwc1        $f2, 0x4458($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X4458);
    // 0x8005C4C8: mov.s       $f4, $f0
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 0);
    ctx->f4.fl = ctx->f0.fl;
    // 0x8005C4CC: add.s       $f2, $f4, $f2
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f2.fl = ctx->f4.fl + ctx->f2.fl;
    // 0x8005C4D0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C4D4: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005C4D8: nop

    // 0x8005C4DC: bc1f        L_8005C4EC
    if (!c1cs) {
        // 0x8005C4E0: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_8005C4EC;
    }
    // 0x8005C4E0: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x8005C4E4: j           L_8005C510
    // 0x8005C4E8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
        goto L_8005C510;
    // 0x8005C4E8: sw          $v0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r2;
L_8005C4EC:
    // 0x8005C4EC: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C4F0: lwc1        $f2, 0x445C($at)
    ctx->f2.u32l = MEM_W(ctx->r1, 0X445C);
    // 0x8005C4F4: add.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f2.fl;
    // 0x8005C4F8: c.lt.s      $f0, $f4
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    c1cs = ctx->f0.fl < ctx->f4.fl;
    // 0x8005C4FC: nop

    // 0x8005C500: bc1f        L_8005C510
    if (!c1cs) {
        // 0x8005C504: nop
    
            goto L_8005C510;
    }
    // 0x8005C504: nop

    // 0x8005C508: sub.s       $f0, $f4, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 4);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f4.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f4.fl - ctx->f2.fl;
    // 0x8005C50C: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005C510:
    // 0x8005C510: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C514: lwc1        $f2, 0x90($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X90);
    // 0x8005C518: sub.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = ctx->f0.fl - ctx->f2.fl;
    // 0x8005C51C: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005C520:
    // 0x8005C520: lui         $a1, 0x3E80
    ctx->r5 = S32(0X3E80 << 16);
    // 0x8005C524: jal         0x80052C28
    // 0x8005C528: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_80052C28(rdram, ctx);
        goto after_67;
    // 0x8005C528: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_67:
    // 0x8005C52C: jal         0x80085F20
    // 0x8005C530: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80085F20(rdram, ctx);
        goto after_68;
    // 0x8005C530: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_68:
    // 0x8005C534: lwc1        $f2, 0x44($s1)
    ctx->f2.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C538: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C53C: lwc1        $f20, 0x4460($at)
    ctx->f20.u32l = MEM_W(ctx->r1, 0X4460);
    // 0x8005C540: add.s       $f2, $f2, $f20
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f2.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f2.fl = ctx->f2.fl + ctx->f20.fl;
    // 0x8005C544: c.lt.s      $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    c1cs = ctx->f2.fl < ctx->f0.fl;
    // 0x8005C548: nop

    // 0x8005C54C: bc1f        L_8005C5EC
    if (!c1cs) {
        // 0x8005C550: addiu       $v0, $zero, 0x9
        ctx->r2 = ADD32(0, 0X9);
            goto L_8005C5EC;
    }
    // 0x8005C550: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x8005C554: lw          $v1, 0x8C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X8C);
    // 0x8005C558: beq         $v1, $v0, L_8005C5EC
    if (ctx->r3 == ctx->r2) {
        // 0x8005C55C: addiu       $s0, $zero, 0xA
        ctx->r16 = ADD32(0, 0XA);
            goto L_8005C5EC;
    }
    // 0x8005C55C: addiu       $s0, $zero, 0xA
    ctx->r16 = ADD32(0, 0XA);
    // 0x8005C560: beq         $v1, $s0, L_8005C5F0
    if (ctx->r3 == ctx->r16) {
        // 0x8005C564: lui         $a0, 0x800F
        ctx->r4 = S32(0X800F << 16);
            goto L_8005C5F0;
    }
    // 0x8005C564: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x8005C568: lw          $t6, 0x40($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X40);
    // 0x8005C56C: lw          $t7, 0x44($s1)
    ctx->r15 = MEM_W(ctx->r17, 0X44);
    // 0x8005C570: lw          $t8, 0x48($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X48);
    // 0x8005C574: sw          $t6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r14;
    // 0x8005C578: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
    // 0x8005C57C: sw          $t8, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r24;
    // 0x8005C580: jal         0x80086AF8
    // 0x8005C584: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    func_80086AF8(rdram, ctx);
        goto after_69;
    // 0x8005C584: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_69:
    // 0x8005C588: bne         $v0, $zero, L_8005C5D0
    if (ctx->r2 != 0) {
        // 0x8005C58C: addu        $a0, $s1, $zero
        ctx->r4 = ADD32(ctx->r17, 0);
            goto L_8005C5D0;
    }
    // 0x8005C58C: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005C590: addiu       $a1, $zero, 0x10
    ctx->r5 = ADD32(0, 0X10);
    // 0x8005C594: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C598: addiu       $a2, $zero, 0x400
    ctx->r6 = ADD32(0, 0X400);
    // 0x8005C59C: sw          $zero, 0x5C($s1)
    MEM_W(0X5C, ctx->r17) = 0;
    // 0x8005C5A0: sw          $zero, 0x50($s1)
    MEM_W(0X50, ctx->r17) = 0;
    // 0x8005C5A4: sw          $zero, 0x58($s1)
    MEM_W(0X58, ctx->r17) = 0;
    // 0x8005C5A8: add.s       $f0, $f0, $f20
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 20);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f20.fl); 
    ctx->f0.fl = ctx->f0.fl + ctx->f20.fl;
    // 0x8005C5AC: sw          $zero, 0x90($s1)
    MEM_W(0X90, ctx->r17) = 0;
    // 0x8005C5B0: sw          $s0, 0x8C($s1)
    MEM_W(0X8C, ctx->r17) = ctx->r16;
    // 0x8005C5B4: jal         0x8005326C
    // 0x8005C5B8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    func_8005326C(rdram, ctx);
        goto after_70;
    // 0x8005C5B8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
    after_70:
    // 0x8005C5BC: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    // 0x8005C5C0: jal         0x8005DA58
    // 0x8005C5C4: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    func_8005DA58(rdram, ctx);
        goto after_71;
    // 0x8005C5C4: addiu       $a1, $zero, 0x7
    ctx->r5 = ADD32(0, 0X7);
    after_71:
    // 0x8005C5C8: j           L_8005C5F0
    // 0x8005C5CC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
        goto L_8005C5F0;
    // 0x8005C5CC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_8005C5D0:
    // 0x8005C5D0: lwc1        $f0, 0x44($s1)
    ctx->f0.u32l = MEM_W(ctx->r17, 0X44);
    // 0x8005C5D4: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x8005C5D8: ldc1        $f2, 0x4468($at)
    CHECK_FR(ctx, 2);
    ctx->f2.u64 = LD(ctx->r1, 0X4468);
    // 0x8005C5DC: cvt.d.s     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.fl); 
    ctx->f0.d = CVT_D_S(ctx->f0.fl);
    // 0x8005C5E0: add.d       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.d); NAN_CHECK(ctx->f2.d); 
    ctx->f0.d = ctx->f0.d + ctx->f2.d;
    // 0x8005C5E4: cvt.s.d     $f0, $f0
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    NAN_CHECK(ctx->f0.d); 
    ctx->f0.fl = CVT_S_D(ctx->f0.d);
    // 0x8005C5E8: swc1        $f0, 0x44($s1)
    MEM_W(0X44, ctx->r17) = ctx->f0.u32l;
L_8005C5EC:
    // 0x8005C5EC: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
L_8005C5F0:
    // 0x8005C5F0: lbu         $v1, 0xF4($s1)
    ctx->r3 = MEM_BU(ctx->r17, 0XF4);
    // 0x8005C5F4: addiu       $a0, $a0, -0x6D40
    ctx->r4 = ADD32(ctx->r4, -0X6D40);
    // 0x8005C5F8: sll         $v0, $v1, 2
    ctx->r2 = S32(ctx->r3 << 2);
    // 0x8005C5FC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C600: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C604: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8005C608: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8005C60C: addu        $v1, $v0, $a0
    ctx->r3 = ADD32(ctx->r2, ctx->r4);
    // 0x8005C610: lw          $v0, 0x50($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X50);
    // 0x8005C614: blez        $v0, L_8005C620
    if (SIGNED(ctx->r2) <= 0) {
        // 0x8005C618: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_8005C620;
    }
    // 0x8005C618: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8005C61C: sw          $v0, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r2;
L_8005C620:
    // 0x8005C620: lhu         $v0, 0xB8($s1)
    ctx->r2 = MEM_HU(ctx->r17, 0XB8);
    // 0x8005C624: bne         $v0, $zero, L_8005C634
    if (ctx->r2 != 0) {
        // 0x8005C628: nop
    
            goto L_8005C634;
    }
    // 0x8005C628: nop

    // 0x8005C62C: jal         0x8005D7F0
    // 0x8005C630: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005D7F0(rdram, ctx);
        goto after_72;
    // 0x8005C630: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_72:
L_8005C634:
    // 0x8005C634: jal         0x8005D99C
    // 0x8005C638: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    func_8005D99C(rdram, ctx);
        goto after_73;
    // 0x8005C638: addu        $a0, $s1, $zero
    ctx->r4 = ADD32(ctx->r17, 0);
    after_73:
    // 0x8005C63C: jal         0x80086AF8
    // 0x8005C640: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    func_80086AF8(rdram, ctx);
        goto after_74;
    // 0x8005C640: addiu       $a0, $s1, 0x40
    ctx->r4 = ADD32(ctx->r17, 0X40);
    after_74:
L_8005C644:
    // 0x8005C644: lw          $ra, 0x68($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X68);
    // 0x8005C648: lw          $s7, 0x64($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X64);
    // 0x8005C64C: lw          $s6, 0x60($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X60);
    // 0x8005C650: lw          $s5, 0x5C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X5C);
    // 0x8005C654: lw          $s4, 0x58($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X58);
    // 0x8005C658: lw          $s3, 0x54($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X54);
    // 0x8005C65C: lw          $s2, 0x50($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X50);
    // 0x8005C660: lw          $s1, 0x4C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4C);
    // 0x8005C664: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x8005C668: ldc1        $f26, 0x88($sp)
    CHECK_FR(ctx, 26);
    ctx->f26.u64 = LD(ctx->r29, 0X88);
    // 0x8005C66C: ldc1        $f24, 0x80($sp)
    CHECK_FR(ctx, 24);
    ctx->f24.u64 = LD(ctx->r29, 0X80);
    // 0x8005C670: ldc1        $f22, 0x78($sp)
    CHECK_FR(ctx, 22);
    ctx->f22.u64 = LD(ctx->r29, 0X78);
    // 0x8005C674: ldc1        $f20, 0x70($sp)
    CHECK_FR(ctx, 20);
    ctx->f20.u64 = LD(ctx->r29, 0X70);
    // 0x8005C678: jr          $ra
    // 0x8005C67C: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x8005C67C: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
