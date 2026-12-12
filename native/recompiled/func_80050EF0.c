#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050EF0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050EF0: lbu         $v0, 0xE7($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0XE7);
    // 0x80050EF4: addiu       $a2, $v0, -0x1
    ctx->r6 = ADD32(ctx->r2, -0X1);
    // 0x80050EF8: addu        $a3, $a0, $a2
    ctx->r7 = ADD32(ctx->r4, ctx->r6);
    // 0x80050EFC: lbu         $v1, 0xFC($a3)
    ctx->r3 = MEM_BU(ctx->r7, 0XFC);
    // 0x80050F00: addiu       $v0, $zero, 0xFF
    ctx->r2 = ADD32(0, 0XFF);
    // 0x80050F04: beq         $v1, $v0, L_80050F24
    if (ctx->r3 == ctx->r2) {
        // 0x80050F08: addiu       $v0, $v1, -0x1
        ctx->r2 = ADD32(ctx->r3, -0X1);
            goto L_80050F24;
    }
    // 0x80050F08: addiu       $v0, $v1, -0x1
    ctx->r2 = ADD32(ctx->r3, -0X1);
    // 0x80050F0C: sb          $v0, 0xFC($a3)
    MEM_B(0XFC, ctx->r7) = ctx->r2;
    // 0x80050F10: andi        $v0, $v0, 0xFF
    ctx->r2 = ctx->r2 & 0XFF;
    // 0x80050F14: bne         $v0, $zero, L_80050F24
    if (ctx->r2 != 0) {
        // 0x80050F18: nop
    
            goto L_80050F24;
    }
    // 0x80050F18: nop

    // 0x80050F1C: sb          $a2, 0xE7($a0)
    MEM_B(0XE7, ctx->r4) = ctx->r6;
    // 0x80050F20: addiu       $a2, $zero, -0x1
    ctx->r6 = ADD32(0, -0X1);
L_80050F24:
    // 0x80050F24: bltz        $a2, L_80050F80
    if (SIGNED(ctx->r6) < 0) {
        // 0x80050F28: sll         $v1, $a2, 2
        ctx->r3 = S32(ctx->r6 << 2);
            goto L_80050F80;
    }
    // 0x80050F28: sll         $v1, $a2, 2
    ctx->r3 = S32(ctx->r6 << 2);
    // 0x80050F2C: addu        $v1, $a0, $v1
    ctx->r3 = ADD32(ctx->r4, ctx->r3);
    // 0x80050F30: lw          $v0, 0xEC($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XEC);
    // 0x80050F34: lw          $a1, 0xE8($v1)
    ctx->r5 = MEM_W(ctx->r3, 0XE8);
    // 0x80050F38: lwc1        $f2, 0x5C($a0)
    ctx->f2.u32l = MEM_W(ctx->r4, 0X5C);
    // 0x80050F3C: sw          $v0, 0x20($a0)
    MEM_W(0X20, ctx->r4) = ctx->r2;
    // 0x80050F40: lw          $v0, 0xF0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0XF0);
    // 0x80050F44: sw          $v0, 0x28($a0)
    MEM_W(0X28, ctx->r4) = ctx->r2;
    // 0x80050F48: addu        $v0, $a0, $a2
    ctx->r2 = ADD32(ctx->r4, ctx->r6);
    // 0x80050F4C: lbu         $v0, 0xFD($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0XFD);
    // 0x80050F50: sb          $v0, 0xD6($a0)
    MEM_B(0XD6, ctx->r4) = ctx->r2;
    // 0x80050F54: sb          $v0, 0xD5($a0)
    MEM_B(0XD5, ctx->r4) = ctx->r2;
    // 0x80050F58: sll         $v0, $a2, 1
    ctx->r2 = S32(ctx->r6 << 1);
    // 0x80050F5C: lwc1        $f0, 0xF4($v1)
    ctx->f0.u32l = MEM_W(ctx->r3, 0XF4);
    // 0x80050F60: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x80050F64: swc1        $f0, 0x58($a0)
    MEM_W(0X58, ctx->r4) = ctx->f0.u32l;
    // 0x80050F68: lhu         $v1, 0xF8($v0)
    ctx->r3 = MEM_HU(ctx->r2, 0XF8);
    // 0x80050F6C: mul.s       $f0, $f0, $f2
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 0);
    CHECK_FR(ctx, 2);
    NAN_CHECK(ctx->f0.fl); NAN_CHECK(ctx->f2.fl); 
    ctx->f0.fl = MUL_S(ctx->f0.fl, ctx->f2.fl);
    // 0x80050F70: sh          $v1, 0xBE($a0)
    MEM_H(0XBE, ctx->r4) = ctx->r3;
    // 0x80050F74: lhu         $v0, 0xFA($v0)
    ctx->r2 = MEM_HU(ctx->r2, 0XFA);
    // 0x80050F78: sh          $v0, 0xAE($a0)
    MEM_H(0XAE, ctx->r4) = ctx->r2;
    // 0x80050F7C: swc1        $f0, 0x60($a0)
    MEM_W(0X60, ctx->r4) = ctx->f0.u32l;
L_80050F80:
    // 0x80050F80: jr          $ra
    // 0x80050F84: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80050F84: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
