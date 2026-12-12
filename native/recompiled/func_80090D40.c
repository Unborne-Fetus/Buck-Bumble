#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090D40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090D40: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80090D44: sw          $s2, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r18;
    // 0x80090D48: addu        $s2, $a0, $zero
    ctx->r18 = ADD32(ctx->r4, 0);
    // 0x80090D4C: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80090D50: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090D54: lwc1        $f0, -0x6CC0($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6CC0);
    // 0x80090D58: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090D5C: lwc1        $f2, -0x6CBC($at)
    ctx->f2.u32l = MEM_W(ctx->r1, -0X6CBC);
    // 0x80090D60: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090D64: lwc1        $f4, -0x6CB8($at)
    ctx->f4.u32l = MEM_W(ctx->r1, -0X6CB8);
    // 0x80090D68: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80090D6C: sw          $zero, 0x731C($v0)
    MEM_W(0X731C, ctx->r2) = 0;
    // 0x80090D70: addiu       $v0, $v0, 0x731C
    ctx->r2 = ADD32(ctx->r2, 0X731C);
    // 0x80090D74: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80090D78: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80090D7C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80090D80: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80090D84: sw          $zero, 0x8($v0)
    MEM_W(0X8, ctx->r2) = 0;
    // 0x80090D88: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x80090D8C: sw          $zero, 0x10($v0)
    MEM_W(0X10, ctx->r2) = 0;
    // 0x80090D90: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x80090D94: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80090D98: sw          $zero, -0x6DAC($v0)
    MEM_W(-0X6DAC, ctx->r2) = 0;
    // 0x80090D9C: addiu       $v0, $v0, -0x6DAC
    ctx->r2 = ADD32(ctx->r2, -0X6DAC);
    // 0x80090DA0: swc1        $f0, 0x4($v0)
    MEM_W(0X4, ctx->r2) = ctx->f0.u32l;
    // 0x80090DA4: swc1        $f0, 0x10($v0)
    MEM_W(0X10, ctx->r2) = ctx->f0.u32l;
    // 0x80090DA8: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x80090DAC: lwc1        $f0, -0x6CB4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X6CB4);
    // 0x80090DB0: addiu       $a0, $a0, 0x7460
    ctx->r4 = ADD32(ctx->r4, 0X7460);
    // 0x80090DB4: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x80090DB8: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
    // 0x80090DBC: sw          $zero, 0x18($v0)
    MEM_W(0X18, ctx->r2) = 0;
    // 0x80090DC0: sw          $zero, 0x20($v0)
    MEM_W(0X20, ctx->r2) = 0;
    // 0x80090DC4: swc1        $f2, 0x8($v0)
    MEM_W(0X8, ctx->r2) = ctx->f2.u32l;
    // 0x80090DC8: swc1        $f4, 0x1C($v0)
    MEM_W(0X1C, ctx->r2) = ctx->f4.u32l;
    // 0x80090DCC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80090DD0: jal         0x8009FBCC
    // 0x80090DD4: swc1        $f0, -0x6ADC($v0)
    MEM_W(-0X6ADC, ctx->r2) = ctx->f0.u32l;
    func_8009FBCC(rdram, ctx);
        goto after_0;
    // 0x80090DD4: swc1        $f0, -0x6ADC($v0)
    MEM_W(-0X6ADC, ctx->r2) = ctx->f0.u32l;
    after_0:
    // 0x80090DD8: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x80090DDC: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80090DE0: addiu       $v1, $v0, -0x6D40
    ctx->r3 = ADD32(ctx->r2, -0X6D40);
L_80090DE4:
    // 0x80090DE4: sw          $zero, 0xF4($v1)
    MEM_W(0XF4, ctx->r3) = 0;
    // 0x80090DE8: sw          $zero, 0xF8($v1)
    MEM_W(0XF8, ctx->r3) = 0;
    // 0x80090DEC: sw          $zero, 0xFC($v1)
    MEM_W(0XFC, ctx->r3) = 0;
    // 0x80090DF0: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80090DF4: slti        $v0, $a0, 0x4
    ctx->r2 = SIGNED(ctx->r4) < 0X4 ? 1 : 0;
    // 0x80090DF8: bne         $v0, $zero, L_80090DE4
    if (ctx->r2 != 0) {
        // 0x80090DFC: addiu       $v1, $v1, 0xC
        ctx->r3 = ADD32(ctx->r3, 0XC);
            goto L_80090DE4;
    }
    // 0x80090DFC: addiu       $v1, $v1, 0xC
    ctx->r3 = ADD32(ctx->r3, 0XC);
    // 0x80090E00: lui         $s0, 0xB01D
    ctx->r16 = S32(0XB01D << 16);
    // 0x80090E04: addiu       $s0, $s0, 0x5400
    ctx->r16 = ADD32(ctx->r16, 0X5400);
    // 0x80090E08: addu        $a0, $s2, $s0
    ctx->r4 = ADD32(ctx->r18, ctx->r16);
    // 0x80090E0C: lui         $s1, 0x8035
    ctx->r17 = S32(0X8035 << 16);
    // 0x80090E10: addiu       $s1, $s1, -0x5000
    ctx->r17 = ADD32(ctx->r17, -0X5000);
    // 0x80090E14: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80090E18: jal         0x800115B0
    // 0x80090E1C: addiu       $a2, $zero, 0x2710
    ctx->r6 = ADD32(0, 0X2710);
    func_800115B0(rdram, ctx);
        goto after_1;
    // 0x80090E1C: addiu       $a2, $zero, 0x2710
    ctx->r6 = ADD32(0, 0X2710);
    after_1:
    // 0x80090E20: addiu       $s0, $s0, 0x2710
    ctx->r16 = ADD32(ctx->r16, 0X2710);
    // 0x80090E24: addu        $a0, $s2, $s0
    ctx->r4 = ADD32(ctx->r18, ctx->r16);
    // 0x80090E28: addiu       $a1, $s1, 0x2710
    ctx->r5 = ADD32(ctx->r17, 0X2710);
    // 0x80090E2C: jal         0x800115B0
    // 0x80090E30: addiu       $a2, $zero, 0x2710
    ctx->r6 = ADD32(0, 0X2710);
    func_800115B0(rdram, ctx);
        goto after_2;
    // 0x80090E30: addiu       $a2, $zero, 0x2710
    ctx->r6 = ADD32(0, 0X2710);
    after_2:
    // 0x80090E34: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80090E38: lui         $v0, 0x8035
    ctx->r2 = S32(0X8035 << 16);
    // 0x80090E3C: addiu       $v0, $v0, -0x5000
    ctx->r2 = ADD32(ctx->r2, -0X5000);
    // 0x80090E40: subu        $v0, $v0, $s2
    ctx->r2 = SUB32(ctx->r2, ctx->r18);
    // 0x80090E44: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80090E48: lw          $s2, 0x18($sp)
    ctx->r18 = MEM_W(ctx->r29, 0X18);
    // 0x80090E4C: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80090E50: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80090E54: sra         $v0, $v0, 2
    ctx->r2 = S32(SIGNED(ctx->r2) >> 2);
    // 0x80090E58: sw          $v0, 0x7360($v1)
    MEM_W(0X7360, ctx->r3) = ctx->r2;
    // 0x80090E5C: jr          $ra
    // 0x80090E60: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80090E60: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
