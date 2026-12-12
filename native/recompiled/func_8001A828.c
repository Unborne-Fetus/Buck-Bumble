#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001A828(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001A828: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8001A82C: lw          $t6, -0x1710($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1710);
    // 0x8001A830: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8001A834: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8001A838: sw          $a0, 0x28($sp)
    MEM_W(0X28, ctx->r29) = ctx->r4;
    // 0x8001A83C: sw          $a1, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r5;
    // 0x8001A840: bne         $t6, $zero, L_8001A858
    if (ctx->r14 != 0) {
        // 0x8001A844: sw          $zero, 0x20($sp)
        MEM_W(0X20, ctx->r29) = 0;
            goto L_8001A858;
    }
    // 0x8001A844: sw          $zero, 0x20($sp)
    MEM_W(0X20, ctx->r29) = 0;
    // 0x8001A848: jal         0x8001A7BC
    // 0x8001A84C: nop

    func_8001A7BC(rdram, ctx);
        goto after_0;
    // 0x8001A84C: nop

    after_0:
    // 0x8001A850: b           L_8001A860
    // 0x8001A854: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
        goto L_8001A860;
    // 0x8001A854: sw          $zero, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = 0;
L_8001A858:
    // 0x8001A858: addiu       $t7, $zero, 0x1
    ctx->r15 = ADD32(0, 0X1);
    // 0x8001A85C: sw          $t7, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r15;
L_8001A860:
    // 0x8001A860: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8001A864: beq         $t8, $zero, L_8001A8D4
    if (ctx->r24 == 0) {
        // 0x8001A868: nop
    
            goto L_8001A8D4;
    }
    // 0x8001A868: nop

L_8001A86C:
    // 0x8001A86C: lw          $t9, 0x2C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X2C);
    // 0x8001A870: sltiu       $at, $t9, 0x3
    ctx->r1 = ctx->r25 < 0X3 ? 1 : 0;
    // 0x8001A874: beq         $at, $zero, L_8001A884
    if (ctx->r1 == 0) {
        // 0x8001A878: nop
    
            goto L_8001A884;
    }
    // 0x8001A878: nop

    // 0x8001A87C: b           L_8001A88C
    // 0x8001A880: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
        goto L_8001A88C;
    // 0x8001A880: sw          $t9, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r25;
L_8001A884:
    // 0x8001A884: addiu       $t0, $zero, 0x3
    ctx->r8 = ADD32(0, 0X3);
    // 0x8001A888: sw          $t0, 0x24($sp)
    MEM_W(0X24, ctx->r29) = ctx->r8;
L_8001A88C:
    // 0x8001A88C: lw          $t1, 0x28($sp)
    ctx->r9 = MEM_W(ctx->r29, 0X28);
    // 0x8001A890: lw          $t2, 0x20($sp)
    ctx->r10 = MEM_W(ctx->r29, 0X20);
    // 0x8001A894: lw          $a1, 0x24($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X24);
    // 0x8001A898: jal         0x8001A748
    // 0x8001A89C: addu        $a0, $t1, $t2
    ctx->r4 = ADD32(ctx->r9, ctx->r10);
    func_8001A748(rdram, ctx);
        goto after_1;
    // 0x8001A89C: addu        $a0, $t1, $t2
    ctx->r4 = ADD32(ctx->r9, ctx->r10);
    after_1:
    // 0x8001A8A0: lw          $t4, 0x24($sp)
    ctx->r12 = MEM_W(ctx->r29, 0X24);
    // 0x8001A8A4: lw          $t3, 0x2C($sp)
    ctx->r11 = MEM_W(ctx->r29, 0X2C);
    // 0x8001A8A8: lw          $t6, 0x20($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X20);
    // 0x8001A8AC: subu        $t5, $t3, $t4
    ctx->r13 = SUB32(ctx->r11, ctx->r12);
    // 0x8001A8B0: addu        $t7, $t6, $t4
    ctx->r15 = ADD32(ctx->r14, ctx->r12);
    // 0x8001A8B4: sw          $t5, 0x2C($sp)
    MEM_W(0X2C, ctx->r29) = ctx->r13;
    // 0x8001A8B8: beq         $t5, $zero, L_8001A8C8
    if (ctx->r13 == 0) {
        // 0x8001A8BC: sw          $t7, 0x20($sp)
        MEM_W(0X20, ctx->r29) = ctx->r15;
            goto L_8001A8C8;
    }
    // 0x8001A8BC: sw          $t7, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r15;
    // 0x8001A8C0: jal         0x8001A7BC
    // 0x8001A8C4: nop

    func_8001A7BC(rdram, ctx);
        goto after_2;
    // 0x8001A8C4: nop

    after_2:
L_8001A8C8:
    // 0x8001A8C8: lw          $t8, 0x2C($sp)
    ctx->r24 = MEM_W(ctx->r29, 0X2C);
    // 0x8001A8CC: bne         $t8, $zero, L_8001A86C
    if (ctx->r24 != 0) {
        // 0x8001A8D0: nop
    
            goto L_8001A86C;
    }
    // 0x8001A8D0: nop

L_8001A8D4:
    // 0x8001A8D4: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x8001A8D8: beq         $t9, $zero, L_8001A8E8
    if (ctx->r25 == 0) {
        // 0x8001A8DC: nop
    
            goto L_8001A8E8;
    }
    // 0x8001A8DC: nop

    // 0x8001A8E0: jal         0x8001A7BC
    // 0x8001A8E4: nop

    func_8001A7BC(rdram, ctx);
        goto after_3;
    // 0x8001A8E4: nop

    after_3:
L_8001A8E8:
    // 0x8001A8E8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8001A8EC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    // 0x8001A8F0: jr          $ra
    // 0x8001A8F4: nop

    return;
    // 0x8001A8F4: nop

;}
