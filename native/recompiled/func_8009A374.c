#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009A374(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009A374: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009A378: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8009A37C: addiu       $v1, $v1, 0x73C0
    ctx->r3 = ADD32(ctx->r3, 0X73C0);
    // 0x8009A380: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009A384: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009A388: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x8009A38C: jr          $ra
    // 0x8009A390: nop

    return;
    // 0x8009A390: nop

;}
