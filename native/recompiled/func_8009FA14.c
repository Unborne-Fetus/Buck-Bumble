#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FA14(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FA14: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x8009FA18: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
L_8009FA1C:
    // 0x8009FA1C: sh          $zero, 0x0($v1)
    MEM_H(0X0, ctx->r3) = 0;
    // 0x8009FA20: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8009FA24: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8009FA28: slti        $v0, $a1, 0x200
    ctx->r2 = SIGNED(ctx->r5) < 0X200 ? 1 : 0;
    // 0x8009FA2C: bne         $v0, $zero, L_8009FA1C
    if (ctx->r2 != 0) {
        // 0x8009FA30: addiu       $v1, $v1, 0x8
        ctx->r3 = ADD32(ctx->r3, 0X8);
            goto L_8009FA1C;
    }
    // 0x8009FA30: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x8009FA34: addiu       $v0, $zero, 0x3E8
    ctx->r2 = ADD32(0, 0X3E8);
    // 0x8009FA38: sh          $v0, 0x1000($a0)
    MEM_H(0X1000, ctx->r4) = ctx->r2;
    // 0x8009FA3C: jr          $ra
    // 0x8009FA40: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
    return;
    // 0x8009FA40: addu        $v0, $a0, $zero
    ctx->r2 = ADD32(ctx->r4, 0);
;}
