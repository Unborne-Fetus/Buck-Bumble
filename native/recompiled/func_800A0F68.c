#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0F68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0F68: beq         $a0, $zero, L_800A100C
    if (ctx->r4 == 0) {
        // 0x800A0F6C: lui         $v0, 0x7373
        ctx->r2 = S32(0X7373 << 16);
            goto L_800A100C;
    }
    // 0x800A0F6C: lui         $v0, 0x7373
    ctx->r2 = S32(0X7373 << 16);
    // 0x800A0F70: lw          $v1, -0x10($a0)
    ctx->r3 = MEM_W(ctx->r4, -0X10);
    // 0x800A0F74: bne         $v1, $v0, L_800A100C
    if (ctx->r3 != ctx->r2) {
        // 0x800A0F78: addiu       $a1, $a0, -0x10
        ctx->r5 = ADD32(ctx->r4, -0X10);
            goto L_800A100C;
    }
    // 0x800A0F78: addiu       $a1, $a0, -0x10
    ctx->r5 = ADD32(ctx->r4, -0X10);
    // 0x800A0F7C: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x800A0F80: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A0F84: beq         $v1, $zero, L_800A0FC0
    if (ctx->r3 == 0) {
        // 0x800A0F88: sh          $v0, 0x2($a1)
        MEM_H(0X2, ctx->r5) = ctx->r2;
            goto L_800A0FC0;
    }
    // 0x800A0F88: sh          $v0, 0x2($a1)
    MEM_H(0X2, ctx->r5) = ctx->r2;
    // 0x800A0F8C: lh          $v0, 0x2($v1)
    ctx->r2 = MEM_H(ctx->r3, 0X2);
    // 0x800A0F90: beq         $v0, $zero, L_800A0FC0
    if (ctx->r2 == 0) {
        // 0x800A0F94: nop
    
            goto L_800A0FC0;
    }
    // 0x800A0F94: nop

    // 0x800A0F98: lw          $v0, 0x4($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X4);
    // 0x800A0F9C: lw          $v1, 0x4($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X4);
    // 0x800A0FA0: lw          $a0, 0x8($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X8);
    // 0x800A0FA4: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A0FA8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A0FAC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800A0FB0: lw          $v0, 0x8($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8);
    // 0x800A0FB4: beq         $v0, $zero, L_800A0FC0
    if (ctx->r2 == 0) {
        // 0x800A0FB8: sw          $v0, 0x8($a1)
        MEM_W(0X8, ctx->r5) = ctx->r2;
            goto L_800A0FC0;
    }
    // 0x800A0FB8: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x800A0FBC: sw          $a1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r5;
L_800A0FC0:
    // 0x800A0FC0: lw          $a0, 0xC($a1)
    ctx->r4 = MEM_W(ctx->r5, 0XC);
    // 0x800A0FC4: beq         $a0, $zero, L_800A100C
    if (ctx->r4 == 0) {
        // 0x800A0FC8: nop
    
            goto L_800A100C;
    }
    // 0x800A0FC8: nop

    // 0x800A0FCC: lh          $v0, 0x2($a0)
    ctx->r2 = MEM_H(ctx->r4, 0X2);
    // 0x800A0FD0: beq         $v0, $zero, L_800A100C
    if (ctx->r2 == 0) {
        // 0x800A0FD4: nop
    
            goto L_800A100C;
    }
    // 0x800A0FD4: nop

    // 0x800A0FD8: lw          $v0, 0x4($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X4);
    // 0x800A0FDC: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x800A0FE0: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x800A0FE4: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A0FE8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800A0FEC: lw          $v1, 0xC($a1)
    ctx->r3 = MEM_W(ctx->r5, 0XC);
    // 0x800A0FF0: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x800A0FF4: sw          $v0, 0x8($v1)
    MEM_W(0X8, ctx->r3) = ctx->r2;
    // 0x800A0FF8: lw          $v1, 0x8($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X8);
    // 0x800A0FFC: beq         $v1, $zero, L_800A100C
    if (ctx->r3 == 0) {
        // 0x800A1000: nop
    
            goto L_800A100C;
    }
    // 0x800A1000: nop

    // 0x800A1004: lw          $v0, 0xC($a1)
    ctx->r2 = MEM_W(ctx->r5, 0XC);
    // 0x800A1008: sw          $v0, 0xC($v1)
    MEM_W(0XC, ctx->r3) = ctx->r2;
L_800A100C:
    // 0x800A100C: jr          $ra
    // 0x800A1010: nop

    return;
    // 0x800A1010: nop

;}
