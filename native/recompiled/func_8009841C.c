#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009841C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009841C: lw          $v0, 0x98($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X98);
    // 0x80098420: bne         $v0, $zero, L_80098434
    if (ctx->r2 != 0) {
        // 0x80098424: addiu       $v0, $zero, 0xBB8
        ctx->r2 = ADD32(0, 0XBB8);
            goto L_80098434;
    }
    // 0x80098424: addiu       $v0, $zero, 0xBB8
    ctx->r2 = ADD32(0, 0XBB8);
    // 0x80098428: addiu       $v0, $zero, 0x256
    ctx->r2 = ADD32(0, 0X256);
    // 0x8009842C: sh          $v0, 0x92($a0)
    MEM_H(0X92, ctx->r4) = ctx->r2;
    // 0x80098430: addiu       $v0, $zero, 0xBB8
    ctx->r2 = ADD32(0, 0XBB8);
L_80098434:
    // 0x80098434: jr          $ra
    // 0x80098438: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    return;
    // 0x80098438: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
;}
