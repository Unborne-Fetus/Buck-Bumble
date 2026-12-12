#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095A1C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095A1C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80095A20: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80095A24: jal         0x8004E860
    // 0x80095A28: nop

    func_8004E860(rdram, ctx);
        goto after_0;
    // 0x80095A28: nop

    after_0:
    // 0x80095A2C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80095A30: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80095A34: sw          $zero, -0x6C10($v0)
    MEM_W(-0X6C10, ctx->r2) = 0;
    // 0x80095A38: jr          $ra
    // 0x80095A3C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80095A3C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
