#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800674C8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800674C8: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800674CC: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x800674D0: beq         $v1, $v0, L_80067500
    if (ctx->r3 == ctx->r2) {
        // 0x800674D4: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_80067500;
    }
    // 0x800674D4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800674D8: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800674DC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800674E0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800674E4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800674E8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800674EC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800674F0: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x800674F4: addiu       $v0, $v0, 0x2298
    ctx->r2 = ADD32(ctx->r2, 0X2298);
    // 0x800674F8: jr          $ra
    // 0x800674FC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x800674FC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80067500:
    // 0x80067500: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80067504: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80067508: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8006750C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80067510: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80067514: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80067518: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x8006751C: addiu       $v0, $v0, 0x2360
    ctx->r2 = ADD32(ctx->r2, 0X2360);
    // 0x80067520: jr          $ra
    // 0x80067524: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    return;
    // 0x80067524: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
;}
