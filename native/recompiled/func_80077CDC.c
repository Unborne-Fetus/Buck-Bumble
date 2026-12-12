#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80077CDC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80077CDC: lhu         $v1, 0xC($a1)
    ctx->r3 = MEM_HU(ctx->r5, 0XC);
    // 0x80077CE0: lw          $v0, 0x68($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X68);
    // 0x80077CE4: bne         $v1, $v0, L_80077CF8
    if (ctx->r3 != ctx->r2) {
        // 0x80077CE8: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_80077CF8;
    }
    // 0x80077CE8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80077CEC: sw          $v1, 0x64($a0)
    MEM_W(0X64, ctx->r4) = ctx->r3;
    // 0x80077CF0: sw          $zero, 0x68($a0)
    MEM_W(0X68, ctx->r4) = 0;
    // 0x80077CF4: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_80077CF8:
    // 0x80077CF8: jr          $ra
    // 0x80077CFC: nop

    return;
    // 0x80077CFC: nop

;}
