#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80088F84(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80088F84: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80088F88: addu        $t8, $a0, $zero
    ctx->r24 = ADD32(ctx->r4, 0);
    // 0x80088F8C: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x80088F90: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x80088F94: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x80088F98: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x80088F9C: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x80088FA0: lw          $v0, 0x90($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X90);
    // 0x80088FA4: bne         $v0, $zero, L_800893EC
    if (ctx->r2 != 0) {
        // 0x80088FA8: nop
    
            goto L_800893EC;
    }
    // 0x80088FA8: nop

    // 0x80088FAC: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x80088FB0: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x80088FB4: slti        $v0, $v0, 0x14
    ctx->r2 = SIGNED(ctx->r2) < 0X14 ? 1 : 0;
    // 0x80088FB8: beq         $v0, $zero, L_800893EC
    if (ctx->r2 == 0) {
        // 0x80088FBC: lui         $a0, 0xD9DC
        ctx->r4 = S32(0XD9DC << 16);
            goto L_800893EC;
    }
    // 0x80088FBC: lui         $a0, 0xD9DC
    ctx->r4 = S32(0XD9DC << 16);
    // 0x80088FC0: ori         $a0, $a0, 0xFFFB
    ctx->r4 = ctx->r4 | 0XFFFB;
    // 0x80088FC4: lui         $t1, 0xFC30
    ctx->r9 = S32(0XFC30 << 16);
    // 0x80088FC8: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x80088FCC: lui         $a2, 0x5FFE
    ctx->r6 = S32(0X5FFE << 16);
    // 0x80088FD0: ori         $a2, $a2, 0xF238
    ctx->r6 = ctx->r6 | 0XF238;
    // 0x80088FD4: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x80088FD8: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x80088FDC: lui         $a3, 0x50
    ctx->r7 = S32(0X50 << 16);
    // 0x80088FE0: ori         $a3, $a3, 0x49D0
    ctx->r7 = ctx->r7 | 0X49D0;
    // 0x80088FE4: lui         $t3, 0xD700
    ctx->r11 = S32(0XD700 << 16);
    // 0x80088FE8: ori         $t3, $t3, 0x2
    ctx->r11 = ctx->r11 | 0X2;
    // 0x80088FEC: lui         $t0, 0x8000
    ctx->r8 = S32(0X8000 << 16);
    // 0x80088FF0: ori         $t0, $t0, 0x8000
    ctx->r8 = ctx->r8 | 0X8000;
    // 0x80088FF4: lui         $t4, 0xF500
    ctx->r12 = S32(0XF500 << 16);
    // 0x80088FF8: ori         $t4, $t4, 0x100
    ctx->r12 = ctx->r12 | 0X100;
    // 0x80088FFC: lui         $s0, 0x703
    ctx->r16 = S32(0X703 << 16);
    // 0x80089000: ori         $s0, $s0, 0xC000
    ctx->r16 = ctx->r16 | 0XC000;
    // 0x80089004: lui         $s1, 0x73F
    ctx->r17 = S32(0X73F << 16);
    // 0x80089008: ori         $s1, $s1, 0xF200
    ctx->r17 = ctx->r17 | 0XF200;
    // 0x8008900C: lui         $s2, 0xF580
    ctx->r18 = S32(0XF580 << 16);
    // 0x80089010: ori         $s2, $s2, 0x800
    ctx->r18 = ctx->r18 | 0X800;
    // 0x80089014: lui         $s4, 0xF
    ctx->r20 = S32(0XF << 16);
    // 0x80089018: ori         $s4, $s4, 0xC0FC
    ctx->r20 = ctx->r20 | 0XC0FC;
    // 0x8008901C: lui         $s3, 0xE300
    ctx->r19 = S32(0XE300 << 16);
    // 0x80089020: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80089024: ori         $s3, $s3, 0x1001
    ctx->r19 = ctx->r19 | 0X1001;
    // 0x80089028: lui         $t5, 0xE700
    ctx->r13 = S32(0XE700 << 16);
    // 0x8008902C: lui         $t7, 0x700
    ctx->r15 = S32(0X700 << 16);
    // 0x80089030: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80089034: lui         $t6, 0xE600
    ctx->r14 = S32(0XE600 << 16);
    // 0x80089038: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8008903C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80089040: sw          $t5, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r13;
    // 0x80089044: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80089048: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8008904C: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80089050: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x80089054: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x80089058: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x8008905C: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80089060: sw          $t1, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r9;
    // 0x80089064: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80089068: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x8008906C: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x80089070: sw          $t2, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r10;
    // 0x80089074: sw          $a3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r7;
    // 0x80089078: addiu       $a0, $v1, 0x20
    ctx->r4 = ADD32(ctx->r3, 0X20);
    // 0x8008907C: addiu       $a2, $v1, 0x28
    ctx->r6 = ADD32(ctx->r3, 0X28);
    // 0x80089080: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80089084: sw          $t3, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r11;
    // 0x80089088: sw          $t0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r8;
    // 0x8008908C: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x80089090: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x80089094: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80089098: addiu       $v0, $v0, 0x6BD0
    ctx->r2 = ADD32(ctx->r2, 0X6BD0);
    // 0x8008909C: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800890A0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800890A4: addiu       $a0, $v1, 0x30
    ctx->r4 = ADD32(ctx->r3, 0X30);
    // 0x800890A8: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x800890AC: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x800890B0: addiu       $v0, $v1, 0x38
    ctx->r2 = ADD32(ctx->r3, 0X38);
    // 0x800890B4: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800890B8: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800890BC: addiu       $a2, $v1, 0x40
    ctx->r6 = ADD32(ctx->r3, 0X40);
    // 0x800890C0: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800890C4: sw          $t4, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r12;
    // 0x800890C8: sw          $t7, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r15;
    // 0x800890CC: addiu       $a0, $v1, 0x48
    ctx->r4 = ADD32(ctx->r3, 0X48);
    // 0x800890D0: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800890D4: sw          $t6, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r14;
    // 0x800890D8: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800890DC: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x800890E0: addiu       $t4, $v1, 0x50
    ctx->r12 = ADD32(ctx->r3, 0X50);
    // 0x800890E4: addiu       $t2, $v1, 0x58
    ctx->r10 = ADD32(ctx->r3, 0X58);
    // 0x800890E8: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x800890EC: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800890F0: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x800890F4: sw          $s0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r16;
    // 0x800890F8: addiu       $a2, $v1, 0x60
    ctx->r6 = ADD32(ctx->r3, 0X60);
    // 0x800890FC: addiu       $a3, $v1, 0x68
    ctx->r7 = ADD32(ctx->r3, 0X68);
    // 0x80089100: addiu       $t0, $v1, 0x70
    ctx->r8 = ADD32(ctx->r3, 0X70);
    // 0x80089104: addiu       $t1, $v1, 0x78
    ctx->r9 = ADD32(ctx->r3, 0X78);
    // 0x80089108: addiu       $t3, $v1, 0x80
    ctx->r11 = ADD32(ctx->r3, 0X80);
    // 0x8008910C: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x80089110: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x80089114: sw          $t5, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r13;
    // 0x80089118: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x8008911C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80089120: sw          $v0, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r2;
    // 0x80089124: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x80089128: addiu       $a0, $a0, 0x6CC8
    ctx->r4 = ADD32(ctx->r4, 0X6CC8);
    // 0x8008912C: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x80089130: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x80089134: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x80089138: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x8008913C: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x80089140: sw          $t3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r11;
    // 0x80089144: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x80089148: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008914C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80089150: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80089154: addiu       $a0, $v1, 0x88
    ctx->r4 = ADD32(ctx->r3, 0X88);
    // 0x80089158: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x8008915C: sw          $v0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r2;
    // 0x80089160: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x80089164: sw          $v0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r2;
    // 0x80089168: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x8008916C: sw          $t7, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r15;
    // 0x80089170: sw          $t6, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r14;
    // 0x80089174: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x80089178: sw          $v0, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r2;
    // 0x8008917C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x80089180: sw          $s1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r17;
    // 0x80089184: sw          $t5, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r13;
    // 0x80089188: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x8008918C: sw          $s2, 0x78($v1)
    MEM_W(0X78, ctx->r3) = ctx->r18;
    // 0x80089190: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x80089194: sw          $v0, 0x80($v1)
    MEM_W(0X80, ctx->r3) = ctx->r2;
    // 0x80089198: ori         $v0, $zero, 0xC000
    ctx->r2 = 0 | 0XC000;
    // 0x8008919C: sw          $s4, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r20;
    // 0x800891A0: sw          $s3, 0x88($v1)
    MEM_W(0X88, ctx->r3) = ctx->r19;
    // 0x800891A4: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800891A8: lw          $v0, 0x98($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X98);
    // 0x800891AC: addiu       $v1, $v1, 0x90
    ctx->r3 = ADD32(ctx->r3, 0X90);
    // 0x800891B0: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x800891B4: andi        $v1, $v0, 0xF
    ctx->r3 = ctx->r2 & 0XF;
    // 0x800891B8: sltiu       $v0, $v1, 0x8
    ctx->r2 = ctx->r3 < 0X8 ? 1 : 0;
    // 0x800891BC: beq         $v0, $zero, L_80089378
    if (ctx->r2 == 0) {
        // 0x800891C0: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_80089378;
    }
    // 0x800891C0: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800891C4: addiu       $v0, $v0, -0x79B8
    ctx->r2 = ADD32(ctx->r2, -0X79B8);
    // 0x800891C8: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x800891CC: addu        $v1, $v1, $v0
    gpr jr_addend_800891D4 = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x800891D0: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x800891D4: jr          $v0
    // 0x800891D8: nop

    switch (jr_addend_800891D4 >> 2) {
        case 0: goto L_800891DC; break;
        case 1: goto L_80089220; break;
        case 2: goto L_80089264; break;
        case 3: goto L_8008927C; break;
        case 4: goto L_80089294; break;
        case 5: goto L_800892D8; break;
        case 6: goto L_8008931C; break;
        case 7: goto L_80089334; break;
        default: switch_error(__func__, 0x800891D4, 0x80048648);
    }
    // 0x800891D8: nop

L_800891DC:
    // 0x800891DC: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x800891E0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800891E4: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x800891E8: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800891EC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800891F0: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800891F4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800891F8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800891FC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80089200: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80089204: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80089208: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008920C: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x80089210: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80089214: addiu       $v0, $zero, -0x2301
    ctx->r2 = ADD32(0, -0X2301);
    // 0x80089218: j           L_80089378
    // 0x8008921C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80089378;
    // 0x8008921C: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80089220:
    // 0x80089220: lui         $a2, 0x5A5A
    ctx->r6 = S32(0X5A5A << 16);
    // 0x80089224: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80089228: ori         $a2, $a2, 0x5AFF
    ctx->r6 = ctx->r6 | 0X5AFF;
    // 0x8008922C: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80089230: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x80089234: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x80089238: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008923C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x80089240: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80089244: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80089248: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008924C: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80089250: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x80089254: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80089258: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8008925C: j           L_80089378
    // 0x80089260: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80089378;
    // 0x80089260: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_80089264:
    // 0x80089264: lui         $a2, 0x28
    ctx->r6 = S32(0X28 << 16);
    // 0x80089268: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x8008926C: lui         $a3, 0x64FF
    ctx->r7 = S32(0X64FF << 16);
    // 0x80089270: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80089274: j           L_80089348
    // 0x80089278: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
        goto L_80089348;
    // 0x80089278: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
L_8008927C:
    // 0x8008927C: lui         $a2, 0x6478
    ctx->r6 = S32(0X6478 << 16);
    // 0x80089280: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x80089284: lui         $a3, 0xC8C8
    ctx->r7 = S32(0XC8C8 << 16);
    // 0x80089288: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008928C: j           L_80089348
    // 0x80089290: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
        goto L_80089348;
    // 0x80089290: ori         $a3, $a3, 0xFFFF
    ctx->r7 = ctx->r7 | 0XFFFF;
L_80089294:
    // 0x80089294: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x80089298: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008929C: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x800892A0: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800892A4: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800892A8: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800892AC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800892B0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800892B4: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x800892B8: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800892BC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800892C0: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800892C4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800892C8: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800892CC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800892D0: j           L_80089378
    // 0x800892D4: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
        goto L_80089378;
    // 0x800892D4: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
L_800892D8:
    // 0x800892D8: lui         $a2, 0x5A5A
    ctx->r6 = S32(0X5A5A << 16);
    // 0x800892DC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800892E0: ori         $a2, $a2, 0x5AFF
    ctx->r6 = ctx->r6 | 0X5AFF;
    // 0x800892E4: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800892E8: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x800892EC: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800892F0: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800892F4: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800892F8: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800892FC: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80089300: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80089304: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x80089308: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x8008930C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x80089310: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80089314: j           L_80089378
    // 0x80089318: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_80089378;
    // 0x80089318: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_8008931C:
    // 0x8008931C: lui         $a2, 0x320A
    ctx->r6 = S32(0X320A << 16);
    // 0x80089320: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x80089324: lui         $a3, 0x9632
    ctx->r7 = S32(0X9632 << 16);
    // 0x80089328: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008932C: j           L_80089348
    // 0x80089330: ori         $a3, $a3, 0xAFF
    ctx->r7 = ctx->r7 | 0XAFF;
        goto L_80089348;
    // 0x80089330: ori         $a3, $a3, 0xAFF
    ctx->r7 = ctx->r7 | 0XAFF;
L_80089334:
    // 0x80089334: lui         $a2, 0xFF64
    ctx->r6 = S32(0XFF64 << 16);
    // 0x80089338: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x8008933C: lui         $a3, 0xFFFF
    ctx->r7 = S32(0XFFFF << 16);
    // 0x80089340: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80089344: ori         $a3, $a3, 0xFF
    ctx->r7 = ctx->r7 | 0XFF;
L_80089348:
    // 0x80089348: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008934C: lui         $v1, 0xFB00
    ctx->r3 = S32(0XFB00 << 16);
    // 0x80089350: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x80089354: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80089358: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x8008935C: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x80089360: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x80089364: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x80089368: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x8008936C: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x80089370: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x80089374: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
L_80089378:
    // 0x80089378: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x8008937C: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80089380: ori         $a3, $a3, 0x1001
    ctx->r7 = ctx->r7 | 0X1001;
    // 0x80089384: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x80089388: lui         $a2, 0xE700
    ctx->r6 = S32(0XE700 << 16);
    // 0x8008938C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80089390: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80089394: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x80089398: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x8008939C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800893A0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800893A4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800893A8: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800893AC: addiu       $v0, $v0, -0x5758
    ctx->r2 = ADD32(ctx->r2, -0X5758);
    // 0x800893B0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x800893B4: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x800893B8: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800893BC: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800893C0: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x800893C4: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800893C8: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x800893CC: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800893D0: sw          $a3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r7;
    // 0x800893D4: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800893D8: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x800893DC: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800893E0: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800893E4: sw          $a2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r6;
    // 0x800893E8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
L_800893EC:
    // 0x800893EC: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800893F0: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800893F4: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800893F8: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800893FC: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x80089400: jr          $ra
    // 0x80089404: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80089404: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
