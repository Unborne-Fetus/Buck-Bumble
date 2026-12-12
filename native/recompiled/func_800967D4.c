#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800967D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800967D4: lui         $a1, 0x800D
    ctx->r5 = S32(0X800D << 16);
    // 0x800967D8: lw          $a0, 0x735C($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X735C);
    // 0x800967DC: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x800967E0: lw          $v1, 0x84($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X84);
    // 0x800967E4: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x800967E8: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800967EC: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800967F0: sw          $v1, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r3;
    // 0x800967F4: lw          $a0, 0x735C($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X735C);
    // 0x800967F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800967FC: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x80096800: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x80096804: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x80096808: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8009680C: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80096810: jr          $ra
    // 0x80096814: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    return;
    // 0x80096814: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
;}
