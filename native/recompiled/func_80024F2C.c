#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80024F2C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80024F2C: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x80024F30: sw          $a0, 0x70($sp)
    MEM_W(0X70, ctx->r29) = ctx->r4;
    // 0x80024F34: lw          $t6, 0x70($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X70);
    // 0x80024F38: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80024F3C: sw          $a1, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r5;
    // 0x80024F40: beq         $t6, $zero, L_80024F50
    if (ctx->r14 == 0) {
        // 0x80024F44: sw          $s0, 0x18($sp)
        MEM_W(0X18, ctx->r29) = ctx->r16;
            goto L_80024F50;
    }
    // 0x80024F44: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80024F48: b           L_80024F54
    // 0x80024F4C: or          $s0, $t6, $zero
    ctx->r16 = ctx->r14 | 0;
        goto L_80024F54;
    // 0x80024F4C: or          $s0, $t6, $zero
    ctx->r16 = ctx->r14 | 0;
L_80024F50:
    // 0x80024F50: addiu       $s0, $zero, 0x3EB
    ctx->r16 = ADD32(0, 0X3EB);
L_80024F54:
    // 0x80024F54: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    // 0x80024F58: or          $a1, $s0, $zero
    ctx->r5 = ctx->r16 | 0;
    // 0x80024F5C: jal         0x80027018
    // 0x80024F60: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    func_80027018(rdram, ctx);
        goto after_0;
    // 0x80024F60: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    after_0:
    // 0x80024F64: jal         0x80024EEC
    // 0x80024F68: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    func_80024EEC(rdram, ctx);
        goto after_1;
    // 0x80024F68: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    after_1:
    // 0x80024F6C: lw          $t7, 0x74($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X74);
    // 0x80024F70: addiu       $at, $zero, 0xF
    ctx->r1 = ADD32(0, 0XF);
    // 0x80024F74: bne         $t7, $at, L_80024F8C
    if (ctx->r15 != ctx->r1) {
        // 0x80024F78: nop
    
            goto L_80024F8C;
    }
    // 0x80024F78: nop

    // 0x80024F7C: addiu       $t8, $zero, 0x1
    ctx->r24 = ADD32(0, 0X1);
    // 0x80024F80: addiu       $t9, $zero, 0x2
    ctx->r25 = ADD32(0, 0X2);
    // 0x80024F84: sh          $t8, 0x48($sp)
    MEM_H(0X48, ctx->r29) = ctx->r24;
    // 0x80024F88: sh          $t9, 0x4A($sp)
    MEM_H(0X4A, ctx->r29) = ctx->r25;
L_80024F8C:
    // 0x80024F8C: lw          $t0, 0x74($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X74);
    // 0x80024F90: slti        $at, $t0, 0x10
    ctx->r1 = SIGNED(ctx->r8) < 0X10 ? 1 : 0;
    // 0x80024F94: beq         $at, $zero, L_80024FA4
    if (ctx->r1 == 0) {
        // 0x80024F98: nop
    
            goto L_80024FA4;
    }
    // 0x80024F98: nop

    // 0x80024F9C: b           L_80024FB0
    // 0x80024FA0: sw          $zero, 0x74($sp)
    MEM_W(0X74, ctx->r29) = 0;
        goto L_80024FB0;
    // 0x80024FA0: sw          $zero, 0x74($sp)
    MEM_W(0X74, ctx->r29) = 0;
L_80024FA4:
    // 0x80024FA4: lw          $t1, 0x74($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X74);
    // 0x80024FA8: addiu       $t2, $t1, -0x10
    ctx->r10 = ADD32(ctx->r9, -0X10);
    // 0x80024FAC: sw          $t2, 0x74($sp)
    MEM_W(0X74, ctx->r29) = ctx->r10;
L_80024FB0:
    // 0x80024FB0: lw          $t3, 0x74($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X74);
    // 0x80024FB4: beq         $t3, $zero, L_80024FC4
    if (ctx->r11 == 0) {
        // 0x80024FB8: nop
    
            goto L_80024FC4;
    }
    // 0x80024FB8: nop

    // 0x80024FBC: addiu       $t4, $zero, 0xD
    ctx->r12 = ADD32(0, 0XD);
    // 0x80024FC0: sw          $t4, 0x40($sp)
    MEM_W(0X40, ctx->r29) = ctx->r12;
L_80024FC4:
    // 0x80024FC4: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    // 0x80024FC8: addiu       $a1, $zero, 0x4C
    ctx->r5 = ADD32(0, 0X4C);
    // 0x80024FCC: jal         0x80025238
    // 0x80024FD0: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    func_80025238(rdram, ctx);
        goto after_2;
    // 0x80024FD0: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    after_2:
    // 0x80024FD4: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80024FD8: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80024FDC: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    // 0x80024FE0: jr          $ra
    // 0x80024FE4: nop

    return;
    // 0x80024FE4: nop

;}
