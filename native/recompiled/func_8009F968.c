#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F968(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F968: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
L_8009F96C:
    // 0x8009F96C: lhu         $a2, 0x1000($a0)
    ctx->r6 = MEM_HU(ctx->r4, 0X1000);
    // 0x8009F970: andi        $v0, $a2, 0x1FF
    ctx->r2 = ctx->r6 & 0X1FF;
    // 0x8009F974: sll         $v0, $v0, 3
    ctx->r2 = S32(ctx->r2 << 3);
    // 0x8009F978: addu        $v1, $a0, $v0
    ctx->r3 = ADD32(ctx->r4, ctx->r2);
    // 0x8009F97C: lw          $v0, 0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X4);
    // 0x8009F980: bne         $v0, $zero, L_8009F9C0
    if (ctx->r2 != 0) {
        // 0x8009F984: addiu       $v0, $a2, 0x1
        ctx->r2 = ADD32(ctx->r6, 0X1);
            goto L_8009F9C0;
    }
    // 0x8009F984: addiu       $v0, $a2, 0x1
    ctx->r2 = ADD32(ctx->r6, 0X1);
    // 0x8009F988: sh          $a2, 0x0($v1)
    MEM_H(0X0, ctx->r3) = ctx->r6;
    // 0x8009F98C: sw          $a1, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r5;
    // 0x8009F990: lhu         $v0, 0x1000($a0)
    ctx->r2 = MEM_HU(ctx->r4, 0X1000);
    // 0x8009F994: sh          $v0, 0x7E($a1)
    MEM_H(0X7E, ctx->r5) = ctx->r2;
    // 0x8009F998: lhu         $v1, 0x1000($a0)
    ctx->r3 = MEM_HU(ctx->r4, 0X1000);
    // 0x8009F99C: addiu       $v0, $v1, 0x1
    ctx->r2 = ADD32(ctx->r3, 0X1);
    // 0x8009F9A0: sh          $v0, 0x1000($a0)
    MEM_H(0X1000, ctx->r4) = ctx->r2;
    // 0x8009F9A4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009F9A8: bne         $v0, $zero, L_8009F9B4
    if (ctx->r2 != 0) {
        // 0x8009F9AC: addiu       $v0, $v1, 0x2
        ctx->r2 = ADD32(ctx->r3, 0X2);
            goto L_8009F9B4;
    }
    // 0x8009F9AC: addiu       $v0, $v1, 0x2
    ctx->r2 = ADD32(ctx->r3, 0X2);
    // 0x8009F9B0: sh          $v0, 0x1000($a0)
    MEM_H(0X1000, ctx->r4) = ctx->r2;
L_8009F9B4:
    // 0x8009F9B4: lhu         $v0, 0x7E($a1)
    ctx->r2 = MEM_HU(ctx->r5, 0X7E);
    // 0x8009F9B8: jr          $ra
    // 0x8009F9BC: nop

    return;
    // 0x8009F9BC: nop

L_8009F9C0:
    // 0x8009F9C0: sh          $v0, 0x1000($a0)
    MEM_H(0X1000, ctx->r4) = ctx->r2;
    // 0x8009F9C4: andi        $v0, $v0, 0xFFFF
    ctx->r2 = ctx->r2 & 0XFFFF;
    // 0x8009F9C8: bne         $v0, $zero, L_8009F9D8
    if (ctx->r2 != 0) {
        // 0x8009F9CC: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_8009F9D8;
    }
    // 0x8009F9CC: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x8009F9D0: addiu       $v0, $a2, 0x2
    ctx->r2 = ADD32(ctx->r6, 0X2);
    // 0x8009F9D4: sh          $v0, 0x1000($a0)
    MEM_H(0X1000, ctx->r4) = ctx->r2;
L_8009F9D8:
    // 0x8009F9D8: slti        $v0, $a3, 0x200
    ctx->r2 = SIGNED(ctx->r7) < 0X200 ? 1 : 0;
    // 0x8009F9DC: bne         $v0, $zero, L_8009F96C
    if (ctx->r2 != 0) {
        // 0x8009F9E0: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_8009F96C;
    }
    // 0x8009F9E0: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x8009F9E4: jr          $ra
    // 0x8009F9E8: nop

    return;
    // 0x8009F9E8: nop

;}
