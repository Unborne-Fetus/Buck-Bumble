#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80089F04(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80089F04: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80089F08: addu        $t8, $a0, $zero
    ctx->r24 = ADD32(ctx->r4, 0);
    // 0x80089F0C: sw          $s6, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r22;
    // 0x80089F10: sw          $s5, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r21;
    // 0x80089F14: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x80089F18: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x80089F1C: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x80089F20: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x80089F24: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x80089F28: lw          $v0, 0x90($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X90);
    // 0x80089F2C: bne         $v0, $zero, L_8008A394
    if (ctx->r2 != 0) {
        // 0x80089F30: nop
    
            goto L_8008A394;
    }
    // 0x80089F30: nop

    // 0x80089F34: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x80089F38: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x80089F3C: slti        $v0, $v0, 0x9
    ctx->r2 = SIGNED(ctx->r2) < 0X9 ? 1 : 0;
    // 0x80089F40: beq         $v0, $zero, L_8008A394
    if (ctx->r2 == 0) {
        // 0x80089F44: lui         $a0, 0xD9DC
        ctx->r4 = S32(0XD9DC << 16);
            goto L_8008A394;
    }
    // 0x80089F44: lui         $a0, 0xD9DC
    ctx->r4 = S32(0XD9DC << 16);
    // 0x80089F48: ori         $a0, $a0, 0xFFFB
    ctx->r4 = ctx->r4 | 0XFFFB;
    // 0x80089F4C: lui         $t0, 0xFC30
    ctx->r8 = S32(0XFC30 << 16);
    // 0x80089F50: ori         $t0, $t0, 0xFFFF
    ctx->r8 = ctx->r8 | 0XFFFF;
    // 0x80089F54: lui         $a2, 0x5FFE
    ctx->r6 = S32(0X5FFE << 16);
    // 0x80089F58: ori         $a2, $a2, 0xF238
    ctx->r6 = ctx->r6 | 0XF238;
    // 0x80089F5C: lui         $t1, 0xE200
    ctx->r9 = S32(0XE200 << 16);
    // 0x80089F60: ori         $t1, $t1, 0x1C
    ctx->r9 = ctx->r9 | 0X1C;
    // 0x80089F64: lui         $a3, 0x50
    ctx->r7 = S32(0X50 << 16);
    // 0x80089F68: ori         $a3, $a3, 0x49D0
    ctx->r7 = ctx->r7 | 0X49D0;
    // 0x80089F6C: lui         $s2, 0xD700
    ctx->r18 = S32(0XD700 << 16);
    // 0x80089F70: ori         $s2, $s2, 0x2
    ctx->r18 = ctx->r18 | 0X2;
    // 0x80089F74: lui         $s1, 0x8000
    ctx->r17 = S32(0X8000 << 16);
    // 0x80089F78: ori         $s1, $s1, 0x8000
    ctx->r17 = ctx->r17 | 0X8000;
    // 0x80089F7C: lui         $t4, 0xF500
    ctx->r12 = S32(0XF500 << 16);
    // 0x80089F80: ori         $t4, $t4, 0x100
    ctx->r12 = ctx->r12 | 0X100;
    // 0x80089F84: lui         $t5, 0x703
    ctx->r13 = S32(0X703 << 16);
    // 0x80089F88: ori         $t5, $t5, 0xC000
    ctx->r13 = ctx->r13 | 0XC000;
    // 0x80089F8C: lui         $s3, 0x73F
    ctx->r19 = S32(0X73F << 16);
    // 0x80089F90: ori         $s3, $s3, 0xF200
    ctx->r19 = ctx->r19 | 0XF200;
    // 0x80089F94: lui         $s4, 0xF580
    ctx->r20 = S32(0XF580 << 16);
    // 0x80089F98: ori         $s4, $s4, 0x800
    ctx->r20 = ctx->r20 | 0X800;
    // 0x80089F9C: lui         $s6, 0xF
    ctx->r22 = S32(0XF << 16);
    // 0x80089FA0: ori         $s6, $s6, 0xC0FC
    ctx->r22 = ctx->r22 | 0XC0FC;
    // 0x80089FA4: lui         $s5, 0xE300
    ctx->r21 = S32(0XE300 << 16);
    // 0x80089FA8: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x80089FAC: ori         $s5, $s5, 0x1001
    ctx->r21 = ctx->r21 | 0X1001;
    // 0x80089FB0: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x80089FB4: lui         $s0, 0x700
    ctx->r16 = S32(0X700 << 16);
    // 0x80089FB8: lw          $v1, 0x5F30($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X5F30);
    // 0x80089FBC: lui         $t7, 0xE600
    ctx->r15 = S32(0XE600 << 16);
    // 0x80089FC0: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x80089FC4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x80089FC8: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x80089FCC: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80089FD0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x80089FD4: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x80089FD8: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x80089FDC: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x80089FE0: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x80089FE4: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x80089FE8: sw          $t0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r8;
    // 0x80089FEC: sw          $a2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r6;
    // 0x80089FF0: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x80089FF4: addiu       $t3, $v1, 0x20
    ctx->r11 = ADD32(ctx->r3, 0X20);
    // 0x80089FF8: addiu       $t2, $v1, 0x28
    ctx->r10 = ADD32(ctx->r3, 0X28);
    // 0x80089FFC: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x8008A000: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x8008A004: sw          $t1, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r9;
    // 0x8008A008: sw          $a3, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r7;
    // 0x8008A00C: sw          $s2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r18;
    // 0x8008A010: sw          $s1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r17;
    // 0x8008A014: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x8008A018: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008A01C: addiu       $a0, $a0, 0x6E0C
    ctx->r4 = ADD32(ctx->r4, 0X6E0C);
    // 0x8008A020: addiu       $a2, $v1, 0x30
    ctx->r6 = ADD32(ctx->r3, 0X30);
    // 0x8008A024: addiu       $a3, $v1, 0x38
    ctx->r7 = ADD32(ctx->r3, 0X38);
    // 0x8008A028: addiu       $t0, $v1, 0x40
    ctx->r8 = ADD32(ctx->r3, 0X40);
    // 0x8008A02C: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x8008A030: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x8008A034: addiu       $t1, $v1, 0x48
    ctx->r9 = ADD32(ctx->r3, 0X48);
    // 0x8008A038: sw          $t3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r11;
    // 0x8008A03C: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x8008A040: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x8008A044: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8008A048: lbu         $a0, 0x0($v0)
    ctx->r4 = MEM_BU(ctx->r2, 0X0);
    // 0x8008A04C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008A050: addiu       $v0, $v0, 0x6D58
    ctx->r2 = ADD32(ctx->r2, 0X6D58);
    // 0x8008A054: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x8008A058: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x8008A05C: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x8008A060: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x8008A064: sll         $a0, $a0, 5
    ctx->r4 = S32(ctx->r4 << 5);
    // 0x8008A068: addu        $a0, $a0, $v0
    ctx->r4 = ADD32(ctx->r4, ctx->r2);
    // 0x8008A06C: lui         $v0, 0xE800
    ctx->r2 = S32(0XE800 << 16);
    // 0x8008A070: sw          $a0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r4;
    // 0x8008A074: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x8008A078: lui         $v0, 0xF000
    ctx->r2 = S32(0XF000 << 16);
    // 0x8008A07C: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x8008A080: sw          $t4, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r12;
    // 0x8008A084: addiu       $t4, $v1, 0x50
    ctx->r12 = ADD32(ctx->r3, 0X50);
    // 0x8008A088: addiu       $t2, $v1, 0x58
    ctx->r10 = ADD32(ctx->r3, 0X58);
    // 0x8008A08C: sw          $s0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r16;
    // 0x8008A090: sw          $t7, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r15;
    // 0x8008A094: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x8008A098: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x8008A09C: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x8008A0A0: addiu       $a2, $v1, 0x60
    ctx->r6 = ADD32(ctx->r3, 0X60);
    // 0x8008A0A4: addiu       $a3, $v1, 0x68
    ctx->r7 = ADD32(ctx->r3, 0X68);
    // 0x8008A0A8: sw          $t5, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r13;
    // 0x8008A0AC: addiu       $t0, $v1, 0x70
    ctx->r8 = ADD32(ctx->r3, 0X70);
    // 0x8008A0B0: sw          $t4, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r12;
    // 0x8008A0B4: sw          $t6, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r14;
    // 0x8008A0B8: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x8008A0BC: addiu       $t1, $v1, 0x78
    ctx->r9 = ADD32(ctx->r3, 0X78);
    // 0x8008A0C0: addiu       $t3, $v1, 0x80
    ctx->r11 = ADD32(ctx->r3, 0X80);
    // 0x8008A0C4: addiu       $t5, $v1, 0x88
    ctx->r13 = ADD32(ctx->r3, 0X88);
    // 0x8008A0C8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8008A0CC: sw          $v0, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r2;
    // 0x8008A0D0: lw          $v0, 0x8C($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X8C);
    // 0x8008A0D4: addiu       $a0, $a0, 0x6DD8
    ctx->r4 = ADD32(ctx->r4, 0X6DD8);
    // 0x8008A0D8: sw          $t2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r10;
    // 0x8008A0DC: sw          $a2, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r6;
    // 0x8008A0E0: sw          $a3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r7;
    // 0x8008A0E4: sw          $t0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r8;
    // 0x8008A0E8: sw          $t1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r9;
    // 0x8008A0EC: sw          $t3, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r11;
    // 0x8008A0F0: sw          $t5, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r13;
    // 0x8008A0F4: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x8008A0F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8008A0FC: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8008A100: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x8008A104: addiu       $a0, $v1, 0x90
    ctx->r4 = ADD32(ctx->r3, 0X90);
    // 0x8008A108: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x8008A10C: sw          $v0, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r2;
    // 0x8008A110: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x8008A114: sw          $v0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r2;
    // 0x8008A118: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x8008A11C: sw          $s0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r16;
    // 0x8008A120: sw          $t7, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r15;
    // 0x8008A124: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x8008A128: sw          $v0, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r2;
    // 0x8008A12C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x8008A130: sw          $s3, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r19;
    // 0x8008A134: sw          $t6, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r14;
    // 0x8008A138: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x8008A13C: sw          $s4, 0x78($v1)
    MEM_W(0X78, ctx->r3) = ctx->r20;
    // 0x8008A140: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x8008A144: sw          $v0, 0x80($v1)
    MEM_W(0X80, ctx->r3) = ctx->r2;
    // 0x8008A148: ori         $v0, $zero, 0xC000
    ctx->r2 = 0 | 0XC000;
    // 0x8008A14C: sw          $s6, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r22;
    // 0x8008A150: sw          $s5, 0x88($v1)
    MEM_W(0X88, ctx->r3) = ctx->r21;
    // 0x8008A154: sw          $v0, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r2;
    // 0x8008A158: sw          $s2, 0x90($v1)
    MEM_W(0X90, ctx->r3) = ctx->r18;
    // 0x8008A15C: sw          $s1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r17;
    // 0x8008A160: lw          $v0, 0x98($t8)
    ctx->r2 = MEM_W(ctx->r24, 0X98);
    // 0x8008A164: addiu       $v1, $v1, 0x98
    ctx->r3 = ADD32(ctx->r3, 0X98);
    // 0x8008A168: sw          $v1, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r3;
    // 0x8008A16C: andi        $v1, $v0, 0xF
    ctx->r3 = ctx->r2 & 0XF;
    // 0x8008A170: sltiu       $v0, $v1, 0x8
    ctx->r2 = ctx->r3 < 0X8 ? 1 : 0;
    // 0x8008A174: beq         $v0, $zero, L_8008A320
    if (ctx->r2 == 0) {
        // 0x8008A178: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_8008A320;
    }
    // 0x8008A178: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x8008A17C: addiu       $v0, $v0, -0x7940
    ctx->r2 = ADD32(ctx->r2, -0X7940);
    // 0x8008A180: sll         $v1, $v1, 2
    ctx->r3 = S32(ctx->r3 << 2);
    // 0x8008A184: addu        $v1, $v1, $v0
    gpr jr_addend_8008A18C = ctx->r3;
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8008A188: lw          $v0, 0x0($v1)
    ctx->r2 = ADD32(ctx->r3, 0X0);
    // 0x8008A18C: jr          $v0
    // 0x8008A190: nop

    switch (jr_addend_8008A18C >> 2) {
        case 0: goto L_8008A194; break;
        case 1: goto L_8008A1AC; break;
        case 2: goto L_8008A1E4; break;
        case 3: goto L_8008A1FC; break;
        case 4: goto L_8008A23C; break;
        case 5: goto L_8008A280; break;
        case 6: goto L_8008A2C4; break;
        case 7: goto L_8008A2DC; break;
        default: switch_error(__func__, 0x8008A18C, 0x800486C0);
    }
    // 0x8008A190: nop

L_8008A194:
    // 0x8008A194: lui         $a2, 0xFF32
    ctx->r6 = S32(0XFF32 << 16);
    // 0x8008A198: ori         $a2, $a2, 0x5FF
    ctx->r6 = ctx->r6 | 0X5FF;
    // 0x8008A19C: lui         $a3, 0xFFF5
    ctx->r7 = S32(0XFFF5 << 16);
    // 0x8008A1A0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A1A4: j           L_8008A2F0
    // 0x8008A1A8: ori         $a3, $a3, 0x8CFF
    ctx->r7 = ctx->r7 | 0X8CFF;
        goto L_8008A2F0;
    // 0x8008A1A8: ori         $a3, $a3, 0x8CFF
    ctx->r7 = ctx->r7 | 0X8CFF;
L_8008A1AC:
    // 0x8008A1AC: lui         $a2, 0x5A5A
    ctx->r6 = S32(0X5A5A << 16);
    // 0x8008A1B0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A1B4: ori         $a2, $a2, 0x5AFF
    ctx->r6 = ctx->r6 | 0X5AFF;
    // 0x8008A1B8: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A1BC: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x8008A1C0: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008A1C4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008A1C8: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008A1CC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8008A1D0: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A1D4: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A1D8: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008A1DC: j           L_8008A22C
    // 0x8008A1E0: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
        goto L_8008A22C;
    // 0x8008A1E0: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
L_8008A1E4:
    // 0x8008A1E4: lui         $a2, 0x28
    ctx->r6 = S32(0X28 << 16);
    // 0x8008A1E8: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x8008A1EC: lui         $a3, 0x64FF
    ctx->r7 = S32(0X64FF << 16);
    // 0x8008A1F0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A1F4: j           L_8008A2F0
    // 0x8008A1F8: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
        goto L_8008A2F0;
    // 0x8008A1F8: ori         $a3, $a3, 0x64FF
    ctx->r7 = ctx->r7 | 0X64FF;
L_8008A1FC:
    // 0x8008A1FC: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A200: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A204: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x8008A208: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008A20C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008A210: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008A214: ori         $v0, $zero, 0xFFFF
    ctx->r2 = 0 | 0XFFFF;
    // 0x8008A218: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x8008A21C: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8008A220: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A224: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A228: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
L_8008A22C:
    // 0x8008A22C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8008A230: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x8008A234: j           L_8008A320
    // 0x8008A238: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_8008A320;
    // 0x8008A238: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_8008A23C:
    // 0x8008A23C: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x8008A240: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A244: ori         $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 | 0XFFFF;
    // 0x8008A248: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A24C: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x8008A250: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008A254: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008A258: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008A25C: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x8008A260: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x8008A264: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8008A268: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A26C: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A270: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008A274: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8008A278: j           L_8008A320
    // 0x8008A27C: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
        goto L_8008A320;
    // 0x8008A27C: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
L_8008A280:
    // 0x8008A280: lui         $a2, 0x5A5A
    ctx->r6 = S32(0X5A5A << 16);
    // 0x8008A284: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A288: ori         $a2, $a2, 0x5AFF
    ctx->r6 = ctx->r6 | 0X5AFF;
    // 0x8008A28C: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A290: lui         $v0, 0xFB00
    ctx->r2 = S32(0XFB00 << 16);
    // 0x8008A294: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x8008A298: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008A29C: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x8008A2A0: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x8008A2A4: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A2A8: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A2AC: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x8008A2B0: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x8008A2B4: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8008A2B8: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x8008A2BC: j           L_8008A320
    // 0x8008A2C0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
        goto L_8008A320;
    // 0x8008A2C0: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
L_8008A2C4:
    // 0x8008A2C4: lui         $a2, 0x6432
    ctx->r6 = S32(0X6432 << 16);
    // 0x8008A2C8: ori         $a2, $a2, 0x32FF
    ctx->r6 = ctx->r6 | 0X32FF;
    // 0x8008A2CC: lui         $a3, 0xC850
    ctx->r7 = S32(0XC850 << 16);
    // 0x8008A2D0: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A2D4: j           L_8008A2F0
    // 0x8008A2D8: ori         $a3, $a3, 0x5AFF
    ctx->r7 = ctx->r7 | 0X5AFF;
        goto L_8008A2F0;
    // 0x8008A2D8: ori         $a3, $a3, 0x5AFF
    ctx->r7 = ctx->r7 | 0X5AFF;
L_8008A2DC:
    // 0x8008A2DC: lui         $a2, 0xFF00
    ctx->r6 = S32(0XFF00 << 16);
    // 0x8008A2E0: ori         $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 | 0XFF;
    // 0x8008A2E4: lui         $a3, 0xF0F0
    ctx->r7 = S32(0XF0F0 << 16);
    // 0x8008A2E8: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A2EC: ori         $a3, $a3, 0xFF
    ctx->r7 = ctx->r7 | 0XFF;
L_8008A2F0:
    // 0x8008A2F0: lw          $v0, 0x5F30($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A2F4: lui         $v1, 0xFB00
    ctx->r3 = S32(0XFB00 << 16);
    // 0x8008A2F8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x8008A2FC: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8008A300: sw          $v1, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r3;
    // 0x8008A304: addiu       $v1, $v0, 0x8
    ctx->r3 = ADD32(ctx->r2, 0X8);
    // 0x8008A308: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A30C: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A310: lui         $v1, 0xFA00
    ctx->r3 = S32(0XFA00 << 16);
    // 0x8008A314: sw          $a2, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r6;
    // 0x8008A318: sw          $v1, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r3;
    // 0x8008A31C: sw          $a3, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r7;
L_8008A320:
    // 0x8008A320: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x8008A324: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x8008A328: ori         $a3, $a3, 0x1001
    ctx->r7 = ctx->r7 | 0X1001;
    // 0x8008A32C: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x8008A330: lui         $a2, 0xE700
    ctx->r6 = S32(0XE700 << 16);
    // 0x8008A334: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x8008A338: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8008A33C: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x8008A340: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x8008A344: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008A348: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8008A34C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x8008A350: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8008A354: addiu       $v0, $v0, 0x4DB0
    ctx->r2 = ADD32(ctx->r2, 0X4DB0);
    // 0x8008A358: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x8008A35C: addiu       $v0, $v1, 0x10
    ctx->r2 = ADD32(ctx->r3, 0X10);
    // 0x8008A360: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x8008A364: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x8008A368: sw          $a2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r6;
    // 0x8008A36C: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x8008A370: addiu       $a1, $v1, 0x18
    ctx->r5 = ADD32(ctx->r3, 0X18);
    // 0x8008A374: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A378: sw          $a3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r7;
    // 0x8008A37C: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x8008A380: addiu       $v0, $v1, 0x20
    ctx->r2 = ADD32(ctx->r3, 0X20);
    // 0x8008A384: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x8008A388: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x8008A38C: sw          $a2, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r6;
    // 0x8008A390: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
L_8008A394:
    // 0x8008A394: lw          $s6, 0x18($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X18);
    // 0x8008A398: lw          $s5, 0x14($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X14);
    // 0x8008A39C: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x8008A3A0: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x8008A3A4: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x8008A3A8: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x8008A3AC: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x8008A3B0: jr          $ra
    // 0x8008A3B4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x8008A3B4: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
