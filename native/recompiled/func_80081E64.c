#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80081E64(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80081E64: addu        $a1, $a0, $zero
    ctx->r5 = ADD32(ctx->r4, 0);
    // 0x80081E68: lw          $v1, 0x8C($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8C);
    // 0x80081E6C: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
    // 0x80081E70: beq         $v1, $v0, L_80081EFC
    if (ctx->r3 == ctx->r2) {
        // 0x80081E74: lui         $v1, 0x8003
        ctx->r3 = S32(0X8003 << 16);
            goto L_80081EFC;
    }
    // 0x80081E74: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80081E78: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80081E7C: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80081E80: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80081E84: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80081E88: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80081E8C: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80081E90: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80081E94: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80081E98: lw          $v1, 0x124($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X124);
    // 0x80081E9C: addiu       $v0, $v0, -0x3310
    ctx->r2 = ADD32(ctx->r2, -0X3310);
    // 0x80081EA0: bne         $v1, $zero, L_80081EC4
    if (ctx->r3 != 0) {
        // 0x80081EA4: sw          $v0, 0x4($a0)
        MEM_W(0X4, ctx->r4) = ctx->r2;
            goto L_80081EC4;
    }
    // 0x80081EA4: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80081EA8: lbu         $v0, 0xA4($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XA4);
    // 0x80081EAC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x80081EB0: sb          $v0, 0xA4($a1)
    MEM_B(0XA4, ctx->r5) = ctx->r2;
    // 0x80081EB4: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80081EB8: sltiu       $v0, $v0, 0x3
    ctx->r2 = ctx->r2 < 0X3 ? 1 : 0;
    // 0x80081EBC: beql        $v0, $zero, L_80081EC4
    if (ctx->r2 == 0) {
        // 0x80081EC0: sb          $zero, 0xA4($a1)
        MEM_B(0XA4, ctx->r5) = 0;
            goto L_80081EC4;
    }
    goto skip_0;
    // 0x80081EC0: sb          $zero, 0xA4($a1)
    MEM_B(0XA4, ctx->r5) = 0;
    skip_0:
L_80081EC4:
    // 0x80081EC4: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80081EC8: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80081ECC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80081ED0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80081ED4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80081ED8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80081EDC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80081EE0: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80081EE4: lbu         $v0, 0xA4($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0XA4);
    // 0x80081EE8: addiu       $v1, $v1, 0x2EB0
    ctx->r3 = ADD32(ctx->r3, 0X2EB0);
    // 0x80081EEC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80081EF0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80081EF4: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80081EF8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_80081EFC:
    // 0x80081EFC: jr          $ra
    // 0x80081F00: nop

    return;
    // 0x80081F00: nop

;}
