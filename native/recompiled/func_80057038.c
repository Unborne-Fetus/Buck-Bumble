#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80057038(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80057038: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x8005703C: addiu       $v0, $zero, 0xA
    ctx->r2 = ADD32(0, 0XA);
    // 0x80057040: bne         $v1, $v0, L_80057078
    if (ctx->r3 != ctx->r2) {
        // 0x80057044: nop
    
            goto L_80057078;
    }
    // 0x80057044: nop

    // 0x80057048: lbu         $v0, 0x91($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X91);
    // 0x8005704C: beq         $v0, $zero, L_80057068
    if (ctx->r2 == 0) {
        // 0x80057050: addiu       $v0, $v0, -0x1
        ctx->r2 = ADD32(ctx->r2, -0X1);
            goto L_80057068;
    }
    // 0x80057050: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80057054: lw          $v1, 0x60($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X60);
    // 0x80057058: sb          $v0, 0x91($a0)
    MEM_B(0X91, ctx->r4) = ctx->r2;
    // 0x8005705C: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80057060: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80057064: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_80057068:
    // 0x80057068: lbu         $v0, 0x90($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X90);
    // 0x8005706C: sw          $zero, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = 0;
    // 0x80057070: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80057074: sb          $v0, 0x90($a0)
    MEM_B(0X90, ctx->r4) = ctx->r2;
L_80057078:
    // 0x80057078: jr          $ra
    // 0x8005707C: nop

    return;
    // 0x8005707C: nop

;}
