#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009015C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009015C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80090160: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80090164: addiu       $v0, $v0, -0x6F18
    ctx->r2 = ADD32(ctx->r2, -0X6F18);
    // 0x80090168: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009016C: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x80090170: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80090174: sw          $zero, 0x6E68($v0)
    MEM_W(0X6E68, ctx->r2) = 0;
    // 0x80090178: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009017C: jal         0x80054174
    // 0x80090180: sw          $zero, 0x6E4C($v0)
    MEM_W(0X6E4C, ctx->r2) = 0;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x80090180: sw          $zero, 0x6E4C($v0)
    MEM_W(0X6E4C, ctx->r2) = 0;
    after_0:
    // 0x80090184: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80090188: jr          $ra
    // 0x8009018C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009018C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
