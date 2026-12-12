#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80013C20(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80013C20: lui         $a0, 0x8003
    ctx->r4 = S32(0X8003 << 16);
    // 0x80013C24: lw          $v0, -0x1D70($a0)
    ctx->r2 = MEM_W(ctx->r4, -0X1D70);
    // 0x80013C28: addiu       $v1, $v0, 0x2
    ctx->r3 = ADD32(ctx->r2, 0X2);
    // 0x80013C2C: addiu       $v0, $v0, 0x5
    ctx->r2 = ADD32(ctx->r2, 0X5);
    // 0x80013C30: mult        $v1, $v0
    result = S64(S32(ctx->r3)) * S64(S32(ctx->r2)); lo = S32(result >> 0); hi = S32(result >> 32);
    // 0x80013C34: mflo        $a1
    ctx->r5 = lo;
    // 0x80013C38: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x80013C3C: sw          $v0, -0x1D70($a0)
    MEM_W(-0X1D70, ctx->r4) = ctx->r2;
    // 0x80013C40: srl         $v0, $v0, 7
    ctx->r2 = S32(U32(ctx->r2) >> 7);
    // 0x80013C44: jr          $ra
    // 0x80013C48: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    return;
    // 0x80013C48: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
;}
