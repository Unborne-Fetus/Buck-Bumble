#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0380(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0380: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x800A0384: addiu       $t3, $zero, 0x8
    ctx->r11 = ADD32(0, 0X8);
    // 0x800A0388: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A038C: addiu       $t2, $v0, -0x6954
    ctx->r10 = ADD32(ctx->r2, -0X6954);
    // 0x800A0390: addu        $t1, $a3, $zero
    ctx->r9 = ADD32(ctx->r7, 0);
    // 0x800A0394: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A0398: addiu       $t0, $zero, 0x1F40
    ctx->r8 = ADD32(0, 0X1F40);
L_800A039C:
    // 0x800A039C: slti        $v0, $a3, 0x8
    ctx->r2 = SIGNED(ctx->r7) < 0X8 ? 1 : 0;
    // 0x800A03A0: beq         $v0, $zero, L_800A040C
    if (ctx->r2 == 0) {
        // 0x800A03A4: addiu       $a1, $zero, 0x8
        ctx->r5 = ADD32(0, 0X8);
            goto L_800A040C;
    }
    // 0x800A03A4: addiu       $a1, $zero, 0x8
    ctx->r5 = ADD32(0, 0X8);
    // 0x800A03A8: addu        $v1, $a2, $a1
    ctx->r3 = ADD32(ctx->r6, ctx->r5);
    // 0x800A03AC: subu        $v0, $t3, $a3
    ctx->r2 = SUB32(ctx->r11, ctx->r7);
    // 0x800A03B0: sw          $t0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r8;
    // 0x800A03B4: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
L_800A03B8:
    // 0x800A03B8: sb          $zero, 0x8($v1)
    MEM_B(0X8, ctx->r3) = 0;
    // 0x800A03BC: addiu       $a1, $a1, -0x1
    ctx->r5 = ADD32(ctx->r5, -0X1);
    // 0x800A03C0: bgez        $a1, L_800A03B8
    if (SIGNED(ctx->r5) >= 0) {
        // 0x800A03C4: addiu       $v1, $v1, -0x1
        ctx->r3 = ADD32(ctx->r3, -0X1);
            goto L_800A03B8;
    }
    // 0x800A03C4: addiu       $v1, $v1, -0x1
    ctx->r3 = ADD32(ctx->r3, -0X1);
    // 0x800A03C8: lw          $a1, 0x0($t2)
    ctx->r5 = MEM_W(ctx->r10, 0X0);
    // 0x800A03CC: addu        $v0, $t1, $a0
    ctx->r2 = ADD32(ctx->r9, ctx->r4);
    // 0x800A03D0: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x800A03D4: beq         $v1, $zero, L_800A03F0
    if (ctx->r3 == 0) {
        // 0x800A03D8: addiu       $v0, $v0, 0x8
        ctx->r2 = ADD32(ctx->r2, 0X8);
            goto L_800A03F0;
    }
    // 0x800A03D8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
L_800A03DC:
    // 0x800A03DC: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A03E0: sb          $v1, 0x0($v0)
    MEM_B(0X0, ctx->r2) = ctx->r3;
    // 0x800A03E4: lbu         $v1, 0x0($a1)
    ctx->r3 = MEM_BU(ctx->r5, 0X0);
    // 0x800A03E8: bne         $v1, $zero, L_800A03DC
    if (ctx->r3 != 0) {
        // 0x800A03EC: addiu       $v0, $v0, 0x1
        ctx->r2 = ADD32(ctx->r2, 0X1);
            goto L_800A03DC;
    }
    // 0x800A03EC: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
L_800A03F0:
    // 0x800A03F0: sb          $zero, 0x0($v0)
    MEM_B(0X0, ctx->r2) = 0;
    // 0x800A03F4: addiu       $t2, $t2, 0x4
    ctx->r10 = ADD32(ctx->r10, 0X4);
    // 0x800A03F8: addiu       $t1, $t1, 0x14
    ctx->r9 = ADD32(ctx->r9, 0X14);
    // 0x800A03FC: addiu       $a2, $a2, 0x14
    ctx->r6 = ADD32(ctx->r6, 0X14);
    // 0x800A0400: addiu       $t0, $t0, -0x3E8
    ctx->r8 = ADD32(ctx->r8, -0X3E8);
    // 0x800A0404: j           L_800A039C
    // 0x800A0408: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
        goto L_800A039C;
    // 0x800A0408: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
L_800A040C:
    // 0x800A040C: jr          $ra
    // 0x800A0410: nop

    return;
    // 0x800A0410: nop

;}
