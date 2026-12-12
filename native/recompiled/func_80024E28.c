#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80024E28(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80024E28: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80024E2C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80024E30: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80024E34: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80024E38: lw          $a2, 0x24($sp)
    ctx->r6 = MEM_W(ctx->r29, 0X24);
    // 0x80024E3C: lw          $a1, 0x20($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X20);
    // 0x80024E40: jal         0x80024B6C
    // 0x80024E44: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80024B6C(rdram, ctx);
        goto after_0;
    // 0x80024E44: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_0:
    // 0x80024E48: sw          $v0, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r2;
    // 0x80024E4C: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80024E50: andi        $t7, $t6, 0x3
    ctx->r15 = ctx->r14 & 0X3;
    // 0x80024E54: beq         $t7, $zero, L_80024E74
    if (ctx->r15 == 0) {
        // 0x80024E58: nop
    
            goto L_80024E74;
    }
    // 0x80024E58: nop

    // 0x80024E5C: lw          $a0, 0x24($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X24);
    // 0x80024E60: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    // 0x80024E64: jal         0x800246B0
    // 0x80024E68: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    func_800246B0(rdram, ctx);
        goto after_1;
    // 0x80024E68: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    after_1:
    // 0x80024E6C: b           L_80024ED8
    // 0x80024E70: nop

        goto L_80024ED8;
    // 0x80024E70: nop

L_80024E74:
    // 0x80024E74: lw          $t8, 0x24($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X24);
    // 0x80024E78: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x80024E7C: bne         $t8, $t9, L_80024E8C
    if (ctx->r24 != ctx->r25) {
        // 0x80024E80: nop
    
            goto L_80024E8C;
    }
    // 0x80024E80: nop

    // 0x80024E84: b           L_80024EDC
    // 0x80024E88: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80024EDC;
    // 0x80024E88: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80024E8C:
    // 0x80024E8C: lw          $t0, 0x24($sp)
    ctx->r8 = MEM_W(ctx->r29, 0X24);
    // 0x80024E90: jal         0x80024D94
    // 0x80024E94: lw          $a0, 0x0($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X0);
    func_80024D94(rdram, ctx);
        goto after_2;
    // 0x80024E94: lw          $a0, 0x0($t0)
    ctx->r4 = MEM_W(ctx->r8, 0X0);
    after_2:
    // 0x80024E98: bne         $v0, $zero, L_80024EB4
    if (ctx->r2 != 0) {
        // 0x80024E9C: nop
    
            goto L_80024EB4;
    }
    // 0x80024E9C: nop

    // 0x80024EA0: lw          $t1, 0x24($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X24);
    // 0x80024EA4: lw          $t3, 0x1C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X1C);
    // 0x80024EA8: addiu       $t2, $t1, 0x8
    ctx->r10 = ADD32(ctx->r9, 0X8);
    // 0x80024EAC: bne         $t2, $t3, L_80024EC8
    if (ctx->r10 != ctx->r11) {
        // 0x80024EB0: nop
    
            goto L_80024EC8;
    }
    // 0x80024EB0: nop

L_80024EB4:
    // 0x80024EB4: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x80024EB8: jal         0x800246B0
    // 0x80024EBC: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    func_800246B0(rdram, ctx);
        goto after_3;
    // 0x80024EBC: or          $a1, $zero, $zero
    ctx->r5 = 0 | 0;
    after_3:
    // 0x80024EC0: b           L_80024ED8
    // 0x80024EC4: nop

        goto L_80024ED8;
    // 0x80024EC4: nop

L_80024EC8:
    // 0x80024EC8: lw          $a1, 0x24($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X24);
    // 0x80024ECC: lw          $a0, 0x1C($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X1C);
    // 0x80024ED0: jal         0x800246B0
    // 0x80024ED4: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    func_800246B0(rdram, ctx);
        goto after_4;
    // 0x80024ED4: addiu       $a1, $a1, 0x8
    ctx->r5 = ADD32(ctx->r5, 0X8);
    after_4:
L_80024ED8:
    // 0x80024ED8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80024EDC:
    // 0x80024EDC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80024EE0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80024EE4: jr          $ra
    // 0x80024EE8: nop

    return;
    // 0x80024EE8: nop

;}
