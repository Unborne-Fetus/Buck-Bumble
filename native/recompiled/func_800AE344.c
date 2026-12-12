#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AE344(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AE344: addiu       $sp, $sp, -0x40
    ctx->r29 = ADD32(ctx->r29, -0X40);
    // 0x800AE348: lui         $t1, 0xD700
    ctx->r9 = S32(0XD700 << 16);
    // 0x800AE34C: ori         $t1, $t1, 0x2
    ctx->r9 = ctx->r9 | 0X2;
    // 0x800AE350: lui         $a0, 0x8000
    ctx->r4 = S32(0X8000 << 16);
    // 0x800AE354: ori         $a0, $a0, 0x8000
    ctx->r4 = ctx->r4 | 0X8000;
    // 0x800AE358: lui         $t2, 0xD9FF
    ctx->r10 = S32(0XD9FF << 16);
    // 0x800AE35C: ori         $t2, $t2, 0xFFFF
    ctx->r10 = ctx->r10 | 0XFFFF;
    // 0x800AE360: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800AE364: ori         $t4, $t4, 0x1201
    ctx->r12 = ctx->r12 | 0X1201;
    // 0x800AE368: lui         $t6, 0xE200
    ctx->r14 = S32(0XE200 << 16);
    // 0x800AE36C: ori         $t6, $t6, 0x1E01
    ctx->r14 = ctx->r14 | 0X1E01;
    // 0x800AE370: sw          $s1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r17;
    // 0x800AE374: lui         $s1, 0xE200
    ctx->r17 = S32(0XE200 << 16);
    // 0x800AE378: ori         $s1, $s1, 0x1C
    ctx->r17 = ctx->r17 | 0X1C;
    // 0x800AE37C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x800AE380: lui         $s0, 0x50
    ctx->r16 = S32(0X50 << 16);
    // 0x800AE384: ori         $s0, $s0, 0x4240
    ctx->r16 = ctx->r16 | 0X4240;
    // 0x800AE388: sw          $s2, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r18;
    // 0x800AE38C: lui         $s2, 0xE300
    ctx->r18 = S32(0XE300 << 16);
    // 0x800AE390: ori         $s2, $s2, 0xC00
    ctx->r18 = ctx->r18 | 0XC00;
    // 0x800AE394: sw          $s3, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r19;
    // 0x800AE398: lui         $s3, 0xE300
    ctx->r19 = S32(0XE300 << 16);
    // 0x800AE39C: ori         $s3, $s3, 0xA01
    ctx->r19 = ctx->r19 | 0XA01;
    // 0x800AE3A0: sw          $s4, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r20;
    // 0x800AE3A4: lui         $s4, 0xE300
    ctx->r20 = S32(0XE300 << 16);
    // 0x800AE3A8: ori         $s4, $s4, 0x1001
    ctx->r20 = ctx->r20 | 0X1001;
    // 0x800AE3AC: lui         $t8, 0xFCFF
    ctx->r24 = S32(0XFCFF << 16);
    // 0x800AE3B0: ori         $t8, $t8, 0xFFFF
    ctx->r24 = ctx->r24 | 0XFFFF;
    // 0x800AE3B4: sw          $s5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r21;
    // 0x800AE3B8: lui         $s5, 0xFFFC
    ctx->r21 = S32(0XFFFC << 16);
    // 0x800AE3BC: ori         $s5, $s5, 0xF279
    ctx->r21 = ctx->r21 | 0XF279;
    // 0x800AE3C0: sw          $s6, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r22;
    // 0x800AE3C4: lui         $s6, 0x708
    ctx->r22 = S32(0X708 << 16);
    // 0x800AE3C8: ori         $s6, $s6, 0x200
    ctx->r22 = ctx->r22 | 0X200;
    // 0x800AE3CC: lui         $t9, 0x70F
    ctx->r25 = S32(0X70F << 16);
    // 0x800AE3D0: ori         $t9, $t9, 0xF100
    ctx->r25 = ctx->r25 | 0XF100;
    // 0x800AE3D4: sw          $fp, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r30;
    // 0x800AE3D8: lui         $fp, 0xF518
    ctx->r30 = S32(0XF518 << 16);
    // 0x800AE3DC: ori         $fp, $fp, 0x800
    ctx->r30 = ctx->r30 | 0X800;
    // 0x800AE3E0: sw          $s7, 0x34($sp)
    MEM_W(0X34, ctx->r29) = ctx->r23;
    // 0x800AE3E4: lui         $s7, 0x8
    ctx->r23 = S32(0X8 << 16);
    // 0x800AE3E8: ori         $s7, $s7, 0x200
    ctx->r23 = ctx->r23 | 0X200;
    // 0x800AE3EC: sw          $t8, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r24;
    // 0x800AE3F0: lui         $t8, 0x3
    ctx->r24 = S32(0X3 << 16);
    // 0x800AE3F4: ori         $t8, $t8, 0xC03C
    ctx->r24 = ctx->r24 | 0XC03C;
    // 0x800AE3F8: sw          $t8, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r24;
    // 0x800AE3FC: lui         $t8, 0x400
    ctx->r24 = S32(0X400 << 16);
    // 0x800AE400: ori         $t8, $t8, 0x400
    ctx->r24 = ctx->r24 | 0X400;
    // 0x800AE404: sw          $t8, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r24;
    // 0x800AE408: lui         $t8, 0x700
    ctx->r24 = S32(0X700 << 16);
    // 0x800AE40C: ori         $t8, $t8, 0x2800
    ctx->r24 = ctx->r24 | 0X2800;
    // 0x800AE410: sw          $t8, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r24;
    // 0x800AE414: lui         $t8, 0xF518
    ctx->r24 = S32(0XF518 << 16);
    // 0x800AE418: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x800AE41C: ori         $t8, $t8, 0x200
    ctx->r24 = ctx->r24 | 0X200;
    // 0x800AE420: lui         $t7, 0xE700
    ctx->r15 = S32(0XE700 << 16);
    // 0x800AE424: subu        $a1, $a1, $a2
    ctx->r5 = SUB32(ctx->r5, ctx->r6);
    // 0x800AE428: lw          $v1, 0x5F30($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X5F30);
    // 0x800AE42C: lw          $t3, 0x50($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X50);
    // 0x800AE430: lw          $t5, 0x54($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X54);
    // 0x800AE434: subu        $a3, $a3, $a2
    ctx->r7 = SUB32(ctx->r7, ctx->r6);
    // 0x800AE438: sw          $t8, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r24;
    // 0x800AE43C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800AE440: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800AE444: sw          $a0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r4;
    // 0x800AE448: addiu       $a0, $v1, 0x8
    ctx->r4 = ADD32(ctx->r3, 0X8);
    // 0x800AE44C: sw          $t1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r9;
    // 0x800AE450: lui         $v0, 0xD900
    ctx->r2 = S32(0XD900 << 16);
    // 0x800AE454: addiu       $t1, $v1, 0x10
    ctx->r9 = ADD32(ctx->r3, 0X10);
    // 0x800AE458: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800AE45C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AE460: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x800AE464: addiu       $t2, $v1, 0x18
    ctx->r10 = ADD32(ctx->r3, 0X18);
    // 0x800AE468: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800AE46C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE470: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE474: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800AE478: addiu       $a0, $v1, 0x20
    ctx->r4 = ADD32(ctx->r3, 0X20);
    // 0x800AE47C: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800AE480: sw          $t7, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r15;
    // 0x800AE484: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800AE488: sw          $t4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r12;
    // 0x800AE48C: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x800AE490: addiu       $v0, $v1, 0x28
    ctx->r2 = ADD32(ctx->r3, 0X28);
    // 0x800AE494: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x800AE498: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800AE49C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE4A0: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE4A4: sw          $t6, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r14;
    // 0x800AE4A8: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE4AC: addiu       $a0, $v1, 0x30
    ctx->r4 = ADD32(ctx->r3, 0X30);
    // 0x800AE4B0: sw          $s1, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r17;
    // 0x800AE4B4: sw          $s0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r16;
    // 0x800AE4B8: addiu       $v0, $v1, 0x38
    ctx->r2 = ADD32(ctx->r3, 0X38);
    // 0x800AE4BC: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE4C0: sw          $s2, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r18;
    // 0x800AE4C4: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE4C8: addiu       $a0, $v1, 0x40
    ctx->r4 = ADD32(ctx->r3, 0X40);
    // 0x800AE4CC: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE4D0: sw          $s3, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r19;
    // 0x800AE4D4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE4D8: addiu       $v0, $v1, 0x48
    ctx->r2 = ADD32(ctx->r3, 0X48);
    // 0x800AE4DC: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE4E0: sw          $s4, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r20;
    // 0x800AE4E4: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE4E8: addiu       $a0, $v1, 0x50
    ctx->r4 = ADD32(ctx->r3, 0X50);
    // 0x800AE4EC: addiu       $t1, $v1, 0x58
    ctx->r9 = ADD32(ctx->r3, 0X58);
    // 0x800AE4F0: lui         $s4, 0xFD18
    ctx->r20 = S32(0XFD18 << 16);
    // 0x800AE4F4: lui         $s3, 0xF518
    ctx->r19 = S32(0XF518 << 16);
    // 0x800AE4F8: lui         $s2, 0xE600
    ctx->r18 = S32(0XE600 << 16);
    // 0x800AE4FC: lui         $s1, 0xF300
    ctx->r17 = S32(0XF300 << 16);
    // 0x800AE500: addiu       $t2, $v1, 0x88
    ctx->r10 = ADD32(ctx->r3, 0X88);
    // 0x800AE504: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800AE508: addiu       $t6, $v1, 0x90
    ctx->r14 = ADD32(ctx->r3, 0X90);
    // 0x800AE50C: sll         $t4, $t5, 2
    ctx->r12 = S32(ctx->r13 << 2);
    // 0x800AE510: andi        $t4, $t4, 0xFFF
    ctx->r12 = ctx->r12 & 0XFFF;
    // 0x800AE514: lw          $t8, 0x0($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X0);
    // 0x800AE518: addiu       $a2, $v1, 0x130
    ctx->r6 = ADD32(ctx->r3, 0X130);
    // 0x800AE51C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE520: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE524: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x800AE528: sw          $t8, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r24;
    // 0x800AE52C: sw          $s5, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r21;
    // 0x800AE530: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AE534: addiu       $v0, $v0, 0x6730
    ctx->r2 = ADD32(ctx->r2, 0X6730);
    // 0x800AE538: sw          $s4, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r20;
    // 0x800AE53C: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800AE540: addiu       $v0, $v1, 0x60
    ctx->r2 = ADD32(ctx->r3, 0X60);
    // 0x800AE544: sw          $s3, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r19;
    // 0x800AE548: sw          $s6, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r22;
    // 0x800AE54C: addiu       $t1, $v1, 0x68
    ctx->r9 = ADD32(ctx->r3, 0X68);
    // 0x800AE550: addiu       $a0, $v1, 0x70
    ctx->r4 = ADD32(ctx->r3, 0X70);
    // 0x800AE554: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE558: sw          $s2, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r18;
    // 0x800AE55C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE560: addiu       $v0, $v1, 0x78
    ctx->r2 = ADD32(ctx->r3, 0X78);
    // 0x800AE564: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x800AE568: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE56C: sw          $s1, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r17;
    // 0x800AE570: sw          $t9, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r25;
    // 0x800AE574: sw          $t7, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r15;
    // 0x800AE578: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE57C: addiu       $a0, $v1, 0x80
    ctx->r4 = ADD32(ctx->r3, 0X80);
    // 0x800AE580: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE584: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE588: sw          $fp, 0x78($v1)
    MEM_W(0X78, ctx->r3) = ctx->r30;
    // 0x800AE58C: sw          $s7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r23;
    // 0x800AE590: addiu       $v0, $t3, 0x10
    ctx->r2 = ADD32(ctx->r11, 0X10);
    // 0x800AE594: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AE598: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE59C: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AE5A0: addiu       $t1, $t5, 0x10
    ctx->r9 = ADD32(ctx->r13, 0X10);
    // 0x800AE5A4: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x800AE5A8: andi        $t1, $t1, 0xFFF
    ctx->r9 = ctx->r9 & 0XFFF;
    // 0x800AE5AC: sw          $s0, 0x80($v1)
    MEM_W(0X80, ctx->r3) = ctx->r16;
    // 0x800AE5B0: lw          $t8, 0x10($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X10);
    // 0x800AE5B4: lui         $s5, 0xE100
    ctx->r21 = S32(0XE100 << 16);
    // 0x800AE5B8: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800AE5BC: sw          $t6, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r14;
    // 0x800AE5C0: sw          $t8, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r24;
    // 0x800AE5C4: lui         $t8, 0xE400
    ctx->r24 = S32(0XE400 << 16);
    // 0x800AE5C8: or          $t1, $t1, $t8
    ctx->r9 = ctx->r9 | ctx->r24;
    // 0x800AE5CC: or          $v0, $v0, $t1
    ctx->r2 = ctx->r2 | ctx->r9;
    // 0x800AE5D0: sw          $v0, 0x88($v1)
    MEM_W(0X88, ctx->r3) = ctx->r2;
    // 0x800AE5D4: sll         $v0, $t3, 2
    ctx->r2 = S32(ctx->r11 << 2);
    // 0x800AE5D8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE5DC: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AE5E0: or          $v0, $v0, $t4
    ctx->r2 = ctx->r2 | ctx->r12;
    // 0x800AE5E4: addiu       $a0, $v1, 0x98
    ctx->r4 = ADD32(ctx->r3, 0X98);
    // 0x800AE5E8: sw          $v0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r2;
    // 0x800AE5EC: addiu       $v0, $v1, 0xA0
    ctx->r2 = ADD32(ctx->r3, 0XA0);
    // 0x800AE5F0: sw          $s5, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->r21;
    // 0x800AE5F4: sw          $zero, 0x4($t6)
    MEM_W(0X4, ctx->r14) = 0;
    // 0x800AE5F8: lui         $t6, 0xF100
    ctx->r14 = S32(0XF100 << 16);
    // 0x800AE5FC: sw          $t6, 0x98($v1)
    MEM_W(0X98, ctx->r3) = ctx->r14;
    // 0x800AE600: lw          $t8, 0x4($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X4);
    // 0x800AE604: addiu       $t2, $v1, 0xB0
    ctx->r10 = ADD32(ctx->r3, 0XB0);
    // 0x800AE608: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE60C: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE610: sw          $t8, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r24;
    // 0x800AE614: addiu       $a0, $v1, 0xA8
    ctx->r4 = ADD32(ctx->r3, 0XA8);
    // 0x800AE618: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE61C: sw          $t7, 0xA0($v1)
    MEM_W(0XA0, ctx->r3) = ctx->r15;
    // 0x800AE620: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE624: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AE628: addiu       $v0, $v0, 0x6B30
    ctx->r2 = ADD32(ctx->r2, 0X6B30);
    // 0x800AE62C: sw          $s4, 0xA8($v1)
    MEM_W(0XA8, ctx->r3) = ctx->r20;
    // 0x800AE630: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800AE634: addiu       $v0, $v1, 0xB8
    ctx->r2 = ADD32(ctx->r3, 0XB8);
    // 0x800AE638: addiu       $a0, $v1, 0xC0
    ctx->r4 = ADD32(ctx->r3, 0XC0);
    // 0x800AE63C: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800AE640: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE644: sw          $s3, 0xB0($v1)
    MEM_W(0XB0, ctx->r3) = ctx->r19;
    // 0x800AE648: sw          $s6, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r22;
    // 0x800AE64C: sw          $s2, 0xB8($v1)
    MEM_W(0XB8, ctx->r3) = ctx->r18;
    // 0x800AE650: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE654: addiu       $v0, $v1, 0xC8
    ctx->r2 = ADD32(ctx->r3, 0XC8);
    // 0x800AE658: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE65C: sw          $s1, 0xC0($v1)
    MEM_W(0XC0, ctx->r3) = ctx->r17;
    // 0x800AE660: sw          $t9, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r25;
    // 0x800AE664: addiu       $a0, $v1, 0xD0
    ctx->r4 = ADD32(ctx->r3, 0XD0);
    // 0x800AE668: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE66C: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE670: sw          $t7, 0xC8($v1)
    MEM_W(0XC8, ctx->r3) = ctx->r15;
    // 0x800AE674: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE678: addiu       $v0, $v1, 0xD8
    ctx->r2 = ADD32(ctx->r3, 0XD8);
    // 0x800AE67C: sw          $fp, 0xD0($v1)
    MEM_W(0XD0, ctx->r3) = ctx->r30;
    // 0x800AE680: sw          $s7, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r23;
    // 0x800AE684: addiu       $a0, $v1, 0xE0
    ctx->r4 = ADD32(ctx->r3, 0XE0);
    // 0x800AE688: sw          $s0, 0xD8($v1)
    MEM_W(0XD8, ctx->r3) = ctx->r16;
    // 0x800AE68C: lw          $t8, 0x10($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X10);
    // 0x800AE690: addiu       $t2, $v1, 0xE8
    ctx->r10 = ADD32(ctx->r3, 0XE8);
    // 0x800AE694: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE698: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE69C: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800AE6A0: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x800AE6A4: addiu       $v0, $t3, 0x48
    ctx->r2 = ADD32(ctx->r11, 0X48);
    // 0x800AE6A8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AE6AC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE6B0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AE6B4: or          $v0, $v0, $t1
    ctx->r2 = ctx->r2 | ctx->r9;
    // 0x800AE6B8: sw          $v0, 0xE0($v1)
    MEM_W(0XE0, ctx->r3) = ctx->r2;
    // 0x800AE6BC: addiu       $v0, $t3, 0x38
    ctx->r2 = ADD32(ctx->r11, 0X38);
    // 0x800AE6C0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AE6C4: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE6C8: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AE6CC: or          $v0, $v0, $t4
    ctx->r2 = ctx->r2 | ctx->r12;
    // 0x800AE6D0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800AE6D4: addiu       $v0, $v1, 0xF0
    ctx->r2 = ADD32(ctx->r3, 0XF0);
    // 0x800AE6D8: addiu       $a0, $v1, 0xF8
    ctx->r4 = ADD32(ctx->r3, 0XF8);
    // 0x800AE6DC: addiu       $t1, $v1, 0x100
    ctx->r9 = ADD32(ctx->r3, 0X100);
    // 0x800AE6E0: sw          $s5, 0xE8($v1)
    MEM_W(0XE8, ctx->r3) = ctx->r21;
    // 0x800AE6E4: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800AE6E8: sw          $t6, 0xF0($v1)
    MEM_W(0XF0, ctx->r3) = ctx->r14;
    // 0x800AE6EC: lw          $t8, 0x4($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X4);
    // 0x800AE6F0: addiu       $t2, $v1, 0x108
    ctx->r10 = ADD32(ctx->r3, 0X108);
    // 0x800AE6F4: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE6F8: sw          $a0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r4;
    // 0x800AE6FC: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x800AE700: sw          $t8, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r24;
    // 0x800AE704: sw          $t7, 0xF8($v1)
    MEM_W(0XF8, ctx->r3) = ctx->r15;
    // 0x800AE708: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE70C: sll         $a0, $a1, 1
    ctx->r4 = S32(ctx->r5 << 1);
    // 0x800AE710: addu        $a0, $a0, $a1
    ctx->r4 = ADD32(ctx->r4, ctx->r5);
    // 0x800AE714: sll         $a0, $a0, 4
    ctx->r4 = S32(ctx->r4 << 4);
    // 0x800AE718: div         $zero, $a0, $a3
    lo = S32(S64(S32(ctx->r4)) / S64(S32(ctx->r7))); hi = S32(S64(S32(ctx->r4)) % S64(S32(ctx->r7)));
    // 0x800AE71C: bne         $a3, $zero, L_800AE728
    if (ctx->r7 != 0) {
        // 0x800AE720: nop
    
            goto L_800AE728;
    }
    // 0x800AE720: nop

    // 0x800AE724: break       7
    do_break(2148198180);
L_800AE728:
    // 0x800AE728: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x800AE72C: bne         $a3, $at, L_800AE740
    if (ctx->r7 != ctx->r1) {
        // 0x800AE730: lui         $at, 0x8000
        ctx->r1 = S32(0X8000 << 16);
            goto L_800AE740;
    }
    // 0x800AE730: lui         $at, 0x8000
    ctx->r1 = S32(0X8000 << 16);
    // 0x800AE734: bne         $a0, $at, L_800AE740
    if (ctx->r4 != ctx->r1) {
        // 0x800AE738: nop
    
            goto L_800AE740;
    }
    // 0x800AE738: nop

    // 0x800AE73C: break       6
    do_break(2148198204);
L_800AE740:
    // 0x800AE740: mflo        $a0
    ctx->r4 = lo;
    // 0x800AE744: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AE748: addiu       $v0, $v0, 0x6F30
    ctx->r2 = ADD32(ctx->r2, 0X6F30);
    // 0x800AE74C: sw          $s4, 0x100($v1)
    MEM_W(0X100, ctx->r3) = ctx->r20;
    // 0x800AE750: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x800AE754: addiu       $v0, $v1, 0x110
    ctx->r2 = ADD32(ctx->r3, 0X110);
    // 0x800AE758: addiu       $a1, $v1, 0x118
    ctx->r5 = ADD32(ctx->r3, 0X118);
    // 0x800AE75C: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800AE760: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE764: sw          $s3, 0x108($v1)
    MEM_W(0X108, ctx->r3) = ctx->r19;
    // 0x800AE768: sw          $s6, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r22;
    // 0x800AE76C: sw          $s2, 0x110($v1)
    MEM_W(0X110, ctx->r3) = ctx->r18;
    // 0x800AE770: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE774: addiu       $v0, $v1, 0x120
    ctx->r2 = ADD32(ctx->r3, 0X120);
    // 0x800AE778: sw          $s1, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r17;
    // 0x800AE77C: lw          $t8, 0x8($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X8);
    // 0x800AE780: addiu       $a3, $v1, 0x138
    ctx->r7 = ADD32(ctx->r3, 0X138);
    // 0x800AE784: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AE788: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE78C: sw          $t8, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r24;
    // 0x800AE790: addiu       $a1, $v1, 0x128
    ctx->r5 = ADD32(ctx->r3, 0X128);
    // 0x800AE794: sw          $t7, 0x120($v1)
    MEM_W(0X120, ctx->r3) = ctx->r15;
    // 0x800AE798: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE79C: lw          $t8, 0xC($sp)
    ctx->r24 = MEM_W(ctx->r29, 0XC);
    // 0x800AE7A0: addiu       $v0, $zero, 0x8
    ctx->r2 = ADD32(0, 0X8);
    // 0x800AE7A4: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AE7A8: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800AE7AC: sw          $a3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r7;
    // 0x800AE7B0: sw          $t8, 0x128($v1)
    MEM_W(0X128, ctx->r3) = ctx->r24;
    // 0x800AE7B4: sw          $s7, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r23;
    // 0x800AE7B8: addiu       $a1, $v1, 0x140
    ctx->r5 = ADD32(ctx->r3, 0X140);
    // 0x800AE7BC: sw          $s0, 0x130($v1)
    MEM_W(0X130, ctx->r3) = ctx->r16;
    // 0x800AE7C0: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800AE7C4: addiu       $a2, $v1, 0x148
    ctx->r6 = ADD32(ctx->r3, 0X148);
    // 0x800AE7C8: addiu       $v0, $v1, 0x150
    ctx->r2 = ADD32(ctx->r3, 0X150);
    // 0x800AE7CC: sw          $a1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r5;
    // 0x800AE7D0: sw          $a2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r6;
    // 0x800AE7D4: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800AE7D8: addiu       $v0, $t5, 0xB
    ctx->r2 = ADD32(ctx->r13, 0XB);
    // 0x800AE7DC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AE7E0: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE7E4: lui         $t8, 0xE400
    ctx->r24 = S32(0XE400 << 16);
    // 0x800AE7E8: or          $v0, $v0, $t8
    ctx->r2 = ctx->r2 | ctx->r24;
    // 0x800AE7EC: addiu       $t5, $t5, 0x5
    ctx->r13 = ADD32(ctx->r13, 0X5);
    // 0x800AE7F0: sll         $t5, $t5, 2
    ctx->r13 = S32(ctx->r13 << 2);
    // 0x800AE7F4: andi        $t5, $t5, 0xFFF
    ctx->r13 = ctx->r13 & 0XFFF;
    // 0x800AE7F8: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x800AE7FC: addu        $a0, $t3, $a0
    ctx->r4 = ADD32(ctx->r11, ctx->r4);
    // 0x800AE800: sll         $a0, $a0, 2
    ctx->r4 = S32(ctx->r4 << 2);
    // 0x800AE804: andi        $a0, $a0, 0xFFF
    ctx->r4 = ctx->r4 & 0XFFF;
    // 0x800AE808: sll         $a0, $a0, 12
    ctx->r4 = S32(ctx->r4 << 12);
    // 0x800AE80C: or          $a0, $a0, $v0
    ctx->r4 = ctx->r4 | ctx->r2;
    // 0x800AE810: addiu       $t3, $t3, 0xC
    ctx->r11 = ADD32(ctx->r11, 0XC);
    // 0x800AE814: sll         $t3, $t3, 2
    ctx->r11 = S32(ctx->r11 << 2);
    // 0x800AE818: andi        $t3, $t3, 0xFFF
    ctx->r11 = ctx->r11 & 0XFFF;
    // 0x800AE81C: sll         $t3, $t3, 12
    ctx->r11 = S32(ctx->r11 << 12);
    // 0x800AE820: or          $t3, $t3, $t5
    ctx->r11 = ctx->r11 | ctx->r13;
    // 0x800AE824: addiu       $v0, $zero, 0xAA
    ctx->r2 = ADD32(0, 0XAA);
    // 0x800AE828: sw          $a0, 0x138($v1)
    MEM_W(0X138, ctx->r3) = ctx->r4;
    // 0x800AE82C: sw          $t3, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r11;
    // 0x800AE830: sw          $s5, 0x140($v1)
    MEM_W(0X140, ctx->r3) = ctx->r21;
    // 0x800AE834: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800AE838: sw          $t6, 0x148($v1)
    MEM_W(0X148, ctx->r3) = ctx->r14;
    // 0x800AE83C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800AE840: lw          $fp, 0x38($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X38);
    // 0x800AE844: lw          $s7, 0x34($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X34);
    // 0x800AE848: lw          $s6, 0x30($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X30);
    // 0x800AE84C: lw          $s5, 0x2C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X2C);
    // 0x800AE850: lw          $s4, 0x28($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X28);
    // 0x800AE854: lw          $s3, 0x24($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X24);
    // 0x800AE858: lw          $s2, 0x20($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X20);
    // 0x800AE85C: lw          $s1, 0x1C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X1C);
    // 0x800AE860: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x800AE864: jr          $ra
    // 0x800AE868: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
    return;
    // 0x800AE868: addiu       $sp, $sp, 0x40
    ctx->r29 = ADD32(ctx->r29, 0X40);
;}
