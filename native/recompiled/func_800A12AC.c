#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A12AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A12AC: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800A12B0: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A12B4: lbu         $v0, 0x0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X0);
    // 0x800A12B8: beq         $v0, $zero, L_800A13A4
    if (ctx->r2 == 0) {
        // 0x800A12BC: addu        $t2, $a1, $zero
        ctx->r10 = ADD32(ctx->r5, 0);
            goto L_800A13A4;
    }
    // 0x800A12BC: addu        $t2, $a1, $zero
    ctx->r10 = ADD32(ctx->r5, 0);
    // 0x800A12C0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A12C4: addiu       $t9, $v0, -0x6880
    ctx->r25 = ADD32(ctx->r2, -0X6880);
    // 0x800A12C8: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x800A12CC: lui         $t8, 0xE400
    ctx->r24 = S32(0XE400 << 16);
    // 0x800A12D0: sll         $v0, $t2, 2
    ctx->r2 = S32(ctx->r10 << 2);
    // 0x800A12D4: andi        $t3, $v0, 0xFFF
    ctx->r11 = ctx->r2 & 0XFFF;
    // 0x800A12D8: lui         $t7, 0xE100
    ctx->r15 = S32(0XE100 << 16);
    // 0x800A12DC: addiu       $t6, $zero, 0x7F
    ctx->r14 = ADD32(0, 0X7F);
    // 0x800A12E0: lui         $t5, 0xF100
    ctx->r13 = S32(0XF100 << 16);
    // 0x800A12E4: lui         $t4, 0x400
    ctx->r12 = S32(0X400 << 16);
    // 0x800A12E8: ori         $t4, $t4, 0xFC00
    ctx->r12 = ctx->r12 | 0XFC00;
L_800A12EC:
    // 0x800A12EC: lbu         $a0, 0x0($a3)
    ctx->r4 = MEM_BU(ctx->r7, 0X0);
    // 0x800A12F0: andi        $a0, $a0, 0x7F
    ctx->r4 = ctx->r4 & 0X7F;
    // 0x800A12F4: sll         $a0, $a0, 4
    ctx->r4 = S32(ctx->r4 << 4);
    // 0x800A12F8: addu        $a0, $a0, $t9
    ctx->r4 = ADD32(ctx->r4, ctx->r25);
    // 0x800A12FC: lw          $a1, 0x5F30($t1)
    ctx->r5 = MEM_W(ctx->r9, 0X5F30);
    // 0x800A1300: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x800A1304: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    // 0x800A1308: sw          $a1, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r5;
    // 0x800A130C: lw          $v1, 0x8($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8);
    // 0x800A1310: addu        $v1, $t0, $v1
    ctx->r3 = ADD32(ctx->r8, ctx->r3);
    // 0x800A1314: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800A1318: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800A131C: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800A1320: lw          $v0, 0xC($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XC);
    // 0x800A1324: addu        $v0, $t2, $v0
    ctx->r2 = ADD32(ctx->r10, ctx->r2);
    // 0x800A1328: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A132C: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A1330: or          $v0, $v0, $t8
    ctx->r2 = ctx->r2 | ctx->r24;
    // 0x800A1334: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A1338: sw          $v1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r3;
    // 0x800A133C: sll         $v0, $t0, 2
    ctx->r2 = S32(ctx->r8 << 2);
    // 0x800A1340: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A1344: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A1348: or          $v0, $v0, $t3
    ctx->r2 = ctx->r2 | ctx->r11;
    // 0x800A134C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800A1350: addiu       $a2, $a1, 0x8
    ctx->r6 = ADD32(ctx->r5, 0X8);
    // 0x800A1354: sw          $a2, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r6;
    // 0x800A1358: sw          $t7, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r15;
    // 0x800A135C: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800A1360: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A1364: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A1368: subu        $v0, $t6, $v0
    ctx->r2 = SUB32(ctx->r14, ctx->r2);
    // 0x800A136C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A1370: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A1374: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A1378: sw          $v1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r3;
    // 0x800A137C: addiu       $v0, $a1, 0x10
    ctx->r2 = ADD32(ctx->r5, 0X10);
    // 0x800A1380: sw          $v0, 0x5F30($t1)
    MEM_W(0X5F30, ctx->r9) = ctx->r2;
    // 0x800A1384: sw          $t5, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r13;
    // 0x800A1388: sw          $t4, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r12;
    // 0x800A138C: lw          $v0, 0x8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8);
    // 0x800A1390: addu        $t0, $t0, $v0
    ctx->r8 = ADD32(ctx->r8, ctx->r2);
    // 0x800A1394: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x800A1398: lbu         $v0, 0x0($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0X0);
    // 0x800A139C: bne         $v0, $zero, L_800A12EC
    if (ctx->r2 != 0) {
        // 0x800A13A0: nop
    
            goto L_800A12EC;
    }
    // 0x800A13A0: nop

L_800A13A4:
    // 0x800A13A4: jr          $ra
    // 0x800A13A8: nop

    return;
    // 0x800A13A8: nop

    // 0x800A13AC: nop

;}
