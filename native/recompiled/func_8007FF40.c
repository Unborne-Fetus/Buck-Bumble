#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007FF40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007FF40: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x8007FF44: lw          $v1, 0x8C($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X8C);
    // 0x8007FF48: addiu       $v0, $zero, 0x960
    ctx->r2 = ADD32(0, 0X960);
    // 0x8007FF4C: sw          $v0, 0xA0($t0)
    MEM_W(0XA0, ctx->r8) = ctx->r2;
    // 0x8007FF50: addiu       $v0, $zero, 0x6
    ctx->r2 = ADD32(0, 0X6);
    // 0x8007FF54: beq         $v1, $v0, L_8007FFD4
    if (ctx->r3 == ctx->r2) {
        // 0x8007FF58: lui         $a3, 0x8003
        ctx->r7 = S32(0X8003 << 16);
            goto L_8007FFD4;
    }
    // 0x8007FF58: lui         $a3, 0x8003
    ctx->r7 = S32(0X8003 << 16);
    // 0x8007FF5C: lui         $a2, 0xDE00
    ctx->r6 = S32(0XDE00 << 16);
    // 0x8007FF60: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x8007FF64: addiu       $a1, $a1, -0x5B30
    ctx->r5 = ADD32(ctx->r5, -0X5B30);
    // 0x8007FF68: ori         $v0, $zero, 0x8000
    ctx->r2 = 0 | 0X8000;
    // 0x8007FF6C: lw          $a0, 0x5F30($a3)
    ctx->r4 = MEM_W(ctx->r7, 0X5F30);
    // 0x8007FF70: addu        $v0, $a1, $v0
    ctx->r2 = ADD32(ctx->r5, ctx->r2);
    // 0x8007FF74: addu        $v1, $a0, $zero
    ctx->r3 = ADD32(ctx->r4, 0);
    // 0x8007FF78: sw          $a2, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r6;
    // 0x8007FF7C: lw          $v0, 0xD34($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XD34);
    // 0x8007FF80: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x8007FF84: sw          $v0, 0x4($v1)
    MEM_W(0X4, ctx->r3) = ctx->r2;
    // 0x8007FF88: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007FF8C: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x8007FF90: lwc1        $f0, 0x9C($t0)
    ctx->f0.u32l = MEM_W(ctx->r8, 0X9C);
    // 0x8007FF94: addiu       $v1, $v1, 0x2DD0
    ctx->r3 = ADD32(ctx->r3, 0X2DD0);
    // 0x8007FF98: trunc.w.s   $f2, $f0
    CHECK_FR(ctx, 2);
    CHECK_FR(ctx, 0);
    ctx->f2.u32l = TRUNC_W_S(ctx->f0.fl);
    // 0x8007FF9C: mfc1        $v0, $f2
    ctx->r2 = (int32_t)ctx->f2.u32l;
    // 0x8007FFA0: andi        $v0, $v0, 0x3
    ctx->r2 = ctx->r2 & 0X3;
    // 0x8007FFA4: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007FFA8: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8007FFAC: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8007FFB0: sw          $a0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r4;
    // 0x8007FFB4: sll         $v0, $v1, 3
    ctx->r2 = S32(ctx->r3 << 3);
    // 0x8007FFB8: subu        $v0, $v0, $v1
    ctx->r2 = SUB32(ctx->r2, ctx->r3);
    // 0x8007FFBC: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x8007FFC0: addu        $v0, $v0, $a1
    ctx->r2 = ADD32(ctx->r2, ctx->r5);
    // 0x8007FFC4: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x8007FFC8: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x8007FFCC: sw          $v0, 0x5F30($a3)
    MEM_W(0X5F30, ctx->r7) = ctx->r2;
    // 0x8007FFD0: sw          $v1, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r3;
L_8007FFD4:
    // 0x8007FFD4: jr          $ra
    // 0x8007FFD8: nop

    return;
    // 0x8007FFD8: nop

;}
