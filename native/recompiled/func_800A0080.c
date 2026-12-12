#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0080(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0080: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x800A0084: beq         $v0, $zero, L_800A00A8
    if (ctx->r2 == 0) {
        // 0x800A0088: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A00A8;
    }
    // 0x800A0088: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A008C: lw          $v1, -0x6990($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6990);
    // 0x800A0090: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0094: sw          $v1, -0x69B4($v0)
    MEM_W(-0X69B4, ctx->r2) = ctx->r3;
    // 0x800A0098: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A009C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A00A0: sw          $v1, 0xC($v0)
    MEM_W(0XC, ctx->r2) = ctx->r3;
    // 0x800A00A4: sw          $v1, 0x14($v0)
    MEM_W(0X14, ctx->r2) = ctx->r3;
L_800A00A8:
    // 0x800A00A8: andi        $v0, $a0, 0x2
    ctx->r2 = ctx->r4 & 0X2;
    // 0x800A00AC: beq         $v0, $zero, L_800A00C0
    if (ctx->r2 == 0) {
        // 0x800A00B0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A00C0;
    }
    // 0x800A00B0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00B4: lw          $v1, -0x6994($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X6994);
    // 0x800A00B8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00BC: sw          $v1, -0x69BC($v0)
    MEM_W(-0X69BC, ctx->r2) = ctx->r3;
L_800A00C0:
    // 0x800A00C0: andi        $v0, $a0, 0x4
    ctx->r2 = ctx->r4 & 0X4;
    // 0x800A00C4: beq         $v0, $zero, L_800A00D8
    if (ctx->r2 == 0) {
        // 0x800A00C8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A00D8;
    }
    // 0x800A00C8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00CC: lw          $v1, -0x698C($v0)
    ctx->r3 = MEM_W(ctx->r2, -0X698C);
    // 0x800A00D0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00D4: sw          $v1, -0x69B0($v0)
    MEM_W(-0X69B0, ctx->r2) = ctx->r3;
L_800A00D8:
    // 0x800A00D8: andi        $v0, $a0, 0x8
    ctx->r2 = ctx->r4 & 0X8;
    // 0x800A00DC: beq         $v0, $zero, L_800A00F0
    if (ctx->r2 == 0) {
        // 0x800A00E0: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A00F0;
    }
    // 0x800A00E0: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00E4: lwc1        $f0, -0x6988($v0)
    ctx->f0.u32l = MEM_W(ctx->r2, -0X6988);
    // 0x800A00E8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00EC: swc1        $f0, -0x6D28($v0)
    MEM_W(-0X6D28, ctx->r2) = ctx->f0.u32l;
L_800A00F0:
    // 0x800A00F0: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800A00F4: beq         $v0, $zero, L_800A0158
    if (ctx->r2 == 0) {
        // 0x800A00F8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A0158;
    }
    // 0x800A00F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A00FC: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A0100: addiu       $v1, $zero, 0x63
    ctx->r3 = ADD32(0, 0X63);
    // 0x800A0104: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x800A0108: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800A010C: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A0110: addiu       $v1, $v1, -0x6994
    ctx->r3 = ADD32(ctx->r3, -0X6994);
    // 0x800A0114: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
L_800A0118:
    // 0x800A0118: lw          $v0, 0x10($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X10);
    // 0x800A011C: addiu       $v1, $v1, 0x4
    ctx->r3 = ADD32(ctx->r3, 0X4);
    // 0x800A0120: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A0124: sw          $v0, 0x24($a0)
    MEM_W(0X24, ctx->r4) = ctx->r2;
    // 0x800A0128: slti        $v0, $a1, 0xB
    ctx->r2 = SIGNED(ctx->r5) < 0XB ? 1 : 0;
    // 0x800A012C: bne         $v0, $zero, L_800A0118
    if (ctx->r2 != 0) {
        // 0x800A0130: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_800A0118;
    }
    // 0x800A0130: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800A0134: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A0138: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800A013C: sw          $v0, 0x5E40($v1)
    MEM_W(0X5E40, ctx->r3) = ctx->r2;
    // 0x800A0140: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0144: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A0148: lw          $v1, -0x6958($v1)
    ctx->r3 = MEM_W(ctx->r3, -0X6958);
    // 0x800A014C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A0150: sw          $v1, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = ctx->r3;
    // 0x800A0154: sw          $v1, 0x58($v0)
    MEM_W(0X58, ctx->r2) = ctx->r3;
L_800A0158:
    // 0x800A0158: jr          $ra
    // 0x800A015C: nop

    return;
    // 0x800A015C: nop

;}
