#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80096454(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80096454: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096458: lw          $v1, 0x735C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X735C);
    // 0x8009645C: lw          $v0, 0xA8($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XA8);
    // 0x80096460: beq         $v0, $zero, L_80096478
    if (ctx->r2 == 0) {
        // 0x80096464: nop
    
            goto L_80096478;
    }
    // 0x80096464: nop

    // 0x80096468: lw          $v1, 0xA4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0XA4);
    // 0x8009646C: lw          $v0, 0xC88($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC88);
    // 0x80096470: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80096474: sw          $v0, 0xC88($v1)
    MEM_W(0XC88, ctx->r3) = ctx->r2;
L_80096478:
    // 0x80096478: jr          $ra
    // 0x8009647C: nop

    return;
    // 0x8009647C: nop

;}
