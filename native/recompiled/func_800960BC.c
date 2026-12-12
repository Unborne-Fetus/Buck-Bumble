#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800960BC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800960BC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800960C0: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800960C4: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x800960C8: lw          $v0, 0x6E3C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E3C);
    // 0x800960CC: jr          $ra
    // 0x800960D0: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
    return;
    // 0x800960D0: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
;}
