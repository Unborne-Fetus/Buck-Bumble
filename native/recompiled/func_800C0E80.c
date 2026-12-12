#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800C0E80(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800C0E80: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800C0E84: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800C0E88: addiu       $v1, $v1, 0x3F0
    ctx->r3 = ADD32(ctx->r3, 0X3F0);
    // 0x800C0E8C: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800C0E90: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800C0E94: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800C0E98: jr          $ra
    // 0x800C0E9C: nop

    return;
    // 0x800C0E9C: nop

;}
