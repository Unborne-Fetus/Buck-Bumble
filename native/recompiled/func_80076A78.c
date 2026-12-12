#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076A78(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076A78: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80076A7C: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x80076A80: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80076A84: lw          $v0, 0x8C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X8C);
    // 0x80076A88: beq         $v0, $zero, L_80076ABC
    if (ctx->r2 == 0) {
        // 0x80076A8C: slti        $v0, $v0, 0xB
        ctx->r2 = SIGNED(ctx->r2) < 0XB ? 1 : 0;
            goto L_80076ABC;
    }
    // 0x80076A8C: slti        $v0, $v0, 0xB
    ctx->r2 = SIGNED(ctx->r2) < 0XB ? 1 : 0;
    // 0x80076A90: bne         $v0, $zero, L_80076ABC
    if (ctx->r2 != 0) {
        // 0x80076A94: sw          $zero, 0x64($v1)
        MEM_W(0X64, ctx->r3) = 0;
            goto L_80076ABC;
    }
    // 0x80076A94: sw          $zero, 0x64($v1)
    MEM_W(0X64, ctx->r3) = 0;
    // 0x80076A98: beq         $v1, $zero, L_80076AC8
    if (ctx->r3 == 0) {
        // 0x80076A9C: addiu       $a1, $zero, 0x3
        ctx->r5 = ADD32(0, 0X3);
            goto L_80076AC8;
    }
    // 0x80076A9C: addiu       $a1, $zero, 0x3
    ctx->r5 = ADD32(0, 0X3);
    // 0x80076AA0: lw          $v0, 0x88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X88);
    // 0x80076AA4: lh          $a0, 0x20($v0)
    ctx->r4 = MEM_H(ctx->r2, 0X20);
    // 0x80076AA8: lw          $v0, 0x24($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X24);
    // 0x80076AAC: jalr        $v0
    // 0x80076AB0: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    LOOKUP_FUNC(ctx->r2)(rdram, ctx);
        goto after_0;
    // 0x80076AB0: addu        $a0, $v1, $a0
    ctx->r4 = ADD32(ctx->r3, ctx->r4);
    after_0:
    // 0x80076AB4: j           L_80076AC8
    // 0x80076AB8: nop

        goto L_80076AC8;
    // 0x80076AB8: nop

L_80076ABC:
    // 0x80076ABC: lw          $v0, 0x8C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X8C);
    // 0x80076AC0: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80076AC4: sw          $v0, 0x8C($v1)
    MEM_W(0X8C, ctx->r3) = ctx->r2;
L_80076AC8:
    // 0x80076AC8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80076ACC: jr          $ra
    // 0x80076AD0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80076AD0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
