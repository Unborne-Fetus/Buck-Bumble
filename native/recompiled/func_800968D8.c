#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800968D8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800968D8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800968DC: lw          $a0, 0x735C($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X735C);
    // 0x800968E0: lw          $v0, 0xB4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0XB4);
    // 0x800968E4: bne         $v0, $zero, L_80096908
    if (ctx->r2 != 0) {
        // 0x800968E8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80096908;
    }
    // 0x800968E8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800968EC: lw          $v1, 0x0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X0);
    // 0x800968F0: lw          $v0, 0x7360($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7360);
    // 0x800968F4: lw          $v1, 0x0($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X0);
    // 0x800968F8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800968FC: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80096900: jr          $ra
    // 0x80096904: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
    return;
    // 0x80096904: sw          $v1, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r3;
L_80096908:
    // 0x80096908: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x8009690C: addiu       $v0, $v0, 0x4
    ctx->r2 = ADD32(ctx->r2, 0X4);
    // 0x80096910: jr          $ra
    // 0x80096914: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    return;
    // 0x80096914: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
;}
