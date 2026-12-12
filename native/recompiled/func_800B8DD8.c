#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8DD8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8DD8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B8DDC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8DE0: addiu       $v0, $v0, -0x80
    ctx->r2 = ADD32(ctx->r2, -0X80);
    // 0x800B8DE4: addiu       $v1, $zero, 0x2
    ctx->r3 = ADD32(0, 0X2);
    // 0x800B8DE8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B8DEC: sw          $v1, 0x20($v0)
    MEM_W(0X20, ctx->r2) = ctx->r3;
    // 0x800B8DF0: jal         0x80092B0C
    // 0x800B8DF4: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    func_80092B0C(rdram, ctx);
        goto after_0;
    // 0x800B8DF4: sw          $zero, 0x24($v0)
    MEM_W(0X24, ctx->r2) = 0;
    after_0:
    // 0x800B8DF8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B8DFC: jr          $ra
    // 0x800B8E00: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B8E00: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
