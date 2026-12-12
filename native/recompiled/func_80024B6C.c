#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80024B6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80024B6C: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80024B70: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x80024B74: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80024B78: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80024B7C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80024B80: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x80024B84: sw          $a2, 0x30($sp)
    MEM_W(0X30, ctx->r29) = ctx->r6;
    // 0x80024B88: bne         $t6, $at, L_80024BA0
    if (ctx->r14 != ctx->r1) {
        // 0x80024B8C: sw          $s0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r16;
            goto L_80024BA0;
    }
    // 0x80024B8C: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80024B90: jal         0x800255E8
    // 0x80024B94: lw          $a0, 0x30($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X30);
    func_800255E8(rdram, ctx);
        goto after_0;
    // 0x80024B94: lw          $a0, 0x30($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X30);
    after_0:
    // 0x80024B98: b           L_80024BAC
    // 0x80024B9C: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
        goto L_80024BAC;
    // 0x80024B9C: sw          $v0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r2;
L_80024BA0:
    // 0x80024BA0: lw          $t7, 0x30($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X30);
    // 0x80024BA4: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x80024BA8: sw          $t8, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r24;
L_80024BAC:
    // 0x80024BAC: lw          $t9, 0x24($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X24);
    // 0x80024BB0: sra         $t0, $t9, 26
    ctx->r8 = S32(SIGNED(ctx->r25) >> 26);
    // 0x80024BB4: andi        $t1, $t0, 0x3F
    ctx->r9 = ctx->r8 & 0X3F;
    // 0x80024BB8: sltiu       $at, $t1, 0x18
    ctx->r1 = ctx->r9 < 0X18 ? 1 : 0;
    // 0x80024BBC: beq         $at, $zero, L_80024D7C
    if (ctx->r1 == 0) {
        // 0x80024BC0: nop
    
            goto L_80024D7C;
    }
    // 0x80024BC0: nop

    // 0x80024BC4: sll         $t1, $t1, 2
    ctx->r9 = S32(ctx->r9 << 2);
    // 0x80024BC8: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80024BCC: addu        $at, $at, $t1
    gpr jr_addend_80024BD4 = ctx->r9;
    ctx->r1 = ADD32(ctx->r1, ctx->r9);
    // 0x80024BD0: lw          $t1, 0xB00($at)
    ctx->r9 = ADD32(ctx->r1, 0XB00);
    // 0x80024BD4: jr          $t1
    // 0x80024BD8: nop

    switch (jr_addend_80024BD4 >> 2) {
        case 0: goto L_80024BDC; break;
        case 1: goto L_80024C64; break;
        case 2: goto L_80024CB0; break;
        case 3: goto L_80024CB0; break;
        case 4: goto L_80024CD4; break;
        case 5: goto L_80024CD4; break;
        case 6: goto L_80024CF0; break;
        case 7: goto L_80024CF0; break;
        case 8: goto L_80024D7C; break;
        case 9: goto L_80024D7C; break;
        case 10: goto L_80024D7C; break;
        case 11: goto L_80024D7C; break;
        case 12: goto L_80024D7C; break;
        case 13: goto L_80024D7C; break;
        case 14: goto L_80024D7C; break;
        case 15: goto L_80024D7C; break;
        case 16: goto L_80024D1C; break;
        case 17: goto L_80024D1C; break;
        case 18: goto L_80024D1C; break;
        case 19: goto L_80024D1C; break;
        case 20: goto L_80024CD4; break;
        case 21: goto L_80024CD4; break;
        case 22: goto L_80024CF0; break;
        case 23: goto L_80024CF0; break;
        default: switch_error(__func__, 0x80024BD4, 0x80010B00);
    }
    // 0x80024BD8: nop

L_80024BDC:
    // 0x80024BDC: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x80024BE0: sra         $t3, $t2, 5
    ctx->r11 = S32(SIGNED(ctx->r10) >> 5);
    // 0x80024BE4: andi        $t4, $t3, 0x7FFF
    ctx->r12 = ctx->r11 & 0X7FFF;
    // 0x80024BE8: bne         $t4, $zero, L_80024C20
    if (ctx->r12 != 0) {
        // 0x80024BEC: nop
    
            goto L_80024C20;
    }
    // 0x80024BEC: nop

    // 0x80024BF0: andi        $t5, $t2, 0x3F
    ctx->r13 = ctx->r10 & 0X3F;
    // 0x80024BF4: addiu       $at, $zero, 0x8
    ctx->r1 = ADD32(0, 0X8);
    // 0x80024BF8: bne         $t5, $at, L_80024C20
    if (ctx->r13 != ctx->r1) {
        // 0x80024BFC: nop
    
            goto L_80024C20;
    }
    // 0x80024BFC: nop

    // 0x80024C00: sra         $a2, $t2, 21
    ctx->r6 = S32(SIGNED(ctx->r10) >> 21);
    // 0x80024C04: andi        $t6, $a2, 0x1F
    ctx->r14 = ctx->r6 & 0X1F;
    // 0x80024C08: or          $a2, $t6, $zero
    ctx->r6 = ctx->r14 | 0;
    // 0x80024C0C: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x80024C10: jal         0x80026B70
    // 0x80024C14: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    func_80026B70(rdram, ctx);
        goto after_1;
    // 0x80024C14: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    after_1:
    // 0x80024C18: b           L_80024D80
    // 0x80024C1C: nop

        goto L_80024D80;
    // 0x80024C1C: nop

L_80024C20:
    // 0x80024C20: lw          $t7, 0x24($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X24);
    // 0x80024C24: sra         $t8, $t7, 16
    ctx->r24 = S32(SIGNED(ctx->r15) >> 16);
    // 0x80024C28: andi        $t9, $t8, 0x1F
    ctx->r25 = ctx->r24 & 0X1F;
    // 0x80024C2C: bne         $t9, $zero, L_80024D7C
    if (ctx->r25 != 0) {
        // 0x80024C30: nop
    
            goto L_80024D7C;
    }
    // 0x80024C30: nop

    // 0x80024C34: andi        $t0, $t7, 0x7FF
    ctx->r8 = ctx->r15 & 0X7FF;
    // 0x80024C38: addiu       $at, $zero, 0x9
    ctx->r1 = ADD32(0, 0X9);
    // 0x80024C3C: bne         $t0, $at, L_80024D7C
    if (ctx->r8 != ctx->r1) {
        // 0x80024C40: nop
    
            goto L_80024D7C;
    }
    // 0x80024C40: nop

    // 0x80024C44: sra         $a2, $t7, 21
    ctx->r6 = S32(SIGNED(ctx->r15) >> 21);
    // 0x80024C48: andi        $t1, $a2, 0x1F
    ctx->r9 = ctx->r6 & 0X1F;
    // 0x80024C4C: or          $a2, $t1, $zero
    ctx->r6 = ctx->r9 | 0;
    // 0x80024C50: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    // 0x80024C54: jal         0x80026B70
    // 0x80024C58: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    func_80026B70(rdram, ctx);
        goto after_2;
    // 0x80024C58: lw          $a1, 0x2C($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X2C);
    after_2:
    // 0x80024C5C: b           L_80024D80
    // 0x80024C60: nop

        goto L_80024D80;
    // 0x80024C60: nop

L_80024C64:
    // 0x80024C64: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x80024C68: sra         $t4, $t3, 16
    ctx->r12 = S32(SIGNED(ctx->r11) >> 16);
    // 0x80024C6C: andi        $t5, $t4, 0x1F
    ctx->r13 = ctx->r12 & 0X1F;
    // 0x80024C70: sltiu       $at, $t5, 0x14
    ctx->r1 = ctx->r13 < 0X14 ? 1 : 0;
    // 0x80024C74: beq         $at, $zero, L_80024D7C
    if (ctx->r1 == 0) {
        // 0x80024C78: nop
    
            goto L_80024D7C;
    }
    // 0x80024C78: nop

    // 0x80024C7C: sll         $t5, $t5, 2
    ctx->r13 = S32(ctx->r13 << 2);
    // 0x80024C80: lui         $at, 0x8001
    ctx->r1 = S32(0X8001 << 16);
    // 0x80024C84: addu        $at, $at, $t5
    gpr jr_addend_80024C8C = ctx->r13;
    ctx->r1 = ADD32(ctx->r1, ctx->r13);
    // 0x80024C88: lw          $t5, 0xB60($at)
    ctx->r13 = ADD32(ctx->r1, 0XB60);
    // 0x80024C8C: jr          $t5
    // 0x80024C90: nop

    switch (jr_addend_80024C8C >> 2) {
        case 0: goto L_80024C94; break;
        case 1: goto L_80024C94; break;
        case 2: goto L_80024C94; break;
        case 3: goto L_80024C94; break;
        case 4: goto L_80024D7C; break;
        case 5: goto L_80024D7C; break;
        case 6: goto L_80024D7C; break;
        case 7: goto L_80024D7C; break;
        case 8: goto L_80024D7C; break;
        case 9: goto L_80024D7C; break;
        case 10: goto L_80024D7C; break;
        case 11: goto L_80024D7C; break;
        case 12: goto L_80024D7C; break;
        case 13: goto L_80024D7C; break;
        case 14: goto L_80024D7C; break;
        case 15: goto L_80024D7C; break;
        case 16: goto L_80024C94; break;
        case 17: goto L_80024C94; break;
        case 18: goto L_80024C94; break;
        case 19: goto L_80024C94; break;
        default: switch_error(__func__, 0x80024C8C, 0x80010B60);
    }
    // 0x80024C90: nop

L_80024C94:
    // 0x80024C94: lw          $t2, 0x24($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X24);
    // 0x80024C98: lw          $t9, 0x30($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X30);
    // 0x80024C9C: sll         $t6, $t2, 16
    ctx->r14 = S32(ctx->r10 << 16);
    // 0x80024CA0: sra         $t8, $t6, 14
    ctx->r24 = S32(SIGNED(ctx->r14) >> 14);
    // 0x80024CA4: addu        $v0, $t8, $t9
    ctx->r2 = ADD32(ctx->r24, ctx->r25);
    // 0x80024CA8: b           L_80024D80
    // 0x80024CAC: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
        goto L_80024D80;
    // 0x80024CAC: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
L_80024CB0:
    // 0x80024CB0: lw          $t3, 0x30($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X30);
    // 0x80024CB4: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80024CB8: addiu       $t4, $t3, 0x4
    ctx->r12 = ADD32(ctx->r11, 0X4);
    // 0x80024CBC: sra         $t5, $t4, 28
    ctx->r13 = S32(SIGNED(ctx->r12) >> 28);
    // 0x80024CC0: sll         $t7, $t0, 6
    ctx->r15 = S32(ctx->r8 << 6);
    // 0x80024CC4: srl         $t1, $t7, 4
    ctx->r9 = S32(U32(ctx->r15) >> 4);
    // 0x80024CC8: sll         $t2, $t5, 28
    ctx->r10 = S32(ctx->r13 << 28);
    // 0x80024CCC: b           L_80024D80
    // 0x80024CD0: addu        $v0, $t1, $t2
    ctx->r2 = ADD32(ctx->r9, ctx->r10);
        goto L_80024D80;
    // 0x80024CD0: addu        $v0, $t1, $t2
    ctx->r2 = ADD32(ctx->r9, ctx->r10);
L_80024CD4:
    // 0x80024CD4: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x80024CD8: lw          $t0, 0x30($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X30);
    // 0x80024CDC: sll         $t8, $t6, 16
    ctx->r24 = S32(ctx->r14 << 16);
    // 0x80024CE0: sra         $t9, $t8, 14
    ctx->r25 = S32(SIGNED(ctx->r24) >> 14);
    // 0x80024CE4: addu        $v0, $t9, $t0
    ctx->r2 = ADD32(ctx->r25, ctx->r8);
    // 0x80024CE8: b           L_80024D80
    // 0x80024CEC: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
        goto L_80024D80;
    // 0x80024CEC: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
L_80024CF0:
    // 0x80024CF0: lw          $t7, 0x24($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X24);
    // 0x80024CF4: sra         $t3, $t7, 16
    ctx->r11 = S32(SIGNED(ctx->r15) >> 16);
    // 0x80024CF8: andi        $t4, $t3, 0x1F
    ctx->r12 = ctx->r11 & 0X1F;
    // 0x80024CFC: bne         $t4, $zero, L_80024D7C
    if (ctx->r12 != 0) {
        // 0x80024D00: nop
    
            goto L_80024D7C;
    }
    // 0x80024D00: nop

    // 0x80024D04: lw          $t2, 0x30($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X30);
    // 0x80024D08: sll         $t5, $t7, 16
    ctx->r13 = S32(ctx->r15 << 16);
    // 0x80024D0C: sra         $t1, $t5, 14
    ctx->r9 = S32(SIGNED(ctx->r13) >> 14);
    // 0x80024D10: addu        $v0, $t1, $t2
    ctx->r2 = ADD32(ctx->r9, ctx->r10);
    // 0x80024D14: b           L_80024D80
    // 0x80024D18: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
        goto L_80024D80;
    // 0x80024D18: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
L_80024D1C:
    // 0x80024D1C: lw          $t6, 0x24($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X24);
    // 0x80024D20: addiu       $at, $zero, 0x8
    ctx->r1 = ADD32(0, 0X8);
    // 0x80024D24: sra         $t8, $t6, 21
    ctx->r24 = S32(SIGNED(ctx->r14) >> 21);
    // 0x80024D28: andi        $t9, $t8, 0x1F
    ctx->r25 = ctx->r24 & 0X1F;
    // 0x80024D2C: bne         $t9, $at, L_80024D7C
    if (ctx->r25 != ctx->r1) {
        // 0x80024D30: nop
    
            goto L_80024D7C;
    }
    // 0x80024D30: nop

    // 0x80024D34: sra         $s0, $t6, 16
    ctx->r16 = S32(SIGNED(ctx->r14) >> 16);
    // 0x80024D38: andi        $t0, $s0, 0x1F
    ctx->r8 = ctx->r16 & 0X1F;
    // 0x80024D3C: or          $s0, $t0, $zero
    ctx->r16 = ctx->r8 | 0;
    // 0x80024D40: beq         $s0, $zero, L_80024D60
    if (ctx->r16 == 0) {
        // 0x80024D44: addiu       $at, $zero, 0x1
        ctx->r1 = ADD32(0, 0X1);
            goto L_80024D60;
    }
    // 0x80024D44: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80024D48: beq         $s0, $at, L_80024D60
    if (ctx->r16 == ctx->r1) {
        // 0x80024D4C: addiu       $at, $zero, 0x2
        ctx->r1 = ADD32(0, 0X2);
            goto L_80024D60;
    }
    // 0x80024D4C: addiu       $at, $zero, 0x2
    ctx->r1 = ADD32(0, 0X2);
    // 0x80024D50: beq         $s0, $at, L_80024D60
    if (ctx->r16 == ctx->r1) {
        // 0x80024D54: addiu       $at, $zero, 0x3
        ctx->r1 = ADD32(0, 0X3);
            goto L_80024D60;
    }
    // 0x80024D54: addiu       $at, $zero, 0x3
    ctx->r1 = ADD32(0, 0X3);
    // 0x80024D58: bne         $s0, $at, L_80024D7C
    if (ctx->r16 != ctx->r1) {
        // 0x80024D5C: nop
    
            goto L_80024D7C;
    }
    // 0x80024D5C: nop

L_80024D60:
    // 0x80024D60: lw          $t3, 0x24($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X24);
    // 0x80024D64: lw          $t5, 0x30($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X30);
    // 0x80024D68: sll         $t4, $t3, 16
    ctx->r12 = S32(ctx->r11 << 16);
    // 0x80024D6C: sra         $t7, $t4, 14
    ctx->r15 = S32(SIGNED(ctx->r12) >> 14);
    // 0x80024D70: addu        $v0, $t7, $t5
    ctx->r2 = ADD32(ctx->r15, ctx->r13);
    // 0x80024D74: b           L_80024D80
    // 0x80024D78: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
        goto L_80024D80;
    // 0x80024D78: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
L_80024D7C:
    // 0x80024D7C: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80024D80:
    // 0x80024D80: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80024D84: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80024D88: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x80024D8C: jr          $ra
    // 0x80024D90: nop

    return;
    // 0x80024D90: nop

;}
