#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB3AC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB3AC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BB3B0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BB3B4: jal         0x800BB3C8
    // 0x800BB3B8: nop

    func_800BB3C8(rdram, ctx);
        goto after_0;
    // 0x800BB3B8: nop

    after_0:
    // 0x800BB3BC: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BB3C0: jr          $ra
    // 0x800BB3C4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BB3C4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
