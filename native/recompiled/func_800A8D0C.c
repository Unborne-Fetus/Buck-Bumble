#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A8D0C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A8D0C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800A8D10: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800A8D14: addu        $s1, $a0, $zero
    ctx->r17 = ADD32(ctx->r4, 0);
    // 0x800A8D18: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x800A8D1C: addu        $s2, $a1, $zero
    ctx->r18 = ADD32(ctx->r5, 0);
    // 0x800A8D20: sw          $ra, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r31;
    // 0x800A8D24: sw          $s3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r19;
    // 0x800A8D28: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800A8D2C: lw          $v0, 0x20($s1)
    ctx->r2 = MEM_W(ctx->r17, 0X20);
    // 0x800A8D30: beq         $v0, $zero, L_800A8E38
    if (ctx->r2 == 0) {
        // 0x800A8D34: addu        $s3, $a2, $zero
        ctx->r19 = ADD32(ctx->r6, 0);
            goto L_800A8E38;
    }
    // 0x800A8D34: addu        $s3, $a2, $zero
    ctx->r19 = ADD32(ctx->r6, 0);
    // 0x800A8D38: lui         $t3, 0xE300
    ctx->r11 = S32(0XE300 << 16);
    // 0x800A8D3C: ori         $t3, $t3, 0xA01
    ctx->r11 = ctx->r11 | 0XA01;
    // 0x800A8D40: lui         $t4, 0xE200
    ctx->r12 = S32(0XE200 << 16);
    // 0x800A8D44: ori         $t4, $t4, 0x1C
    ctx->r12 = ctx->r12 | 0X1C;
    // 0x800A8D48: lui         $t7, 0x44
    ctx->r15 = S32(0X44 << 16);
    // 0x800A8D4C: ori         $t7, $t7, 0x3048
    ctx->r15 = ctx->r15 | 0X3048;
    // 0x800A8D50: lui         $t1, 0xFCFF
    ctx->r9 = S32(0XFCFF << 16);
    // 0x800A8D54: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x800A8D58: lui         $t2, 0xFFFC
    ctx->r10 = S32(0XFFFC << 16);
    // 0x800A8D5C: ori         $t2, $t2, 0xF279
    ctx->r10 = ctx->r10 | 0XF279;
    // 0x800A8D60: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800A8D64: ori         $a3, $a3, 0xC00
    ctx->r7 = ctx->r7 | 0XC00;
    // 0x800A8D68: lui         $t6, 0xE200
    ctx->r14 = S32(0XE200 << 16);
    // 0x800A8D6C: ori         $t6, $t6, 0x1E01
    ctx->r14 = ctx->r14 | 0X1E01;
    // 0x800A8D70: lui         $s0, 0xE300
    ctx->r16 = S32(0XE300 << 16);
    // 0x800A8D74: ori         $s0, $s0, 0x1201
    ctx->r16 = ctx->r16 | 0X1201;
    // 0x800A8D78: addu        $a0, $s2, $zero
    ctx->r4 = ADD32(ctx->r18, 0);
    // 0x800A8D7C: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x800A8D80: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800A8D84: lw          $v0, 0x5F30($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X5F30);
    // 0x800A8D88: lui         $v1, 0xE700
    ctx->r3 = S32(0XE700 << 16);
    // 0x800A8D8C: addu        $a2, $v0, $zero
    ctx->r6 = ADD32(ctx->r2, 0);
    // 0x800A8D90: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800A8D94: addiu       $t5, $v0, 0x8
    ctx->r13 = ADD32(ctx->r2, 0X8);
    // 0x800A8D98: sw          $v1, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r3;
    // 0x800A8D9C: sw          $zero, 0x4($a2)
    MEM_W(0X4, ctx->r6) = 0;
    // 0x800A8DA0: sw          $t4, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->r12;
    // 0x800A8DA4: addiu       $t4, $v0, 0x10
    ctx->r12 = ADD32(ctx->r2, 0X10);
    // 0x800A8DA8: sw          $t3, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r11;
    // 0x800A8DAC: addiu       $t3, $v0, 0x18
    ctx->r11 = ADD32(ctx->r2, 0X18);
    // 0x800A8DB0: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800A8DB4: sw          $t7, 0x4($t5)
    MEM_W(0X4, ctx->r13) = ctx->r15;
    // 0x800A8DB8: sw          $t1, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->r9;
    // 0x800A8DBC: sw          $t2, 0x4($t4)
    MEM_W(0X4, ctx->r12) = ctx->r10;
    // 0x800A8DC0: addiu       $t2, $v0, 0x20
    ctx->r10 = ADD32(ctx->r2, 0X20);
    // 0x800A8DC4: lui         $v1, 0xF900
    ctx->r3 = S32(0XF900 << 16);
    // 0x800A8DC8: addiu       $t1, $v0, 0x28
    ctx->r9 = ADD32(ctx->r2, 0X28);
    // 0x800A8DCC: sw          $a3, 0x18($v0)
    MEM_W(0X18, ctx->r2) = ctx->r7;
    // 0x800A8DD0: sw          $zero, 0x4($t3)
    MEM_W(0X4, ctx->r11) = 0;
    // 0x800A8DD4: sw          $t6, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r14;
    // 0x800A8DD8: sw          $zero, 0x4($t2)
    MEM_W(0X4, ctx->r10) = 0;
    // 0x800A8DDC: sw          $v1, 0x28($v0)
    MEM_W(0X28, ctx->r2) = ctx->r3;
    // 0x800A8DE0: addiu       $v1, $zero, 0x1
    ctx->r3 = ADD32(0, 0X1);
    // 0x800A8DE4: sw          $v1, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r3;
    // 0x800A8DE8: addiu       $v1, $v0, 0x30
    ctx->r3 = ADD32(ctx->r2, 0X30);
    // 0x800A8DEC: sw          $s0, 0x30($v0)
    MEM_W(0X30, ctx->r2) = ctx->r16;
    // 0x800A8DF0: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800A8DF4: lw          $a2, 0x28($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X28);
    // 0x800A8DF8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A8DFC: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    // 0x800A8E00: addiu       $v0, $v0, 0x38
    ctx->r2 = ADD32(ctx->r2, 0X38);
    // 0x800A8E04: sw          $t5, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r13;
    // 0x800A8E08: sw          $t4, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r12;
    // 0x800A8E0C: sw          $t3, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r11;
    // 0x800A8E10: sw          $t2, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r10;
    // 0x800A8E14: sw          $t1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r9;
    // 0x800A8E18: sw          $v1, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r3;
    // 0x800A8E1C: jal         0x800A4310
    // 0x800A8E20: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    func_800A4310(rdram, ctx);
        goto after_0;
    // 0x800A8E20: sw          $v0, 0x5F30($t0)
    MEM_W(0X5F30, ctx->r8) = ctx->r2;
    after_0:
    // 0x800A8E24: addiu       $a0, $s2, 0x28
    ctx->r4 = ADD32(ctx->r18, 0X28);
    // 0x800A8E28: addu        $a1, $s3, $zero
    ctx->r5 = ADD32(ctx->r19, 0);
    // 0x800A8E2C: lw          $a2, 0x2C($s1)
    ctx->r6 = MEM_W(ctx->r17, 0X2C);
    // 0x800A8E30: jal         0x800A4310
    // 0x800A8E34: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A4310(rdram, ctx);
        goto after_1;
    // 0x800A8E34: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_1:
L_800A8E38:
    // 0x800A8E38: lw          $ra, 0x20($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X20);
    // 0x800A8E3C: lw          $s3, 0x1C($sp)
    ctx->r19 = MEM_W(ctx->r29, 0X1C);
    // 0x800A8E40: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x800A8E44: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800A8E48: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800A8E4C: jr          $ra
    // 0x800A8E50: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800A8E50: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
