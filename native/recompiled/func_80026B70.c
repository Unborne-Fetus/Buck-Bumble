#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80026B70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80026B70: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80026B74: sw          $a0, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r4;
    // 0x80026B78: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x80026B7C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80026B80: sw          $a1, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r5;
    // 0x80026B84: bne         $t6, $zero, L_80026C1C
    if (ctx->r14 != 0) {
        // 0x80026B88: sw          $a2, 0x28($sp)
        MEM_W(0X28, ctx->r29) = ctx->r6;
            goto L_80026C1C;
    }
    // 0x80026B88: sw          $a2, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r6;
    // 0x80026B8C: lw          $t7, 0x28($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X28);
    // 0x80026B90: blez        $t7, L_80026BAC
    if (SIGNED(ctx->r15) <= 0) {
        // 0x80026B94: slti        $at, $t7, 0x1A
        ctx->r1 = SIGNED(ctx->r15) < 0X1A ? 1 : 0;
            goto L_80026BAC;
    }
    // 0x80026B94: slti        $at, $t7, 0x1A
    ctx->r1 = SIGNED(ctx->r15) < 0X1A ? 1 : 0;
    // 0x80026B98: beq         $at, $zero, L_80026BAC
    if (ctx->r1 == 0) {
        // 0x80026B9C: nop
    
            goto L_80026BAC;
    }
    // 0x80026B9C: nop

    // 0x80026BA0: addiu       $t8, $t7, -0x1
    ctx->r24 = ADD32(ctx->r15, -0X1);
    // 0x80026BA4: b           L_80026BD8
    // 0x80026BA8: sw          $t8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r24;
        goto L_80026BD8;
    // 0x80026BA8: sw          $t8, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r24;
L_80026BAC:
    // 0x80026BAC: lw          $t9, 0x28($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X28);
    // 0x80026BB0: slti        $at, $t9, 0x1C
    ctx->r1 = SIGNED(ctx->r25) < 0X1C ? 1 : 0;
    // 0x80026BB4: bne         $at, $zero, L_80026BD0
    if (ctx->r1 != 0) {
        // 0x80026BB8: slti        $at, $t9, 0x20
        ctx->r1 = SIGNED(ctx->r25) < 0X20 ? 1 : 0;
            goto L_80026BD0;
    }
    // 0x80026BB8: slti        $at, $t9, 0x20
    ctx->r1 = SIGNED(ctx->r25) < 0X20 ? 1 : 0;
    // 0x80026BBC: beq         $at, $zero, L_80026BD0
    if (ctx->r1 == 0) {
        // 0x80026BC0: nop
    
            goto L_80026BD0;
    }
    // 0x80026BC0: nop

    // 0x80026BC4: addiu       $t0, $t9, -0x3
    ctx->r8 = ADD32(ctx->r25, -0X3);
    // 0x80026BC8: b           L_80026BD8
    // 0x80026BCC: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
        goto L_80026BD8;
    // 0x80026BCC: sw          $t0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r8;
L_80026BD0:
    // 0x80026BD0: b           L_80026C24
    // 0x80026BD4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80026C24;
    // 0x80026BD4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80026BD8:
    // 0x80026BD8: jal         0x80026D5C
    // 0x80026BDC: lw          $a0, 0x24($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X24);
    func_80026D5C(rdram, ctx);
        goto after_0;
    // 0x80026BDC: lw          $a0, 0x24($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X24);
    after_0:
    // 0x80026BE0: sw          $v0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r2;
    // 0x80026BE4: lw          $t1, 0x18($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X18);
    // 0x80026BE8: bne         $t1, $zero, L_80026BF8
    if (ctx->r9 != 0) {
        // 0x80026BEC: nop
    
            goto L_80026BF8;
    }
    // 0x80026BEC: nop

    // 0x80026BF0: b           L_80026C24
    // 0x80026BF4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
        goto L_80026C24;
    // 0x80026BF4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
L_80026BF8:
    // 0x80026BF8: lw          $t2, 0x18($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X18);
    // 0x80026BFC: lw          $t4, 0x28($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X28);
    // 0x80026C00: addiu       $t3, $t2, 0x20
    ctx->r11 = ADD32(ctx->r10, 0X20);
    // 0x80026C04: sll         $t5, $t4, 2
    ctx->r13 = S32(ctx->r12 << 2);
    // 0x80026C08: sw          $t3, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r11;
    // 0x80026C0C: addu        $t6, $t3, $t5
    ctx->r14 = ADD32(ctx->r11, ctx->r13);
    // 0x80026C10: sw          $t6, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r14;
    // 0x80026C14: b           L_80026C24
    // 0x80026C18: lw          $v0, 0x0($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X0);
        goto L_80026C24;
    // 0x80026C18: lw          $v0, 0x0($t6)
    ctx->r2 = MEM_W(ctx->r14, 0X0);
L_80026C1C:
    // 0x80026C1C: jal         0x800266C0
    // 0x80026C20: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    func_800266C0(rdram, ctx);
        goto after_1;
    // 0x80026C20: lw          $a0, 0x28($sp)
    ctx->r4 = MEM_W(ctx->r29, 0X28);
    after_1:
L_80026C24:
    // 0x80026C24: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80026C28: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    // 0x80026C2C: jr          $ra
    // 0x80026C30: nop

    return;
    // 0x80026C30: nop

;}
