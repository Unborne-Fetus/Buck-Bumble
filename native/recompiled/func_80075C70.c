#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075C70(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075C70: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80075C74: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075C78: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80075C7C: lw          $v1, 0x6E40($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X6E40);
    // 0x80075C80: addiu       $v0, $v0, 0x6940
    ctx->r2 = ADD32(ctx->r2, 0X6940);
    // 0x80075C84: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80075C88: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x80075C8C: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80075C90: jal         0x80054174
    // 0x80075C94: sw          $v1, 0x6E40($a2)
    MEM_W(0X6E40, ctx->r6) = ctx->r3;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x80075C94: sw          $v1, 0x6E40($a2)
    MEM_W(0X6E40, ctx->r6) = ctx->r3;
    after_0:
    // 0x80075C98: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80075C9C: jr          $ra
    // 0x80075CA0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80075CA0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
