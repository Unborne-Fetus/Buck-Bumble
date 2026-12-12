#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087504(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087504: addiu       $v1, $zero, 0x121
    ctx->r3 = ADD32(0, 0X121);
    // 0x80087508: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8008750C: addiu       $v0, $v0, 0x4924
    ctx->r2 = ADD32(ctx->r2, 0X4924);
    // 0x80087510: addiu       $v0, $v0, 0x908
    ctx->r2 = ADD32(ctx->r2, 0X908);
L_80087514:
    // 0x80087514: sw          $zero, 0x4($v0)
    MEM_W(0X4, ctx->r2) = 0;
    // 0x80087518: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x8008751C: bgez        $v1, L_80087514
    if (SIGNED(ctx->r3) >= 0) {
        // 0x80087520: addiu       $v0, $v0, -0x8
        ctx->r2 = ADD32(ctx->r2, -0X8);
            goto L_80087514;
    }
    // 0x80087520: addiu       $v0, $v0, -0x8
    ctx->r2 = ADD32(ctx->r2, -0X8);
    // 0x80087524: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80087528: lw          $v1, 0x5240($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X5240);
    // 0x8008752C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80087530: jr          $ra
    // 0x80087534: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
    return;
    // 0x80087534: sw          $v1, 0x5244($v0)
    MEM_W(0X5244, ctx->r2) = ctx->r3;
;}
