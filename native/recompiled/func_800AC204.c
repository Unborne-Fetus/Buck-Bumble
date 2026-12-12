#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AC204(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AC204: addiu       $sp, $sp, -0x90
    ctx->r29 = ADD32(ctx->r29, -0X90);
    // 0x800AC208: sw          $s7, 0x84($sp)
    MEM_W(0X84, ctx->r29) = ctx->r23;
    // 0x800AC20C: addu        $s7, $a1, $zero
    ctx->r23 = ADD32(ctx->r5, 0);
    // 0x800AC210: sw          $ra, 0x8C($sp)
    MEM_W(0X8C, ctx->r29) = ctx->r31;
    // 0x800AC214: sw          $fp, 0x88($sp)
    MEM_W(0X88, ctx->r29) = ctx->r30;
    // 0x800AC218: sw          $s6, 0x80($sp)
    MEM_W(0X80, ctx->r29) = ctx->r22;
    // 0x800AC21C: sw          $s5, 0x7C($sp)
    MEM_W(0X7C, ctx->r29) = ctx->r21;
    // 0x800AC220: sw          $s4, 0x78($sp)
    MEM_W(0X78, ctx->r29) = ctx->r20;
    // 0x800AC224: sw          $s3, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r19;
    // 0x800AC228: sw          $s2, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r18;
    // 0x800AC22C: sw          $s1, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r17;
    // 0x800AC230: sw          $s0, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r16;
    // 0x800AC234: lw          $v0, 0x1C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X1C);
    // 0x800AC238: andi        $v0, $v0, 0x4
    ctx->r2 = ctx->r2 & 0X4;
    // 0x800AC23C: beq         $v0, $zero, L_800AC460
    if (ctx->r2 == 0) {
        // 0x800AC240: addu        $fp, $a0, $zero
        ctx->r30 = ADD32(ctx->r4, 0);
            goto L_800AC460;
    }
    // 0x800AC240: addu        $fp, $a0, $zero
    ctx->r30 = ADD32(ctx->r4, 0);
    // 0x800AC244: lui         $a3, 0xD700
    ctx->r7 = S32(0XD700 << 16);
    // 0x800AC248: ori         $a3, $a3, 0x2
    ctx->r7 = ctx->r7 | 0X2;
    // 0x800AC24C: lui         $v1, 0x8000
    ctx->r3 = S32(0X8000 << 16);
    // 0x800AC250: ori         $v1, $v1, 0x8000
    ctx->r3 = ctx->r3 | 0X8000;
    // 0x800AC254: lui         $t0, 0xD9FF
    ctx->r8 = S32(0XD9FF << 16);
    // 0x800AC258: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x800AC25C: lui         $t2, 0xE300
    ctx->r10 = S32(0XE300 << 16);
    // 0x800AC260: ori         $t2, $t2, 0xA01
    ctx->r10 = ctx->r10 | 0XA01;
    // 0x800AC264: lui         $t1, 0xE300
    ctx->r9 = S32(0XE300 << 16);
    // 0x800AC268: ori         $t1, $t1, 0x800
    ctx->r9 = ctx->r9 | 0X800;
    // 0x800AC26C: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800AC270: ori         $t3, $t3, 0xF00
    ctx->r11 = ctx->r11 | 0XF00;
    // 0x800AC274: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800AC278: ori         $t4, $t4, 0xD01
    ctx->r12 = ctx->r12 | 0XD01;
    // 0x800AC27C: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800AC280: ori         $t5, $t5, 0x1201
    ctx->r13 = ctx->r13 | 0X1201;
    // 0x800AC284: lui         $t6, 0xE200
    ctx->r14 = S32(0XE200 << 16);
    // 0x800AC288: ori         $t6, $t6, 0x1E01
    ctx->r14 = ctx->r14 | 0X1E01;
    // 0x800AC28C: lui         $s0, 0xE200
    ctx->r16 = S32(0XE200 << 16);
    // 0x800AC290: ori         $s0, $s0, 0x1C
    ctx->r16 = ctx->r16 | 0X1C;
    // 0x800AC294: lui         $t7, 0xF0A
    ctx->r15 = S32(0XF0A << 16);
    // 0x800AC298: ori         $t7, $t7, 0x4000
    ctx->r15 = ctx->r15 | 0X4000;
    // 0x800AC29C: lui         $s1, 0x50
    ctx->r17 = S32(0X50 << 16);
    // 0x800AC2A0: ori         $s1, $s1, 0x3C0
    ctx->r17 = ctx->r17 | 0X3C0;
    // 0x800AC2A4: lui         $s2, 0xE300
    ctx->r18 = S32(0XE300 << 16);
    // 0x800AC2A8: ori         $s2, $s2, 0xC00
    ctx->r18 = ctx->r18 | 0XC00;
    // 0x800AC2AC: lui         $s3, 0xE300
    ctx->r19 = S32(0XE300 << 16);
    // 0x800AC2B0: ori         $s3, $s3, 0x1001
    ctx->r19 = ctx->r19 | 0X1001;
    // 0x800AC2B4: lui         $s5, 0xFCFF
    ctx->r21 = S32(0XFCFF << 16);
    // 0x800AC2B8: ori         $s5, $s5, 0xFFFF
    ctx->r21 = ctx->r21 | 0XFFFF;
    // 0x800AC2BC: lui         $s4, 0xFFFD
    ctx->r20 = S32(0XFFFD << 16);
    // 0x800AC2C0: ori         $s4, $s4, 0xF6FB
    ctx->r20 = ctx->r20 | 0XF6FB;
    // 0x800AC2C4: lui         $s6, 0xE450
    ctx->r22 = S32(0XE450 << 16);
    // 0x800AC2C8: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800AC2CC: ori         $s6, $s6, 0x3C0
    ctx->r22 = ctx->r22 | 0X3C0;
    // 0x800AC2D0: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800AC2D4: lw          $a2, 0x30($s7)
    ctx->r6 = MEM_W(ctx->r23, 0X30);
    // 0x800AC2D8: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    // 0x800AC2DC: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800AC2E0: sw          $v1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r3;
    // 0x800AC2E4: addiu       $v1, $a0, 0x8
    ctx->r3 = ADD32(ctx->r4, 0X8);
    // 0x800AC2E8: sw          $a3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r7;
    // 0x800AC2EC: lui         $v0, 0xD900
    ctx->r2 = S32(0XD900 << 16);
    // 0x800AC2F0: addiu       $a3, $a0, 0x10
    ctx->r7 = ADD32(ctx->r4, 0X10);
    // 0x800AC2F4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800AC2F8: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800AC2FC: sw          $t0, 0x8($a0)
    MEM_W(0X8, ctx->r4) = ctx->r8;
    // 0x800AC300: addiu       $t0, $a0, 0x18
    ctx->r8 = ADD32(ctx->r4, 0X18);
    // 0x800AC304: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800AC308: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800AC30C: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800AC310: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800AC314: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC318: srl         $v1, $a2, 24
    ctx->r3 = S32(U32(ctx->r6) >> 24);
    // 0x800AC31C: sll         $v1, $v1, 24
    ctx->r3 = S32(ctx->r3 << 24);
    // 0x800AC320: sw          $v0, 0x10($a0)
    MEM_W(0X10, ctx->r4) = ctx->r2;
    // 0x800AC324: lui         $v0, 0xFF
    ctx->r2 = S32(0XFF << 16);
    // 0x800AC328: and         $v0, $a2, $v0
    ctx->r2 = ctx->r6 & ctx->r2;
    // 0x800AC32C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800AC330: andi        $a2, $a2, 0xFF00
    ctx->r6 = ctx->r6 & 0XFF00;
    // 0x800AC334: or          $v1, $v1, $a2
    ctx->r3 = ctx->r3 | ctx->r6;
    // 0x800AC338: ori         $v1, $v1, 0xFF
    ctx->r3 = ctx->r3 | 0XFF;
    // 0x800AC33C: addiu       $a2, $a0, 0x20
    ctx->r6 = ADD32(ctx->r4, 0X20);
    // 0x800AC340: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800AC344: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800AC348: addiu       $v1, $a0, 0x28
    ctx->r3 = ADD32(ctx->r4, 0X28);
    // 0x800AC34C: sw          $v0, 0x18($a0)
    MEM_W(0X18, ctx->r4) = ctx->r2;
    // 0x800AC350: lui         $v0, 0x10
    ctx->r2 = S32(0X10 << 16);
    // 0x800AC354: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800AC358: sw          $t2, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r10;
    // 0x800AC35C: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800AC360: addiu       $v0, $a0, 0x30
    ctx->r2 = ADD32(ctx->r4, 0X30);
    // 0x800AC364: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x800AC368: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x800AC36C: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC370: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC374: sw          $t1, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r9;
    // 0x800AC378: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC37C: addiu       $v1, $a0, 0x38
    ctx->r3 = ADD32(ctx->r4, 0X38);
    // 0x800AC380: addiu       $a2, $a0, 0x40
    ctx->r6 = ADD32(ctx->r4, 0X40);
    // 0x800AC384: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC388: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC38C: sw          $t3, 0x30($a0)
    MEM_W(0X30, ctx->r4) = ctx->r11;
    // 0x800AC390: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AC394: sw          $t4, 0x38($a0)
    MEM_W(0X38, ctx->r4) = ctx->r12;
    // 0x800AC398: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC39C: addiu       $v1, $a0, 0x48
    ctx->r3 = ADD32(ctx->r4, 0X48);
    // 0x800AC3A0: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800AC3A4: sw          $t5, 0x40($a0)
    MEM_W(0X40, ctx->r4) = ctx->r13;
    // 0x800AC3A8: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800AC3AC: addiu       $v0, $a0, 0x50
    ctx->r2 = ADD32(ctx->r4, 0X50);
    // 0x800AC3B0: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC3B4: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC3B8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC3BC: sw          $t6, 0x48($a0)
    MEM_W(0X48, ctx->r4) = ctx->r14;
    // 0x800AC3C0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC3C4: addiu       $v1, $a0, 0x58
    ctx->r3 = ADD32(ctx->r4, 0X58);
    // 0x800AC3C8: addiu       $a2, $a0, 0x60
    ctx->r6 = ADD32(ctx->r4, 0X60);
    // 0x800AC3CC: sw          $s0, 0x50($a0)
    MEM_W(0X50, ctx->r4) = ctx->r16;
    // 0x800AC3D0: sw          $t7, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r15;
    // 0x800AC3D4: lui         $v0, 0xED00
    ctx->r2 = S32(0XED00 << 16);
    // 0x800AC3D8: sw          $v0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->r2;
    // 0x800AC3DC: addiu       $v0, $a0, 0x68
    ctx->r2 = ADD32(ctx->r4, 0X68);
    // 0x800AC3E0: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC3E4: sw          $s1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r17;
    // 0x800AC3E8: addiu       $v1, $a0, 0x70
    ctx->r3 = ADD32(ctx->r4, 0X70);
    // 0x800AC3EC: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC3F0: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC3F4: sw          $s2, 0x60($a0)
    MEM_W(0X60, ctx->r4) = ctx->r18;
    // 0x800AC3F8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800AC3FC: sw          $t2, 0x68($a0)
    MEM_W(0X68, ctx->r4) = ctx->r10;
    // 0x800AC400: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800AC404: addiu       $v0, $a0, 0x78
    ctx->r2 = ADD32(ctx->r4, 0X78);
    // 0x800AC408: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC40C: sw          $s3, 0x70($a0)
    MEM_W(0X70, ctx->r4) = ctx->r19;
    // 0x800AC410: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC414: addiu       $v1, $a0, 0x80
    ctx->r3 = ADD32(ctx->r4, 0X80);
    // 0x800AC418: addiu       $a2, $a0, 0x88
    ctx->r6 = ADD32(ctx->r4, 0X88);
    // 0x800AC41C: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC420: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC424: sw          $s5, 0x78($a0)
    MEM_W(0X78, ctx->r4) = ctx->r21;
    // 0x800AC428: sw          $s4, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r20;
    // 0x800AC42C: sw          $s6, 0x80($a0)
    MEM_W(0X80, ctx->r4) = ctx->r22;
    // 0x800AC430: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800AC434: addiu       $v1, $a0, 0x90
    ctx->r3 = ADD32(ctx->r4, 0X90);
    // 0x800AC438: lui         $v0, 0xE100
    ctx->r2 = S32(0XE100 << 16);
    // 0x800AC43C: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x800AC440: addiu       $v0, $a0, 0x98
    ctx->r2 = ADD32(ctx->r4, 0X98);
    // 0x800AC444: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800AC448: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800AC44C: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800AC450: lui         $v0, 0xF100
    ctx->r2 = S32(0XF100 << 16);
    // 0x800AC454: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800AC458: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    // 0x800AC45C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
L_800AC460:
    // 0x800AC460: lh          $v1, 0x5A($s7)
    ctx->r3 = MEM_H(ctx->r23, 0X5A);
    // 0x800AC464: beq         $v1, $zero, L_800AC4D8
    if (ctx->r3 == 0) {
        // 0x800AC468: nop
    
            goto L_800AC4D8;
    }
    // 0x800AC468: nop

    // 0x800AC46C: lw          $v0, 0x1C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X1C);
    // 0x800AC470: andi        $v0, $v0, 0x400
    ctx->r2 = ctx->r2 & 0X400;
    // 0x800AC474: beq         $v0, $zero, L_800AC4D8
    if (ctx->r2 == 0) {
        // 0x800AC478: addu        $a1, $v1, $zero
        ctx->r5 = ADD32(ctx->r3, 0);
            goto L_800AC4D8;
    }
    // 0x800AC478: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800AC47C: blez        $a1, L_800AC4AC
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AC480: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AC4AC;
    }
    // 0x800AC480: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AC484: lh          $v1, 0x5C($s7)
    ctx->r3 = MEM_H(ctx->r23, 0X5C);
    // 0x800AC488: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AC48C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AC490: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AC494: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AC498: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AC49C: lw          $t8, -0x8($v0)
    ctx->r24 = MEM_W(ctx->r2, -0X8);
    // 0x800AC4A0: lw          $t9, -0x4($v0)
    ctx->r25 = MEM_W(ctx->r2, -0X4);
    // 0x800AC4A4: j           L_800AC4B0
    // 0x800AC4A8: addu        $v1, $t9, $zero
    ctx->r3 = ADD32(ctx->r25, 0);
        goto L_800AC4B0;
    // 0x800AC4A8: addu        $v1, $t9, $zero
    ctx->r3 = ADD32(ctx->r25, 0);
L_800AC4AC:
    // 0x800AC4AC: lw          $v1, 0x5C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X5C);
L_800AC4B0:
    // 0x800AC4B0: lh          $a0, 0x58($s7)
    ctx->r4 = MEM_H(ctx->r23, 0X58);
    // 0x800AC4B4: blez        $a1, L_800AC4C4
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AC4B8: sra         $v0, $t8, 16
        ctx->r2 = S32(SIGNED(ctx->r24) >> 16);
            goto L_800AC4C4;
    }
    // 0x800AC4B8: sra         $v0, $t8, 16
    ctx->r2 = S32(SIGNED(ctx->r24) >> 16);
    // 0x800AC4BC: j           L_800AC4C8
    // 0x800AC4C0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
        goto L_800AC4C8;
    // 0x800AC4C0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800AC4C4:
    // 0x800AC4C4: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
L_800AC4C8:
    // 0x800AC4C8: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AC4CC: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AC4D0: jalr        $v1
    // 0x800AC4D4: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_0;
    // 0x800AC4D4: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_0:
L_800AC4D8:
    // 0x800AC4D8: lw          $v0, 0x88($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X88);
    // 0x800AC4DC: beq         $v0, $zero, L_800AC548
    if (ctx->r2 == 0) {
        // 0x800AC4E0: nop
    
            goto L_800AC548;
    }
    // 0x800AC4E0: nop

    // 0x800AC4E4: lw          $s0, 0x8($s7)
    ctx->r16 = MEM_W(ctx->r23, 0X8);
    // 0x800AC4E8: beq         $s0, $zero, L_800AC510
    if (ctx->r16 == 0) {
        // 0x800AC4EC: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC510;
    }
    // 0x800AC4EC: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
L_800AC4F0:
    // 0x800AC4F0: jal         0x800AC6B8
    // 0x800AC4F4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    func_800AC6B8(rdram, ctx);
        goto after_1;
    // 0x800AC4F4: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    after_1:
    // 0x800AC4F8: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x800AC4FC: bne         $s0, $zero, L_800AC4F0
    if (ctx->r16 != 0) {
        // 0x800AC500: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC4F0;
    }
    // 0x800AC500: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800AC504: lw          $v0, 0x88($fp)
    ctx->r2 = MEM_W(ctx->r30, 0X88);
    // 0x800AC508: beq         $v0, $zero, L_800AC548
    if (ctx->r2 == 0) {
        // 0x800AC50C: nop
    
            goto L_800AC548;
    }
    // 0x800AC50C: nop

L_800AC510:
    // 0x800AC510: lw          $v0, 0xC($s7)
    ctx->r2 = MEM_W(ctx->r23, 0XC);
    // 0x800AC514: beq         $v0, $zero, L_800AC548
    if (ctx->r2 == 0) {
        // 0x800AC518: nop
    
            goto L_800AC548;
    }
    // 0x800AC518: nop

    // 0x800AC51C: jal         0x800AE86C
    // 0x800AC520: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    func_800AE86C(rdram, ctx);
        goto after_2;
    // 0x800AC520: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    after_2:
    // 0x800AC524: lw          $s0, 0xC($s7)
    ctx->r16 = MEM_W(ctx->r23, 0XC);
    // 0x800AC528: beq         $s0, $zero, L_800AC548
    if (ctx->r16 == 0) {
        // 0x800AC52C: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC548;
    }
    // 0x800AC52C: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
L_800AC530:
    // 0x800AC530: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800AC534: jal         0x800AE9AC
    // 0x800AC538: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_800AE9AC(rdram, ctx);
        goto after_3;
    // 0x800AC538: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_3:
    // 0x800AC53C: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x800AC540: bne         $s0, $zero, L_800AC530
    if (ctx->r16 != 0) {
        // 0x800AC544: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC530;
    }
    // 0x800AC544: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
L_800AC548:
    // 0x800AC548: lw          $v0, 0x10($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X10);
    // 0x800AC54C: beq         $v0, $zero, L_800AC584
    if (ctx->r2 == 0) {
        // 0x800AC550: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800AC584;
    }
    // 0x800AC550: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800AC554: jal         0x800B6D74
    // 0x800AC558: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    func_800B6D74(rdram, ctx);
        goto after_4;
    // 0x800AC558: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    after_4:
    // 0x800AC55C: lw          $s0, 0x10($s7)
    ctx->r16 = MEM_W(ctx->r23, 0X10);
    // 0x800AC560: beq         $s0, $zero, L_800AC584
    if (ctx->r16 == 0) {
        // 0x800AC564: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC584;
    }
    // 0x800AC564: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
L_800AC568:
    // 0x800AC568: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800AC56C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800AC570: jal         0x800B9748
    // 0x800AC574: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    func_800B9748(rdram, ctx);
        goto after_5;
    // 0x800AC574: addiu       $a3, $zero, 0xFF
    ctx->r7 = ADD32(0, 0XFF);
    after_5:
    // 0x800AC578: lw          $s0, 0x0($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X0);
    // 0x800AC57C: bne         $s0, $zero, L_800AC568
    if (ctx->r16 != 0) {
        // 0x800AC580: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC568;
    }
    // 0x800AC580: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
L_800AC584:
    // 0x800AC584: lw          $a2, 0x14($s7)
    ctx->r6 = MEM_W(ctx->r23, 0X14);
    // 0x800AC588: beq         $a2, $zero, L_800AC604
    if (ctx->r6 == 0) {
        // 0x800AC58C: nop
    
            goto L_800AC604;
    }
    // 0x800AC58C: nop

    // 0x800AC590: addu        $s0, $a2, $zero
    ctx->r16 = ADD32(ctx->r6, 0);
    // 0x800AC594: lhu         $s1, 0xA($a2)
    ctx->r17 = MEM_HU(ctx->r6, 0XA);
L_800AC598:
    // 0x800AC598: lw          $v1, 0x10($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X10);
    // 0x800AC59C: andi        $v0, $v1, 0x100
    ctx->r2 = ctx->r3 & 0X100;
    // 0x800AC5A0: beq         $v0, $zero, L_800AC5AC
    if (ctx->r2 == 0) {
        // 0x800AC5A4: andi        $v0, $v1, 0x10
        ctx->r2 = ctx->r3 & 0X10;
            goto L_800AC5AC;
    }
    // 0x800AC5A4: andi        $v0, $v1, 0x10
    ctx->r2 = ctx->r3 & 0X10;
    // 0x800AC5A8: lhu         $s1, 0xA($s0)
    ctx->r17 = MEM_HU(ctx->r16, 0XA);
L_800AC5AC:
    // 0x800AC5AC: beq         $v0, $zero, L_800AC5E0
    if (ctx->r2 == 0) {
        // 0x800AC5B0: nop
    
            goto L_800AC5E0;
    }
    // 0x800AC5B0: nop

    // 0x800AC5B4: lw          $v0, 0x38($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X38);
    // 0x800AC5B8: beq         $s0, $v0, L_800AC5D8
    if (ctx->r16 == ctx->r2) {
        // 0x800AC5BC: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC5D8;
    }
    // 0x800AC5BC: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800AC5C0: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    // 0x800AC5C4: addu        $a2, $s0, $zero
    ctx->r6 = ADD32(ctx->r16, 0);
    // 0x800AC5C8: jal         0x800ADACC
    // 0x800AC5CC: andi        $a3, $s1, 0xFFFF
    ctx->r7 = ctx->r17 & 0XFFFF;
    func_800ADACC(rdram, ctx);
        goto after_6;
    // 0x800AC5CC: andi        $a3, $s1, 0xFFFF
    ctx->r7 = ctx->r17 & 0XFFFF;
    after_6:
    // 0x800AC5D0: j           L_800AC5E0
    // 0x800AC5D4: addiu       $s1, $s1, 0x1555
    ctx->r17 = ADD32(ctx->r17, 0X1555);
        goto L_800AC5E0;
    // 0x800AC5D4: addiu       $s1, $s1, 0x1555
    ctx->r17 = ADD32(ctx->r17, 0X1555);
L_800AC5D8:
    // 0x800AC5D8: sh          $s1, 0x58($sp)
    MEM_H(0X58, ctx->r29) = ctx->r17;
    // 0x800AC5DC: addiu       $s1, $s1, 0x1555
    ctx->r17 = ADD32(ctx->r17, 0X1555);
L_800AC5E0:
    // 0x800AC5E0: lw          $s0, 0x4($s0)
    ctx->r16 = MEM_W(ctx->r16, 0X4);
    // 0x800AC5E4: bne         $s0, $zero, L_800AC598
    if (ctx->r16 != 0) {
        // 0x800AC5E8: nop
    
            goto L_800AC598;
    }
    // 0x800AC5E8: nop

    // 0x800AC5EC: lw          $a2, 0x38($s7)
    ctx->r6 = MEM_W(ctx->r23, 0X38);
    // 0x800AC5F0: beq         $a2, $zero, L_800AC604
    if (ctx->r6 == 0) {
        // 0x800AC5F4: addu        $a0, $fp, $zero
        ctx->r4 = ADD32(ctx->r30, 0);
            goto L_800AC604;
    }
    // 0x800AC5F4: addu        $a0, $fp, $zero
    ctx->r4 = ADD32(ctx->r30, 0);
    // 0x800AC5F8: lhu         $a3, 0x58($sp)
    ctx->r7 = MEM_HU(ctx->r29, 0X58);
    // 0x800AC5FC: jal         0x800ADACC
    // 0x800AC600: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    func_800ADACC(rdram, ctx);
        goto after_7;
    // 0x800AC600: addu        $a1, $s7, $zero
    ctx->r5 = ADD32(ctx->r23, 0);
    after_7:
L_800AC604:
    // 0x800AC604: lh          $v1, 0x5A($s7)
    ctx->r3 = MEM_H(ctx->r23, 0X5A);
    // 0x800AC608: beq         $v1, $zero, L_800AC688
    if (ctx->r3 == 0) {
        // 0x800AC60C: nop
    
            goto L_800AC688;
    }
    // 0x800AC60C: nop

    // 0x800AC610: lw          $v0, 0x1C($s7)
    ctx->r2 = MEM_W(ctx->r23, 0X1C);
    // 0x800AC614: andi        $v0, $v0, 0x400
    ctx->r2 = ctx->r2 & 0X400;
    // 0x800AC618: bne         $v0, $zero, L_800AC688
    if (ctx->r2 != 0) {
        // 0x800AC61C: addu        $a1, $v1, $zero
        ctx->r5 = ADD32(ctx->r3, 0);
            goto L_800AC688;
    }
    // 0x800AC61C: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800AC620: blez        $a1, L_800AC65C
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AC624: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800AC65C;
    }
    // 0x800AC624: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800AC628: lh          $v1, 0x5C($s7)
    ctx->r3 = MEM_H(ctx->r23, 0X5C);
    // 0x800AC62C: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800AC630: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800AC634: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800AC638: sll         $v0, $a1, 3
    ctx->r2 = S32(ctx->r5 << 3);
    // 0x800AC63C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800AC640: lw          $t4, -0x8($v0)
    ctx->r12 = MEM_W(ctx->r2, -0X8);
    // 0x800AC644: lw          $t5, -0x4($v0)
    ctx->r13 = MEM_W(ctx->r2, -0X4);
    // 0x800AC648: sw          $t4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r12;
    // 0x800AC64C: sw          $t5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r13;
    // 0x800AC650: lw          $v1, 0x64($sp)
    ctx->r3 = MEM_W(ctx->r29, 0X64);
    // 0x800AC654: j           L_800AC660
    // 0x800AC658: nop

        goto L_800AC660;
    // 0x800AC658: nop

L_800AC65C:
    // 0x800AC65C: lw          $v1, 0x5C($s7)
    ctx->r3 = MEM_W(ctx->r23, 0X5C);
L_800AC660:
    // 0x800AC660: lh          $a0, 0x58($s7)
    ctx->r4 = MEM_H(ctx->r23, 0X58);
    // 0x800AC664: blezl       $a1, L_800AC678
    if (SIGNED(ctx->r5) <= 0) {
        // 0x800AC668: addu        $v0, $a0, $zero
        ctx->r2 = ADD32(ctx->r4, 0);
            goto L_800AC678;
    }
    goto skip_0;
    // 0x800AC668: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    skip_0:
    // 0x800AC66C: lw          $t5, 0x60($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X60);
    // 0x800AC670: sra         $v0, $t5, 16
    ctx->r2 = S32(SIGNED(ctx->r13) >> 16);
    // 0x800AC674: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
L_800AC678:
    // 0x800AC678: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800AC67C: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800AC680: jalr        $v1
    // 0x800AC684: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    LOOKUP_FUNC(ctx->r3)(rdram, ctx);
        goto after_8;
    // 0x800AC684: addu        $a0, $v0, $a0
    ctx->r4 = ADD32(ctx->r2, ctx->r4);
    after_8:
L_800AC688:
    // 0x800AC688: lw          $ra, 0x8C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X8C);
    // 0x800AC68C: lw          $fp, 0x88($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X88);
    // 0x800AC690: lw          $s7, 0x84($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X84);
    // 0x800AC694: lw          $s6, 0x80($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X80);
    // 0x800AC698: lw          $s5, 0x7C($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X7C);
    // 0x800AC69C: lw          $s4, 0x78($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X78);
    // 0x800AC6A0: lw          $s3, 0x74($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X74);
    // 0x800AC6A4: lw          $s2, 0x70($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X70);
    // 0x800AC6A8: lw          $s1, 0x6C($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X6C);
    // 0x800AC6AC: lw          $s0, 0x68($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X68);
    // 0x800AC6B0: jr          $ra
    // 0x800AC6B4: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
    return;
    // 0x800AC6B4: addiu       $sp, $sp, 0x90
    ctx->r29 = ADD32(ctx->r29, 0X90);
;}
