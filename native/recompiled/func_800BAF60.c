#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BAF60(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BAF60: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800BAF64: beq         $a1, $zero, L_800BAF84
    if (ctx->r5 == 0) {
        // 0x800BAF68: addu        $v1, $zero, $zero
        ctx->r3 = ADD32(0, 0);
            goto L_800BAF84;
    }
    // 0x800BAF68: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
L_800BAF6C:
    // 0x800BAF6C: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800BAF70: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800BAF74: xor         $a3, $a3, $v0
    ctx->r7 = ctx->r7 ^ ctx->r2;
    // 0x800BAF78: sltu        $v0, $v1, $a1
    ctx->r2 = ctx->r3 < ctx->r5 ? 1 : 0;
    // 0x800BAF7C: bne         $v0, $zero, L_800BAF6C
    if (ctx->r2 != 0) {
        // 0x800BAF80: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800BAF6C;
    }
    // 0x800BAF80: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800BAF84:
    // 0x800BAF84: xor         $v0, $a2, $a3
    ctx->r2 = ctx->r6 ^ ctx->r7;
    // 0x800BAF88: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800BAF8C: jr          $ra
    // 0x800BAF90: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
    return;
    // 0x800BAF90: sltiu       $v0, $v0, 0x1
    ctx->r2 = ctx->r2 < 0X1 ? 1 : 0;
;}
