#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8004E860(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8004E860: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8004E864: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8004E868: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8004E86C: jal         0x8005081C
    // 0x8004E870: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    func_8005081C(rdram, ctx);
        goto after_0;
    // 0x8004E870: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    after_0:
    // 0x8004E874: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    // 0x8004E878: addu        $a1, $a2, $zero
    ctx->r5 = ADD32(ctx->r6, 0);
    // 0x8004E87C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E880: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E884: lw          $v0, 0x7DC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7DC);
    // 0x8004E888: addiu       $a3, $zero, -0x1
    ctx->r7 = ADD32(0, -0X1);
    // 0x8004E88C: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004E890:
    // 0x8004E890: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004E894: bne         $v0, $a3, L_8004E8A4
    if (ctx->r2 != ctx->r7) {
        // 0x8004E898: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004E8A4;
    }
    // 0x8004E898: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004E89C: sw          $a2, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r6;
    // 0x8004E8A0: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
L_8004E8A4:
    // 0x8004E8A4: slti        $v0, $a0, 0xE
    ctx->r2 = SIGNED(ctx->r4) < 0XE ? 1 : 0;
    // 0x8004E8A8: bne         $v0, $zero, L_8004E890
    if (ctx->r2 != 0) {
        // 0x8004E8AC: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004E890;
    }
    // 0x8004E8AC: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004E8B0: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8004E8B4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E8B8: lw          $v0, 0x7E0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7E0);
    // 0x8004E8BC: addiu       $t0, $zero, 0x4
    ctx->r8 = ADD32(0, 0X4);
    // 0x8004E8C0: addiu       $a3, $zero, -0x1
    ctx->r7 = ADD32(0, -0X1);
    // 0x8004E8C4: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_8004E8C8:
    // 0x8004E8C8: lbu         $v0, 0x2E($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2E);
    // 0x8004E8CC: bne         $v0, $t0, L_8004E8E8
    if (ctx->r2 != ctx->r8) {
        // 0x8004E8D0: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_8004E8E8;
    }
    // 0x8004E8D0: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x8004E8D4: lw          $v0, -0x4($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X4);
    // 0x8004E8D8: bne         $v0, $a3, L_8004E8E8
    if (ctx->r2 != ctx->r7) {
        // 0x8004E8DC: nop
    
            goto L_8004E8E8;
    }
    // 0x8004E8DC: nop

    // 0x8004E8E0: sw          $a2, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r6;
    // 0x8004E8E4: sw          $a1, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r5;
L_8004E8E8:
    // 0x8004E8E8: slti        $v0, $a0, 0x14
    ctx->r2 = SIGNED(ctx->r4) < 0X14 ? 1 : 0;
    // 0x8004E8EC: bne         $v0, $zero, L_8004E8C8
    if (ctx->r2 != 0) {
        // 0x8004E8F0: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_8004E8C8;
    }
    // 0x8004E8F0: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x8004E8F4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E8F8: sw          $zero, 0x93C($v0)
    MEM_W(0X93C, ctx->r2) = 0;
    // 0x8004E8FC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E900: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E904: sw          $zero, 0x940($v0)
    MEM_W(0X940, ctx->r2) = 0;
    // 0x8004E908: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    // 0x8004E90C: sb          $v0, 0x7EE($v1)
    MEM_B(0X7EE, ctx->r3) = ctx->r2;
    // 0x8004E910: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E914: addiu       $v1, $zero, 0x8
    ctx->r3 = ADD32(0, 0X8);
    // 0x8004E918: sb          $v1, 0x7EF($v0)
    MEM_B(0X7EF, ctx->r2) = ctx->r3;
    // 0x8004E91C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E920: sb          $v1, 0x7F0($v0)
    MEM_B(0X7F0, ctx->r2) = ctx->r3;
    // 0x8004E924: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x8004E928: sb          $zero, 0x938($v0)
    MEM_B(0X938, ctx->r2) = 0;
    // 0x8004E92C: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8004E930: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8004E934: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x8004E938: sw          $zero, -0x38B8($v0)
    MEM_W(-0X38B8, ctx->r2) = 0;
    // 0x8004E93C: addiu       $v0, $zero, 0x15
    ctx->r2 = ADD32(0, 0X15);
    // 0x8004E940: sw          $v0, 0x7F4($v1)
    MEM_W(0X7F4, ctx->r3) = ctx->r2;
    // 0x8004E944: jr          $ra
    // 0x8004E948: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8004E948: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
