#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800750D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800750D4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800750D8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800750DC: addiu       $v0, $v0, 0x67B8
    ctx->r2 = ADD32(ctx->r2, 0X67B8);
    // 0x800750E0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800750E4: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    // 0x800750E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800750EC: jal         0x80054174
    // 0x800750F0: sw          $zero, -0x1C48($v0)
    MEM_W(-0X1C48, ctx->r2) = 0;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x800750F0: sw          $zero, -0x1C48($v0)
    MEM_W(-0X1C48, ctx->r2) = 0;
    after_0:
    // 0x800750F4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800750F8: jr          $ra
    // 0x800750FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800750FC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
