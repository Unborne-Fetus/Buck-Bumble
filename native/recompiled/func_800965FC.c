#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800965FC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800965FC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096600: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80096604: lw          $v0, 0xB4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XB4);
    // 0x80096608: bne         $v0, $zero, L_80096624
    if (ctx->r2 != 0) {
        // 0x8009660C: nop
    
            goto L_80096624;
    }
    // 0x8009660C: nop

    // 0x80096610: lw          $v0, 0x84($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X84);
    // 0x80096614: addiu       $v1, $v0, -0x4
    ctx->r3 = ADD32(ctx->r2, -0X4);
    // 0x80096618: sw          $v1, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r3;
    // 0x8009661C: lw          $v0, -0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4);
    // 0x80096620: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_80096624:
    // 0x80096624: jr          $ra
    // 0x80096628: nop

    return;
    // 0x80096628: nop

;}
