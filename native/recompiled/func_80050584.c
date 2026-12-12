#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050584(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050584: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80050588: lw          $v0, 0x4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X4);
    // 0x8005058C: beq         $v0, $zero, L_80050600
    if (ctx->r2 == 0) {
        // 0x80050590: addu        $v0, $zero, $zero
        ctx->r2 = ADD32(0, 0);
            goto L_80050600;
    }
    // 0x80050590: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    // 0x80050594: lw          $v0, 0x5B0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5B0);
    // 0x80050598: lw          $a3, 0x0($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X0);
    // 0x8005059C: lw          $t0, 0x4($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X4);
    // 0x800505A0: lw          $t1, 0x8($v0)
    ctx->r9 = MEM_W(ctx->r2, 0X8);
    // 0x800505A4: lw          $t2, 0xC($v0)
    ctx->r10 = MEM_W(ctx->r2, 0XC);
    // 0x800505A8: sw          $a3, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r7;
    // 0x800505AC: sw          $t0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r8;
    // 0x800505B0: sw          $t1, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r9;
    // 0x800505B4: sw          $t2, 0xC($a1)
    MEM_W(0XC, ctx->r5) = ctx->r10;
    // 0x800505B8: lw          $a3, 0x10($v0)
    ctx->r7 = MEM_W(ctx->r2, 0X10);
    // 0x800505BC: lw          $t0, 0x14($v0)
    ctx->r8 = MEM_W(ctx->r2, 0X14);
    // 0x800505C0: sw          $a3, 0x10($a1)
    MEM_W(0X10, ctx->r5) = ctx->r7;
    // 0x800505C4: sw          $t0, 0x14($a1)
    MEM_W(0X14, ctx->r5) = ctx->r8;
    // 0x800505C8: lw          $v0, 0x5B0($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5B0);
    // 0x800505CC: lw          $a0, 0x5B8($a2)
    ctx->r4 = MEM_W(ctx->r6, 0X5B8);
    // 0x800505D0: addiu       $v0, $v0, 0x18
    ctx->r2 = ADD32(ctx->r2, 0X18);
    // 0x800505D4: sw          $v0, 0x5B0($a2)
    MEM_W(0X5B0, ctx->r6) = ctx->r2;
    // 0x800505D8: lw          $v0, 0x4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X4);
    // 0x800505DC: lw          $v1, 0x5B0($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5B0);
    // 0x800505E0: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800505E4: sltu        $v1, $v1, $a0
    ctx->r3 = ctx->r3 < ctx->r4 ? 1 : 0;
    // 0x800505E8: bne         $v1, $zero, L_800505F8
    if (ctx->r3 != 0) {
        // 0x800505EC: sw          $v0, 0x4($a2)
        MEM_W(0X4, ctx->r6) = ctx->r2;
            goto L_800505F8;
    }
    // 0x800505EC: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800505F0: lw          $v0, 0x5B4($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X5B4);
    // 0x800505F4: sw          $v0, 0x5B0($a2)
    MEM_W(0X5B0, ctx->r6) = ctx->r2;
L_800505F8:
    // 0x800505F8: jr          $ra
    // 0x800505FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    return;
    // 0x800505FC: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
L_80050600:
    // 0x80050600: jr          $ra
    // 0x80050604: nop

    return;
    // 0x80050604: nop

;}
