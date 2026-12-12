#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F464(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F464: addiu       $a0, $a0, -0x1
    ctx->r4 = ADD32(ctx->r4, -0X1);
    // 0x8009F468: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x8009F46C: addiu       $v1, $v1, -0x6ACC
    ctx->r3 = ADD32(ctx->r3, -0X6ACC);
    // 0x8009F470: sll         $v0, $a0, 1
    ctx->r2 = S32(ctx->r4 << 1);
    // 0x8009F474: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x8009F478: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F47C: sb          $a1, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r5;
    // 0x8009F480: sb          $a2, 0x1($v0)
    MEM_B(0X1, ctx->r2) = ctx->r6;
    // 0x8009F484: jr          $ra
    // 0x8009F488: sb          $a3, 0x2($v0)
    MEM_B(0X2, ctx->r2) = ctx->r7;
    return;
    // 0x8009F488: sb          $a3, 0x2($v0)
    MEM_B(0X2, ctx->r2) = ctx->r7;
;}
