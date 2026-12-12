#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800571D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800571D8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800571DC: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800571E0: addiu       $v1, $v1, -0x2ED0
    ctx->r3 = ADD32(ctx->r3, -0X2ED0);
    // 0x800571E4: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800571E8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800571EC: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800571F0: jr          $ra
    // 0x800571F4: nop

    return;
    // 0x800571F4: nop

;}
