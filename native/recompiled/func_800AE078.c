#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AE078(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AE078: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800AE07C: addu        $t9, $a2, $zero
    ctx->r25 = ADD32(ctx->r6, 0);
    // 0x800AE080: sw          $fp, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r30;
    // 0x800AE084: addu        $fp, $a3, $zero
    ctx->r30 = ADD32(ctx->r7, 0);
    // 0x800AE088: sw          $s7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r23;
    // 0x800AE08C: sw          $s6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r22;
    // 0x800AE090: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x800AE094: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800AE098: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x800AE09C: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x800AE0A0: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800AE0A4: beq         $a1, $zero, L_800AE0B8
    if (ctx->r5 == 0) {
        // 0x800AE0A8: sw          $s0, 0x0($sp)
        MEM_W(0X0, ctx->r29) = ctx->r16;
            goto L_800AE0B8;
    }
    // 0x800AE0A8: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800AE0AC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AE0B0: j           L_800AE0C0
    // 0x800AE0B4: addiu       $t8, $v0, 0x5F30
    ctx->r24 = ADD32(ctx->r2, 0X5F30);
        goto L_800AE0C0;
    // 0x800AE0B4: addiu       $t8, $v0, 0x5F30
    ctx->r24 = ADD32(ctx->r2, 0X5F30);
L_800AE0B8:
    // 0x800AE0B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800AE0BC: addiu       $t8, $v0, 0x6330
    ctx->r24 = ADD32(ctx->r2, 0X6330);
L_800AE0C0:
    // 0x800AE0C0: lui         $a1, 0xD700
    ctx->r5 = S32(0XD700 << 16);
    // 0x800AE0C4: ori         $a1, $a1, 0x2
    ctx->r5 = ctx->r5 | 0X2;
    // 0x800AE0C8: lui         $v1, 0x8000
    ctx->r3 = S32(0X8000 << 16);
    // 0x800AE0CC: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x800AE0D0: lui         $a3, 0xD9FF
    ctx->r7 = S32(0XD9FF << 16);
    // 0x800AE0D4: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
    // 0x800AE0D8: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800AE0DC: ori         $t1, $t1, 0x1201
    ctx->r9 = ctx->r9 | 0X1201;
    // 0x800AE0E0: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800AE0E4: ori         $t2, $t2, 0x1E01
    ctx->r10 = ctx->r10 | 0X1E01;
    // 0x800AE0E8: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800AE0EC: ori         $t4, $t4, 0x1C
    ctx->r12 = ctx->r12 | 0X1C;
    // 0x800AE0F0: lui         $t3, 0x50
    ctx->r11 = S32(0X50 << 16);
    // 0x800AE0F4: ori         $t3, $t3, 0x4240
    ctx->r11 = ctx->r11 | 0X4240;
    // 0x800AE0F8: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800AE0FC: ori         $t5, $t5, 0xC00
    ctx->r13 = ctx->r13 | 0XC00;
    // 0x800AE100: lui         $t6, 0xE300
    ctx->r14 = S32(0XE300 << 16);
    // 0x800AE104: ori         $t6, $t6, 0xA01
    ctx->r14 = ctx->r14 | 0XA01;
    // 0x800AE108: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800AE10C: ori         $t7, $t7, 0x1001
    ctx->r15 = ctx->r15 | 0X1001;
    // 0x800AE110: lui         $s1, 0xFCFF
    ctx->r17 = S32(0XFCFF << 16);
    // 0x800AE114: ori         $s1, $s1, 0xFFFF
    ctx->r17 = ctx->r17 | 0XFFFF;
    // 0x800AE118: lui         $s0, 0xFFFC
    ctx->r16 = S32(0XFFFC << 16);
    // 0x800AE11C: ori         $s0, $s0, 0xF279
    ctx->r16 = ctx->r16 | 0XF279;
    // 0x800AE120: lui         $s2, 0x708
    ctx->r18 = S32(0X708 << 16);
    // 0x800AE124: ori         $s2, $s2, 0x200
    ctx->r18 = ctx->r18 | 0X200;
    // 0x800AE128: lui         $s3, 0x70F
    ctx->r19 = S32(0X70F << 16);
    // 0x800AE12C: ori         $s3, $s3, 0xF100
    ctx->r19 = ctx->r19 | 0XF100;
    // 0x800AE130: lui         $s5, 0xF518
    ctx->r21 = S32(0XF518 << 16);
    // 0x800AE134: ori         $s5, $s5, 0x800
    ctx->r21 = ctx->r21 | 0X800;
    // 0x800AE138: lui         $s4, 0x8
    ctx->r20 = S32(0X8 << 16);
    // 0x800AE13C: ori         $s4, $s4, 0x200
    ctx->r20 = ctx->r20 | 0X200;
    // 0x800AE140: lui         $s6, 0x3
    ctx->r22 = S32(0X3 << 16);
    // 0x800AE144: ori         $s6, $s6, 0xC03C
    ctx->r22 = ctx->r22 | 0XC03C;
    // 0x800AE148: lui         $s7, 0x400
    ctx->r23 = S32(0X400 << 16);
    // 0x800AE14C: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800AE150: ori         $s7, $s7, 0x400
    ctx->r23 = ctx->r23 | 0X400;
    // 0x800AE154: lw          $a0, 0x5F30($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5F30);
    // 0x800AE158: lui         $t0, 0xE700
    ctx->r8 = S32(0XE700 << 16);
    // 0x800AE15C: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AE160: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AE164: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800AE168: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x800AE16C: sw          $a1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r5;
    // 0x800AE170: lui         $v0, 0xD900
    ctx->r2 = S32(0XD900 << 16);
    // 0x800AE174: addiu       $a1, $a0, 0x10
    ctx->r5 = ADD32(ctx->r4, 0X10);
    // 0x800AE178: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AE17C: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AE180: sw          $a3, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r7;
    // 0x800AE184: addiu       $a3, $a0, 0x18
    ctx->r7 = ADD32(ctx->r4, 0X18);
    // 0x800AE188: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800AE18C: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE190: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AE194: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800AE198: addiu       $v1, $a0, 0x20
    ctx->r3 = ADD32(ctx->r4, 0X20);
    // 0x800AE19C: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800AE1A0: sw          $t0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r8;
    // 0x800AE1A4: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800AE1A8: sw          $t1, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r9;
    // 0x800AE1AC: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800AE1B0: addiu       $v0, $a0, 0x28
    ctx->r2 = ADD32(ctx->r4, 0X28);
    // 0x800AE1B4: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800AE1B8: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800AE1BC: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE1C0: sw          $t2, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r10;
    // 0x800AE1C4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE1C8: addiu       $v1, $a0, 0x30
    ctx->r3 = ADD32(ctx->r4, 0X30);
    // 0x800AE1CC: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800AE1D0: sw          $t4, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r12;
    // 0x800AE1D4: sw          $t3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r11;
    // 0x800AE1D8: addiu       $v0, $a0, 0x38
    ctx->r2 = ADD32(ctx->r4, 0X38);
    // 0x800AE1DC: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE1E0: sw          $t5, 0x30($a0)
    MEM_W(0X30, ctx->r4) = ctx->r13;
    // 0x800AE1E4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE1E8: addiu       $v1, $a0, 0x40
    ctx->r3 = ADD32(ctx->r4, 0X40);
    // 0x800AE1EC: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800AE1F0: sw          $t6, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r14;
    // 0x800AE1F4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AE1F8: addiu       $v0, $a0, 0x48
    ctx->r2 = ADD32(ctx->r4, 0X48);
    // 0x800AE1FC: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE200: sw          $t7, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r15;
    // 0x800AE204: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE208: addiu       $v1, $a0, 0x50
    ctx->r3 = ADD32(ctx->r4, 0X50);
    // 0x800AE20C: addiu       $a1, $a0, 0x58
    ctx->r5 = ADD32(ctx->r4, 0X58);
    // 0x800AE210: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800AE214: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE218: sw          $s1, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r17;
    // 0x800AE21C: sw          $s0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r16;
    // 0x800AE220: lui         $v0, 0xFD18
    ctx->r2 = S32(0XFD18 << 16);
    // 0x800AE224: sw          $v0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->r2;
    // 0x800AE228: sw          $t8, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r24;
    // 0x800AE22C: addiu       $v1, $a0, 0x60
    ctx->r3 = ADD32(ctx->r4, 0X60);
    // 0x800AE230: lui         $v0, 0xF518
    ctx->r2 = S32(0XF518 << 16);
    // 0x800AE234: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800AE238: sw          $v0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->r2;
    // 0x800AE23C: sw          $s2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r18;
    // 0x800AE240: addiu       $a1, $a0, 0x68
    ctx->r5 = ADD32(ctx->r4, 0X68);
    // 0x800AE244: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800AE248: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE24C: sw          $v0, 0x60($a0)
    MEM_W(0X60, ctx->r4) = ctx->r2;
    // 0x800AE250: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE254: addiu       $v1, $a0, 0x70
    ctx->r3 = ADD32(ctx->r4, 0X70);
    // 0x800AE258: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800AE25C: sw          $v0, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r2;
    // 0x800AE260: addiu       $v0, $a0, 0x78
    ctx->r2 = ADD32(ctx->r4, 0X78);
    // 0x800AE264: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800AE268: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE26C: sw          $s3, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r19;
    // 0x800AE270: sw          $t0, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r8;
    // 0x800AE274: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AE278: addiu       $v1, $a0, 0x80
    ctx->r3 = ADD32(ctx->r4, 0X80);
    // 0x800AE27C: addiu       $a3, $a0, 0x88
    ctx->r7 = ADD32(ctx->r4, 0X88);
    // 0x800AE280: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800AE284: sw          $s5, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r21;
    // 0x800AE288: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x800AE28C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800AE290: addiu       $t0, $a0, 0x90
    ctx->r8 = ADD32(ctx->r4, 0X90);
    // 0x800AE294: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE298: sw          $v0, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r2;
    // 0x800AE29C: sw          $s6, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r22;
    // 0x800AE2A0: addiu       $v1, $t9, 0x10
    ctx->r3 = ADD32(ctx->r25, 0X10);
    // 0x800AE2A4: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800AE2A8: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AE2AC: sll         $v1, $v1, 12
    ctx->r3 = S32(ctx->r3 << 12);
    // 0x800AE2B0: addiu       $v0, $fp, 0x10
    ctx->r2 = ADD32(ctx->r30, 0X10);
    // 0x800AE2B4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800AE2B8: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE2BC: lui         $a1, 0xE400
    ctx->r5 = S32(0XE400 << 16);
    // 0x800AE2C0: or          $v0, $v0, $a1
    ctx->r2 = ctx->r2 | ctx->r5;
    // 0x800AE2C4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AE2C8: sll         $v0, $t9, 2
    ctx->r2 = S32(ctx->r25 << 2);
    // 0x800AE2CC: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800AE2D0: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800AE2D4: sw          $v1, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r3;
    // 0x800AE2D8: sll         $v1, $fp, 2
    ctx->r3 = S32(ctx->r30 << 2);
    // 0x800AE2DC: andi        $v1, $v1, 0xFFF
    ctx->r3 = ctx->r3 & 0XFFF;
    // 0x800AE2E0: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800AE2E4: addiu       $v1, $a0, 0x98
    ctx->r3 = ADD32(ctx->r4, 0X98);
    // 0x800AE2E8: sw          $v0, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r2;
    // 0x800AE2EC: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800AE2F0: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    // 0x800AE2F4: addiu       $v0, $a0, 0xA0
    ctx->r2 = ADD32(ctx->r4, 0XA0);
    // 0x800AE2F8: sw          $a3, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r7;
    // 0x800AE2FC: sw          $t0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r8;
    // 0x800AE300: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800AE304: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800AE308: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800AE30C: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800AE310: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    // 0x800AE314: sw          $s7, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r23;
    // 0x800AE318: lw          $fp, 0x20($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X20);
    // 0x800AE31C: lw          $s7, 0x1C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X1C);
    // 0x800AE320: lw          $s6, 0x18($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X18);
    // 0x800AE324: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x800AE328: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800AE32C: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800AE330: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800AE334: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800AE338: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800AE33C: jr          $ra
    // 0x800AE340: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800AE340: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
