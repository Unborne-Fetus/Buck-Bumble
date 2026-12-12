#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800764EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800764EC: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800764F0: lw          $v0, 0x8C($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X8C);
    // 0x800764F4: bne         $v0, $zero, L_80076528
    if (ctx->r2 != 0) {
        // 0x800764F8: lui         $v0, 0x800D
        ctx->r2 = S32(0X800D << 16);
            goto L_80076528;
    }
    // 0x800764F8: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800764FC: lhu         $a0, 0xE($a1)
    ctx->r4 = MEM_HU(ctx->r5, 0XE);
    // 0x80076500: addiu       $v0, $v0, -0x2DBC
    ctx->r2 = ADD32(ctx->r2, -0X2DBC);
    // 0x80076504: sll         $v1, $a0, 1
    ctx->r3 = S32(ctx->r4 << 1);
    // 0x80076508: addu        $v1, $v1, $a0
    ctx->r3 = ADD32(ctx->r3, ctx->r4);
    // 0x8007650C: sll         $v1, $v1, 3
    ctx->r3 = S32(ctx->r3 << 3);
    // 0x80076510: addu        $v1, $v1, $v0
    ctx->r3 = ADD32(ctx->r3, ctx->r2);
    // 0x80076514: lw          $v0, 0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XC);
    // 0x80076518: bgez        $v0, L_80076528
    if (SIGNED(ctx->r2) >= 0) {
        // 0x8007651C: sw          $v0, 0xC0($a2)
        MEM_W(0XC0, ctx->r6) = ctx->r2;
            goto L_80076528;
    }
    // 0x8007651C: sw          $v0, 0xC0($a2)
    MEM_W(0XC0, ctx->r6) = ctx->r2;
    // 0x80076520: negu        $v0, $v0
    ctx->r2 = SUB32(0, ctx->r2);
    // 0x80076524: sw          $v0, 0xC0($a2)
    MEM_W(0XC0, ctx->r6) = ctx->r2;
L_80076528:
    // 0x80076528: jr          $ra
    // 0x8007652C: nop

    return;
    // 0x8007652C: nop

;}
