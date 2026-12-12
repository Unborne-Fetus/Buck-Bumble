#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B6D74(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B6D74: lui         $a3, 0xE300
    ctx->r7 = S32(0XE300 << 16);
    // 0x800B6D78: ori         $a3, $a3, 0xA01
    ctx->r7 = ctx->r7 | 0XA01;
    // 0x800B6D7C: lui         $t2, 0xE200
    ctx->r10 = S32(0XE200 << 16);
    // 0x800B6D80: ori         $t2, $t2, 0x1C
    ctx->r10 = ctx->r10 | 0X1C;
    // 0x800B6D84: lui         $t0, 0x50
    ctx->r8 = S32(0X50 << 16);
    // 0x800B6D88: ori         $t0, $t0, 0x42C8
    ctx->r8 = ctx->r8 | 0X42C8;
    // 0x800B6D8C: lui         $t3, 0xFC11
    ctx->r11 = S32(0XFC11 << 16);
    // 0x800B6D90: ori         $t3, $t3, 0x9623
    ctx->r11 = ctx->r11 | 0X9623;
    // 0x800B6D94: lui         $t1, 0xFF2F
    ctx->r9 = S32(0XFF2F << 16);
    // 0x800B6D98: ori         $t1, $t1, 0xFFFF
    ctx->r9 = ctx->r9 | 0XFFFF;
    // 0x800B6D9C: lui         $t4, 0xE300
    ctx->r12 = S32(0XE300 << 16);
    // 0x800B6DA0: ori         $t4, $t4, 0xC00
    ctx->r12 = ctx->r12 | 0XC00;
    // 0x800B6DA4: lui         $t5, 0xE300
    ctx->r13 = S32(0XE300 << 16);
    // 0x800B6DA8: ori         $t5, $t5, 0x1201
    ctx->r13 = ctx->r13 | 0X1201;
    // 0x800B6DAC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800B6DB0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6DB4: sw          $a0, 0x7C00($v0)
    MEM_W(0X7C00, ctx->r2) = ctx->r4;
    // 0x800B6DB8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6DBC: sw          $a1, 0x7C08($v0)
    MEM_W(0X7C08, ctx->r2) = ctx->r5;
    // 0x800B6DC0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6DC4: sw          $zero, 0x7C0C($v0)
    MEM_W(0X7C0C, ctx->r2) = 0;
    // 0x800B6DC8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B6DCC: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x800B6DD0: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800B6DD4: lwc1        $f0, -0x52FC($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X52FC);
    // 0x800B6DD8: addu        $a0, $v1, $zero
    ctx->r4 = ADD32(ctx->r3, 0);
    // 0x800B6DDC: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800B6DE0: swc1        $f0, 0x7C04($v0)
    MEM_W(0X7C04, ctx->r2) = ctx->f0.u32l;
    // 0x800B6DE4: lui         $v0, 0xE700
    ctx->r2 = S32(0XE700 << 16);
    // 0x800B6DE8: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800B6DEC: addiu       $v0, $v1, 0x8
    ctx->r2 = ADD32(ctx->r3, 0X8);
    // 0x800B6DF0: sw          $zero, 0x4($a0)
    MEM_W(0X4, ctx->r4) = 0;
    // 0x800B6DF4: addiu       $a0, $v1, 0x10
    ctx->r4 = ADD32(ctx->r3, 0X10);
    // 0x800B6DF8: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800B6DFC: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800B6E00: sw          $a3, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r7;
    // 0x800B6E04: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x800B6E08: sw          $t2, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r10;
    // 0x800B6E0C: sw          $t0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->r8;
    // 0x800B6E10: addiu       $v0, $v1, 0x18
    ctx->r2 = ADD32(ctx->r3, 0X18);
    // 0x800B6E14: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800B6E18: sw          $t3, 0x10($v1)
    MEM_W(0X10, ctx->r3) = ctx->r11;
    // 0x800B6E1C: sw          $t1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r9;
    // 0x800B6E20: addiu       $a0, $v1, 0x20
    ctx->r4 = ADD32(ctx->r3, 0X20);
    // 0x800B6E24: addiu       $a1, $v1, 0x28
    ctx->r5 = ADD32(ctx->r3, 0X28);
    // 0x800B6E28: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800B6E2C: sw          $t4, 0x18($v1)
    MEM_W(0X18, ctx->r3) = ctx->r12;
    // 0x800B6E30: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x800B6E34: lui         $v0, 0xFA00
    ctx->r2 = S32(0XFA00 << 16);
    // 0x800B6E38: sw          $v0, 0x20($v1)
    MEM_W(0X20, ctx->r3) = ctx->r2;
    // 0x800B6E3C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    // 0x800B6E40: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800B6E44: addiu       $v0, $v1, 0x30
    ctx->r2 = ADD32(ctx->r3, 0X30);
    // 0x800B6E48: sw          $a0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r4;
    // 0x800B6E4C: sw          $a1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r5;
    // 0x800B6E50: sw          $v0, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r2;
    // 0x800B6E54: addiu       $v0, $zero, 0x2000
    ctx->r2 = ADD32(0, 0X2000);
    // 0x800B6E58: sw          $t5, 0x28($v1)
    MEM_W(0X28, ctx->r3) = ctx->r13;
    // 0x800B6E5C: jr          $ra
    // 0x800B6E60: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    return;
    // 0x800B6E60: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
;}
