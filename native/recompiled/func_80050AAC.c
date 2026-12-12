#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050AAC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050AAC: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x80050AB0: lbu         $v0, 0x7F1($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X7F1);
    // 0x80050AB4: beq         $v0, $a0, L_80050AFC
    if (ctx->r2 == ctx->r4) {
        // 0x80050AB8: addiu       $a2, $zero, 0xFF
        ctx->r6 = ADD32(0, 0XFF);
            goto L_80050AFC;
    }
    // 0x80050AB8: addiu       $a2, $zero, 0xFF
    ctx->r6 = ADD32(0, 0XFF);
    // 0x80050ABC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050AC0: lw          $v1, 0x7E0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7E0);
    // 0x80050AC4: addiu       $v0, $zero, 0x13
    ctx->r2 = ADD32(0, 0X13);
    // 0x80050AC8: sb          $a0, 0x7F1($a1)
    MEM_B(0X7F1, ctx->r5) = ctx->r4;
L_80050ACC:
    // 0x80050ACC: sb          $a2, 0xD4($v1)
    MEM_B(0XD4, ctx->r3) = ctx->r6;
    // 0x80050AD0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80050AD4: bgez        $v0, L_80050ACC
    if (SIGNED(ctx->r2) >= 0) {
        // 0x80050AD8: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_80050ACC;
    }
    // 0x80050AD8: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x80050ADC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050AE0: lw          $v1, 0x7DC($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7DC);
    // 0x80050AE4: addiu       $a0, $zero, 0xFF
    ctx->r4 = ADD32(0, 0XFF);
    // 0x80050AE8: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
L_80050AEC:
    // 0x80050AEC: sb          $a0, 0xD4($v1)
    MEM_B(0XD4, ctx->r3) = ctx->r4;
    // 0x80050AF0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80050AF4: bgez        $v0, L_80050AEC
    if (SIGNED(ctx->r2) >= 0) {
        // 0x80050AF8: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_80050AEC;
    }
    // 0x80050AF8: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
L_80050AFC:
    // 0x80050AFC: jr          $ra
    // 0x80050B00: nop

    return;
    // 0x80050B00: nop

;}
