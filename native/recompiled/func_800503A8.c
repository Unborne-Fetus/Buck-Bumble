#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800503A8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800503A8: beq         $a1, $zero, L_800503E0
    if (ctx->r5 == 0) {
        // 0x800503AC: addu        $a0, $zero, $zero
        ctx->r4 = ADD32(0, 0);
            goto L_800503E0;
    }
    // 0x800503AC: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800503B0: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800503B4: lw          $v0, 0x7DC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7DC);
    // 0x800503B8: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    // 0x800503BC: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_800503C0:
    // 0x800503C0: lw          $v0, -0xC($v1)
    ctx->r2 = MEM_W(ctx->r3, -0XC);
    // 0x800503C4: bne         $v0, $a1, L_800503D4
    if (ctx->r2 != ctx->r5) {
        // 0x800503C8: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800503D4;
    }
    // 0x800503C8: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800503CC: sw          $a2, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r6;
    // 0x800503D0: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
L_800503D4:
    // 0x800503D4: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x800503D8: bne         $v0, $zero, L_800503C0
    if (ctx->r2 != 0) {
        // 0x800503DC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_800503C0;
    }
    // 0x800503DC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
L_800503E0:
    // 0x800503E0: jr          $ra
    // 0x800503E4: nop

    return;
    // 0x800503E4: nop

;}
