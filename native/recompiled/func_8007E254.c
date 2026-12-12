#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007E254(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007E254: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8007E258: jr          $ra
    // 0x8007E25C: addiu       $v0, $v0, 0x74DC
    ctx->r2 = ADD32(ctx->r2, 0X74DC);
    return;
    // 0x8007E25C: addiu       $v0, $v0, 0x74DC
    ctx->r2 = ADD32(ctx->r2, 0X74DC);
;}
