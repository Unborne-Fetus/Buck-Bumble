#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051284(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051284: lbu         $a2, 0x0($a1)
    ctx->r6 = MEM_BU(ctx->r5, 0X0);
    // 0x80051288: andi        $v0, $a2, 0x80
    ctx->r2 = ctx->r6 & 0X80;
    // 0x8005128C: beq         $v0, $zero, L_800512A8
    if (ctx->r2 == 0) {
        // 0x80051290: addiu       $a1, $a1, 0x1
        ctx->r5 = ADD32(ctx->r5, 0X1);
            goto L_800512A8;
    }
    // 0x80051290: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80051294: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x80051298: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x8005129C: andi        $v0, $a2, 0x7F
    ctx->r2 = ctx->r6 & 0X7F;
    // 0x800512A0: sll         $v0, $v0, 8
    ctx->r2 = S32(ctx->r2 << 8);
    // 0x800512A4: or          $a2, $v1, $v0
    ctx->r6 = ctx->r3 | ctx->r2;
L_800512A8:
    // 0x800512A8: sh          $a2, 0xB6($a0)
    MEM_H(0XB6, ctx->r4) = ctx->r6;
    // 0x800512AC: jr          $ra
    // 0x800512B0: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x800512B0: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
