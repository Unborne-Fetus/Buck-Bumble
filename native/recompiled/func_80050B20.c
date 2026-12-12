#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050B20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050B20: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050B24: lhu         $v0, 0x7EA($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0X7EA);
    // 0x80050B28: srl         $v0, $v0, 8
    ctx->r2 = S32(U32(ctx->r2) >> 8);
    // 0x80050B2C: sb          $v0, 0xD6($a0)
    MEM_B(0XD6, ctx->r4) = ctx->r2;
    // 0x80050B30: sb          $v0, 0xD5($a0)
    MEM_B(0XD5, ctx->r4) = ctx->r2;
    // 0x80050B34: jr          $ra
    // 0x80050B38: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80050B38: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
