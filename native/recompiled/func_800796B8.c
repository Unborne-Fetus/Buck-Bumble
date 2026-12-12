#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800796B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800796B8: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x800796BC: jr          $ra
    // 0x800796C0: addiu       $v0, $v0, 0x71E8
    ctx->r2 = ADD32(ctx->r2, 0X71E8);
    return;
    // 0x800796C0: addiu       $v0, $v0, 0x71E8
    ctx->r2 = ADD32(ctx->r2, 0X71E8);
;}
