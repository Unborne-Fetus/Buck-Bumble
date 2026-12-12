#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007E498(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007E498: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007E49C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007E4A0: jal         0x8007DC4C
    // 0x8007E4A4: nop

    func_8007DC4C(rdram, ctx);
        goto after_0;
    // 0x8007E4A4: nop

    after_0:
    // 0x8007E4A8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007E4AC: jr          $ra
    // 0x8007E4B0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007E4B0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x8007E4B4: nop

    // 0x8007E4B8: nop

    // 0x8007E4BC: nop

;}
