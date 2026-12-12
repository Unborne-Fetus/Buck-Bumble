#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800510FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800510FC: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x80051100: andi        $v0, $v1, 0x80
    ctx->r2 = ctx->r3 & 0X80;
    // 0x80051104: beq         $v0, $zero, L_80051128
    if (ctx->r2 == 0) {
        // 0x80051108: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_80051128;
    }
    // 0x80051108: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8005110C: andi        $v0, $v1, 0x7F
    ctx->r2 = ctx->r3 & 0X7F;
    // 0x80051110: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x80051114: sh          $v0, 0xB0($a0)
    MEM_H(0XB0, ctx->r4) = ctx->r2;
    // 0x80051118: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x8005111C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80051120: j           L_8005112C
    // 0x80051124: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
        goto L_8005112C;
    // 0x80051124: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
L_80051128:
    // 0x80051128: andi        $v0, $v1, 0xFF
    ctx->r2 = ctx->r3 & 0XFF;
L_8005112C:
    // 0x8005112C: sh          $v0, 0xB0($a0)
    MEM_H(0XB0, ctx->r4) = ctx->r2;
    // 0x80051130: jr          $ra
    // 0x80051134: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80051134: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
