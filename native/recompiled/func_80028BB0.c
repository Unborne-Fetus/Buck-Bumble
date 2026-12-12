#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80028BB0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80028BB0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80028BB4: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80028BB8: sw          $a0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r4;
    // 0x80028BBC: jal         0x80028B30
    // 0x80028BC0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    func_80028B30(rdram, ctx);
        goto after_0;
    // 0x80028BC0: sw          $a1, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r5;
    after_0:
    // 0x80028BC4: beq         $v0, $zero, L_80028BD4
    if (ctx->r2 == 0) {
        // 0x80028BC8: nop
    
            goto L_80028BD4;
    }
    // 0x80028BC8: nop

    // 0x80028BCC: b           L_80028BEC
    // 0x80028BD0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
        goto L_80028BEC;
    // 0x80028BD0: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
L_80028BD4:
    // 0x80028BD4: lw          $t7, 0x18($sp)
    ctx->r15 = MEM_W(ctx->r29, 0X18);
    // 0x80028BD8: lw          $t6, 0x1C($sp)
    ctx->r14 = MEM_W(ctx->r29, 0X1C);
    // 0x80028BDC: lui         $at, 0xA000
    ctx->r1 = S32(0XA000 << 16);
    // 0x80028BE0: or          $t8, $t7, $at
    ctx->r24 = ctx->r15 | ctx->r1;
    // 0x80028BE4: or          $v0, $zero, $zero
    ctx->r2 = 0 | 0;
    // 0x80028BE8: sw          $t6, 0x0($t8)
    MEM_W(0X0, ctx->r24) = ctx->r14;
L_80028BEC:
    // 0x80028BEC: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80028BF0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80028BF4: jr          $ra
    // 0x80028BF8: nop

    return;
    // 0x80028BF8: nop

;}
