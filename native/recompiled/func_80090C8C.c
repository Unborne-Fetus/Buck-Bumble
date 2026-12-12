#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090C8C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090C8C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x80090C90: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80090C94: bne         $v1, $v0, L_80090CA4
    if (ctx->r3 != ctx->r2) {
        // 0x80090C98: lui         $v0, 0x2
        ctx->r2 = S32(0X2 << 16);
            goto L_80090CA4;
    }
    // 0x80090C98: lui         $v0, 0x2
    ctx->r2 = S32(0X2 << 16);
    // 0x80090C9C: jr          $ra
    // 0x80090CA0: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
    return;
    // 0x80090CA0: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
L_80090CA4:
    // 0x80090CA4: jr          $ra
    // 0x80090CA8: sw          $v0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->r2;
    return;
    // 0x80090CA8: sw          $v0, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->r2;
;}
