#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8001638C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8001638C: lui         $v0, 0x8003
    ctx->r2 = S32(0X8003 << 16);
    // 0x80016390: lw          $a0, -0x1D5C($v0)
    ctx->r4 = MEM_W(ctx->r2, -0X1D5C);
    // 0x80016394: lw          $v0, 0x2C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X2C);
    // 0x80016398: beq         $v0, $zero, L_800163B0
    if (ctx->r2 == 0) {
        // 0x8001639C: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800163B0;
    }
    // 0x8001639C: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800163A0: addu        $v1, $v0, $zero
    ctx->r3 = ADD32(ctx->r2, 0);
    // 0x800163A4: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x800163A8: sw          $v0, 0x2C($a0)
    MEM_W(0X2C, ctx->r4) = ctx->r2;
    // 0x800163AC: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
L_800163B0:
    // 0x800163B0: jr          $ra
    // 0x800163B4: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x800163B4: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
;}
