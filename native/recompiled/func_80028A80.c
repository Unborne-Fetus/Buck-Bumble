#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028A80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028A80: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028A84: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028A88: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80028A8C: jal         0x80028B30
    // 0x80028A90: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    func_80028B30(rdram, ctx);
        goto after_0;
    // 0x80028A90: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    after_0:
    // 0x80028A94: beq         $v0, $zero, L_80028AA4
    if (ctx->r2 == 0) {
        // 0x80028A98: nop
    
            goto L_80028AA4;
    }
    // 0x80028A98: nop

    // 0x80028A9C: b           L_80028B1C
    // 0x80028AA0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_80028B1C;
    // 0x80028AA0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80028AA4:
    // 0x80028AA4: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x80028AA8: addiu       $at, $zero, 0x1
    ctx->r1 = ADD32(0, 0X1);
    // 0x80028AAC: bne         $t6, $at, L_80028AC0
    if (ctx->r14 != ctx->r1) {
        // 0x80028AB0: nop
    
            goto L_80028AC0;
    }
    // 0x80028AB0: nop

    // 0x80028AB4: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x80028AB8: jal         0x8002B240
    // 0x80028ABC: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    osWritebackDCache_recomp(rdram, ctx);
        goto after_1;
    // 0x80028ABC: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    after_1:
L_80028AC0:
    // 0x80028AC0: jal         0x8002AAB0
    // 0x80028AC4: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    osVirtualToPhysical_recomp(rdram, ctx);
        goto after_2;
    // 0x80028AC4: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    after_2:
    // 0x80028AC8: lui         $t7, 0xA480
    ctx->r15 = S32(0XA480 << 16);
    // 0x80028ACC: sw          $v0, 0x0($t7)
    MEM_W(0X0, ctx->r15) = ctx->r2;
    // 0x80028AD0: lw          $t8, 0x18($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X18);
    // 0x80028AD4: bne         $t8, $zero, L_80028AF0
    if (ctx->r24 != 0) {
        // 0x80028AD8: nop
    
            goto L_80028AF0;
    }
    // 0x80028AD8: nop

    // 0x80028ADC: lui         $t9, 0x1FC0
    ctx->r25 = S32(0X1FC0 << 16);
    // 0x80028AE0: ori         $t9, $t9, 0x7C0
    ctx->r25 = ctx->r25 | 0X7C0;
    // 0x80028AE4: lui         $t0, 0xA480
    ctx->r8 = S32(0XA480 << 16);
    // 0x80028AE8: b           L_80028B00
    // 0x80028AEC: sw          $t9, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r25;
        goto L_80028B00;
    // 0x80028AEC: sw          $t9, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r25;
L_80028AF0:
    // 0x80028AF0: lui         $t1, 0x1FC0
    ctx->r9 = S32(0X1FC0 << 16);
    // 0x80028AF4: ori         $t1, $t1, 0x7C0
    ctx->r9 = ctx->r9 | 0X7C0;
    // 0x80028AF8: lui         $t2, 0xA480
    ctx->r10 = S32(0XA480 << 16);
    // 0x80028AFC: sw          $t1, 0x10($t2)
    MEM_W(0X10, ctx->r10) = ctx->r9;
L_80028B00:
    // 0x80028B00: lw          $t3, 0x18($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X18);
    // 0x80028B04: bne         $t3, $zero, L_80028B18
    if (ctx->r11 != 0) {
        // 0x80028B08: nop
    
            goto L_80028B18;
    }
    // 0x80028B08: nop

    // 0x80028B0C: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x80028B10: jal         0x8001A5C0
    // 0x80028B14: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    osInvalDCache_recomp(rdram, ctx);
        goto after_3;
    // 0x80028B14: addiu       $a1, $zero, 0x40
    ctx->r5 = ADD32(0, 0X40);
    after_3:
L_80028B18:
    // 0x80028B18: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80028B1C:
    // 0x80028B1C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028B20: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80028B24: jr          $ra
    // 0x80028B28: nop

    return;
    // 0x80028B28: nop

;}
