#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800509EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800509EC: beq         $a0, $zero, L_800509F8
    if (ctx->r4 == 0) {
        // 0x800509F0: addiu       $t0, $zero, 0x1
        ctx->r8 = ADD32(0, 0X1);
            goto L_800509F8;
    }
    // 0x800509F0: addiu       $t0, $zero, 0x1
    ctx->r8 = ADD32(0, 0X1);
    // 0x800509F4: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
L_800509F8:
    // 0x800509F8: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800509FC: addiu       $t1, $zero, 0x2
    ctx->r9 = ADD32(0, 0X2);
    // 0x80050A00: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050A04: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x80050A08: addiu       $v1, $zero, -0x1
    ctx->r3 = ADD32(0, -0X1);
    // 0x80050A0C: addiu       $a2, $v0, 0xA0
    ctx->r6 = ADD32(ctx->r2, 0XA0);
L_80050A10:
    // 0x80050A10: lbu         $v0, 0x2E($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X2E);
    // 0x80050A14: bne         $v0, $t1, L_80050A30
    if (ctx->r2 != ctx->r9) {
        // 0x80050A18: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_80050A30;
    }
    // 0x80050A18: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    // 0x80050A1C: lw          $v0, -0x4($a2)
    ctx->r2 = MEM_W(ctx->r6, -0X4);
    // 0x80050A20: bne         $v0, $v1, L_80050A30
    if (ctx->r2 != ctx->r3) {
        // 0x80050A24: nop
    
            goto L_80050A30;
    }
    // 0x80050A24: nop

    // 0x80050A28: sw          $a0, -0x4($a2)
    MEM_W(-0X4, ctx->r6) = ctx->r4;
    // 0x80050A2C: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
L_80050A30:
    // 0x80050A30: slti        $v0, $a3, 0x14
    ctx->r2 = SIGNED(ctx->r7) < 0X14 ? 1 : 0;
    // 0x80050A34: bne         $v0, $zero, L_80050A10
    if (ctx->r2 != 0) {
        // 0x80050A38: addiu       $a2, $a2, 0x100
        ctx->r6 = ADD32(ctx->r6, 0X100);
            goto L_80050A10;
    }
    // 0x80050A38: addiu       $a2, $a2, 0x100
    ctx->r6 = ADD32(ctx->r6, 0X100);
    // 0x80050A3C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050A40: addiu       $v1, $a0, 0x5
    ctx->r3 = ADD32(ctx->r4, 0X5);
    // 0x80050A44: sw          $v1, 0x808($v0)
    MEM_W(0X808, ctx->r2) = ctx->r3;
    // 0x80050A48: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050A4C: jr          $ra
    // 0x80050A50: sw          $a1, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r5;
    return;
    // 0x80050A50: sw          $a1, 0x80C($v0)
    MEM_W(0X80C, ctx->r2) = ctx->r5;
;}
