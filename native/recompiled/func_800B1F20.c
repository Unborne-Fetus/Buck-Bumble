#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B1F20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B1F20: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800B1F24: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800B1F28: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800B1F2C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x800B1F30: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B1F34: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800B1F38: bne         $v0, $zero, L_800B2184
    if (ctx->r2 != 0) {
        // 0x800B1F3C: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2184;
    }
    // 0x800B1F3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1F40: lw          $v1, 0x118($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X118);
    // 0x800B1F44: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800B1F48: beq         $v1, $v0, L_800B2178
    if (ctx->r3 == ctx->r2) {
        // 0x800B1F4C: lui         $t2, 0x8010
        ctx->r10 = S32(0X8010 << 16);
            goto L_800B2178;
    }
    // 0x800B1F4C: lui         $t2, 0x8010
    ctx->r10 = S32(0X8010 << 16);
    // 0x800B1F50: lw          $v1, 0x7B20($t2)
    ctx->r3 = MEM_W(ctx->r10, 0X7B20);
    // 0x800B1F54: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B1F58: beq         $v1, $v0, L_800B2178
    if (ctx->r3 == ctx->r2) {
        // 0x800B1F5C: lui         $t1, 0x8010
        ctx->r9 = S32(0X8010 << 16);
            goto L_800B2178;
    }
    // 0x800B1F5C: lui         $t1, 0x8010
    ctx->r9 = S32(0X8010 << 16);
    // 0x800B1F60: lw          $v0, 0x124($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X124);
    // 0x800B1F64: bne         $v0, $zero, L_800B2044
    if (ctx->r2 != 0) {
        // 0x800B1F68: lui         $v0, 0x8003
        ctx->r2 = S32(0X8003 << 16);
            goto L_800B2044;
    }
    // 0x800B1F68: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x800B1F6C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B1F70: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800B1F74: lw          $v0, 0x7B24($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X7B24);
    // 0x800B1F78: lhu         $v1, 0x5F02($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X5F02);
    // 0x800B1F7C: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800B1F80: andi        $v1, $v1, 0x1000
    ctx->r3 = ctx->r3 & 0X1000;
    // 0x800B1F84: beq         $v1, $zero, L_800B2020
    if (ctx->r3 == 0) {
        // 0x800B1F88: sw          $v0, 0x7B24($a0)
        MEM_W(0X7B24, ctx->r4) = ctx->r2;
            goto L_800B2020;
    }
    // 0x800B1F88: sw          $v0, 0x7B24($a0)
    MEM_W(0X7B24, ctx->r4) = ctx->r2;
    // 0x800B1F8C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B1F90: lwc1        $f2, -0x6D28($v0)
    ctx->f2.u32l = MEM_W(ctx->r2, -0X6D28);
    // 0x800B1F94: mtc1        $zero, $f0
    ctx->f0.u32l = 0;
    // 0x800B1F98: c.lt.s      $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    c1cs = ctx->f0.fl < ctx->f2.fl;
    // 0x800B1F9C: nop

    // 0x800B1FA0: bc1f        L_800B2020
    if (!c1cs) {
        // 0x800B1FA4: lui         $a0, 0x800D
        ctx->r4 = S32(0X800D << 16);
            goto L_800B2020;
    }
    // 0x800B1FA4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B1FA8: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B1FAC: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B1FB0: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800B1FB4: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B1FB8: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x800B1FBC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B1FC0: addiu       $v1, $v1, -0x2BA8
    ctx->r3 = ADD32(ctx->r3, -0X2BA8);
    // 0x800B1FC4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1FC8: addiu       $v0, $v0, -0x1834
    ctx->r2 = ADD32(ctx->r2, -0X1834);
    // 0x800B1FCC: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800B1FD0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B1FD4: addiu       $v0, $v0, -0x1818
    ctx->r2 = ADD32(ctx->r2, -0X1818);
    // 0x800B1FD8: sw          $t0, 0x124($t1)
    MEM_W(0X124, ctx->r9) = ctx->r8;
    // 0x800B1FDC: sw          $v0, 0x14($v1)
    MEM_W(0X14, ctx->r3) = ctx->r2;
    // 0x800B1FE0: sw          $v0, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r2;
    // 0x800B1FE4: sw          $zero, 0x10($v1)
    MEM_W(0X10, ctx->r3) = 0;
    // 0x800B1FE8: jal         0x800503E8
    // 0x800B1FEC: sw          $t0, 0x7B20($t2)
    MEM_W(0X7B20, ctx->r10) = ctx->r8;
    func_800503E8(rdram, ctx);
        goto after_0;
    // 0x800B1FEC: sw          $t0, 0x7B20($t2)
    MEM_W(0X7B20, ctx->r10) = ctx->r8;
    after_0:
    // 0x800B1FF0: lw          $v0, 0x2C($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X2C);
    // 0x800B1FF4: beq         $v0, $zero, L_800B2004
    if (ctx->r2 == 0) {
        // 0x800B1FF8: nop
    
            goto L_800B2004;
    }
    // 0x800B1FF8: nop

    // 0x800B1FFC: jal         0x800BAD3C
    // 0x800B2000: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD3C(rdram, ctx);
        goto after_1;
    // 0x800B2000: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
L_800B2004:
    // 0x800B2004: lw          $v0, 0x30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X30);
    // 0x800B2008: beq         $v0, $zero, L_800B20C4
    if (ctx->r2 == 0) {
        // 0x800B200C: nop
    
            goto L_800B20C4;
    }
    // 0x800B200C: nop

    // 0x800B2010: jal         0x800BAD3C
    // 0x800B2014: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD3C(rdram, ctx);
        goto after_2;
    // 0x800B2014: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x800B2018: j           L_800B20C4
    // 0x800B201C: nop

        goto L_800B20C4;
    // 0x800B201C: nop

L_800B2020:
    // 0x800B2020: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2024: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B2028: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B202C: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2030: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B2034: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2038: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B203C: j           L_800B20C4
    // 0x800B2040: sw          $zero, 0x7B20($v0)
    MEM_W(0X7B20, ctx->r2) = 0;
        goto L_800B20C4;
    // 0x800B2040: sw          $zero, 0x7B20($v0)
    MEM_W(0X7B20, ctx->r2) = 0;
L_800B2044:
    // 0x800B2044: lhu         $v0, 0x5F02($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X5F02);
    // 0x800B2048: andi        $v0, $v0, 0x1000
    ctx->r2 = ctx->r2 & 0X1000;
    // 0x800B204C: beq         $v0, $zero, L_800B20C4
    if (ctx->r2 == 0) {
        // 0x800B2050: addu        $a1, $zero, $zero
        ctx->r5 = ADD32(0, 0);
            goto L_800B20C4;
    }
    // 0x800B2050: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800B2054: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800B2058: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800B205C: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800B2060: addiu       $a3, $zero, 0x404
    ctx->r7 = ADD32(0, 0X404);
    // 0x800B2064: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2068: addiu       $v0, $v0, -0x2BA8
    ctx->r2 = ADD32(ctx->r2, -0X2BA8);
    // 0x800B206C: sw          $zero, 0x124($t1)
    MEM_W(0X124, ctx->r9) = 0;
    // 0x800B2070: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x800B2074: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x800B2078: sw          $zero, 0x38($v0)
    MEM_W(0X38, ctx->r2) = 0;
    // 0x800B207C: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x800B2080: jal         0x800503E8
    // 0x800B2084: sw          $zero, 0x7B20($t2)
    MEM_W(0X7B20, ctx->r10) = 0;
    func_800503E8(rdram, ctx);
        goto after_3;
    // 0x800B2084: sw          $zero, 0x7B20($t2)
    MEM_W(0X7B20, ctx->r10) = 0;
    after_3:
    // 0x800B2088: lw          $v1, 0x2C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X2C);
    // 0x800B208C: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B2090: beq         $v1, $zero, L_800B20A8
    if (ctx->r3 == 0) {
        // 0x800B2094: sw          $v0, 0x20($s1)
        MEM_W(0X20, ctx->r17) = ctx->r2;
            goto L_800B20A8;
    }
    // 0x800B2094: sw          $v0, 0x20($s1)
    MEM_W(0X20, ctx->r17) = ctx->r2;
    // 0x800B2098: jal         0x800BAD7C
    // 0x800B209C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD7C(rdram, ctx);
        goto after_4;
    // 0x800B209C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_4:
    // 0x800B20A0: jal         0x800BADEC
    // 0x800B20A4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BADEC(rdram, ctx);
        goto after_5;
    // 0x800B20A4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_5:
L_800B20A8:
    // 0x800B20A8: lw          $v0, 0x30($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X30);
    // 0x800B20AC: beq         $v0, $zero, L_800B20C4
    if (ctx->r2 == 0) {
        // 0x800B20B0: nop
    
            goto L_800B20C4;
    }
    // 0x800B20B0: nop

    // 0x800B20B4: jal         0x800BAD7C
    // 0x800B20B8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD7C(rdram, ctx);
        goto after_6;
    // 0x800B20B8: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_6:
    // 0x800B20BC: jal         0x800BADEC
    // 0x800B20C0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BADEC(rdram, ctx);
        goto after_7;
    // 0x800B20C0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_7:
L_800B20C4:
    // 0x800B20C4: lw          $v1, 0xC($s1)
    ctx->r3 = MEM_W(ctx->r17, 0XC);
    // 0x800B20C8: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800B20CC: bne         $v1, $v0, L_800B2468
    if (ctx->r3 != ctx->r2) {
        // 0x800B20D0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800B2468;
    }
    // 0x800B20D0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B20D4: addiu       $a1, $v0, -0x69C0
    ctx->r5 = ADD32(ctx->r2, -0X69C0);
    // 0x800B20D8: lw          $v0, 0x14($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X14);
    // 0x800B20DC: bne         $v0, $zero, L_800B210C
    if (ctx->r2 != 0) {
        // 0x800B20E0: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800B210C;
    }
    // 0x800B20E0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B20E4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B20E8: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x800B20EC: lw          $v0, 0x64($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X64);
    // 0x800B20F0: lw          $v1, 0x1C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X1C);
    // 0x800B20F4: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800B20F8: beql        $v0, $zero, L_800B2154
    if (ctx->r2 == 0) {
        // 0x800B20FC: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800B2154;
    }
    goto skip_0;
    // 0x800B20FC: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_0:
    // 0x800B2100: lw          $v0, 0xB8($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XB8);
    // 0x800B2104: j           L_800B2130
    // 0x800B2108: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
        goto L_800B2130;
    // 0x800B2108: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
L_800B210C:
    // 0x800B210C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2110: addiu       $a2, $v0, -0x6D40
    ctx->r6 = ADD32(ctx->r2, -0X6D40);
    // 0x800B2114: lw          $v0, 0x60($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X60);
    // 0x800B2118: lw          $v1, 0x18($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X18);
    // 0x800B211C: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
    // 0x800B2120: beql        $v0, $zero, L_800B2154
    if (ctx->r2 == 0) {
        // 0x800B2124: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800B2154;
    }
    goto skip_1;
    // 0x800B2124: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_1:
    // 0x800B2128: lw          $v0, 0xB4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0XB4);
    // 0x800B212C: slt         $v0, $v0, $v1
    ctx->r2 = SIGNED(ctx->r2) < SIGNED(ctx->r3) ? 1 : 0;
L_800B2130:
    // 0x800B2130: beql        $v0, $zero, L_800B2154
    if (ctx->r2 == 0) {
        // 0x800B2134: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800B2154;
    }
    goto skip_2;
    // 0x800B2134: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_2:
    // 0x800B2138: lw          $v1, 0x20($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X20);
    // 0x800B213C: beq         $v1, $zero, L_800B2154
    if (ctx->r3 == 0) {
        // 0x800B2140: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2154;
    }
    // 0x800B2140: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2144: lw          $v0, 0x7B24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7B24);
    // 0x800B2148: sltu        $v0, $v0, $v1
    ctx->r2 = ctx->r2 < ctx->r3 ? 1 : 0;
    // 0x800B214C: beql        $v0, $zero, L_800B2154
    if (ctx->r2 == 0) {
        // 0x800B2150: addiu       $a0, $zero, 0x1
        ctx->r4 = ADD32(0, 0X1);
            goto L_800B2154;
    }
    goto skip_3;
    // 0x800B2150: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    skip_3:
L_800B2154:
    // 0x800B2154: beq         $a0, $zero, L_800B2468
    if (ctx->r4 == 0) {
        // 0x800B2158: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B2468;
    }
    // 0x800B2158: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B215C: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800B2160: sw          $v0, 0x7B20($v1)
    MEM_W(0X7B20, ctx->r3) = ctx->r2;
    // 0x800B2164: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2168: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B216C: addiu       $v0, $zero, 0x26
    ctx->r2 = ADD32(0, 0X26);
    // 0x800B2170: j           L_800B228C
    // 0x800B2174: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
        goto L_800B228C;
    // 0x800B2174: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
L_800B2178:
    // 0x800B2178: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800B217C: beq         $v0, $zero, L_800B2190
    if (ctx->r2 == 0) {
        // 0x800B2180: lui         $a0, 0x8010
        ctx->r4 = S32(0X8010 << 16);
            goto L_800B2190;
    }
    // 0x800B2180: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800B2184:
    // 0x800B2184: jal         0x800AA094
    // 0x800B2188: nop

    func_800AA094(rdram, ctx);
        goto after_8;
    // 0x800B2188: nop

    after_8:
    // 0x800B218C: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
L_800B2190:
    // 0x800B2190: lw          $v1, 0x7B20($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X7B20);
    // 0x800B2194: addiu       $v0, $zero, 0x9
    ctx->r2 = ADD32(0, 0X9);
    // 0x800B2198: bne         $v1, $v0, L_800B226C
    if (ctx->r3 != ctx->r2) {
        // 0x800B219C: addiu       $v0, $zero, 0xA
        ctx->r2 = ADD32(0, 0XA);
            goto L_800B226C;
    }
    // 0x800B219C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B21A0: jal         0x80019E80
    // 0x800B21A4: nop

    osGetTime_recomp(rdram, ctx);
        goto after_9;
    // 0x800B21A4: nop

    after_9:
    // 0x800B21A8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B21AC: lw          $a0, 0x7B38($a0)
    ctx->r4 = MEM_W(ctx->r4, 0X7B38);
    // 0x800B21B0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800B21B4: lw          $a1, 0x7B3C($a1)
    ctx->r5 = MEM_W(ctx->r5, 0X7B3C);
    // 0x800B21B8: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B21BC: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B21C0: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B21C4: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B21C8: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800B21CC: subu        $a1, $v1, $a1
    ctx->r5 = SUB32(ctx->r3, ctx->r5);
    // 0x800B21D0: subu        $a0, $v0, $a0
    ctx->r4 = SUB32(ctx->r2, ctx->r4);
    // 0x800B21D4: jal         0x8002D010
    // 0x800B21D8: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    func_8002D010(rdram, ctx);
        goto after_10;
    // 0x800B21D8: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    after_10:
    // 0x800B21DC: bnel        $v0, $zero, L_800B21FC
    if (ctx->r2 != 0) {
        // 0x800B21E0: addiu       $v1, $zero, 0x1
        ctx->r3 = ADD32(0, 0X1);
            goto L_800B21FC;
    }
    goto skip_4;
    // 0x800B21E0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    skip_4:
    // 0x800B21E4: bnel        $v0, $zero, L_800B21FC
    if (ctx->r2 != 0) {
        // 0x800B21E8: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B21FC;
    }
    goto skip_5;
    // 0x800B21E8: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    skip_5:
    // 0x800B21EC: sltiu       $v0, $v1, 0x5
    ctx->r2 = ctx->r3 < 0X5 ? 1 : 0;
    // 0x800B21F0: bne         $v0, $zero, L_800B21FC
    if (ctx->r2 != 0) {
        // 0x800B21F4: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800B21FC;
    }
    // 0x800B21F4: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800B21F8: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
L_800B21FC:
    // 0x800B21FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2200: lw          $v0, 0x118($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X118);
    // 0x800B2204: beq         $v0, $zero, L_800B2220
    if (ctx->r2 == 0) {
        // 0x800B2208: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2220;
    }
    // 0x800B2208: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B220C: lw          $v0, 0x7B30($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7B30);
    // 0x800B2210: bne         $v0, $zero, L_800B2220
    if (ctx->r2 != 0) {
        // 0x800B2214: nop
    
            goto L_800B2220;
    }
    // 0x800B2214: nop

    // 0x800B2218: beq         $v1, $zero, L_800B2468
    if (ctx->r3 == 0) {
        // 0x800B221C: nop
    
            goto L_800B2468;
    }
    // 0x800B221C: nop

L_800B2220:
    // 0x800B2220: addu        $t4, $zero, $zero
    ctx->r12 = ADD32(0, 0);
    // 0x800B2224: addu        $t5, $zero, $zero
    ctx->r13 = ADD32(0, 0);
    // 0x800B2228: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B222C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2230: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B2234: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800B2238: sw          $v0, 0x7B20($v1)
    MEM_W(0X7B20, ctx->r3) = ctx->r2;
    // 0x800B223C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2240: lw          $v1, 0x38($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X38);
    // 0x800B2244: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B2248: sw          $t4, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r12;
    // 0x800B224C: sw          $t5, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r13;
    // 0x800B2250: sw          $zero, 0x40($s1)
    MEM_W(0X40, ctx->r17) = 0;
    // 0x800B2254: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    // 0x800B2258: sll         $v0, $v1, 4
    ctx->r2 = S32(ctx->r3 << 4);
    // 0x800B225C: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x800B2260: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800B2264: j           L_800B2468
    // 0x800B2268: sw          $v0, 0x7B28($a0)
    MEM_W(0X7B28, ctx->r4) = ctx->r2;
        goto L_800B2468;
    // 0x800B2268: sw          $v0, 0x7B28($a0)
    MEM_W(0X7B28, ctx->r4) = ctx->r2;
L_800B226C:
    // 0x800B226C: bne         $v1, $v0, L_800B22C4
    if (ctx->r3 != ctx->r2) {
        // 0x800B2270: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B22C4;
    }
    // 0x800B2270: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B2274: lw          $v0, 0x7B28($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7B28);
    // 0x800B2278: bgtz        $v0, L_800B22BC
    if (SIGNED(ctx->r2) > 0) {
        // 0x800B227C: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_800B22BC;
    }
    // 0x800B227C: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800B2280: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B2284: sw          $v0, 0x40($s1)
    MEM_W(0X40, ctx->r17) = ctx->r2;
    // 0x800B2288: sw          $zero, 0x7B20($a0)
    MEM_W(0X7B20, ctx->r4) = 0;
L_800B228C:
    // 0x800B228C: jal         0x80019E80
    // 0x800B2290: nop

    osGetTime_recomp(rdram, ctx);
        goto after_11;
    // 0x800B2290: nop

    after_11:
    // 0x800B2294: sw          $v0, 0x68($s1)
    MEM_W(0X68, ctx->r17) = ctx->r2;
    // 0x800B2298: sw          $v1, 0x6C($s1)
    MEM_W(0X6C, ctx->r17) = ctx->r3;
    // 0x800B229C: jal         0x80050A54
    // 0x800B22A0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80050A54(rdram, ctx);
        goto after_12;
    // 0x800B22A0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_12:
    // 0x800B22A4: jal         0x80050990
    // 0x800B22A8: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80050990(rdram, ctx);
        goto after_13;
    // 0x800B22A8: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_13:
    // 0x800B22AC: jal         0x80050900
    // 0x800B22B0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    func_80050900(rdram, ctx);
        goto after_14;
    // 0x800B22B0: addiu       $a0, $zero, 0x3C
    ctx->r4 = ADD32(0, 0X3C);
    after_14:
    // 0x800B22B4: j           L_800B2468
    // 0x800B22B8: nop

        goto L_800B2468;
    // 0x800B22B8: nop

L_800B22BC:
    // 0x800B22BC: j           L_800B2468
    // 0x800B22C0: sw          $v0, 0x7B28($v1)
    MEM_W(0X7B28, ctx->r3) = ctx->r2;
        goto L_800B2468;
    // 0x800B22C0: sw          $v0, 0x7B28($v1)
    MEM_W(0X7B28, ctx->r3) = ctx->r2;
L_800B22C4:
    // 0x800B22C4: lw          $v0, 0x40($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X40);
    // 0x800B22C8: beq         $v0, $zero, L_800B2468
    if (ctx->r2 == 0) {
        // 0x800B22CC: nop
    
            goto L_800B2468;
    }
    // 0x800B22CC: nop

    // 0x800B22D0: lw          $v0, 0x68($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X68);
    // 0x800B22D4: lw          $v1, 0x6C($s1)
    ctx->r3 = MEM_W(ctx->r17, 0X6C);
    // 0x800B22D8: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800B22DC: beq         $v0, $zero, L_800B2468
    if (ctx->r2 == 0) {
        // 0x800B22E0: nop
    
            goto L_800B2468;
    }
    // 0x800B22E0: nop

    // 0x800B22E4: jal         0x80019E80
    // 0x800B22E8: nop

    osGetTime_recomp(rdram, ctx);
        goto after_15;
    // 0x800B22E8: nop

    after_15:
    // 0x800B22EC: lw          $a0, 0x68($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X68);
    // 0x800B22F0: lw          $a1, 0x6C($s1)
    ctx->r5 = MEM_W(ctx->r17, 0X6C);
    // 0x800B22F4: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B22F8: lw          $a2, -0x17A0($a2)
    ctx->r6 = MEM_W(ctx->r6, -0X17A0);
    // 0x800B22FC: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800B2300: lw          $a3, -0x179C($a3)
    ctx->r7 = MEM_W(ctx->r7, -0X179C);
    // 0x800B2304: sltu        $t0, $v1, $a1
    ctx->r8 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800B2308: subu        $v1, $v1, $a1
    ctx->r3 = SUB32(ctx->r3, ctx->r5);
    // 0x800B230C: subu        $v0, $v0, $a0
    ctx->r2 = SUB32(ctx->r2, ctx->r4);
    // 0x800B2310: subu        $v0, $v0, $t0
    ctx->r2 = SUB32(ctx->r2, ctx->r8);
    // 0x800B2314: sll         $a0, $v0, 4
    ctx->r4 = S32(ctx->r2 << 4);
    // 0x800B2318: srl         $t0, $v1, 28
    ctx->r8 = S32(U32(ctx->r3) >> 28);
    // 0x800B231C: or          $a0, $a0, $t0
    ctx->r4 = ctx->r4 | ctx->r8;
    // 0x800B2320: sll         $a1, $v1, 4
    ctx->r5 = S32(ctx->r3 << 4);
    // 0x800B2324: sltu        $t0, $a1, $v1
    ctx->r8 = ctx->r5 < ctx->r3 ? 1 : 0;
    // 0x800B2328: subu        $a1, $a1, $v1
    ctx->r5 = SUB32(ctx->r5, ctx->r3);
    // 0x800B232C: subu        $a0, $a0, $v0
    ctx->r4 = SUB32(ctx->r4, ctx->r2);
    // 0x800B2330: subu        $a0, $a0, $t0
    ctx->r4 = SUB32(ctx->r4, ctx->r8);
    // 0x800B2334: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800B2338: srl         $v0, $a1, 30
    ctx->r2 = S32(U32(ctx->r5) >> 30);
    // 0x800B233C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800B2340: jal         0x8002D010
    // 0x800B2344: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    func_8002D010(rdram, ctx);
        goto after_16;
    // 0x800B2344: sll         $a1, $a1, 2
    ctx->r5 = S32(ctx->r5 << 2);
    after_16:
    // 0x800B2348: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B234C: lw          $a3, -0x2B80($a0)
    ctx->r7 = MEM_W(ctx->r4, -0X2B80);
    // 0x800B2350: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B2354: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800B2358: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800B235C: sltu        $v0, $a2, $a0
    ctx->r2 = ctx->r6 < ctx->r4 ? 1 : 0;
    // 0x800B2360: bne         $v0, $zero, L_800B2378
    if (ctx->r2 != 0) {
        // 0x800B2364: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2378;
    }
    // 0x800B2364: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2368: bne         $a0, $a2, L_800B2468
    if (ctx->r4 != ctx->r6) {
        // 0x800B236C: sltu        $v0, $a3, $a1
        ctx->r2 = ctx->r7 < ctx->r5 ? 1 : 0;
            goto L_800B2468;
    }
    // 0x800B236C: sltu        $v0, $a3, $a1
    ctx->r2 = ctx->r7 < ctx->r5 ? 1 : 0;
    // 0x800B2370: beq         $v0, $zero, L_800B2468
    if (ctx->r2 == 0) {
        // 0x800B2374: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B2468;
    }
    // 0x800B2374: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B2378:
    // 0x800B2378: addiu       $s0, $v0, -0x80
    ctx->r16 = ADD32(ctx->r2, -0X80);
    // 0x800B237C: lw          $v0, 0x2C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X2C);
    // 0x800B2380: beq         $v0, $zero, L_800B2390
    if (ctx->r2 == 0) {
        // 0x800B2384: nop
    
            goto L_800B2390;
    }
    // 0x800B2384: nop

    // 0x800B2388: jal         0x800BAD3C
    // 0x800B238C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD3C(rdram, ctx);
        goto after_17;
    // 0x800B238C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_17:
L_800B2390:
    // 0x800B2390: lw          $v0, 0x30($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X30);
    // 0x800B2394: beq         $v0, $zero, L_800B23A8
    if (ctx->r2 == 0) {
        // 0x800B2398: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B23A8;
    }
    // 0x800B2398: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B239C: jal         0x800BAD3C
    // 0x800B23A0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD3C(rdram, ctx);
        goto after_18;
    // 0x800B23A0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_18:
    // 0x800B23A4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B23A8:
    // 0x800B23A8: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B23AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B23B0: lw          $v1, 0x7B2C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7B2C);
    // 0x800B23B4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B23B8: beq         $v1, $zero, L_800B23FC
    if (ctx->r3 == 0) {
        // 0x800B23BC: sw          $zero, 0x118($v0)
        MEM_W(0X118, ctx->r2) = 0;
            goto L_800B23FC;
    }
    // 0x800B23BC: sw          $zero, 0x118($v0)
    MEM_W(0X118, ctx->r2) = 0;
    // 0x800B23C0: jal         0x800A0080
    // 0x800B23C4: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    func_800A0080(rdram, ctx);
        goto after_19;
    // 0x800B23C4: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    after_19:
    // 0x800B23C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B23CC: lw          $a0, 0x10($s1)
    ctx->r4 = MEM_W(ctx->r17, 0X10);
    // 0x800B23D0: addiu       $v0, $v0, -0x6020
    ctx->r2 = ADD32(ctx->r2, -0X6020);
    // 0x800B23D4: sll         $v1, $a0, 3
    ctx->r3 = S32(ctx->r4 << 3);
    // 0x800B23D8: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x800B23DC: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800B23E0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800B23E4: lw          $v0, 0x18($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X18);
    // 0x800B23E8: andi        $v0, $v0, 0x8
    ctx->r2 = ctx->r2 & 0X8;
    // 0x800B23EC: beq         $v0, $zero, L_800B2468
    if (ctx->r2 == 0) {
        // 0x800B23F0: addiu       $v0, $a0, -0x1
        ctx->r2 = ADD32(ctx->r4, -0X1);
            goto L_800B2468;
    }
    // 0x800B23F0: addiu       $v0, $a0, -0x1
    ctx->r2 = ADD32(ctx->r4, -0X1);
    // 0x800B23F4: j           L_800B2468
    // 0x800B23F8: sw          $v0, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r2;
        goto L_800B2468;
    // 0x800B23F8: sw          $v0, 0x10($s1)
    MEM_W(0X10, ctx->r17) = ctx->r2;
L_800B23FC:
    // 0x800B23FC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800B2400: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800B2404: addiu       $v1, $v0, -0x6020
    ctx->r3 = ADD32(ctx->r2, -0X6020);
    // 0x800B2408: addiu       $a2, $zero, 0x6
    ctx->r6 = ADD32(0, 0X6);
    // 0x800B240C: lbu         $v0, -0x6020($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6020);
    // 0x800B2410: j           L_800B2420
    // 0x800B2414: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
        goto L_800B2420;
    // 0x800B2414: addiu       $a1, $zero, 0x4
    ctx->r5 = ADD32(0, 0X4);
L_800B2418:
    // 0x800B2418: lbu         $v0, 0x0($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X0);
    // 0x800B241C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800B2420:
    // 0x800B2420: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B2424: bnel        $v0, $a2, L_800B2418
    if (ctx->r2 != ctx->r6) {
        // 0x800B2428: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B2418;
    }
    goto skip_6;
    // 0x800B2428: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    skip_6:
    // 0x800B242C: lbu         $v0, 0x1($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X1);
    // 0x800B2430: addiu       $v0, $v0, -0x30
    ctx->r2 = ADD32(ctx->r2, -0X30);
    // 0x800B2434: bne         $v0, $a1, L_800B2418
    if (ctx->r2 != ctx->r5) {
        // 0x800B2438: addiu       $v1, $v1, 0x24
        ctx->r3 = ADD32(ctx->r3, 0X24);
            goto L_800B2418;
    }
    // 0x800B2438: addiu       $v1, $v1, 0x24
    ctx->r3 = ADD32(ctx->r3, 0X24);
    // 0x800B243C: lw          $v0, 0x10($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X10);
    // 0x800B2440: bne         $v0, $a0, L_800B2450
    if (ctx->r2 != ctx->r4) {
        // 0x800B2444: addiu       $a0, $zero, -0x2
        ctx->r4 = ADD32(0, -0X2);
            goto L_800B2450;
    }
    // 0x800B2444: addiu       $a0, $zero, -0x2
    ctx->r4 = ADD32(0, -0X2);
    // 0x800B2448: addiu       $v0, $zero, 0xC
    ctx->r2 = ADD32(0, 0XC);
    // 0x800B244C: sw          $v0, 0x84($s1)
    MEM_W(0X84, ctx->r17) = ctx->r2;
L_800B2450:
    // 0x800B2450: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B2454: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800B2458: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800B245C: sw          $v1, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r3;
    // 0x800B2460: jal         0x80092B0C
    // 0x800B2464: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    func_80092B0C(rdram, ctx);
        goto after_20;
    // 0x800B2464: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    after_20:
L_800B2468:
    // 0x800B2468: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800B246C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800B2470: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B2474: jr          $ra
    // 0x800B2478: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800B2478: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
