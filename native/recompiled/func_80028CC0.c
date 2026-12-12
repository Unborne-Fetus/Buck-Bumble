#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028CC0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028CC0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028CC4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028CC8: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80028CCC: jal         0x80028D10
    // 0x80028CD0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    func_80028D10(rdram, ctx);
        goto after_0;
    // 0x80028CD0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    after_0:
    // 0x80028CD4: beq         $v0, $zero, L_80028CE4
    if (ctx->r2 == 0) {
        // 0x80028CD8: nop
    
            goto L_80028CE4;
    }
    // 0x80028CD8: nop

    // 0x80028CDC: b           L_80028D00
    // 0x80028CE0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_80028D00;
    // 0x80028CE0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80028CE4:
    // 0x80028CE4: lw          $t6, 0x18($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X18);
    // 0x80028CE8: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80028CEC: lw          $t9, 0x1C($sp)
    ctx->r25 = MEM_W(ctx->r29, 0X1C);
    // 0x80028CF0: or          $t7, $t6, $at
    ctx->r15 = ctx->r14 | ctx->r1;
    // 0x80028CF4: lw          $t8, 0x0($t7)
    ctx->r24 = MEM_W(ctx->r15, 0X0);
    // 0x80028CF8: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80028CFC: sw          $t8, 0x0($t9)
    MEM_W(0X0, ctx->r25) = ctx->r24;
L_80028D00:
    // 0x80028D00: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028D04: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80028D08: jr          $ra
    // 0x80028D0C: nop

    return;
    // 0x80028D0C: nop

;}
