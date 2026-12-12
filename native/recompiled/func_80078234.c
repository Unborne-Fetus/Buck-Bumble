#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80078234(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80078234: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80078238: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007823C: addiu       $v0, $v0, 0x70B0
    ctx->r2 = ADD32(ctx->r2, 0X70B0);
    // 0x80078240: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80078244: jal         0x80054174
    // 0x80078248: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    func_80054174(rdram, ctx);
        goto after_0;
    // 0x80078248: sw          $v0, 0x88($a0)
    MEM_W(0X88, ctx->r4) = ctx->r2;
    after_0:
    // 0x8007824C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80078250: jr          $ra
    // 0x80078254: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80078254: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80078258: nop

    // 0x8007825C: nop

;}
