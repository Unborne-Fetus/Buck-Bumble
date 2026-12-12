#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80024D94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80024D94: srl         $a1, $a0, 26
    ctx->r5 = S32(U32(ctx->r4) >> 26);
    // 0x80024D98: andi        $t6, $a1, 0x3F
    ctx->r14 = ctx->r5 & 0X3F;
    // 0x80024D9C: or          $a1, $t6, $zero
    ctx->r5 = ctx->r14 | 0;
    // 0x80024DA0: beq         $a1, $zero, L_80024DC4
    if (ctx->r5 == 0) {
        // 0x80024DA4: addiu       $sp, $sp, -0x8
        ctx->r29 = ADD32(ctx->r29, -0X8);
            goto L_80024DC4;
    }
    // 0x80024DA4: addiu       $sp, $sp, -0x8
    ctx->r29 = ADD32(ctx->r29, -0X8);
    // 0x80024DA8: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80024DAC: beq         $a1, $at, L_80024E14
    if (ctx->r5 == ctx->r1) {
        // 0x80024DB0: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80024E14;
    }
    // 0x80024DB0: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80024DB4: beq         $a1, $at, L_80024E14
    if (ctx->r5 == ctx->r1) {
        // 0x80024DB8: nop
    
            goto L_80024E14;
    }
    // 0x80024DB8: nop

    // 0x80024DBC: b           L_80024E1C
    // 0x80024DC0: nop

        goto L_80024E1C;
    // 0x80024DC0: nop

L_80024DC4:
    // 0x80024DC4: srl         $t7, $a0, 5
    ctx->r15 = S32(U32(ctx->r4) >> 5);
    // 0x80024DC8: andi        $t8, $t7, 0x7FFF
    ctx->r24 = ctx->r15 & 0X7FFF;
    // 0x80024DCC: bne         $t8, $zero, L_80024DEC
    if (ctx->r24 != 0) {
        // 0x80024DD0: nop
    
            goto L_80024DEC;
    }
    // 0x80024DD0: nop

    // 0x80024DD4: andi        $t9, $a0, 0x3F
    ctx->r25 = ctx->r4 & 0X3F;
    // 0x80024DD8: addiu       $at, $zero, 0x8
    ctx->r1 = ADD32(0, 0X8);
    // 0x80024DDC: bne         $t9, $at, L_80024DEC
    if (ctx->r25 != ctx->r1) {
        // 0x80024DE0: nop
    
            goto L_80024DEC;
    }
    // 0x80024DE0: nop

    // 0x80024DE4: b           L_80024E20
    // 0x80024DE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80024E20;
    // 0x80024DE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80024DEC:
    // 0x80024DEC: srl         $t0, $a0, 16
    ctx->r8 = S32(U32(ctx->r4) >> 16);
    // 0x80024DF0: andi        $t1, $t0, 0x1F
    ctx->r9 = ctx->r8 & 0X1F;
    // 0x80024DF4: bne         $t1, $zero, L_80024E1C
    if (ctx->r9 != 0) {
        // 0x80024DF8: nop
    
            goto L_80024E1C;
    }
    // 0x80024DF8: nop

    // 0x80024DFC: andi        $t2, $a0, 0x7FF
    ctx->r10 = ctx->r4 & 0X7FF;
    // 0x80024E00: addiu       $at, $zero, 0x9
    ctx->r1 = ADD32(0, 0X9);
    // 0x80024E04: bne         $t2, $at, L_80024E1C
    if (ctx->r10 != ctx->r1) {
        // 0x80024E08: nop
    
            goto L_80024E1C;
    }
    // 0x80024E08: nop

    // 0x80024E0C: b           L_80024E20
    // 0x80024E10: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80024E20;
    // 0x80024E10: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80024E14:
    // 0x80024E14: b           L_80024E20
    // 0x80024E18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
        goto L_80024E20;
    // 0x80024E18: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80024E1C:
    // 0x80024E1C: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80024E20:
    // 0x80024E20: jr          $ra
    // 0x80024E24: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
    return;
    // 0x80024E24: addiu       $sp, $sp, 0x8
    ctx->r29 = ADD32(ctx->r29, 0X8);
;}
