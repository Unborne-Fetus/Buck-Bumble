#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9B64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9B64: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B9B68: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B9B6C: jal         0x800A92AC
    // 0x800B9B70: nop

    func_800A92AC(rdram, ctx);
        goto after_0;
    // 0x800B9B70: nop

    after_0:
    // 0x800B9B74: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B9B78: jal         0x800AAF8C
    // 0x800B9B7C: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    func_800AAF8C(rdram, ctx);
        goto after_1;
    // 0x800B9B7C: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    after_1:
    // 0x800B9B80: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B9B84: jr          $ra
    // 0x800B9B88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9B88: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
