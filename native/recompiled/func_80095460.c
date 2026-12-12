#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095460(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095460: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095464: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80095468: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x8009546C: lw          $v0, -0x18C4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X18C4);
    // 0x80095470: jr          $ra
    // 0x80095474: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
    return;
    // 0x80095474: sw          $v0, 0xB4($a0)
    MEM_W(0XB4, ctx->r4) = ctx->r2;
;}
