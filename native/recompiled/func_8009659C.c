#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009659C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009659C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800965A0: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x800965A4: lw          $v0, 0xB4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XB4);
    // 0x800965A8: bltz        $v0, L_800965C4
    if (SIGNED(ctx->r2) < 0) {
        // 0x800965AC: nop
    
            goto L_800965C4;
    }
    // 0x800965AC: nop

    // 0x800965B0: lw          $v0, 0x84($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X84);
    // 0x800965B4: addiu       $v1, $v0, -0x4
    ctx->r3 = ADD32(ctx->r2, -0X4);
    // 0x800965B8: sw          $v1, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r3;
    // 0x800965BC: lw          $v0, -0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4);
    // 0x800965C0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_800965C4:
    // 0x800965C4: jr          $ra
    // 0x800965C8: nop

    return;
    // 0x800965C8: nop

;}
