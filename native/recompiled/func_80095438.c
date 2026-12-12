#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095438(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095438: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009543C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80095440: jal         0x800AA014
    // 0x80095444: nop

    func_800AA014(rdram, ctx);
        goto after_0;
    // 0x80095444: nop

    after_0:
    // 0x80095448: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009544C: lw          $v1, 0x735C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X735C);
    // 0x80095450: sw          $v0, 0xB4($v1)
    MEM_W(0XB4, ctx->r3) = ctx->r2;
    // 0x80095454: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80095458: jr          $ra
    // 0x8009545C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009545C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
