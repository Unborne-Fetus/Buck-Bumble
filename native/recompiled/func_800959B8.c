#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800959B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800959B8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800959BC: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800959C0: jr          $ra
    // 0x800959C4: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
    return;
    // 0x800959C4: sw          $zero, 0xB4($v0)
    MEM_W(0XB4, ctx->r2) = 0;
;}
