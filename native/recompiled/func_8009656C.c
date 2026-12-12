#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009656C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009656C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80096570: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x80096574: lw          $v0, 0xB4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XB4);
    // 0x80096578: bgez        $v0, L_80096594
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8009657C: nop
    
            goto L_80096594;
    }
    // 0x8009657C: nop

    // 0x80096580: lw          $v0, 0x84($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X84);
    // 0x80096584: addiu       $v1, $v0, -0x4
    ctx->r3 = ADD32(ctx->r2, -0X4);
    // 0x80096588: sw          $v1, 0x84($a0)
    MEM_W(0X84, ctx->r4) = ctx->r3;
    // 0x8009658C: lw          $v0, -0x4($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X4);
    // 0x80096590: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
L_80096594:
    // 0x80096594: jr          $ra
    // 0x80096598: nop

    return;
    // 0x80096598: nop

;}
