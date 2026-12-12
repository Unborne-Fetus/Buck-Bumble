#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028E10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028E10: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80028E14: lui         $t6, 0x8004
    ctx->r14 = S32(0X8004 << 16);
    // 0x80028E18: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028E1C: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80028E20: addiu       $t6, $t6, 0x26B0
    ctx->r14 = ADD32(ctx->r14, 0X26B0);
    // 0x80028E24: sw          $t6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r14;
    // 0x80028E28: or          $a1, $t6, $zero
    ctx->r5 = ctx->r14 | 0;
    // 0x80028E2C: lw          $a0, 0x20($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X20);
    // 0x80028E30: jal         0x80029100
    // 0x80028E34: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    func_80029100(rdram, ctx);
        goto after_0;
    // 0x80028E34: addiu       $a2, $zero, 0x40
    ctx->r6 = ADD32(0, 0X40);
    after_0:
    // 0x80028E38: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E3C: lw          $t8, 0x10($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X10);
    // 0x80028E40: beq         $t8, $zero, L_80028E58
    if (ctx->r24 == 0) {
        // 0x80028E44: nop
    
            goto L_80028E58;
    }
    // 0x80028E44: nop

    // 0x80028E48: jal         0x8002AAB0
    // 0x80028E4C: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_1;
    // 0x80028E4C: or          $a0, $t8, $zero
    ctx->r4 = ctx->r24 | 0;
    after_1:
    // 0x80028E50: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E54: sw          $v0, 0x10($t9)
    MEM_W(0X10, ctx->r25) = ctx->r2;
L_80028E58:
    // 0x80028E58: lw          $t0, 0x1C($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E5C: lw          $t1, 0x18($t0)
    ctx->r9 = MEM_W(ctx->r8, 0X18);
    // 0x80028E60: beq         $t1, $zero, L_80028E78
    if (ctx->r9 == 0) {
        // 0x80028E64: nop
    
            goto L_80028E78;
    }
    // 0x80028E64: nop

    // 0x80028E68: jal         0x8002AAB0
    // 0x80028E6C: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_2;
    // 0x80028E6C: or          $a0, $t1, $zero
    ctx->r4 = ctx->r9 | 0;
    after_2:
    // 0x80028E70: lw          $t2, 0x1C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E74: sw          $v0, 0x18($t2)
    MEM_W(0X18, ctx->r10) = ctx->r2;
L_80028E78:
    // 0x80028E78: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E7C: lw          $t4, 0x20($t3)
    ctx->r12 = MEM_W(ctx->r11, 0X20);
    // 0x80028E80: beq         $t4, $zero, L_80028E98
    if (ctx->r12 == 0) {
        // 0x80028E84: nop
    
            goto L_80028E98;
    }
    // 0x80028E84: nop

    // 0x80028E88: jal         0x8002AAB0
    // 0x80028E8C: or          $a0, $t4, $zero
    ctx->r4 = ctx->r12 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_3;
    // 0x80028E8C: or          $a0, $t4, $zero
    ctx->r4 = ctx->r12 | 0;
    after_3:
    // 0x80028E90: lw          $t5, 0x1C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E94: sw          $v0, 0x20($t5)
    MEM_W(0X20, ctx->r13) = ctx->r2;
L_80028E98:
    // 0x80028E98: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80028E9C: lw          $t7, 0x28($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X28);
    // 0x80028EA0: beq         $t7, $zero, L_80028EB8
    if (ctx->r15 == 0) {
        // 0x80028EA4: nop
    
            goto L_80028EB8;
    }
    // 0x80028EA4: nop

    // 0x80028EA8: jal         0x8002AAB0
    // 0x80028EAC: or          $a0, $t7, $zero
    ctx->r4 = ctx->r15 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_4;
    // 0x80028EAC: or          $a0, $t7, $zero
    ctx->r4 = ctx->r15 | 0;
    after_4:
    // 0x80028EB0: lw          $t8, 0x1C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X1C);
    // 0x80028EB4: sw          $v0, 0x28($t8)
    MEM_W(0X28, ctx->r24) = ctx->r2;
L_80028EB8:
    // 0x80028EB8: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x80028EBC: lw          $t0, 0x2C($t9)
    ctx->r8 = MEM_W(ctx->r25, 0X2C);
    // 0x80028EC0: beq         $t0, $zero, L_80028ED8
    if (ctx->r8 == 0) {
        // 0x80028EC4: nop
    
            goto L_80028ED8;
    }
    // 0x80028EC4: nop

    // 0x80028EC8: jal         0x8002AAB0
    // 0x80028ECC: or          $a0, $t0, $zero
    ctx->r4 = ctx->r8 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_5;
    // 0x80028ECC: or          $a0, $t0, $zero
    ctx->r4 = ctx->r8 | 0;
    after_5:
    // 0x80028ED0: lw          $t1, 0x1C($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X1C);
    // 0x80028ED4: sw          $v0, 0x2C($t1)
    MEM_W(0X2C, ctx->r9) = ctx->r2;
L_80028ED8:
    // 0x80028ED8: lw          $t2, 0x1C($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X1C);
    // 0x80028EDC: lw          $t3, 0x30($t2)
    ctx->r11 = MEM_W(ctx->r10, 0X30);
    // 0x80028EE0: beq         $t3, $zero, L_80028EF8
    if (ctx->r11 == 0) {
        // 0x80028EE4: nop
    
            goto L_80028EF8;
    }
    // 0x80028EE4: nop

    // 0x80028EE8: jal         0x8002AAB0
    // 0x80028EEC: or          $a0, $t3, $zero
    ctx->r4 = ctx->r11 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_6;
    // 0x80028EEC: or          $a0, $t3, $zero
    ctx->r4 = ctx->r11 | 0;
    after_6:
    // 0x80028EF0: lw          $t4, 0x1C($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X1C);
    // 0x80028EF4: sw          $v0, 0x30($t4)
    MEM_W(0X30, ctx->r12) = ctx->r2;
L_80028EF8:
    // 0x80028EF8: lw          $t5, 0x1C($sp)
    ctx->r13 = MEM_W(ctx->r29, 0X1C);
    // 0x80028EFC: lw          $t6, 0x38($t5)
    ctx->r14 = MEM_W(ctx->r13, 0X38);
    // 0x80028F00: beq         $t6, $zero, L_80028F18
    if (ctx->r14 == 0) {
        // 0x80028F04: nop
    
            goto L_80028F18;
    }
    // 0x80028F04: nop

    // 0x80028F08: jal         0x8002AAB0
    // 0x80028F0C: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_7;
    // 0x80028F0C: or          $a0, $t6, $zero
    ctx->r4 = ctx->r14 | 0;
    after_7:
    // 0x80028F10: lw          $t7, 0x1C($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X1C);
    // 0x80028F14: sw          $v0, 0x38($t7)
    MEM_W(0X38, ctx->r15) = ctx->r2;
L_80028F18:
    // 0x80028F18: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028F1C: lw          $v0, 0x1C($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X1C);
    // 0x80028F20: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80028F24: jr          $ra
    // 0x80028F28: nop

    return;
    // 0x80028F28: nop

;}
