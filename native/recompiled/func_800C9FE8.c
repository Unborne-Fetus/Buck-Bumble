#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C9FE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C9FE8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800C9FEC: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800C9FF0: addiu       $v0, $v0, -0x3BC0
    ctx->r2 = ADD32(ctx->r2, -0X3BC0);
    // 0x800C9FF4: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800C9FF8: jal         0x80054174
    // 0x800C9FFC: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x800C9FFC: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    after_0:
    // 0x800CA000: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800CA004: jr          $ra
    // 0x800CA008: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800CA008: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
