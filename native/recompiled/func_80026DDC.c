#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026DDC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026DDC: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x80026DE0: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80026DE4: sw          $s0, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r16;
    // 0x80026DE8: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x80026DEC: sw          $s1, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r17;
    // 0x80026DF0: jal         0x80025190
    // 0x80026DF4: or          $s0, $zero, $zero
    ctx->r16 = 0 | 0;
    func_80025190(rdram, ctx);
        goto after_0;
    // 0x80026DF4: or          $s0, $zero, $zero
    ctx->r16 = 0 | 0;
    after_0:
    // 0x80026DF8: lw          $t6, 0x28($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X28);
    // 0x80026DFC: or          $s1, $v0, $zero
    ctx->r17 = ctx->r2 | 0;
    // 0x80026E00: beq         $t6, $zero, L_80026E80
    if (ctx->r14 == 0) {
        // 0x80026E04: nop
    
            goto L_80026E80;
    }
    // 0x80026E04: nop

    // 0x80026E08: lw          $t7, 0x4($s1)
    ctx->r15 = MEM_W(ctx->r17, 0X4);
    // 0x80026E0C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026E10: beq         $t7, $at, L_80026E3C
    if (ctx->r15 == ctx->r1) {
        // 0x80026E14: nop
    
            goto L_80026E3C;
    }
    // 0x80026E14: nop

L_80026E18:
    // 0x80026E18: lw          $t8, 0x14($s1)
    ctx->r24 = MEM_W(ctx->r17, 0X14);
    // 0x80026E1C: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80026E20: beq         $t8, $t9, L_80026E3C
    if (ctx->r24 == ctx->r25) {
        // 0x80026E24: nop
    
            goto L_80026E3C;
    }
    // 0x80026E24: nop

    // 0x80026E28: lw          $s1, 0xC($s1)
    ctx->r17 = MEM_W(ctx->r17, 0XC);
    // 0x80026E2C: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026E30: lw          $t0, 0x4($s1)
    ctx->r8 = MEM_W(ctx->r17, 0X4);
    // 0x80026E34: bne         $t0, $at, L_80026E18
    if (ctx->r8 != ctx->r1) {
        // 0x80026E38: nop
    
            goto L_80026E18;
    }
    // 0x80026E38: nop

L_80026E3C:
    // 0x80026E3C: lw          $t1, 0x4($s1)
    ctx->r9 = MEM_W(ctx->r17, 0X4);
    // 0x80026E40: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026E44: bne         $t1, $at, L_80026E54
    if (ctx->r9 != ctx->r1) {
        // 0x80026E48: nop
    
            goto L_80026E54;
    }
    // 0x80026E48: nop

    // 0x80026E4C: b           L_80026ED0
    // 0x80026E50: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80026ED0;
    // 0x80026E50: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80026E54:
    // 0x80026E54: lw          $t2, 0x4($s1)
    ctx->r10 = MEM_W(ctx->r17, 0X4);
    // 0x80026E58: blez        $t2, L_80026ECC
    if (SIGNED(ctx->r10) <= 0) {
        // 0x80026E5C: nop
    
            goto L_80026ECC;
    }
    // 0x80026E5C: nop

    // 0x80026E60: lw          $t3, 0x4($s1)
    ctx->r11 = MEM_W(ctx->r17, 0X4);
    // 0x80026E64: slti        $at, $t3, 0x80
    ctx->r1 = SIGNED(ctx->r11) < 0X80 ? 1 : 0;
    // 0x80026E68: beq         $at, $zero, L_80026ECC
    if (ctx->r1 == 0) {
        // 0x80026E6C: nop
    
            goto L_80026ECC;
    }
    // 0x80026E6C: nop

    // 0x80026E70: jal         0x80029700
    // 0x80026E74: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_80029700(rdram, ctx);
        goto after_1;
    // 0x80026E74: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_1:
    // 0x80026E78: b           L_80026ECC
    // 0x80026E7C: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
        goto L_80026ECC;
    // 0x80026E7C: lw          $s0, 0x28($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X28);
L_80026E80:
    // 0x80026E80: lw          $t4, 0x4($s1)
    ctx->r12 = MEM_W(ctx->r17, 0X4);
    // 0x80026E84: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026E88: beq         $t4, $at, L_80026ECC
    if (ctx->r12 == ctx->r1) {
        // 0x80026E8C: nop
    
            goto L_80026ECC;
    }
    // 0x80026E8C: nop

L_80026E90:
    // 0x80026E90: lw          $t5, 0x4($s1)
    ctx->r13 = MEM_W(ctx->r17, 0X4);
    // 0x80026E94: blez        $t5, L_80026EB8
    if (SIGNED(ctx->r13) <= 0) {
        // 0x80026E98: nop
    
            goto L_80026EB8;
    }
    // 0x80026E98: nop

    // 0x80026E9C: lw          $t6, 0x4($s1)
    ctx->r14 = MEM_W(ctx->r17, 0X4);
    // 0x80026EA0: slti        $at, $t6, 0x80
    ctx->r1 = SIGNED(ctx->r14) < 0X80 ? 1 : 0;
    // 0x80026EA4: beq         $at, $zero, L_80026EB8
    if (ctx->r1 == 0) {
        // 0x80026EA8: nop
    
            goto L_80026EB8;
    }
    // 0x80026EA8: nop

    // 0x80026EAC: jal         0x80029700
    // 0x80026EB0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    func_80029700(rdram, ctx);
        goto after_2;
    // 0x80026EB0: or          $a0, $s1, $zero
    ctx->r4 = ctx->r17 | 0;
    after_2:
    // 0x80026EB4: addiu       $s0, $zero, -0x1
    ctx->r16 = ADD32(0, -0X1);
L_80026EB8:
    // 0x80026EB8: lw          $s1, 0xC($s1)
    ctx->r17 = MEM_W(ctx->r17, 0XC);
    // 0x80026EBC: addiu       $at, $zero, -0x1
    ctx->r1 = ADD32(0, -0X1);
    // 0x80026EC0: lw          $t7, 0x4($s1)
    ctx->r15 = MEM_W(ctx->r17, 0X4);
    // 0x80026EC4: bne         $t7, $at, L_80026E90
    if (ctx->r15 != ctx->r1) {
        // 0x80026EC8: nop
    
            goto L_80026E90;
    }
    // 0x80026EC8: nop

L_80026ECC:
    // 0x80026ECC: or          $v0, $s0, $zero
    ctx->r2 = ctx->r16 | 0;
L_80026ED0:
    // 0x80026ED0: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80026ED4: lw          $s0, 0x14($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X14);
    // 0x80026ED8: lw          $s1, 0x18($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X18);
    // 0x80026EDC: jr          $ra
    // 0x80026EE0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x80026EE0: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
