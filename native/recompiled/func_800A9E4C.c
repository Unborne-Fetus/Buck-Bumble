#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9E4C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9E4C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x800A9E50: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A9E54: sw          $s0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r16;
    // 0x800A9E58: addiu       $s0, $v0, -0x6D40
    ctx->r16 = ADD32(ctx->r2, -0X6D40);
    // 0x800A9E5C: sw          $ra, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r31;
    // 0x800A9E60: lw          $v0, 0x20($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X20);
    // 0x800A9E64: addiu       $v1, $zero, -0x100
    ctx->r3 = ADD32(0, -0X100);
    // 0x800A9E68: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x800A9E6C: beq         $v0, $zero, L_800A9F34
    if (ctx->r2 == 0) {
        // 0x800A9E70: lui         $a2, 0x705
        ctx->r6 = S32(0X705 << 16);
            goto L_800A9F34;
    }
    // 0x800A9E70: lui         $a2, 0x705
    ctx->r6 = S32(0X705 << 16);
    // 0x800A9E74: ori         $a2, $a2, 0x4150
    ctx->r6 = ctx->r6 | 0X4150;
    // 0x800A9E78: lui         $t0, 0x73F
    ctx->r8 = S32(0X73F << 16);
    // 0x800A9E7C: ori         $t0, $t0, 0xF100
    ctx->r8 = ctx->r8 | 0XF100;
    // 0x800A9E80: lui         $t2, 0xF510
    ctx->r10 = S32(0XF510 << 16);
    // 0x800A9E84: ori         $t2, $t2, 0x1000
    ctx->r10 = ctx->r10 | 0X1000;
    // 0x800A9E88: lui         $t1, 0x5
    ctx->r9 = S32(0X5 << 16);
    // 0x800A9E8C: ori         $t1, $t1, 0x4150
    ctx->r9 = ctx->r9 | 0X4150;
    // 0x800A9E90: lui         $t3, 0x7
    ctx->r11 = S32(0X7 << 16);
    // 0x800A9E94: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x800A9E98: ori         $t3, $t3, 0xC07C
    ctx->r11 = ctx->r11 | 0XC07C;
    // 0x800A9E9C: lw          $v1, 0x5F30($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X5F30);
    // 0x800A9EA0: lui         $v0, 0xFD10
    ctx->r2 = S32(0XFD10 << 16);
    // 0x800A9EA4: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800A9EA8: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800A9EAC: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800A9EB0: lui         $v0, 0x304
    ctx->r2 = S32(0X304 << 16);
    // 0x800A9EB4: addiu       $v0, $v0, -0x400
    ctx->r2 = ADD32(ctx->r2, -0X400);
    // 0x800A9EB8: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A9EBC: addiu       $a1, $v1, 0x8
    ctx->r5 = ADD32(ctx->r3, 0X8);
    // 0x800A9EC0: lui         $v0, 0xF510
    ctx->r2 = S32(0XF510 << 16);
    // 0x800A9EC4: sw          $a2, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r6;
    // 0x800A9EC8: addiu       $a2, $v1, 0x10
    ctx->r6 = ADD32(ctx->r3, 0X10);
    // 0x800A9ECC: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800A9ED0: lui         $v0, 0xE600
    ctx->r2 = S32(0XE600 << 16);
    // 0x800A9ED4: addiu       $a3, $v1, 0x18
    ctx->r7 = ADD32(ctx->r3, 0X18);
    // 0x800A9ED8: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A9EDC: lui         $v0, 0xF300
    ctx->r2 = S32(0XF300 << 16);
    // 0x800A9EE0: sw          $v1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r3;
    // 0x800A9EE4: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A9EE8: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x800A9EEC: addiu       $a1, $v1, 0x20
    ctx->r5 = ADD32(ctx->r3, 0X20);
    // 0x800A9EF0: sw          $v0, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r2;
    // 0x800A9EF4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800A9EF8: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A9EFC: sw          $t0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r8;
    // 0x800A9F00: addiu       $a2, $v1, 0x28
    ctx->r6 = ADD32(ctx->r3, 0X28);
    // 0x800A9F04: sw          $v0, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r2;
    // 0x800A9F08: addiu       $v0, $v1, 0x30
    ctx->r2 = ADD32(ctx->r3, 0X30);
    // 0x800A9F0C: sw          $a3, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r7;
    // 0x800A9F10: sw          $a1, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r5;
    // 0x800A9F14: sw          $a2, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r6;
    // 0x800A9F18: sw          $v0, 0x5F30($a0)
    MEM_W(0X5F30, ctx->r4) = ctx->r2;
    // 0x800A9F1C: lui         $v0, 0xF200
    ctx->r2 = S32(0XF200 << 16);
    // 0x800A9F20: sw          $zero, 0x4($a3)
    MEM_W(0X4, ctx->r7) = 0;
    // 0x800A9F24: sw          $t2, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r10;
    // 0x800A9F28: sw          $t1, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r9;
    // 0x800A9F2C: sw          $v0, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r2;
    // 0x800A9F30: sw          $t3, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r11;
L_800A9F34:
    // 0x800A9F34: lbu         $v0, 0x20($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X20);
    // 0x800A9F38: beq         $v0, $zero, L_800A9F60
    if (ctx->r2 == 0) {
        // 0x800A9F3C: addiu       $a0, $zero, 0xD2
        ctx->r4 = ADD32(0, 0XD2);
            goto L_800A9F60;
    }
    // 0x800A9F3C: addiu       $a0, $zero, 0xD2
    ctx->r4 = ADD32(0, 0XD2);
    // 0x800A9F40: addiu       $a1, $zero, 0x32
    ctx->r5 = ADD32(0, 0X32);
    // 0x800A9F44: addiu       $a2, $zero, 0x10
    ctx->r6 = ADD32(0, 0X10);
    // 0x800A9F48: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A9F4C: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A9F50: sw          $zero, 0x10($sp)
    MEM_W(0X10, ctx->r29) = 0;
    // 0x800A9F54: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A9F58: jal         0x800A6824
    // 0x800A9F5C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_800A6824(rdram, ctx);
        goto after_0;
    // 0x800A9F5C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_0:
L_800A9F60:
    // 0x800A9F60: lbu         $v0, 0x21($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X21);
    // 0x800A9F64: beq         $v0, $zero, L_800A9F90
    if (ctx->r2 == 0) {
        // 0x800A9F68: addiu       $a0, $zero, 0xE2
        ctx->r4 = ADD32(0, 0XE2);
            goto L_800A9F90;
    }
    // 0x800A9F68: addiu       $a0, $zero, 0xE2
    ctx->r4 = ADD32(0, 0XE2);
    // 0x800A9F6C: addiu       $a1, $zero, 0x32
    ctx->r5 = ADD32(0, 0X32);
    // 0x800A9F70: addiu       $a2, $zero, 0x10
    ctx->r6 = ADD32(0, 0X10);
    // 0x800A9F74: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A9F78: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    // 0x800A9F7C: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A9F80: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800A9F84: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A9F88: jal         0x800A6824
    // 0x800A9F8C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_800A6824(rdram, ctx);
        goto after_1;
    // 0x800A9F8C: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_1:
L_800A9F90:
    // 0x800A9F90: lbu         $v0, 0x22($s0)
    ctx->r2 = MEM_BU(ctx->r16, 0X22);
    // 0x800A9F94: beq         $v0, $zero, L_800A9FC0
    if (ctx->r2 == 0) {
        // 0x800A9F98: addiu       $a0, $zero, 0xF1
        ctx->r4 = ADD32(0, 0XF1);
            goto L_800A9FC0;
    }
    // 0x800A9F98: addiu       $a0, $zero, 0xF1
    ctx->r4 = ADD32(0, 0XF1);
    // 0x800A9F9C: addiu       $a1, $zero, 0x31
    ctx->r5 = ADD32(0, 0X31);
    // 0x800A9FA0: addiu       $a2, $zero, 0x10
    ctx->r6 = ADD32(0, 0X10);
    // 0x800A9FA4: addu        $a3, $a2, $zero
    ctx->r7 = ADD32(ctx->r6, 0);
    // 0x800A9FA8: addu        $v0, $a2, $zero
    ctx->r2 = ADD32(ctx->r6, 0);
    // 0x800A9FAC: sw          $v0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r2;
    // 0x800A9FB0: addiu       $v0, $zero, 0x30
    ctx->r2 = ADD32(0, 0X30);
    // 0x800A9FB4: sw          $v0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r2;
    // 0x800A9FB8: jal         0x800A6824
    // 0x800A9FBC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    func_800A6824(rdram, ctx);
        goto after_2;
    // 0x800A9FBC: sw          $zero, 0x18($sp)
    MEM_W(0X18, ctx->r29) = 0;
    after_2:
L_800A9FC0:
    // 0x800A9FC0: lw          $ra, 0x24($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X24);
    // 0x800A9FC4: lw          $s0, 0x20($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X20);
    // 0x800A9FC8: jr          $ra
    // 0x800A9FCC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x800A9FCC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
