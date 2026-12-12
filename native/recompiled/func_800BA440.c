#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BA440(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BA440: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    // 0x800BA444: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BA448: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA44C: lw          $v0, -0x69B4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X69B4);
    // 0x800BA450: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800BA454: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800BA458: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA45C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800BA460: lwc1        $f0, 0x18($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, 0X18);
    // 0x800BA464: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x800BA468: sh          $zero, 0x8($a0)
    MEM_H(0X8, ctx->r4) = 0;
    // 0x800BA46C: swc1        $f0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->f0.u32l;
L_800BA470:
    // 0x800BA470: lw          $v0, 0x24($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X24);
    // 0x800BA474: blezl       $v0, L_800BA490
    if (SIGNED(ctx->r2) <= 0) {
        // 0x800BA478: sh          $zero, 0xA($a2)
        MEM_H(0XA, ctx->r6) = 0;
            goto L_800BA490;
    }
    goto skip_0;
    // 0x800BA478: sh          $zero, 0xA($a2)
    MEM_H(0XA, ctx->r6) = 0;
    skip_0:
    // 0x800BA47C: lhu         $v0, 0x26($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X26);
    // 0x800BA480: sh          $v0, 0xA($a2)
    MEM_H(0XA, ctx->r6) = ctx->r2;
    // 0x800BA484: lhu         $v0, 0x8($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X8);
    // 0x800BA488: or          $v0, $v0, $a3
    ctx->r2 = ctx->r2 | ctx->r7;
    // 0x800BA48C: sh          $v0, 0x8($a0)
    MEM_H(0X8, ctx->r4) = ctx->r2;
L_800BA490:
    // 0x800BA490: sll         $a3, $a3, 1
    ctx->r7 = S32(ctx->r7 << 1);
    // 0x800BA494: addiu       $a2, $a2, 0x2
    ctx->r6 = ADD32(ctx->r6, 0X2);
    // 0x800BA498: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BA49C: sltiu       $v0, $v1, 0xB
    ctx->r2 = ctx->r3 < 0XB ? 1 : 0;
    // 0x800BA4A0: bne         $v0, $zero, L_800BA470
    if (ctx->r2 != 0) {
        // 0x800BA4A4: addiu       $a1, $a1, 0x4
        ctx->r5 = ADD32(ctx->r5, 0X4);
            goto L_800BA470;
    }
    // 0x800BA4A4: addiu       $a1, $a1, 0x4
    ctx->r5 = ADD32(ctx->r5, 0X4);
    // 0x800BA4A8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA4AC: lbu         $v0, -0x6D($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6D);
    // 0x800BA4B0: sb          $v0, 0x20($a0)
    MEM_B(0X20, ctx->r4) = ctx->r2;
    // 0x800BA4B4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA4B8: addiu       $v0, $v0, -0x69C0
    ctx->r2 = ADD32(ctx->r2, -0X69C0);
    // 0x800BA4BC: lbu         $v1, 0x13($v0)
    ctx->r3 = MEM_BU(ctx->r2, 0X13);
    // 0x800BA4C0: sb          $v1, 0x21($a0)
    MEM_B(0X21, ctx->r4) = ctx->r3;
    // 0x800BA4C4: lbu         $v0, 0x7($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X7);
    // 0x800BA4C8: sb          $v0, 0x22($a0)
    MEM_B(0X22, ctx->r4) = ctx->r2;
    // 0x800BA4CC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BA4D0: lbu         $v0, -0x6CE5($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X6CE5);
    // 0x800BA4D4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800BA4D8: sb          $zero, 0x24($a0)
    MEM_B(0X24, ctx->r4) = 0;
    // 0x800BA4DC: sb          $zero, 0x25($a0)
    MEM_B(0X25, ctx->r4) = 0;
    // 0x800BA4E0: sb          $v0, 0x23($a0)
    MEM_B(0X23, ctx->r4) = ctx->r2;
    // 0x800BA4E4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA4E8: lhu         $v0, 0x11E($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X11E);
    // 0x800BA4EC: lhu         $v1, 0x122($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X122);
    // 0x800BA4F0: sh          $v0, 0x26($a0)
    MEM_H(0X26, ctx->r4) = ctx->r2;
    // 0x800BA4F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA4F8: sh          $v1, 0x28($a0)
    MEM_H(0X28, ctx->r4) = ctx->r3;
    // 0x800BA4FC: lbu         $v0, 0x133($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X133);
    // 0x800BA500: sb          $v0, 0x2A($a0)
    MEM_B(0X2A, ctx->r4) = ctx->r2;
    // 0x800BA504: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800BA508: lbu         $v0, 0x12B($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X12B);
    // 0x800BA50C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800BA510: sb          $v0, 0x2B($a0)
    MEM_B(0X2B, ctx->r4) = ctx->r2;
    // 0x800BA514: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
L_800BA518:
    // 0x800BA518: sb          $zero, 0x2C($v0)
    MEM_B(0X2C, ctx->r2) = 0;
    // 0x800BA51C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BA520: sltiu       $v0, $v1, 0x13
    ctx->r2 = ctx->r3 < 0X13 ? 1 : 0;
    // 0x800BA524: bne         $v0, $zero, L_800BA518
    if (ctx->r2 != 0) {
        // 0x800BA528: addu        $v0, $a0, $v1
        ctx->r2 = ADD32(ctx->r4, ctx->r3);
            goto L_800BA518;
    }
    // 0x800BA528: addu        $v0, $a0, $v1
    ctx->r2 = ADD32(ctx->r4, ctx->r3);
    // 0x800BA52C: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800BA530: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BA534: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
L_800BA538:
    // 0x800BA538: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800BA53C: addiu       $a2, $a2, 0x1
    ctx->r6 = ADD32(ctx->r6, 0X1);
    // 0x800BA540: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BA544: xor         $v1, $a3, $v0
    ctx->r3 = ctx->r7 ^ ctx->r2;
    // 0x800BA548: sltiu       $v0, $a1, 0x3F
    ctx->r2 = ctx->r5 < 0X3F ? 1 : 0;
    // 0x800BA54C: bne         $v0, $zero, L_800BA538
    if (ctx->r2 != 0) {
        // 0x800BA550: addu        $a3, $v1, $zero
        ctx->r7 = ADD32(ctx->r3, 0);
            goto L_800BA538;
    }
    // 0x800BA550: addu        $a3, $v1, $zero
    ctx->r7 = ADD32(ctx->r3, 0);
    // 0x800BA554: jr          $ra
    // 0x800BA558: sb          $v1, 0x3F($a0)
    MEM_B(0X3F, ctx->r4) = ctx->r3;
    return;
    // 0x800BA558: sb          $v1, 0x3F($a0)
    MEM_B(0X3F, ctx->r4) = ctx->r3;
;}
