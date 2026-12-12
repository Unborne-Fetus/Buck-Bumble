#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006DA68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006DA68: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8006DA6C: beq         $v0, $zero, L_8006DB60
    if (ctx->r2 == 0) {
        // 0x8006DA70: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_8006DB60;
    }
    // 0x8006DA70: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8006DA74: addiu       $t8, $v0, -0x1CA8
    ctx->r24 = ADD32(ctx->r2, -0X1CA8);
    // 0x8006DA78: lui         $v0, 0x803D
    ctx->r2 = S32(0X803D << 16);
    // 0x8006DA7C: addiu       $t7, $v0, -0x2000
    ctx->r15 = ADD32(ctx->r2, -0X2000);
    // 0x8006DA80: sll         $a3, $a3, 1
    ctx->r7 = S32(ctx->r7 << 1);
    // 0x8006DA84: addu        $t1, $a0, $zero
    ctx->r9 = ADD32(ctx->r4, 0);
    // 0x8006DA88: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
L_8006DA8C:
    // 0x8006DA8C: addu        $t5, $t6, $zero
    ctx->r13 = ADD32(ctx->r14, 0);
    // 0x8006DA90: addu        $t4, $t8, $zero
    ctx->r12 = ADD32(ctx->r24, 0);
L_8006DA94:
    // 0x8006DA94: lw          $v0, 0x0($t4)
    ctx->r2 = MEM_W(ctx->r12, 0X0);
    // 0x8006DA98: lw          $v1, 0x4($t4)
    ctx->r3 = MEM_W(ctx->r12, 0X4);
    // 0x8006DA9C: addu        $t2, $a1, $v0
    ctx->r10 = ADD32(ctx->r5, ctx->r2);
    // 0x8006DAA0: addu        $t3, $a2, $v1
    ctx->r11 = ADD32(ctx->r6, ctx->r3);
    // 0x8006DAA4: addiu       $v1, $t2, 0x20
    ctx->r3 = ADD32(ctx->r10, 0X20);
    // 0x8006DAA8: andi        $v1, $v1, 0x3F
    ctx->r3 = ctx->r3 & 0X3F;
    // 0x8006DAAC: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x8006DAB0: addiu       $v0, $t3, 0x20
    ctx->r2 = ADD32(ctx->r11, 0X20);
    // 0x8006DAB4: andi        $v0, $v0, 0x3F
    ctx->r2 = ctx->r2 & 0X3F;
    // 0x8006DAB8: sll         $v0, $v0, 9
    ctx->r2 = S32(ctx->r2 << 9);
    // 0x8006DABC: addu        $v0, $v0, $t7
    ctx->r2 = ADD32(ctx->r2, ctx->r15);
    // 0x8006DAC0: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x8006DAC4: addu        $v1, $v1, $a3
    ctx->r3 = ADD32(ctx->r3, ctx->r7);
    // 0x8006DAC8: lhu         $v1, 0x0($v1)
    ctx->r3 = MEM_HU(ctx->r3, 0X0);
    // 0x8006DACC: lw          $v0, 0x0($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X0);
    // 0x8006DAD0: bnel        $v1, $v0, L_8006DB2C
    if (ctx->r3 != ctx->r2) {
        // 0x8006DAD4: addiu       $t5, $t5, 0x1
        ctx->r13 = ADD32(ctx->r13, 0X1);
            goto L_8006DB2C;
    }
    goto skip_0;
    // 0x8006DAD4: addiu       $t5, $t5, 0x1
    ctx->r13 = ADD32(ctx->r13, 0X1);
    skip_0:
    // 0x8006DAD8: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8006DADC: beq         $v0, $zero, L_8006DB0C
    if (ctx->r2 == 0) {
        // 0x8006DAE0: addiu       $t0, $zero, 0x1
        ctx->r8 = ADD32(0, 0X1);
            goto L_8006DB0C;
    }
    // 0x8006DAE0: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x8006DAE4: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
L_8006DAE8:
    // 0x8006DAE8: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x8006DAEC: bnel        $v0, $t2, L_8006DB00
    if (ctx->r2 != ctx->r10) {
        // 0x8006DAF0: addiu       $v1, $v1, 0xC
        ctx->r3 = ADD32(ctx->r3, 0XC);
            goto L_8006DB00;
    }
    goto skip_1;
    // 0x8006DAF0: addiu       $v1, $v1, 0xC
    ctx->r3 = ADD32(ctx->r3, 0XC);
    skip_1:
    // 0x8006DAF4: lw          $v0, 0x8($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X8);
    // 0x8006DAF8: beq         $v0, $t3, L_8006DB24
    if (ctx->r2 == ctx->r11) {
        // 0x8006DAFC: addiu       $v1, $v1, 0xC
        ctx->r3 = ADD32(ctx->r3, 0XC);
            goto L_8006DB24;
    }
    // 0x8006DAFC: addiu       $v1, $v1, 0xC
    ctx->r3 = ADD32(ctx->r3, 0XC);
L_8006DB00:
    // 0x8006DB00: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8006DB04: bne         $v0, $zero, L_8006DAE8
    if (ctx->r2 != 0) {
        // 0x8006DB08: nop
    
            goto L_8006DAE8;
    }
    // 0x8006DB08: nop

L_8006DB0C:
    // 0x8006DB0C: beql        $t0, $zero, L_8006DB2C
    if (ctx->r8 == 0) {
        // 0x8006DB10: addiu       $t5, $t5, 0x1
        ctx->r13 = ADD32(ctx->r13, 0X1);
            goto L_8006DB2C;
    }
    goto skip_2;
    // 0x8006DB10: addiu       $t5, $t5, 0x1
    ctx->r13 = ADD32(ctx->r13, 0X1);
    skip_2:
    // 0x8006DB14: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x8006DB18: sw          $t2, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r10;
    // 0x8006DB1C: j           L_8006DB38
    // 0x8006DB20: sw          $t3, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->r11;
        goto L_8006DB38;
    // 0x8006DB20: sw          $t3, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->r11;
L_8006DB24:
    // 0x8006DB24: j           L_8006DB0C
    // 0x8006DB28: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
        goto L_8006DB0C;
    // 0x8006DB28: addu        $t0, $zero, $zero
    ctx->r8 = ADD32(0, 0);
L_8006DB2C:
    // 0x8006DB2C: slti        $v0, $t5, 0x8
    ctx->r2 = SIGNED(ctx->r13) < 0X8 ? 1 : 0;
    // 0x8006DB30: bne         $v0, $zero, L_8006DA94
    if (ctx->r2 != 0) {
        // 0x8006DB34: addiu       $t4, $t4, 0x8
        ctx->r12 = ADD32(ctx->r12, 0X8);
            goto L_8006DA94;
    }
    // 0x8006DB34: addiu       $t4, $t4, 0x8
    ctx->r12 = ADD32(ctx->r12, 0X8);
L_8006DB38:
    // 0x8006DB38: bnel        $t6, $zero, L_8006DB54
    if (ctx->r14 != 0) {
        // 0x8006DB3C: addiu       $t1, $t1, 0xC
        ctx->r9 = ADD32(ctx->r9, 0XC);
            goto L_8006DB54;
    }
    goto skip_3;
    // 0x8006DB3C: addiu       $t1, $t1, 0xC
    ctx->r9 = ADD32(ctx->r9, 0XC);
    skip_3:
    // 0x8006DB40: lui         $v0, 0x98
    ctx->r2 = S32(0X98 << 16);
    // 0x8006DB44: ori         $v0, $v0, 0x967F
    ctx->r2 = ctx->r2 | 0X967F;
    // 0x8006DB48: sw          $v0, 0x4($t1)
    MEM_W(0X4, ctx->r9) = ctx->r2;
    // 0x8006DB4C: sw          $v0, 0x8($t1)
    MEM_W(0X8, ctx->r9) = ctx->r2;
    // 0x8006DB50: addiu       $t1, $t1, 0xC
    ctx->r9 = ADD32(ctx->r9, 0XC);
L_8006DB54:
    // 0x8006DB54: lw          $v0, 0x0($t1)
    ctx->r2 = MEM_W(ctx->r9, 0X0);
    // 0x8006DB58: bne         $v0, $zero, L_8006DA8C
    if (ctx->r2 != 0) {
        // 0x8006DB5C: addu        $t6, $zero, $zero
        ctx->r14 = ADD32(0, 0);
            goto L_8006DA8C;
    }
    // 0x8006DB5C: addu        $t6, $zero, $zero
    ctx->r14 = ADD32(0, 0);
L_8006DB60:
    // 0x8006DB60: jr          $ra
    // 0x8006DB64: nop

    return;
    // 0x8006DB64: nop

;}
