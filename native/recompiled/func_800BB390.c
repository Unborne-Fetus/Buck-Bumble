#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB390(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB390: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BB394: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BB398: jal         0x800BB7E8
    // 0x800BB39C: nop

    func_800BB7E8(rdram, ctx);
        goto after_0;
    // 0x800BB39C: nop

    after_0:
    // 0x800BB3A0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BB3A4: jr          $ra
    // 0x800BB3A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BB3A8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
