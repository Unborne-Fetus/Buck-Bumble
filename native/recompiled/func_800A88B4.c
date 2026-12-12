#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A88B4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A88B4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A88B8: lui         $t0, 0xE300
    ctx->r8 = S32(0XE300 << 16);
    // 0x800A88BC: ori         $t0, $t0, 0xA01
    ctx->r8 = ctx->r8 | 0XA01;
    // 0x800A88C0: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800A88C4: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x800A88C8: lui         $t1, 0x50
    ctx->r9 = S32(0X50 << 16);
    // 0x800A88CC: ori         $t1, $t1, 0x4240
    ctx->r9 = ctx->r9 | 0X4240;
    // 0x800A88D0: lui         $t3, 0xFC11
    ctx->r11 = S32(0XFC11 << 16);
    // 0x800A88D4: ori         $t3, $t3, 0xFE23
    ctx->r11 = ctx->r11 | 0XFE23;
    // 0x800A88D8: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800A88DC: ori         $t4, $t4, 0xC00
    ctx->r12 = ctx->r12 | 0XC00;
    // 0x800A88E0: lui         $t5, 0xE200
    ctx->r13 = S32(0XE200 << 16);
    // 0x800A88E4: ori         $t5, $t5, 0x1E01
    ctx->r13 = ctx->r13 | 0X1E01;
    // 0x800A88E8: lui         $t7, 0xE300
    ctx->r15 = S32(0XE300 << 16);
    // 0x800A88EC: ori         $t7, $t7, 0x1201
    ctx->r15 = ctx->r15 | 0X1201;
    // 0x800A88F0: sw          $s0, 0x0($sp)
    MEM_W(0X0, ctx->r29) = ctx->r16;
    // 0x800A88F4: lui         $s0, 0x705
    ctx->r16 = S32(0X705 << 16);
    // 0x800A88F8: ori         $s0, $s0, 0xC160
    ctx->r16 = ctx->r16 | 0XC160;
    // 0x800A88FC: sw          $s1, 0x4($sp)
    MEM_W(0X4, ctx->r29) = ctx->r17;
    // 0x800A8900: lui         $s1, 0x77F
    ctx->r17 = S32(0X77F << 16);
    // 0x800A8904: ori         $s1, $s1, 0xF200
    ctx->r17 = ctx->r17 | 0XF200;
    // 0x800A8908: sw          $s3, 0xC($sp)
    MEM_W(0XC, ctx->r29) = ctx->r19;
    // 0x800A890C: lui         $s3, 0xF580
    ctx->r19 = S32(0XF580 << 16);
    // 0x800A8910: ori         $s3, $s3, 0x800
    ctx->r19 = ctx->r19 | 0X800;
    // 0x800A8914: sw          $s2, 0x8($sp)
    MEM_W(0X8, ctx->r29) = ctx->r18;
    // 0x800A8918: lui         $s2, 0x5
    ctx->r18 = S32(0X5 << 16);
    // 0x800A891C: ori         $s2, $s2, 0xC160
    ctx->r18 = ctx->r18 | 0XC160;
    // 0x800A8920: sw          $s4, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r20;
    // 0x800A8924: lui         $s4, 0xF
    ctx->r20 = S32(0XF << 16);
    // 0x800A8928: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A892C: ori         $s4, $s4, 0xC1FC
    ctx->r20 = ctx->r20 | 0XC1FC;
    // 0x800A8930: lui         $t6, 0xE700
    ctx->r14 = S32(0XE700 << 16);
    // 0x800A8934: sll         $a0, $a0, 24
    ctx->r4 = S32(ctx->r4 << 24);
    // 0x800A8938: andi        $a1, $a1, 0xFF
    ctx->r5 = ctx->r5 & 0XFF;
    // 0x800A893C: sll         $a1, $a1, 16
    ctx->r5 = S32(ctx->r5 << 16);
    // 0x800A8940: or          $a0, $a0, $a1
    ctx->r4 = ctx->r4 | ctx->r5;
    // 0x800A8944: andi        $a2, $a2, 0xFF
    ctx->r6 = ctx->r6 & 0XFF;
    // 0x800A8948: sll         $a2, $a2, 8
    ctx->r6 = S32(ctx->r6 << 8);
    // 0x800A894C: or          $a0, $a0, $a2
    ctx->r4 = ctx->r4 | ctx->r6;
    // 0x800A8950: lw          $v1, 0x5F30($a3)
    ctx->r3 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A8954: ori         $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 | 0XFF;
    // 0x800A8958: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    // 0x800A895C: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A8960: sw          $t6, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r14;
    // 0x800A8964: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A8968: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800A896C: sw          $t0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r8;
    // 0x800A8970: addiu       $t0, $v1, 0x10
    ctx->r8 = ADD32(ctx->r3, 0X10);
    // 0x800A8974: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A8978: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x800A897C: sw          $t1, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r9;
    // 0x800A8980: addiu       $t1, $v1, 0x18
    ctx->r9 = ADD32(ctx->r3, 0X18);
    // 0x800A8984: sw          $v1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r3;
    // 0x800A8988: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A898C: addiu       $v0, $zero, -0xC07
    ctx->r2 = ADD32(0, -0XC07);
    // 0x800A8990: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A8994: sw          $t3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r11;
    // 0x800A8998: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A899C: addiu       $t0, $v1, 0x20
    ctx->r8 = ADD32(ctx->r3, 0X20);
    // 0x800A89A0: sw          $t1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r9;
    // 0x800A89A4: sw          $t4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r12;
    // 0x800A89A8: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A89AC: addiu       $t1, $v1, 0x28
    ctx->r9 = ADD32(ctx->r3, 0X28);
    // 0x800A89B0: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A89B4: addiu       $t2, $v1, 0x30
    ctx->r10 = ADD32(ctx->r3, 0X30);
    // 0x800A89B8: sw          $t5, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r13;
    // 0x800A89BC: sw          $v0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r2;
    // 0x800A89C0: lui         $v0, 0xF900
    ctx->r2 = S32(0XF900 << 16);
    // 0x800A89C4: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A89C8: addiu       $t0, $v1, 0x38
    ctx->r8 = ADD32(ctx->r3, 0X38);
    // 0x800A89CC: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x800A89D0: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800A89D4: sw          $zero, 0x4($t1)
    MEM_W(0X4, ctx->r9) = 0;
    // 0x800A89D8: sw          $v0, 0x30($v1)
    MEM_W(0X30, ctx->r3) = ctx->r2;
    // 0x800A89DC: sw          $a0, 0x4($t2)
    MEM_W(0X4, ctx->r10) = ctx->r4;
    // 0x800A89E0: addiu       $a0, $v1, 0x40
    ctx->r4 = ADD32(ctx->r3, 0X40);
    // 0x800A89E4: addiu       $a1, $v1, 0x48
    ctx->r5 = ADD32(ctx->r3, 0X48);
    // 0x800A89E8: lui         $v0, 0xFD90
    ctx->r2 = S32(0XFD90 << 16);
    // 0x800A89EC: sw          $t1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r9;
    // 0x800A89F0: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x800A89F4: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A89F8: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x800A89FC: sw          $t7, 0x38($v1)
    MEM_W(0X38, ctx->r3) = ctx->r15;
    // 0x800A8A00: sw          $zero, 0x4($t0)
    MEM_W(0X4, ctx->r8) = 0;
    // 0x800A8A04: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x800A8A08: sw          $v0, 0x40($v1)
    MEM_W(0X40, ctx->r3) = ctx->r2;
    // 0x800A8A0C: lui         $v0, 0x301
    ctx->r2 = S32(0X301 << 16);
    // 0x800A8A10: addiu       $v0, $v0, 0x3000
    ctx->r2 = ADD32(ctx->r2, 0X3000);
    // 0x800A8A14: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A8A18: addiu       $a0, $v1, 0x50
    ctx->r4 = ADD32(ctx->r3, 0X50);
    // 0x800A8A1C: lui         $v0, 0xF590
    ctx->r2 = S32(0XF590 << 16);
    // 0x800A8A20: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x800A8A24: sw          $v0, 0x48($v1)
    MEM_W(0X48, ctx->r3) = ctx->r2;
    // 0x800A8A28: sw          $s0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r16;
    // 0x800A8A2C: addiu       $a1, $v1, 0x58
    ctx->r5 = ADD32(ctx->r3, 0X58);
    // 0x800A8A30: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800A8A34: sw          $v0, 0x50($v1)
    MEM_W(0X50, ctx->r3) = ctx->r2;
    // 0x800A8A38: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800A8A3C: addiu       $a0, $v1, 0x60
    ctx->r4 = ADD32(ctx->r3, 0X60);
    // 0x800A8A40: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800A8A44: sw          $v0, 0x58($v1)
    MEM_W(0X58, ctx->r3) = ctx->r2;
    // 0x800A8A48: addiu       $v0, $v1, 0x68
    ctx->r2 = ADD32(ctx->r3, 0X68);
    // 0x800A8A4C: sw          $a1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r5;
    // 0x800A8A50: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x800A8A54: sw          $s1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r17;
    // 0x800A8A58: sw          $t6, 0x60($v1)
    MEM_W(0X60, ctx->r3) = ctx->r14;
    // 0x800A8A5C: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800A8A60: addiu       $a0, $v1, 0x70
    ctx->r4 = ADD32(ctx->r3, 0X70);
    // 0x800A8A64: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A8A68: sw          $s3, 0x68($v1)
    MEM_W(0X68, ctx->r3) = ctx->r19;
    // 0x800A8A6C: sw          $s2, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r18;
    // 0x800A8A70: addiu       $v0, $v1, 0x78
    ctx->r2 = ADD32(ctx->r3, 0X78);
    // 0x800A8A74: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x800A8A78: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A8A7C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800A8A80: sw          $v0, 0x70($v1)
    MEM_W(0X70, ctx->r3) = ctx->r2;
    // 0x800A8A84: sw          $s4, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r20;
    // 0x800A8A88: lw          $s4, 0x10($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X10);
    // 0x800A8A8C: lw          $s3, 0xC($sp)
    ctx->r19 = MEM_W(ctx->r29, 0XC);
    // 0x800A8A90: lw          $s2, 0x8($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X8);
    // 0x800A8A94: lw          $s1, 0x4($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X4);
    // 0x800A8A98: lw          $s0, 0x0($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X0);
    // 0x800A8A9C: jr          $ra
    // 0x800A8AA0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A8AA0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
