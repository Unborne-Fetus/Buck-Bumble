#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80075B08(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80075B08: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80075B0C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075B10: lui         $a2, 0x800D
    ctx->r6 = S32(0X800D << 16);
    // 0x80075B14: lw          $v1, 0x6E48($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X6E48);
    // 0x80075B18: addiu       $v0, $v0, 0x68D0
    ctx->r2 = ADD32(ctx->r2, 0X68D0);
    // 0x80075B1C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80075B20: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x80075B24: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x80075B28: jal         0x80054174
    // 0x80075B2C: sw          $v1, 0x6E48($a2)
    MEM_W(0X6E48, ctx->r6) = ctx->r3;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x80075B2C: sw          $v1, 0x6E48($a2)
    MEM_W(0X6E48, ctx->r6) = ctx->r3;
    after_0:
    // 0x80075B30: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80075B34: jr          $ra
    // 0x80075B38: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80075B38: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
