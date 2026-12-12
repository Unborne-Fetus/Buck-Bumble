#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800294E0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800294E0: lui         $t6, 0xA404
    ctx->r14 = S32(0XA404 << 16);
    // 0x800294E4: jr          $ra
    // 0x800294E8: sw          $a0, 0x10($t6)
    MEM_W(0X10, ctx->r14) = ctx->r4;
    return;
    // 0x800294E8: sw          $a0, 0x10($t6)
    MEM_W(0X10, ctx->r14) = ctx->r4;
;}
