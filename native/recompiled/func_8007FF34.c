#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FF34(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FF34: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007FF38: jr          $ra
    // 0x8007FF3C: addiu       $v0, $v0, 0x79E0
    ctx->r2 = ADD32(ctx->r2, 0X79E0);
    return;
    // 0x8007FF3C: addiu       $v0, $v0, 0x79E0
    ctx->r2 = ADD32(ctx->r2, 0X79E0);
;}
