#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA5B0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA5B0: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AA5B4: lui         $a0, 0x800F
    ctx->r4 = S32(0X800F << 16);
    // 0x800AA5B8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800AA5BC: jal         0x800A8BA4
    // 0x800AA5C0: addiu       $a0, $a0, 0x5AC4
    ctx->r4 = ADD32(ctx->r4, 0X5AC4);
    func_800A8BA4(rdram, ctx);
        goto after_0;
    // 0x800AA5C0: addiu       $a0, $a0, 0x5AC4
    ctx->r4 = ADD32(ctx->r4, 0X5AC4);
    after_0:
    // 0x800AA5C4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800AA5C8: sltu        $v0, $zero, $v0
    ctx->r2 = 0 < ctx->r2 ? 1 : 0;
    // 0x800AA5CC: jr          $ra
    // 0x800AA5D0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AA5D0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
