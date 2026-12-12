#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A035C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A035C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800A0360: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0364: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    // 0x800A0368: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800A036C: jal         0x800A01F0
    // 0x800A0370: sw          $zero, -0x69C0($v0)
    MEM_W(-0X69C0, ctx->r2) = 0;
    func_800A01F0(rdram, ctx);
        goto after_0;
    // 0x800A0370: sw          $zero, -0x69C0($v0)
    MEM_W(-0X69C0, ctx->r2) = 0;
    after_0:
    // 0x800A0374: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800A0378: jr          $ra
    // 0x800A037C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800A037C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
