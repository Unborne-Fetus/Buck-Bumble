#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9538(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9538: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    // 0x800B953C: addiu       $a1, $a1, -0x41
    ctx->r5 = ADD32(ctx->r5, -0X41);
    // 0x800B9540: andi        $a1, $a1, 0xFF
    ctx->r5 = ctx->r5 & 0XFF;
    // 0x800B9544: sltiu       $a1, $a1, 0x1A
    ctx->r5 = ctx->r5 < 0X1A ? 1 : 0;
    // 0x800B9548: beq         $a1, $zero, L_800B955C
    if (ctx->r5 == 0) {
        // 0x800B954C: andi        $a1, $v0, 0xFF
        ctx->r5 = ctx->r2 & 0XFF;
            goto L_800B955C;
    }
    // 0x800B954C: andi        $a1, $v0, 0xFF
    ctx->r5 = ctx->r2 & 0XFF;
    // 0x800B9550: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x800B9554: jr          $ra
    // 0x800B9558: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
    return;
    // 0x800B9558: addiu       $v0, $v0, -0x41
    ctx->r2 = ADD32(ctx->r2, -0X41);
L_800B955C:
    // 0x800B955C: addiu       $v0, $zero, 0x21
    ctx->r2 = ADD32(0, 0X21);
    // 0x800B9560: bne         $a1, $v0, L_800B9570
    if (ctx->r5 != ctx->r2) {
        // 0x800B9564: addiu       $v0, $zero, 0x3F
        ctx->r2 = ADD32(0, 0X3F);
            goto L_800B9570;
    }
    // 0x800B9564: addiu       $v0, $zero, 0x3F
    ctx->r2 = ADD32(0, 0X3F);
    // 0x800B9568: jr          $ra
    // 0x800B956C: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
    return;
    // 0x800B956C: addiu       $v0, $zero, 0x1A
    ctx->r2 = ADD32(0, 0X1A);
L_800B9570:
    // 0x800B9570: bne         $a1, $v0, L_800B9580
    if (ctx->r5 != ctx->r2) {
        // 0x800B9574: addiu       $v0, $zero, 0x20
        ctx->r2 = ADD32(0, 0X20);
            goto L_800B9580;
    }
    // 0x800B9574: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x800B9578: jr          $ra
    // 0x800B957C: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
    return;
    // 0x800B957C: addiu       $v0, $zero, 0x1B
    ctx->r2 = ADD32(0, 0X1B);
L_800B9580:
    // 0x800B9580: bne         $a1, $v0, L_800B9590
    if (ctx->r5 != ctx->r2) {
        // 0x800B9584: addiu       $v0, $zero, 0x34
        ctx->r2 = ADD32(0, 0X34);
            goto L_800B9590;
    }
    // 0x800B9584: addiu       $v0, $zero, 0x34
    ctx->r2 = ADD32(0, 0X34);
    // 0x800B9588: jr          $ra
    // 0x800B958C: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
    return;
    // 0x800B958C: addiu       $v0, $zero, 0x1D
    ctx->r2 = ADD32(0, 0X1D);
L_800B9590:
    // 0x800B9590: beq         $a1, $v0, L_800B95A8
    if (ctx->r5 == ctx->r2) {
        // 0x800B9594: addiu       $v1, $zero, 0x36
        ctx->r3 = ADD32(0, 0X36);
            goto L_800B95A8;
    }
    // 0x800B9594: addiu       $v1, $zero, 0x36
    ctx->r3 = ADD32(0, 0X36);
    // 0x800B9598: beq         $a1, $v1, L_800B95AC
    if (ctx->r5 == ctx->r3) {
        // 0x800B959C: addiu       $v0, $zero, 0x1F
        ctx->r2 = ADD32(0, 0X1F);
            goto L_800B95AC;
    }
    // 0x800B959C: addiu       $v0, $zero, 0x1F
    ctx->r2 = ADD32(0, 0X1F);
    // 0x800B95A0: jr          $ra
    // 0x800B95A4: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
    return;
    // 0x800B95A4: addiu       $v0, $zero, 0x1C
    ctx->r2 = ADD32(0, 0X1C);
L_800B95A8:
    // 0x800B95A8: addiu       $v0, $zero, 0x1E
    ctx->r2 = ADD32(0, 0X1E);
L_800B95AC:
    // 0x800B95AC: jr          $ra
    // 0x800B95B0: nop

    return;
    // 0x800B95B0: nop

;}
