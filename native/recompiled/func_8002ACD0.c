#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002ACD0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002ACD0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8002ACD4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8002ACD8: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8002ACDC: jal         0x8001A580
    // 0x8002ACE0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x8002ACE0: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x8002ACE4: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8002ACE8: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002ACEC: andi        $t7, $t6, 0x1
    ctx->r15 = ctx->r14 & 0X1;
    // 0x8002ACF0: beq         $t7, $zero, L_8002AD0C
    if (ctx->r15 == 0) {
        // 0x8002ACF4: nop
    
            goto L_8002AD0C;
    }
    // 0x8002ACF4: nop

    // 0x8002ACF8: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002ACFC: lw          $t8, -0x153C($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X153C);
    // 0x8002AD00: lw          $t9, 0xC($t8)
    ctx->r25 = MEM_W(ctx->r24, 0XC);
    // 0x8002AD04: ori         $t0, $t9, 0x8
    ctx->r8 = ctx->r25 | 0X8;
    // 0x8002AD08: sw          $t0, 0xC($t8)
    MEM_W(0XC, ctx->r24) = ctx->r8;
L_8002AD0C:
    // 0x8002AD0C: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8002AD10: andi        $t2, $t1, 0x2
    ctx->r10 = ctx->r9 & 0X2;
    // 0x8002AD14: beq         $t2, $zero, L_8002AD34
    if (ctx->r10 == 0) {
        // 0x8002AD18: nop
    
            goto L_8002AD34;
    }
    // 0x8002AD18: nop

    // 0x8002AD1C: lui         $t3, 0x8003
    ctx->r11 = S32(0X8003 << 16);
    // 0x8002AD20: lw          $t3, -0x153C($t3)
    ctx->r11 = MEM_W(ctx->r11, -0X153C);
    // 0x8002AD24: addiu       $at, $zero, -0x9
    ctx->r1 = ADD32(0, -0X9);
    // 0x8002AD28: lw          $t4, 0xC($t3)
    ctx->r12 = MEM_W(ctx->r11, 0XC);
    // 0x8002AD2C: and         $t5, $t4, $at
    ctx->r13 = ctx->r12 & ctx->r1;
    // 0x8002AD30: sw          $t5, 0xC($t3)
    MEM_W(0XC, ctx->r11) = ctx->r13;
L_8002AD34:
    // 0x8002AD34: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8002AD38: andi        $t7, $t6, 0x4
    ctx->r15 = ctx->r14 & 0X4;
    // 0x8002AD3C: beq         $t7, $zero, L_8002AD58
    if (ctx->r15 == 0) {
        // 0x8002AD40: nop
    
            goto L_8002AD58;
    }
    // 0x8002AD40: nop

    // 0x8002AD44: lui         $t9, 0x8003
    ctx->r25 = S32(0X8003 << 16);
    // 0x8002AD48: lw          $t9, -0x153C($t9)
    ctx->r25 = MEM_W(ctx->r25, -0X153C);
    // 0x8002AD4C: lw          $t0, 0xC($t9)
    ctx->r8 = MEM_W(ctx->r25, 0XC);
    // 0x8002AD50: ori         $t8, $t0, 0x4
    ctx->r24 = ctx->r8 | 0X4;
    // 0x8002AD54: sw          $t8, 0xC($t9)
    MEM_W(0XC, ctx->r25) = ctx->r24;
L_8002AD58:
    // 0x8002AD58: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8002AD5C: andi        $t2, $t1, 0x8
    ctx->r10 = ctx->r9 & 0X8;
    // 0x8002AD60: beq         $t2, $zero, L_8002AD80
    if (ctx->r10 == 0) {
        // 0x8002AD64: nop
    
            goto L_8002AD80;
    }
    // 0x8002AD64: nop

    // 0x8002AD68: lui         $t4, 0x8003
    ctx->r12 = S32(0X8003 << 16);
    // 0x8002AD6C: lw          $t4, -0x153C($t4)
    ctx->r12 = MEM_W(ctx->r12, -0X153C);
    // 0x8002AD70: addiu       $at, $zero, -0x5
    ctx->r1 = ADD32(0, -0X5);
    // 0x8002AD74: lw          $t5, 0xC($t4)
    ctx->r13 = MEM_W(ctx->r12, 0XC);
    // 0x8002AD78: and         $t3, $t5, $at
    ctx->r11 = ctx->r13 & ctx->r1;
    // 0x8002AD7C: sw          $t3, 0xC($t4)
    MEM_W(0XC, ctx->r12) = ctx->r11;
L_8002AD80:
    // 0x8002AD80: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8002AD84: andi        $t7, $t6, 0x10
    ctx->r15 = ctx->r14 & 0X10;
    // 0x8002AD88: beq         $t7, $zero, L_8002ADA4
    if (ctx->r15 == 0) {
        // 0x8002AD8C: nop
    
            goto L_8002ADA4;
    }
    // 0x8002AD8C: nop

    // 0x8002AD90: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8002AD94: lw          $t0, -0x153C($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X153C);
    // 0x8002AD98: lw          $t8, 0xC($t0)
    ctx->r24 = MEM_W(ctx->r8, 0XC);
    // 0x8002AD9C: ori         $t9, $t8, 0x10
    ctx->r25 = ctx->r24 | 0X10;
    // 0x8002ADA0: sw          $t9, 0xC($t0)
    MEM_W(0XC, ctx->r8) = ctx->r25;
L_8002ADA4:
    // 0x8002ADA4: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8002ADA8: andi        $t2, $t1, 0x20
    ctx->r10 = ctx->r9 & 0X20;
    // 0x8002ADAC: beq         $t2, $zero, L_8002ADCC
    if (ctx->r10 == 0) {
        // 0x8002ADB0: nop
    
            goto L_8002ADCC;
    }
    // 0x8002ADB0: nop

    // 0x8002ADB4: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8002ADB8: lw          $t5, -0x153C($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X153C);
    // 0x8002ADBC: addiu       $at, $zero, -0x11
    ctx->r1 = ADD32(0, -0X11);
    // 0x8002ADC0: lw          $t3, 0xC($t5)
    ctx->r11 = MEM_W(ctx->r13, 0XC);
    // 0x8002ADC4: and         $t4, $t3, $at
    ctx->r12 = ctx->r11 & ctx->r1;
    // 0x8002ADC8: sw          $t4, 0xC($t5)
    MEM_W(0XC, ctx->r13) = ctx->r12;
L_8002ADCC:
    // 0x8002ADCC: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x8002ADD0: andi        $t7, $t6, 0x40
    ctx->r15 = ctx->r14 & 0X40;
    // 0x8002ADD4: beq         $t7, $zero, L_8002AE0C
    if (ctx->r15 == 0) {
        // 0x8002ADD8: nop
    
            goto L_8002AE0C;
    }
    // 0x8002ADD8: nop

    // 0x8002ADDC: lui         $t8, 0x8003
    ctx->r24 = S32(0X8003 << 16);
    // 0x8002ADE0: lw          $t8, -0x153C($t8)
    ctx->r24 = MEM_W(ctx->r24, -0X153C);
    // 0x8002ADE4: lui         $at, 0x1
    ctx->r1 = S32(0X1 << 16);
    // 0x8002ADE8: lui         $t1, 0x8003
    ctx->r9 = S32(0X8003 << 16);
    // 0x8002ADEC: lw          $t9, 0xC($t8)
    ctx->r25 = MEM_W(ctx->r24, 0XC);
    // 0x8002ADF0: or          $t0, $t9, $at
    ctx->r8 = ctx->r25 | ctx->r1;
    // 0x8002ADF4: sw          $t0, 0xC($t8)
    MEM_W(0XC, ctx->r24) = ctx->r8;
    // 0x8002ADF8: lw          $t1, -0x153C($t1)
    ctx->r9 = MEM_W(ctx->r9, -0X153C);
    // 0x8002ADFC: addiu       $at, $zero, -0x301
    ctx->r1 = ADD32(0, -0X301);
    // 0x8002AE00: lw          $t2, 0xC($t1)
    ctx->r10 = MEM_W(ctx->r9, 0XC);
    // 0x8002AE04: and         $t3, $t2, $at
    ctx->r11 = ctx->r10 & ctx->r1;
    // 0x8002AE08: sw          $t3, 0xC($t1)
    MEM_W(0XC, ctx->r9) = ctx->r11;
L_8002AE0C:
    // 0x8002AE0C: lw          $t4, 0x28($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X28);
    // 0x8002AE10: andi        $t5, $t4, 0x80
    ctx->r13 = ctx->r12 & 0X80;
    // 0x8002AE14: beq         $t5, $zero, L_8002AE58
    if (ctx->r13 == 0) {
        // 0x8002AE18: nop
    
            goto L_8002AE58;
    }
    // 0x8002AE18: nop

    // 0x8002AE1C: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002AE20: lw          $t6, -0x153C($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X153C);
    // 0x8002AE24: lui         $at, 0xFFFE
    ctx->r1 = S32(0XFFFE << 16);
    // 0x8002AE28: ori         $at, $at, 0xFFFF
    ctx->r1 = ctx->r1 | 0XFFFF;
    // 0x8002AE2C: lw          $t7, 0xC($t6)
    ctx->r15 = MEM_W(ctx->r14, 0XC);
    // 0x8002AE30: lui         $t0, 0x8003
    ctx->r8 = S32(0X8003 << 16);
    // 0x8002AE34: and         $t9, $t7, $at
    ctx->r25 = ctx->r15 & ctx->r1;
    // 0x8002AE38: sw          $t9, 0xC($t6)
    MEM_W(0XC, ctx->r14) = ctx->r25;
    // 0x8002AE3C: lw          $t0, -0x153C($t0)
    ctx->r8 = MEM_W(ctx->r8, -0X153C);
    // 0x8002AE40: lw          $t2, 0x8($t0)
    ctx->r10 = MEM_W(ctx->r8, 0X8);
    // 0x8002AE44: lw          $t8, 0xC($t0)
    ctx->r24 = MEM_W(ctx->r8, 0XC);
    // 0x8002AE48: lw          $t3, 0x4($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X4);
    // 0x8002AE4C: andi        $t1, $t3, 0x300
    ctx->r9 = ctx->r11 & 0X300;
    // 0x8002AE50: or          $t4, $t8, $t1
    ctx->r12 = ctx->r24 | ctx->r9;
    // 0x8002AE54: sw          $t4, 0xC($t0)
    MEM_W(0XC, ctx->r8) = ctx->r12;
L_8002AE58:
    // 0x8002AE58: lui         $t5, 0x8003
    ctx->r13 = S32(0X8003 << 16);
    // 0x8002AE5C: lw          $t5, -0x153C($t5)
    ctx->r13 = MEM_W(ctx->r13, -0X153C);
    // 0x8002AE60: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8002AE64: lhu         $t7, 0x0($t5)
    ctx->r15 = MEM_HU(ctx->r13, 0X0);
    // 0x8002AE68: ori         $t9, $t7, 0x8
    ctx->r25 = ctx->r15 | 0X8;
    // 0x8002AE6C: jal         0x8001A5A0
    // 0x8002AE70: sh          $t9, 0x0($t5)
    MEM_H(0X0, ctx->r13) = ctx->r25;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x8002AE70: sh          $t9, 0x0($t5)
    MEM_H(0X0, ctx->r13) = ctx->r25;
    after_1:
    // 0x8002AE74: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8002AE78: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8002AE7C: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8002AE80: jr          $ra
    // 0x8002AE84: nop

    return;
    // 0x8002AE84: nop

;}
