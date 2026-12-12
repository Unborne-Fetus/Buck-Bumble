#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CB134(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CB134: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800CB138: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800CB13C: addiu       $v1, $v1, 0x780
    ctx->r3 = ADD32(ctx->r3, 0X780);
    // 0x800CB140: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x800CB144: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CB148: lw          $v0, 0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X4);
    // 0x800CB14C: jr          $ra
    // 0x800CB150: nop

    return;
    // 0x800CB150: nop

;}
