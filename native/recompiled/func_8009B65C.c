#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009B65C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009B65C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8009B660: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8009B664: addiu       $v1, $v1, 0x73F0
    ctx->r3 = ADD32(ctx->r3, 0X73F0);
    // 0x8009B668: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009B66C: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009B670: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x8009B674: jr          $ra
    // 0x8009B678: nop

    return;
    // 0x8009B678: nop

;}
