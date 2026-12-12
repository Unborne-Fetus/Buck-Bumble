#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800908E4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800908E4: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800908E8: bne         $v0, $zero, L_800908FC
    if (ctx->r2 != 0) {
        // 0x800908EC: addiu       $v0, $zero, 0x12C
        ctx->r2 = ADD32(0, 0X12C);
            goto L_800908FC;
    }
    // 0x800908EC: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
    // 0x800908F0: addiu       $v0, $zero, 0x140
    ctx->r2 = ADD32(0, 0X140);
    // 0x800908F4: sw          $v0, 0x90($a0)
    MEM_W(0X90, ctx->r4) = ctx->r2;
    // 0x800908F8: addiu       $v0, $zero, 0x12C
    ctx->r2 = ADD32(0, 0X12C);
L_800908FC:
    // 0x800908FC: jr          $ra
    // 0x80090900: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    return;
    // 0x80090900: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
;}
