#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800817E8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800817E8: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800817EC: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x800817F0: bne         $v1, $v0, L_80081828
    if (ctx->r3 != ctx->r2) {
        // 0x800817F4: nop
    
            goto L_80081828;
    }
    // 0x800817F4: nop

    // 0x800817F8: lbu         $v0, 0x91($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X91);
    // 0x800817FC: beq         $v0, $zero, L_80081818
    if (ctx->r2 == 0) {
        // 0x80081800: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80081818;
    }
    // 0x80081800: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80081804: lw          $v1, 0x60($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X60);
    // 0x80081808: sb          $v0, 0x91($a0)
    MEM_B(0X91, ctx->r4) = ctx->r2;
    // 0x8008180C: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80081810: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80081814: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_80081818:
    // 0x80081818: lbu         $v0, 0x90($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X90);
    // 0x8008181C: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
    // 0x80081820: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80081824: sb          $v0, 0x90($a0)
    MEM_B(0X90, ctx->r4) = ctx->r2;
L_80081828:
    // 0x80081828: jr          $ra
    // 0x8008182C: nop

    return;
    // 0x8008182C: nop

;}
