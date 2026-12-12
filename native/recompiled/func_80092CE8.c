#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80092CE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80092CE8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092CEC: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092CF0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092CF4: addiu       $a2, $v1, -0x6AD4
    ctx->r6 = ADD32(ctx->r3, -0X6AD4);
    // 0x80092CF8: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092CFC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092D00: lw          $a1, 0x0($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X0);
    // 0x80092D04: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092D08: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092D0C: bne         $v0, $v1, L_80092D34
    if (ctx->r2 != ctx->r3) {
        // 0x80092D10: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092D34;
    }
    // 0x80092D10: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092D14: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092D18: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092D1C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092D20: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092D24: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092D28: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092D2C: j           L_80092D3C
    // 0x80092D30: sb          $v0, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r2;
        goto L_80092D3C;
    // 0x80092D30: sb          $v0, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r2;
L_80092D34:
    // 0x80092D34: lbu         $v0, 0x3($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X3);
    // 0x80092D38: sb          $v0, 0x0($a2)
    MEM_B(0X0, ctx->r6) = ctx->r2;
L_80092D3C:
    // 0x80092D3C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092D40: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092D44: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092D48: addiu       $a2, $v1, -0x6AD4
    ctx->r6 = ADD32(ctx->r3, -0X6AD4);
    // 0x80092D4C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092D50: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092D54: lw          $a1, 0x4($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X4);
    // 0x80092D58: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092D5C: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092D60: bne         $v0, $v1, L_80092D88
    if (ctx->r2 != ctx->r3) {
        // 0x80092D64: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092D88;
    }
    // 0x80092D64: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092D68: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092D6C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092D70: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092D74: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092D78: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092D7C: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092D80: j           L_80092D90
    // 0x80092D84: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
        goto L_80092D90;
    // 0x80092D84: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
L_80092D88:
    // 0x80092D88: lbu         $v0, 0x7($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X7);
    // 0x80092D8C: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
L_80092D90:
    // 0x80092D90: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092D94: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092D98: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092D9C: addiu       $a2, $v1, -0x6AD4
    ctx->r6 = ADD32(ctx->r3, -0X6AD4);
    // 0x80092DA0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092DA4: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092DA8: lw          $a1, 0x8($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8);
    // 0x80092DAC: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092DB0: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092DB4: bne         $v0, $v1, L_80092DDC
    if (ctx->r2 != ctx->r3) {
        // 0x80092DB8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092DDC;
    }
    // 0x80092DB8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092DBC: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092DC0: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092DC4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092DC8: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092DCC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092DD0: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092DD4: j           L_80092DE4
    // 0x80092DD8: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
        goto L_80092DE4;
    // 0x80092DD8: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
L_80092DDC:
    // 0x80092DDC: lbu         $v0, 0xB($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XB);
    // 0x80092DE0: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
L_80092DE4:
    // 0x80092DE4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092DE8: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092DEC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092DF0: addiu       $a2, $v1, -0x6AD6
    ctx->r6 = ADD32(ctx->r3, -0X6AD6);
    // 0x80092DF4: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092DF8: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092DFC: lw          $a1, 0xC($a0)
    ctx->r5 = MEM_W(ctx->r4, 0XC);
    // 0x80092E00: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092E04: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092E08: bne         $v0, $v1, L_80092E30
    if (ctx->r2 != ctx->r3) {
        // 0x80092E0C: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092E30;
    }
    // 0x80092E0C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092E10: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092E14: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092E18: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092E1C: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092E20: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092E24: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80092E28: j           L_80092E38
    // 0x80092E2C: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
        goto L_80092E38;
    // 0x80092E2C: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
L_80092E30:
    // 0x80092E30: lhu         $v0, 0xE($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0XE);
    // 0x80092E34: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
L_80092E38:
    // 0x80092E38: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092E3C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x80092E40: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x80092E44: addiu       $a2, $v1, -0x6AD8
    ctx->r6 = ADD32(ctx->r3, -0X6AD8);
    // 0x80092E48: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80092E4C: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x80092E50: lw          $a1, 0x10($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X10);
    // 0x80092E54: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x80092E58: and         $v0, $a1, $v0
    ctx->r2 = ctx->r5 & ctx->r2;
    // 0x80092E5C: bne         $v0, $v1, L_80092E84
    if (ctx->r2 != ctx->r3) {
        // 0x80092E60: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092E84;
    }
    // 0x80092E60: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092E64: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80092E68: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80092E6C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092E70: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x80092E74: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80092E78: lhu         $v0, 0x2($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X2);
    // 0x80092E7C: j           L_80092E8C
    // 0x80092E80: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
        goto L_80092E8C;
    // 0x80092E80: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
L_80092E84:
    // 0x80092E84: lhu         $v0, 0x12($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X12);
    // 0x80092E88: sh          $v0, 0x0($a2)
    MEM_H(0X0, ctx->r6) = ctx->r2;
L_80092E8C:
    // 0x80092E8C: lui         $t3, 0x800D
    ctx->r11 = S32(0X800D << 16);
    // 0x80092E90: lui         $t2, 0xFF00
    ctx->r10 = S32(0XFF00 << 16);
    // 0x80092E94: lui         $t1, 0xAA00
    ctx->r9 = S32(0XAA00 << 16);
    // 0x80092E98: lui         $t0, 0x800D
    ctx->r8 = S32(0X800D << 16);
    // 0x80092E9C: lui         $a3, 0x5600
    ctx->r7 = S32(0X5600 << 16);
    // 0x80092EA0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80092EA4: addiu       $v0, $v0, -0x6ACC
    ctx->r2 = ADD32(ctx->r2, -0X6ACC);
    // 0x80092EA8: addu        $a1, $v0, $zero
    ctx->r5 = ADD32(ctx->r2, 0);
    // 0x80092EAC: addiu       $t4, $a1, 0x18
    ctx->r12 = ADD32(ctx->r5, 0X18);
L_80092EB0:
    // 0x80092EB0: lw          $v0, 0x735C($t3)
    ctx->r2 = MEM_W(ctx->r11, 0X735C);
    // 0x80092EB4: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80092EB8: lw          $a0, 0x0($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X0);
    // 0x80092EBC: and         $v0, $a0, $t2
    ctx->r2 = ctx->r4 & ctx->r10;
    // 0x80092EC0: bne         $v0, $t1, L_80092EE4
    if (ctx->r2 != ctx->r9) {
        // 0x80092EC4: nop
    
            goto L_80092EE4;
    }
    // 0x80092EC4: nop

    // 0x80092EC8: lw          $v0, 0x7360($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X7360);
    // 0x80092ECC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092ED0: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092ED4: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80092ED8: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092EDC: j           L_80092EEC
    // 0x80092EE0: sb          $v0, 0x0($a1)
    MEM_B(0X0, ctx->r5) = ctx->r2;
        goto L_80092EEC;
    // 0x80092EE0: sb          $v0, 0x0($a1)
    MEM_B(0X0, ctx->r5) = ctx->r2;
L_80092EE4:
    // 0x80092EE4: lbu         $v0, 0x3($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X3);
    // 0x80092EE8: sb          $v0, 0x0($a1)
    MEM_B(0X0, ctx->r5) = ctx->r2;
L_80092EEC:
    // 0x80092EEC: lw          $v0, 0x735C($t3)
    ctx->r2 = MEM_W(ctx->r11, 0X735C);
    // 0x80092EF0: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80092EF4: lw          $a0, 0x4($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X4);
    // 0x80092EF8: and         $v0, $a0, $t2
    ctx->r2 = ctx->r4 & ctx->r10;
    // 0x80092EFC: bne         $v0, $t1, L_80092F20
    if (ctx->r2 != ctx->r9) {
        // 0x80092F00: addu        $a2, $a1, $zero
        ctx->r6 = ADD32(ctx->r5, 0);
            goto L_80092F20;
    }
    // 0x80092F00: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80092F04: lw          $v0, 0x7360($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X7360);
    // 0x80092F08: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092F0C: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092F10: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80092F14: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092F18: j           L_80092F28
    // 0x80092F1C: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
        goto L_80092F28;
    // 0x80092F1C: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
L_80092F20:
    // 0x80092F20: lbu         $v0, 0x7($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X7);
    // 0x80092F24: sb          $v0, 0x1($a2)
    MEM_B(0X1, ctx->r6) = ctx->r2;
L_80092F28:
    // 0x80092F28: lw          $v0, 0x735C($t3)
    ctx->r2 = MEM_W(ctx->r11, 0X735C);
    // 0x80092F2C: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x80092F30: lw          $a0, 0x8($v1)
    ctx->r4 = MEM_W(ctx->r3, 0X8);
    // 0x80092F34: and         $v0, $a0, $t2
    ctx->r2 = ctx->r4 & ctx->r10;
    // 0x80092F38: bne         $v0, $t1, L_80092F5C
    if (ctx->r2 != ctx->r9) {
        // 0x80092F3C: addu        $a2, $a1, $zero
        ctx->r6 = ADD32(ctx->r5, 0);
            goto L_80092F5C;
    }
    // 0x80092F3C: addu        $a2, $a1, $zero
    ctx->r6 = ADD32(ctx->r5, 0);
    // 0x80092F40: lw          $v0, 0x7360($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X7360);
    // 0x80092F44: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80092F48: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80092F4C: addu        $v0, $v0, $a3
    ctx->r2 = ADD32(ctx->r2, ctx->r7);
    // 0x80092F50: lbu         $v0, 0x3($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X3);
    // 0x80092F54: j           L_80092F64
    // 0x80092F58: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
        goto L_80092F64;
    // 0x80092F58: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
L_80092F5C:
    // 0x80092F5C: lbu         $v0, 0xB($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0XB);
    // 0x80092F60: sb          $v0, 0x2($a2)
    MEM_B(0X2, ctx->r6) = ctx->r2;
L_80092F64:
    // 0x80092F64: addiu       $a1, $a1, 0x3
    ctx->r5 = ADD32(ctx->r5, 0X3);
    // 0x80092F68: slt         $v0, $a1, $t4
    ctx->r2 = SIGNED(ctx->r5) < SIGNED(ctx->r12) ? 1 : 0;
    // 0x80092F6C: bne         $v0, $zero, L_80092EB0
    if (ctx->r2 != 0) {
        // 0x80092F70: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80092EB0;
    }
    // 0x80092F70: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80092F74: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80092F78: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80092F7C: addiu       $v0, $v0, 0x14
    ctx->r2 = ADD32(ctx->r2, 0X14);
    // 0x80092F80: jr          $ra
    // 0x80092F84: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80092F84: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
