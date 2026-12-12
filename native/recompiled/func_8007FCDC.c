#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FCDC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FCDC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007FCE0: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x8007FCE4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007FCE8: lw          $v0, 0x8C($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8C);
    // 0x8007FCEC: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
    // 0x8007FCF0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8007FCF4: bne         $v0, $v1, L_8007FD1C
    if (ctx->r2 != ctx->r3) {
        // 0x8007FCF8: sw          $v0, 0x8C($a1)
        MEM_W(0X8C, ctx->r5) = ctx->r2;
            goto L_8007FD1C;
    }
    // 0x8007FCF8: sw          $v0, 0x8C($a1)
    MEM_W(0X8C, ctx->r5) = ctx->r2;
    // 0x8007FCFC: beq         $a1, $zero, L_8007FD1C
    if (ctx->r5 == 0) {
        // 0x8007FD00: nop
    
            goto L_8007FD1C;
    }
    // 0x8007FD00: nop

    // 0x8007FD04: lw          $v0, 0x88($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X88);
    // 0x8007FD08: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x8007FD0C: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x8007FD10: addu        $a0, $a1, $a0
    ctx->r4 = ADD32(ctx->r5, ctx->r4);
    // 0x8007FD14: jalr        $v0
    // 0x8007FD18: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x8007FD18: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    after_0:
L_8007FD1C:
    // 0x8007FD1C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007FD20: jr          $ra
    // 0x8007FD24: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007FD24: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
