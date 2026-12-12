#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A6A08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A6A08: addiu       $sp, $sp, -0x78
    ctx->r29 = ADD32(ctx->r29, -0X78);
    // 0x800A6A0C: addiu       $a0, $a0, 0x5
    ctx->r4 = ADD32(ctx->r4, 0X5);
    // 0x800A6A10: lui         $v1, 0x1062
    ctx->r3 = S32(0X1062 << 16);
    // 0x800A6A14: ori         $v1, $v1, 0x4DD3
    ctx->r3 = ctx->r3 | 0X4DD3;
    // 0x800A6A18: sw          $s0, 0x50($sp)
    MEM_W(0X50, ctx->r29) = ctx->r16;
    // 0x800A6A1C: lui         $s0, 0x705
    ctx->r16 = S32(0X705 << 16);
    // 0x800A6A20: ori         $s0, $s0, 0x4150
    ctx->r16 = ctx->r16 | 0X4150;
    // 0x800A6A24: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800A6A28: lui         $s0, 0x73F
    ctx->r16 = S32(0X73F << 16);
    // 0x800A6A2C: ori         $s0, $s0, 0xF100
    ctx->r16 = ctx->r16 | 0XF100;
    // 0x800A6A30: sw          $s0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r16;
    // 0x800A6A34: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A6A38: ori         $s0, $s0, 0x1000
    ctx->r16 = ctx->r16 | 0X1000;
    // 0x800A6A3C: sw          $s0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r16;
    // 0x800A6A40: lui         $s0, 0x5
    ctx->r16 = S32(0X5 << 16);
    // 0x800A6A44: ori         $s0, $s0, 0x4150
    ctx->r16 = ctx->r16 | 0X4150;
    // 0x800A6A48: sw          $s0, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r16;
    // 0x800A6A4C: lui         $s0, 0x7
    ctx->r16 = S32(0X7 << 16);
    // 0x800A6A50: ori         $s0, $s0, 0xC07C
    ctx->r16 = ctx->r16 | 0XC07C;
    // 0x800A6A54: sw          $s0, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r16;
    // 0x800A6A58: lui         $s0, 0x51EB
    ctx->r16 = S32(0X51EB << 16);
    // 0x800A6A5C: ori         $s0, $s0, 0x851F
    ctx->r16 = ctx->r16 | 0X851F;
    // 0x800A6A60: addiu       $t0, $a0, 0x10
    ctx->r8 = ADD32(ctx->r4, 0X10);
    // 0x800A6A64: sll         $t2, $a0, 2
    ctx->r10 = S32(ctx->r4 << 2);
    // 0x800A6A68: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x800A6A6C: sw          $s0, 0x3C($sp)
    MEM_W(0X3C, ctx->r29) = ctx->r16;
    // 0x800A6A70: lui         $s0, 0x6666
    ctx->r16 = S32(0X6666 << 16);
    // 0x800A6A74: ori         $s0, $s0, 0x6667
    ctx->r16 = ctx->r16 | 0X6667;
    // 0x800A6A78: addiu       $t3, $a0, 0x10
    ctx->r11 = ADD32(ctx->r4, 0X10);
    // 0x800A6A7C: sll         $t5, $a0, 2
    ctx->r13 = S32(ctx->r4 << 2);
    // 0x800A6A80: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x800A6A84: addiu       $t6, $a0, 0x10
    ctx->r14 = ADD32(ctx->r4, 0X10);
    // 0x800A6A88: sll         $t7, $a0, 2
    ctx->r15 = S32(ctx->r4 << 2);
    // 0x800A6A8C: addiu       $a0, $a0, 0xC
    ctx->r4 = ADD32(ctx->r4, 0XC);
    // 0x800A6A90: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6A94: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x800A6A98: lw          $t1, -0x69B8($v0)
    ctx->r9 = MEM_W(ctx->r2, -0X69B8);
    // 0x800A6A9C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A6AA0: sw          $s0, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r16;
    // 0x800A6AA4: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6AA8: addiu       $s0, $s0, 0x5A60
    ctx->r16 = ADD32(ctx->r16, 0X5A60);
    // 0x800A6AAC: addiu       $a1, $a1, 0x10
    ctx->r5 = ADD32(ctx->r5, 0X10);
    // 0x800A6AB0: sll         $t0, $t0, 2
    ctx->r8 = S32(ctx->r8 << 2);
    // 0x800A6AB4: andi        $t0, $t0, 0xFFF
    ctx->r8 = ctx->r8 & 0XFFF;
    // 0x800A6AB8: sll         $t0, $t0, 12
    ctx->r8 = S32(ctx->r8 << 12);
    // 0x800A6ABC: andi        $t2, $t2, 0xFFF
    ctx->r10 = ctx->r10 & 0XFFF;
    // 0x800A6AC0: sll         $t2, $t2, 12
    ctx->r10 = S32(ctx->r10 << 12);
    // 0x800A6AC4: sll         $t3, $t3, 2
    ctx->r11 = S32(ctx->r11 << 2);
    // 0x800A6AC8: andi        $t3, $t3, 0xFFF
    ctx->r11 = ctx->r11 & 0XFFF;
    // 0x800A6ACC: sll         $t3, $t3, 12
    ctx->r11 = S32(ctx->r11 << 12);
    // 0x800A6AD0: andi        $t5, $t5, 0xFFF
    ctx->r13 = ctx->r13 & 0XFFF;
    // 0x800A6AD4: sll         $t5, $t5, 12
    ctx->r13 = S32(ctx->r13 << 12);
    // 0x800A6AD8: sll         $t6, $t6, 2
    ctx->r14 = S32(ctx->r14 << 2);
    // 0x800A6ADC: andi        $t6, $t6, 0xFFF
    ctx->r14 = ctx->r14 & 0XFFF;
    // 0x800A6AE0: sll         $t6, $t6, 12
    ctx->r14 = S32(ctx->r14 << 12);
    // 0x800A6AE4: andi        $t7, $t7, 0xFFF
    ctx->r15 = ctx->r15 & 0XFFF;
    // 0x800A6AE8: lw          $a2, 0x5F30($a3)
    ctx->r6 = MEM_W(ctx->r7, 0X5F30);
    // 0x800A6AEC: sll         $t7, $t7, 12
    ctx->r15 = S32(ctx->r15 << 12);
    // 0x800A6AF0: sw          $ra, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r31;
    // 0x800A6AF4: sw          $fp, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r30;
    // 0x800A6AF8: sw          $s7, 0x6C($sp)
    MEM_W(0X6C, ctx->r29) = ctx->r23;
    // 0x800A6AFC: sw          $s6, 0x68($sp)
    MEM_W(0X68, ctx->r29) = ctx->r22;
    // 0x800A6B00: sw          $s5, 0x64($sp)
    MEM_W(0X64, ctx->r29) = ctx->r21;
    // 0x800A6B04: sw          $s4, 0x60($sp)
    MEM_W(0X60, ctx->r29) = ctx->r20;
    // 0x800A6B08: sw          $s3, 0x5C($sp)
    MEM_W(0X5C, ctx->r29) = ctx->r19;
    // 0x800A6B0C: sw          $s2, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r18;
    // 0x800A6B10: sw          $s1, 0x54($sp)
    MEM_W(0X54, ctx->r29) = ctx->r17;
    // 0x800A6B14: sw          $s0, 0x5F2C($v0)
    MEM_W(0X5F2C, ctx->r2) = ctx->r16;
    // 0x800A6B18: addu        $t4, $a2, $zero
    ctx->r12 = ADD32(ctx->r6, 0);
    // 0x800A6B1C: addiu       $a2, $a2, 0x8
    ctx->r6 = ADD32(ctx->r6, 0X8);
    // 0x800A6B20: lui         $s0, 0xFD10
    ctx->r16 = S32(0XFD10 << 16);
    // 0x800A6B24: addiu       $s1, $a2, 0x8
    ctx->r17 = ADD32(ctx->r6, 0X8);
    // 0x800A6B28: addiu       $s2, $a2, 0x10
    ctx->r18 = ADD32(ctx->r6, 0X10);
    // 0x800A6B2C: addiu       $s3, $a2, 0x18
    ctx->r19 = ADD32(ctx->r6, 0X18);
    // 0x800A6B30: addiu       $s5, $a2, 0x20
    ctx->r21 = ADD32(ctx->r6, 0X20);
    // 0x800A6B34: addiu       $s6, $a2, 0x28
    ctx->r22 = ADD32(ctx->r6, 0X28);
    // 0x800A6B38: addiu       $t8, $a2, 0x30
    ctx->r24 = ADD32(ctx->r6, 0X30);
    // 0x800A6B3C: addiu       $s7, $a2, 0x38
    ctx->r23 = ADD32(ctx->r6, 0X38);
    // 0x800A6B40: sw          $s0, 0x0($t4)
    MEM_W(0X0, ctx->r12) = ctx->r16;
    // 0x800A6B44: addiu       $s0, $a2, 0x40
    ctx->r16 = ADD32(ctx->r6, 0X40);
    // 0x800A6B48: sra         $v0, $t1, 31
    ctx->r2 = S32(SIGNED(ctx->r9) >> 31);
    // 0x800A6B4C: addiu       $t9, $a2, 0x88
    ctx->r25 = ADD32(ctx->r6, 0X88);
    // 0x800A6B50: addiu       $s4, $a2, 0x90
    ctx->r20 = ADD32(ctx->r6, 0X90);
    // 0x800A6B54: mult        $t1, $v1
    result = S64(S32(ctx->r9)) * S64(S32(ctx->r3)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A6B58: sw          $a2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r6;
    // 0x800A6B5C: sw          $s1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r17;
    // 0x800A6B60: sw          $s2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r18;
    // 0x800A6B64: sw          $s3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r19;
    // 0x800A6B68: sw          $s5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r21;
    // 0x800A6B6C: sw          $s6, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r22;
    // 0x800A6B70: sw          $t8, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r24;
    // 0x800A6B74: sw          $s7, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r23;
    // 0x800A6B78: sw          $s0, 0x48($sp)
    MEM_W(0X48, ctx->r29) = ctx->r16;
    // 0x800A6B7C: sw          $s0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r16;
    // 0x800A6B80: mfhi        $s0
    ctx->r16 = hi;
    // 0x800A6B84: sra         $v1, $s0, 6
    ctx->r3 = S32(SIGNED(ctx->r16) >> 6);
    // 0x800A6B88: subu        $fp, $v1, $v0
    ctx->r30 = SUB32(ctx->r3, ctx->r2);
    // 0x800A6B8C: sll         $v1, $fp, 2
    ctx->r3 = S32(ctx->r30 << 2);
    // 0x800A6B90: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6B94: addiu       $s0, $s0, 0x5A90
    ctx->r16 = ADD32(ctx->r16, 0X5A90);
    // 0x800A6B98: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x800A6B9C: sll         $v0, $fp, 5
    ctx->r2 = S32(ctx->r30 << 5);
    // 0x800A6BA0: subu        $v0, $v0, $fp
    ctx->r2 = SUB32(ctx->r2, ctx->r30);
    // 0x800A6BA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A6BA8: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800A6BAC: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A6BB0: subu        $t1, $t1, $v0
    ctx->r9 = SUB32(ctx->r9, ctx->r2);
    // 0x800A6BB4: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800A6BB8: lui         $v0, 0xE400
    ctx->r2 = S32(0XE400 << 16);
    // 0x800A6BBC: sw          $v1, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r3;
    // 0x800A6BC0: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A6BC4: addiu       $t4, $a1, 0x10
    ctx->r12 = ADD32(ctx->r5, 0X10);
    // 0x800A6BC8: sll         $t4, $t4, 2
    ctx->r12 = S32(ctx->r12 << 2);
    // 0x800A6BCC: andi        $t4, $t4, 0xFFF
    ctx->r12 = ctx->r12 & 0XFFF;
    // 0x800A6BD0: or          $t4, $t4, $v0
    ctx->r12 = ctx->r12 | ctx->r2;
    // 0x800A6BD4: or          $t0, $t0, $t4
    ctx->r8 = ctx->r8 | ctx->r12;
    // 0x800A6BD8: or          $t3, $t3, $t4
    ctx->r11 = ctx->r11 | ctx->r12;
    // 0x800A6BDC: sw          $s0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r16;
    // 0x800A6BE0: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A6BE4: or          $t6, $t6, $t4
    ctx->r14 = ctx->r14 | ctx->r12;
    // 0x800A6BE8: sw          $s0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r16;
    // 0x800A6BEC: lui         $s0, 0xE600
    ctx->r16 = S32(0XE600 << 16);
    // 0x800A6BF0: sw          $s0, 0x8($a2)
    MEM_W(0X8, ctx->r6) = ctx->r16;
    // 0x800A6BF4: sw          $zero, 0x4($s1)
    MEM_W(0X4, ctx->r17) = 0;
    // 0x800A6BF8: lui         $s0, 0xF300
    ctx->r16 = S32(0XF300 << 16);
    // 0x800A6BFC: sw          $s0, 0x10($a2)
    MEM_W(0X10, ctx->r6) = ctx->r16;
    // 0x800A6C00: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x800A6C04: addiu       $s1, $a2, 0x60
    ctx->r17 = ADD32(ctx->r6, 0X60);
    // 0x800A6C08: sw          $s0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r16;
    // 0x800A6C0C: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800A6C10: sw          $s0, 0x18($a2)
    MEM_W(0X18, ctx->r6) = ctx->r16;
    // 0x800A6C14: sw          $zero, 0x4($s3)
    MEM_W(0X4, ctx->r19) = 0;
    // 0x800A6C18: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A6C1C: addiu       $s2, $a2, 0x68
    ctx->r18 = ADD32(ctx->r6, 0X68);
    // 0x800A6C20: sw          $s0, 0x20($a2)
    MEM_W(0X20, ctx->r6) = ctx->r16;
    // 0x800A6C24: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x800A6C28: addiu       $s3, $a2, 0x70
    ctx->r19 = ADD32(ctx->r6, 0X70);
    // 0x800A6C2C: sw          $s0, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r16;
    // 0x800A6C30: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800A6C34: sw          $s0, 0x28($a2)
    MEM_W(0X28, ctx->r6) = ctx->r16;
    // 0x800A6C38: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A6C3C: addiu       $s5, $a2, 0x78
    ctx->r21 = ADD32(ctx->r6, 0X78);
    // 0x800A6C40: sw          $s0, 0x4($s6)
    MEM_W(0X4, ctx->r22) = ctx->r16;
    // 0x800A6C44: sll         $s0, $a1, 2
    ctx->r16 = S32(ctx->r5 << 2);
    // 0x800A6C48: andi        $s0, $s0, 0xFFF
    ctx->r16 = ctx->r16 & 0XFFF;
    // 0x800A6C4C: or          $t2, $t2, $s0
    ctx->r10 = ctx->r10 | ctx->r16;
    // 0x800A6C50: sw          $t0, 0x30($a2)
    MEM_W(0X30, ctx->r6) = ctx->r8;
    // 0x800A6C54: sw          $s0, 0x38($sp)
    MEM_W(0X38, ctx->r29) = ctx->r16;
    // 0x800A6C58: sw          $t2, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r10;
    // 0x800A6C5C: lui         $s0, 0xE100
    ctx->r16 = S32(0XE100 << 16);
    // 0x800A6C60: sw          $s0, 0x38($a2)
    MEM_W(0X38, ctx->r6) = ctx->r16;
    // 0x800A6C64: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6C68: addiu       $s0, $s0, 0x5A60
    ctx->r16 = ADD32(ctx->r16, 0X5A60);
    // 0x800A6C6C: addiu       $s6, $a2, 0x48
    ctx->r22 = ADD32(ctx->r6, 0X48);
    // 0x800A6C70: addiu       $t0, $a2, 0x50
    ctx->r8 = ADD32(ctx->r6, 0X50);
    // 0x800A6C74: addiu       $t2, $a2, 0x58
    ctx->r10 = ADD32(ctx->r6, 0X58);
    // 0x800A6C78: addiu       $t8, $a2, 0x80
    ctx->r24 = ADD32(ctx->r6, 0X80);
    // 0x800A6C7C: addiu       $a1, $a1, -0x10
    ctx->r5 = ADD32(ctx->r5, -0X10);
    // 0x800A6C80: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x800A6C84: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800A6C88: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800A6C8C: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A6C90: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A6C94: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A6C98: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A6C9C: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A6CA0: sw          $v1, 0x4($s7)
    MEM_W(0X4, ctx->r23) = ctx->r3;
    // 0x800A6CA4: sw          $s6, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r22;
    // 0x800A6CA8: lui         $s0, 0xF100
    ctx->r16 = S32(0XF100 << 16);
    // 0x800A6CAC: sw          $s0, 0x40($a2)
    MEM_W(0X40, ctx->r6) = ctx->r16;
    // 0x800A6CB0: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6CB4: addiu       $s0, $s0, 0x5A50
    ctx->r16 = ADD32(ctx->r16, 0X5A50);
    // 0x800A6CB8: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A6CBC: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x800A6CC0: sw          $s1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r17;
    // 0x800A6CC4: sw          $s2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r18;
    // 0x800A6CC8: sw          $s3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r19;
    // 0x800A6CCC: sw          $s5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r21;
    // 0x800A6CD0: sw          $t8, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r24;
    // 0x800A6CD4: sw          $t9, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r25;
    // 0x800A6CD8: sw          $s4, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r20;
    // 0x800A6CDC: lhu         $v1, 0x12($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X12);
    // 0x800A6CE0: lw          $s0, 0x3C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X3C);
    // 0x800A6CE4: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A6CE8: mult        $t1, $s0
    result = S64(S32(ctx->r9)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A6CEC: lw          $s0, 0x48($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X48);
    // 0x800A6CF0: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A6CF4: sw          $v0, 0x4($s0)
    MEM_W(0X4, ctx->r16) = ctx->r2;
    // 0x800A6CF8: lui         $s0, 0xFD10
    ctx->r16 = S32(0XFD10 << 16);
    // 0x800A6CFC: sra         $v0, $t1, 31
    ctx->r2 = S32(SIGNED(ctx->r9) >> 31);
    // 0x800A6D00: sw          $s0, 0x48($a2)
    MEM_W(0X48, ctx->r6) = ctx->r16;
    // 0x800A6D04: mfhi        $s0
    ctx->r16 = hi;
    // 0x800A6D08: sra         $v1, $s0, 5
    ctx->r3 = S32(SIGNED(ctx->r16) >> 5);
    // 0x800A6D0C: subu        $fp, $v1, $v0
    ctx->r30 = SUB32(ctx->r3, ctx->r2);
    // 0x800A6D10: sll         $v1, $fp, 2
    ctx->r3 = S32(ctx->r30 << 2);
    // 0x800A6D14: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6D18: addiu       $s0, $s0, 0x5A90
    ctx->r16 = ADD32(ctx->r16, 0X5A90);
    // 0x800A6D1C: addu        $v1, $v1, $s0
    ctx->r3 = ADD32(ctx->r3, ctx->r16);
    // 0x800A6D20: sll         $v0, $fp, 1
    ctx->r2 = S32(ctx->r30 << 1);
    // 0x800A6D24: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800A6D28: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800A6D2C: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800A6D30: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A6D34: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800A6D38: subu        $t1, $t1, $v0
    ctx->r9 = SUB32(ctx->r9, ctx->r2);
    // 0x800A6D3C: sw          $v1, 0x4($s6)
    MEM_W(0X4, ctx->r22) = ctx->r3;
    // 0x800A6D40: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A6D44: sw          $s0, 0x50($a2)
    MEM_W(0X50, ctx->r6) = ctx->r16;
    // 0x800A6D48: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A6D4C: addiu       $s6, $a2, 0xD8
    ctx->r22 = ADD32(ctx->r6, 0XD8);
    // 0x800A6D50: sw          $s0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r16;
    // 0x800A6D54: lui         $s0, 0xE600
    ctx->r16 = S32(0XE600 << 16);
    // 0x800A6D58: sw          $s0, 0x58($a2)
    MEM_W(0X58, ctx->r6) = ctx->r16;
    // 0x800A6D5C: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A6D60: lui         $s0, 0xF300
    ctx->r16 = S32(0XF300 << 16);
    // 0x800A6D64: addiu       $t0, $a2, 0xA0
    ctx->r8 = ADD32(ctx->r6, 0XA0);
    // 0x800A6D68: sw          $s0, 0x60($a2)
    MEM_W(0X60, ctx->r6) = ctx->r16;
    // 0x800A6D6C: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x800A6D70: addiu       $t2, $a2, 0xA8
    ctx->r10 = ADD32(ctx->r6, 0XA8);
    // 0x800A6D74: sw          $s0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r16;
    // 0x800A6D78: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800A6D7C: sw          $s0, 0x68($a2)
    MEM_W(0X68, ctx->r6) = ctx->r16;
    // 0x800A6D80: sw          $zero, 0x4($s2)
    MEM_W(0X4, ctx->r18) = 0;
    // 0x800A6D84: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A6D88: addiu       $s1, $a2, 0xC0
    ctx->r17 = ADD32(ctx->r6, 0XC0);
    // 0x800A6D8C: sw          $s0, 0x70($a2)
    MEM_W(0X70, ctx->r6) = ctx->r16;
    // 0x800A6D90: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x800A6D94: addiu       $s2, $a2, 0xC8
    ctx->r18 = ADD32(ctx->r6, 0XC8);
    // 0x800A6D98: sw          $s0, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r16;
    // 0x800A6D9C: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800A6DA0: sw          $s0, 0x78($a2)
    MEM_W(0X78, ctx->r6) = ctx->r16;
    // 0x800A6DA4: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A6DA8: addiu       $s3, $a2, 0x98
    ctx->r19 = ADD32(ctx->r6, 0X98);
    // 0x800A6DAC: sw          $s0, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r16;
    // 0x800A6DB0: sw          $t3, 0x80($a2)
    MEM_W(0X80, ctx->r6) = ctx->r11;
    // 0x800A6DB4: addiu       $t3, $a2, 0xB0
    ctx->r11 = ADD32(ctx->r6, 0XB0);
    // 0x800A6DB8: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800A6DBC: addiu       $s5, $a2, 0xD0
    ctx->r21 = ADD32(ctx->r6, 0XD0);
    // 0x800A6DC0: or          $t5, $t5, $s0
    ctx->r13 = ctx->r13 | ctx->r16;
    // 0x800A6DC4: sw          $t5, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r13;
    // 0x800A6DC8: lui         $s0, 0xE100
    ctx->r16 = S32(0XE100 << 16);
    // 0x800A6DCC: sw          $s0, 0x88($a2)
    MEM_W(0X88, ctx->r6) = ctx->r16;
    // 0x800A6DD0: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6DD4: addiu       $s0, $s0, 0x5A60
    ctx->r16 = ADD32(ctx->r16, 0X5A60);
    // 0x800A6DD8: addiu       $t5, $a2, 0xB8
    ctx->r13 = ADD32(ctx->r6, 0XB8);
    // 0x800A6DDC: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800A6DE0: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800A6DE4: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A6DE8: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A6DEC: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A6DF0: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A6DF4: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A6DF8: sw          $v1, 0x4($t9)
    MEM_W(0X4, ctx->r25) = ctx->r3;
    // 0x800A6DFC: sw          $s3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r19;
    // 0x800A6E00: lui         $s0, 0xF100
    ctx->r16 = S32(0XF100 << 16);
    // 0x800A6E04: sw          $s0, 0x90($a2)
    MEM_W(0X90, ctx->r6) = ctx->r16;
    // 0x800A6E08: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6E0C: addiu       $s0, $s0, 0x5A50
    ctx->r16 = ADD32(ctx->r16, 0X5A50);
    // 0x800A6E10: lhu         $v1, 0x12($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X12);
    // 0x800A6E14: lw          $s0, 0x40($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X40);
    // 0x800A6E18: addiu       $t8, $a2, 0xE0
    ctx->r24 = ADD32(ctx->r6, 0XE0);
    // 0x800A6E1C: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A6E20: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x800A6E24: sw          $t3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r11;
    // 0x800A6E28: sw          $t5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r13;
    // 0x800A6E2C: sw          $s1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r17;
    // 0x800A6E30: sw          $s2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r18;
    // 0x800A6E34: sw          $s5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r21;
    // 0x800A6E38: sw          $s6, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r22;
    // 0x800A6E3C: sw          $t8, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r24;
    // 0x800A6E40: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A6E44: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A6E48: mult        $t1, $s0
    result = S64(S32(ctx->r9)) * S64(S32(ctx->r16)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x800A6E4C: sw          $v0, 0x4($s4)
    MEM_W(0X4, ctx->r20) = ctx->r2;
    // 0x800A6E50: lui         $s0, 0xFD10
    ctx->r16 = S32(0XFD10 << 16);
    // 0x800A6E54: sra         $v0, $t1, 31
    ctx->r2 = S32(SIGNED(ctx->r9) >> 31);
    // 0x800A6E58: sw          $s0, 0x98($a2)
    MEM_W(0X98, ctx->r6) = ctx->r16;
    // 0x800A6E5C: mfhi        $s0
    ctx->r16 = hi;
    // 0x800A6E60: sra         $v1, $s0, 2
    ctx->r3 = S32(SIGNED(ctx->r16) >> 2);
    // 0x800A6E64: subu        $fp, $v1, $v0
    ctx->r30 = SUB32(ctx->r3, ctx->r2);
    // 0x800A6E68: sll         $v0, $fp, 2
    ctx->r2 = S32(ctx->r30 << 2);
    // 0x800A6E6C: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6E70: addiu       $s0, $s0, 0x5A90
    ctx->r16 = ADD32(ctx->r16, 0X5A90);
    // 0x800A6E74: addu        $v1, $v0, $s0
    ctx->r3 = ADD32(ctx->r2, ctx->r16);
    // 0x800A6E78: addu        $v0, $v0, $fp
    ctx->r2 = ADD32(ctx->r2, ctx->r30);
    // 0x800A6E7C: sll         $v0, $v0, 1
    ctx->r2 = S32(ctx->r2 << 1);
    // 0x800A6E80: subu        $t1, $t1, $v0
    ctx->r9 = SUB32(ctx->r9, ctx->r2);
    // 0x800A6E84: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800A6E88: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x800A6E8C: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x800A6E90: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A6E94: sw          $s0, 0xA0($a2)
    MEM_W(0XA0, ctx->r6) = ctx->r16;
    // 0x800A6E98: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A6E9C: addiu       $s3, $a2, 0x128
    ctx->r19 = ADD32(ctx->r6, 0X128);
    // 0x800A6EA0: sw          $s0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r16;
    // 0x800A6EA4: lui         $s0, 0xE600
    ctx->r16 = S32(0XE600 << 16);
    // 0x800A6EA8: sw          $s0, 0xA8($a2)
    MEM_W(0XA8, ctx->r6) = ctx->r16;
    // 0x800A6EAC: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A6EB0: lui         $s0, 0xF300
    ctx->r16 = S32(0XF300 << 16);
    // 0x800A6EB4: addiu       $t0, $a2, 0xF0
    ctx->r8 = ADD32(ctx->r6, 0XF0);
    // 0x800A6EB8: sw          $s0, 0xB0($a2)
    MEM_W(0XB0, ctx->r6) = ctx->r16;
    // 0x800A6EBC: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x800A6EC0: addiu       $t2, $a2, 0xF8
    ctx->r10 = ADD32(ctx->r6, 0XF8);
    // 0x800A6EC4: sw          $s0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r16;
    // 0x800A6EC8: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800A6ECC: sw          $s0, 0xB8($a2)
    MEM_W(0XB8, ctx->r6) = ctx->r16;
    // 0x800A6ED0: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x800A6ED4: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A6ED8: addiu       $t3, $a2, 0x100
    ctx->r11 = ADD32(ctx->r6, 0X100);
    // 0x800A6EDC: sw          $s0, 0xC0($a2)
    MEM_W(0XC0, ctx->r6) = ctx->r16;
    // 0x800A6EE0: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x800A6EE4: addiu       $t5, $a2, 0x108
    ctx->r13 = ADD32(ctx->r6, 0X108);
    // 0x800A6EE8: sw          $s0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r16;
    // 0x800A6EEC: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800A6EF0: sw          $s0, 0xC8($a2)
    MEM_W(0XC8, ctx->r6) = ctx->r16;
    // 0x800A6EF4: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A6EF8: addiu       $s1, $a2, 0xE8
    ctx->r17 = ADD32(ctx->r6, 0XE8);
    // 0x800A6EFC: sw          $s0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r16;
    // 0x800A6F00: sw          $t6, 0xD0($a2)
    MEM_W(0XD0, ctx->r6) = ctx->r14;
    // 0x800A6F04: addiu       $t6, $a2, 0x110
    ctx->r14 = ADD32(ctx->r6, 0X110);
    // 0x800A6F08: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800A6F0C: addiu       $s2, $a2, 0x120
    ctx->r18 = ADD32(ctx->r6, 0X120);
    // 0x800A6F10: or          $t7, $t7, $s0
    ctx->r15 = ctx->r15 | ctx->r16;
    // 0x800A6F14: sw          $t7, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r15;
    // 0x800A6F18: lui         $s0, 0xE100
    ctx->r16 = S32(0XE100 << 16);
    // 0x800A6F1C: sw          $s0, 0xD8($a2)
    MEM_W(0XD8, ctx->r6) = ctx->r16;
    // 0x800A6F20: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6F24: addiu       $s0, $s0, 0x5A60
    ctx->r16 = ADD32(ctx->r16, 0X5A60);
    // 0x800A6F28: addiu       $t7, $a2, 0x118
    ctx->r15 = ADD32(ctx->r6, 0X118);
    // 0x800A6F2C: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800A6F30: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800A6F34: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A6F38: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A6F3C: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A6F40: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A6F44: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A6F48: sw          $v1, 0x4($s6)
    MEM_W(0X4, ctx->r22) = ctx->r3;
    // 0x800A6F4C: sw          $s1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r17;
    // 0x800A6F50: lui         $s0, 0xF100
    ctx->r16 = S32(0XF100 << 16);
    // 0x800A6F54: sw          $s0, 0xE0($a2)
    MEM_W(0XE0, ctx->r6) = ctx->r16;
    // 0x800A6F58: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6F5C: addiu       $s0, $s0, 0x5A50
    ctx->r16 = ADD32(ctx->r16, 0X5A50);
    // 0x800A6F60: lhu         $v1, 0x12($s0)
    ctx->r3 = MEM_HU(ctx->r16, 0X12);
    // 0x800A6F64: addiu       $s5, $a2, 0x130
    ctx->r21 = ADD32(ctx->r6, 0X130);
    // 0x800A6F68: sw          $t0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r8;
    // 0x800A6F6C: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x800A6F70: sw          $t3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r11;
    // 0x800A6F74: sw          $t5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r13;
    // 0x800A6F78: sw          $t6, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r14;
    // 0x800A6F7C: sw          $t7, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r15;
    // 0x800A6F80: sw          $s2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r18;
    // 0x800A6F84: sw          $s3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r19;
    // 0x800A6F88: sw          $s5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r21;
    // 0x800A6F8C: sll         $v0, $v1, 16
    ctx->r2 = S32(ctx->r3 << 16);
    // 0x800A6F90: or          $v0, $v0, $v1
    ctx->r2 = ctx->r2 | ctx->r3;
    // 0x800A6F94: sw          $v0, 0x4($t8)
    MEM_W(0X4, ctx->r24) = ctx->r2;
    // 0x800A6F98: lui         $s0, 0xFD10
    ctx->r16 = S32(0XFD10 << 16);
    // 0x800A6F9C: sw          $s0, 0xE8($a2)
    MEM_W(0XE8, ctx->r6) = ctx->r16;
    // 0x800A6FA0: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A6FA4: addiu       $s0, $s0, 0x5A90
    ctx->r16 = ADD32(ctx->r16, 0X5A90);
    // 0x800A6FA8: addu        $t1, $t1, $s0
    ctx->r9 = ADD32(ctx->r9, ctx->r16);
    // 0x800A6FAC: lw          $v0, 0x0($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X0);
    // 0x800A6FB0: addiu       $t1, $a2, 0x140
    ctx->r9 = ADD32(ctx->r6, 0X140);
    // 0x800A6FB4: sw          $v0, 0x4($s1)
    MEM_W(0X4, ctx->r17) = ctx->r2;
    // 0x800A6FB8: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A6FBC: addiu       $v0, $a0, 0x10
    ctx->r2 = ADD32(ctx->r4, 0X10);
    // 0x800A6FC0: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800A6FC4: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A6FC8: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A6FCC: or          $v0, $v0, $t4
    ctx->r2 = ctx->r2 | ctx->r12;
    // 0x800A6FD0: sw          $s0, 0xF0($a2)
    MEM_W(0XF0, ctx->r6) = ctx->r16;
    // 0x800A6FD4: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A6FD8: addiu       $t4, $a2, 0x158
    ctx->r12 = ADD32(ctx->r6, 0X158);
    // 0x800A6FDC: sw          $s0, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r16;
    // 0x800A6FE0: lui         $s0, 0xE600
    ctx->r16 = S32(0XE600 << 16);
    // 0x800A6FE4: sw          $s0, 0xF8($a2)
    MEM_W(0XF8, ctx->r6) = ctx->r16;
    // 0x800A6FE8: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A6FEC: lui         $s0, 0xF300
    ctx->r16 = S32(0XF300 << 16);
    // 0x800A6FF0: sw          $s0, 0x100($a2)
    MEM_W(0X100, ctx->r6) = ctx->r16;
    // 0x800A6FF4: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x800A6FF8: addiu       $t2, $a2, 0x148
    ctx->r10 = ADD32(ctx->r6, 0X148);
    // 0x800A6FFC: sw          $s0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r16;
    // 0x800A7000: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800A7004: sw          $s0, 0x108($a2)
    MEM_W(0X108, ctx->r6) = ctx->r16;
    // 0x800A7008: sw          $zero, 0x4($t5)
    MEM_W(0X4, ctx->r13) = 0;
    // 0x800A700C: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A7010: addiu       $t3, $a2, 0x150
    ctx->r11 = ADD32(ctx->r6, 0X150);
    // 0x800A7014: sw          $s0, 0x110($a2)
    MEM_W(0X110, ctx->r6) = ctx->r16;
    // 0x800A7018: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x800A701C: addiu       $t5, $a2, 0x160
    ctx->r13 = ADD32(ctx->r6, 0X160);
    // 0x800A7020: sw          $s0, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r16;
    // 0x800A7024: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800A7028: sw          $s0, 0x118($a2)
    MEM_W(0X118, ctx->r6) = ctx->r16;
    // 0x800A702C: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A7030: addiu       $t6, $a2, 0x168
    ctx->r14 = ADD32(ctx->r6, 0X168);
    // 0x800A7034: sw          $s0, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r16;
    // 0x800A7038: sw          $v0, 0x120($a2)
    MEM_W(0X120, ctx->r6) = ctx->r2;
    // 0x800A703C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800A7040: andi        $v0, $v0, 0xFFF
    ctx->r2 = ctx->r2 & 0XFFF;
    // 0x800A7044: sll         $v0, $v0, 12
    ctx->r2 = S32(ctx->r2 << 12);
    // 0x800A7048: lw          $s0, 0x38($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X38);
    // 0x800A704C: addiu       $t7, $a2, 0x138
    ctx->r15 = ADD32(ctx->r6, 0X138);
    // 0x800A7050: or          $v0, $v0, $s0
    ctx->r2 = ctx->r2 | ctx->r16;
    // 0x800A7054: sw          $v0, 0x4($s2)
    MEM_W(0X4, ctx->r18) = ctx->r2;
    // 0x800A7058: lui         $s0, 0xE100
    ctx->r16 = S32(0XE100 << 16);
    // 0x800A705C: sw          $s0, 0x128($a2)
    MEM_W(0X128, ctx->r6) = ctx->r16;
    // 0x800A7060: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A7064: addiu       $s0, $s0, 0x5A60
    ctx->r16 = ADD32(ctx->r16, 0X5A60);
    // 0x800A7068: lw          $v1, 0x4($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X4);
    // 0x800A706C: lw          $v0, 0x8($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X8);
    // 0x800A7070: sll         $v1, $v1, 21
    ctx->r3 = S32(ctx->r3 << 21);
    // 0x800A7074: addiu       $v0, $v0, 0x20
    ctx->r2 = ADD32(ctx->r2, 0X20);
    // 0x800A7078: sll         $v0, $v0, 5
    ctx->r2 = S32(ctx->r2 << 5);
    // 0x800A707C: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x800A7080: or          $v1, $v1, $v0
    ctx->r3 = ctx->r3 | ctx->r2;
    // 0x800A7084: sw          $v1, 0x4($s3)
    MEM_W(0X4, ctx->r19) = ctx->r3;
    // 0x800A7088: sw          $t7, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r15;
    // 0x800A708C: lui         $s0, 0xF100
    ctx->r16 = S32(0XF100 << 16);
    // 0x800A7090: sw          $s0, 0x130($a2)
    MEM_W(0X130, ctx->r6) = ctx->r16;
    // 0x800A7094: lui         $s0, 0x800F
    ctx->r16 = S32(0X800F << 16);
    // 0x800A7098: addiu       $s0, $s0, 0x5A50
    ctx->r16 = ADD32(ctx->r16, 0X5A50);
    // 0x800A709C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A70A0: lhu         $t0, 0x12($s0)
    ctx->r8 = MEM_HU(ctx->r16, 0X12);
    // 0x800A70A4: lw          $v1, 0x5AB8($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X5AB8);
    // 0x800A70A8: addiu       $v0, $a2, 0x170
    ctx->r2 = ADD32(ctx->r6, 0X170);
    // 0x800A70AC: sw          $t1, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r9;
    // 0x800A70B0: sw          $t2, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r10;
    // 0x800A70B4: sw          $t3, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r11;
    // 0x800A70B8: sw          $t4, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r12;
    // 0x800A70BC: sw          $t5, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r13;
    // 0x800A70C0: sw          $t6, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r14;
    // 0x800A70C4: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x800A70C8: sll         $v0, $t0, 16
    ctx->r2 = S32(ctx->r8 << 16);
    // 0x800A70CC: or          $v0, $v0, $t0
    ctx->r2 = ctx->r2 | ctx->r8;
    // 0x800A70D0: sw          $v0, 0x4($s5)
    MEM_W(0X4, ctx->r21) = ctx->r2;
    // 0x800A70D4: lui         $s0, 0xFD10
    ctx->r16 = S32(0XFD10 << 16);
    // 0x800A70D8: sw          $s0, 0x138($a2)
    MEM_W(0X138, ctx->r6) = ctx->r16;
    // 0x800A70DC: sw          $v1, 0x4($t7)
    MEM_W(0X4, ctx->r15) = ctx->r3;
    // 0x800A70E0: lui         $s0, 0xF510
    ctx->r16 = S32(0XF510 << 16);
    // 0x800A70E4: sw          $s0, 0x140($a2)
    MEM_W(0X140, ctx->r6) = ctx->r16;
    // 0x800A70E8: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A70EC: addiu       $a0, $a0, -0x24
    ctx->r4 = ADD32(ctx->r4, -0X24);
    // 0x800A70F0: sw          $s0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r16;
    // 0x800A70F4: lui         $s0, 0xE600
    ctx->r16 = S32(0XE600 << 16);
    // 0x800A70F8: sw          $s0, 0x148($a2)
    MEM_W(0X148, ctx->r6) = ctx->r16;
    // 0x800A70FC: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A7100: lui         $s0, 0xF300
    ctx->r16 = S32(0XF300 << 16);
    // 0x800A7104: sw          $s0, 0x150($a2)
    MEM_W(0X150, ctx->r6) = ctx->r16;
    // 0x800A7108: lw          $s0, 0x24($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X24);
    // 0x800A710C: andi        $a0, $a0, 0xFFFF
    ctx->r4 = ctx->r4 & 0XFFFF;
    // 0x800A7110: sw          $s0, 0x4($t3)
    MEM_W(0X4, ctx->r11) = ctx->r16;
    // 0x800A7114: lui         $s0, 0xE700
    ctx->r16 = S32(0XE700 << 16);
    // 0x800A7118: sw          $s0, 0x158($a2)
    MEM_W(0X158, ctx->r6) = ctx->r16;
    // 0x800A711C: sw          $zero, 0x4($t4)
    MEM_W(0X4, ctx->r12) = 0;
    // 0x800A7120: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
    // 0x800A7124: addiu       $a3, $zero, 0x10
    ctx->r7 = ADD32(0, 0X10);
    // 0x800A7128: sw          $s0, 0x160($a2)
    MEM_W(0X160, ctx->r6) = ctx->r16;
    // 0x800A712C: lw          $s0, 0x2C($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X2C);
    // 0x800A7130: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A7134: sw          $s0, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r16;
    // 0x800A7138: lui         $s0, 0xF200
    ctx->r16 = S32(0XF200 << 16);
    // 0x800A713C: sw          $s0, 0x168($a2)
    MEM_W(0X168, ctx->r6) = ctx->r16;
    // 0x800A7140: lw          $s0, 0x30($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X30);
    // 0x800A7144: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A7148: sw          $s0, 0x4($t6)
    MEM_W(0X4, ctx->r14) = ctx->r16;
    // 0x800A714C: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A7150: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A7154: jal         0x800A6824
    // 0x800A7158: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_800A6824(rdram, ctx);
        goto after_0;
    // 0x800A7158: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_0:
    // 0x800A715C: lw          $ra, 0x74($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X74);
    // 0x800A7160: lw          $fp, 0x70($sp)
    ctx->r30 = MEM_W(ctx->r29, 0X70);
    // 0x800A7164: lw          $s7, 0x6C($sp)
    ctx->r23 = MEM_W(ctx->r29, 0X6C);
    // 0x800A7168: lw          $s6, 0x68($sp)
    ctx->r22 = MEM_W(ctx->r29, 0X68);
    // 0x800A716C: lw          $s5, 0x64($sp)
    ctx->r21 = MEM_W(ctx->r29, 0X64);
    // 0x800A7170: lw          $s4, 0x60($sp)
    ctx->r20 = MEM_W(ctx->r29, 0X60);
    // 0x800A7174: lw          $s3, 0x5C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X5C);
    // 0x800A7178: lw          $s2, 0x58($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X58);
    // 0x800A717C: lw          $s1, 0x54($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X54);
    // 0x800A7180: lw          $s0, 0x50($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X50);
    // 0x800A7184: jr          $ra
    // 0x800A7188: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
    return;
    // 0x800A7188: addiu       $sp, $sp, 0x78
    ctx->r29 = ADD32(ctx->r29, 0X78);
;}
