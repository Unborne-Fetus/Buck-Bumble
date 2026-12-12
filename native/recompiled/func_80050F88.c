#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050F88(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050F88: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x80050F8C: lbu         $a3, 0xE7($a2)
    ctx->r7 = MEM_BU(ctx->r6, 0XE7);
    // 0x80050F90: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x80050F94: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x80050F98: addu        $a0, $a2, $a3
    ctx->r4 = ADD32(ctx->r6, ctx->r7);
    // 0x80050F9C: sll         $v1, $a3, 2
    ctx->r3 = S32(ctx->r7 << 2);
    // 0x80050FA0: addu        $v1, $a2, $v1
    ctx->r3 = ADD32(ctx->r6, ctx->r3);
    // 0x80050FA4: sb          $v0, 0xFC($a0)
    MEM_B(0XFC, ctx->r4) = ctx->r2;
    // 0x80050FA8: sw          $a1, 0xE8($v1)
    MEM_W(0XE8, ctx->r3) = ctx->r5;
    // 0x80050FAC: lw          $v0, 0x20($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X20);
    // 0x80050FB0: sw          $v0, 0xEC($v1)
    MEM_W(0XEC, ctx->r3) = ctx->r2;
    // 0x80050FB4: lw          $v0, 0x28($a2)
    ctx->r2 = MEM_W(ctx->r6, 0X28);
    // 0x80050FB8: sw          $v0, 0xF0($v1)
    MEM_W(0XF0, ctx->r3) = ctx->r2;
    // 0x80050FBC: lbu         $v0, 0xD5($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XD5);
    // 0x80050FC0: sb          $v0, 0xFD($a0)
    MEM_B(0XFD, ctx->r4) = ctx->r2;
    // 0x80050FC4: lwc1        $f0, 0x58($a2)
    ctx->f0.u32l = MEM_W(ctx->r6, 0X58);
    // 0x80050FC8: swc1        $f0, 0xF4($v1)
    MEM_W(0XF4, ctx->r3) = ctx->f0.u32l;
    // 0x80050FCC: lhu         $v1, 0xBE($a2)
    ctx->r3 = MEM_HU(ctx->r6, 0XBE);
    // 0x80050FD0: sltiu       $v0, $v1, 0x2
    ctx->r2 = ctx->r3 < 0X2 ? 1 : 0;
    // 0x80050FD4: bne         $v0, $zero, L_80050FE8
    if (ctx->r2 != 0) {
        // 0x80050FD8: sll         $v0, $a3, 1
        ctx->r2 = S32(ctx->r7 << 1);
            goto L_80050FE8;
    }
    // 0x80050FD8: sll         $v0, $a3, 1
    ctx->r2 = S32(ctx->r7 << 1);
    // 0x80050FDC: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x80050FE0: j           L_80050FEC
    // 0x80050FE4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
        goto L_80050FEC;
    // 0x80050FE4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
L_80050FE8:
    // 0x80050FE8: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
L_80050FEC:
    // 0x80050FEC: sh          $v1, 0xF8($v0)
    MEM_H(0XF8, ctx->r2) = ctx->r3;
    // 0x80050FF0: lhu         $v1, 0xAE($a2)
    ctx->r3 = MEM_HU(ctx->r6, 0XAE);
    // 0x80050FF4: sltiu       $v0, $v1, 0x2
    ctx->r2 = ctx->r3 < 0X2 ? 1 : 0;
    // 0x80050FF8: bne         $v0, $zero, L_8005100C
    if (ctx->r2 != 0) {
        // 0x80050FFC: sll         $v0, $a3, 1
        ctx->r2 = S32(ctx->r7 << 1);
            goto L_8005100C;
    }
    // 0x80050FFC: sll         $v0, $a3, 1
    ctx->r2 = S32(ctx->r7 << 1);
    // 0x80051000: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
    // 0x80051004: j           L_80051010
    // 0x80051008: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
        goto L_80051010;
    // 0x80051008: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
L_8005100C:
    // 0x8005100C: addu        $v0, $a2, $v0
    ctx->r2 = ADD32(ctx->r6, ctx->r2);
L_80051010:
    // 0x80051010: sh          $v1, 0xFA($v0)
    MEM_H(0XFA, ctx->r2) = ctx->r3;
    // 0x80051014: lbu         $v0, 0xE7($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0XE7);
    // 0x80051018: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x8005101C: sb          $v0, 0xE7($a2)
    MEM_B(0XE7, ctx->r6) = ctx->r2;
    // 0x80051020: jr          $ra
    // 0x80051024: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
    return;
    // 0x80051024: addu        $v0, $a1, $zero
    ctx->r2 = ADD32(ctx->r5, 0);
;}
