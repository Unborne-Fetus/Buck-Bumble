#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095188(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095188: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x8009518C: jr          $ra
    // 0x80095190: sw          $zero, -0x6D28($v0)
    MEM_W(-0X6D28, ctx->r2) = 0;
    return;
    // 0x80095190: sw          $zero, -0x6D28($v0)
    MEM_W(-0X6D28, ctx->r2) = 0;
;}
