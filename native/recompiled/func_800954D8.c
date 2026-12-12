#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800954D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800954D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800954DC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800954E0: lw          $v0, 0x735C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X735C);
    // 0x800954E4: addiu       $a1, $v1, 0x7334
    ctx->r5 = ADD32(ctx->r3, 0X7334);
    // 0x800954E8: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x800954EC: lui         $v1, 0xAA00
    ctx->r3 = S32(0XAA00 << 16);
    // 0x800954F0: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x800954F4: lui         $v0, 0xFF00
    ctx->r2 = S32(0XFF00 << 16);
    // 0x800954F8: and         $v0, $a0, $v0
    ctx->r2 = ctx->r4 & ctx->r2;
    // 0x800954FC: bne         $v0, $v1, L_80095524
    if (ctx->r2 != ctx->r3) {
        // 0x80095500: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80095524;
    }
    // 0x80095500: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095504: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80095508: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x8009550C: lui         $v1, 0x5600
    ctx->r3 = S32(0X5600 << 16);
    // 0x80095510: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095514: addu        $v0, $v0, $a0
    ctx->r2 = ADD32(ctx->r2, ctx->r4);
    // 0x80095518: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009551C: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095520: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
L_80095524:
    // 0x80095524: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x80095528: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x8009552C: sw          $a0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r4;
    // 0x80095530: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80095534: jr          $ra
    // 0x80095538: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    return;
    // 0x80095538: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
;}
