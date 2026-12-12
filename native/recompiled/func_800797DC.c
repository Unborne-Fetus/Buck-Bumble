#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800797DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800797DC: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800797E0: addiu       $v0, $zero, 0x4
    ctx->r2 = ADD32(0, 0X4);
    // 0x800797E4: beq         $v1, $v0, L_80079814
    if (ctx->r3 == ctx->r2) {
        // 0x800797E8: addiu       $v0, $zero, 0x5
        ctx->r2 = ADD32(0, 0X5);
            goto L_80079814;
    }
    // 0x800797E8: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x800797EC: bne         $v1, $v0, L_8007981C
    if (ctx->r3 != ctx->r2) {
        // 0x800797F0: nop
    
            goto L_8007981C;
    }
    // 0x800797F0: nop

    // 0x800797F4: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x800797F8: bne         $v0, $zero, L_8007981C
    if (ctx->r2 != 0) {
        // 0x800797FC: nop
    
            goto L_8007981C;
    }
    // 0x800797FC: nop

    // 0x80079800: lw          $v0, 0xA8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XA8);
    // 0x80079804: bne         $v0, $zero, L_8007981C
    if (ctx->r2 != 0) {
        // 0x80079808: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_8007981C;
    }
    // 0x80079808: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8007980C: jr          $ra
    // 0x80079810: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    return;
    // 0x80079810: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_80079814:
    // 0x80079814: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    // 0x80079818: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_8007981C:
    // 0x8007981C: jr          $ra
    // 0x80079820: nop

    return;
    // 0x80079820: nop

;}
