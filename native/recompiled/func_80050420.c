#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80050420(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80050420: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    // 0x80050424: andi        $v0, $a2, 0x1000
    ctx->r2 = ctx->r6 & 0X1000;
    // 0x80050428: andi        $t2, $v0, 0xFFFF
    ctx->r10 = ctx->r2 & 0XFFFF;
    // 0x8005042C: andi        $t0, $a2, 0x8
    ctx->r8 = ctx->r6 & 0X8;
    // 0x80050430: addiu       $t1, $zero, 0x7FFF
    ctx->r9 = ADD32(0, 0X7FFF);
    // 0x80050434: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    // 0x80050438: andi        $a2, $a2, 0x2000
    ctx->r6 = ctx->r6 & 0X2000;
    // 0x8005043C: andi        $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 & 0XFFFF;
    // 0x80050440: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80050444: lw          $v0, 0x7DC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X7DC);
    // 0x80050448: lhu         $a1, 0x7E($a1)
    ctx->r5 = MEM_HU(ctx->r5, 0X7E);
    // 0x8005044C: addiu       $v1, $v0, 0xA0
    ctx->r3 = ADD32(ctx->r2, 0XA0);
L_80050450:
    // 0x80050450: beq         $t2, $zero, L_8005046C
    if (ctx->r10 == 0) {
        // 0x80050454: nop
    
            goto L_8005046C;
    }
    // 0x80050454: nop

    // 0x80050458: lhu         $v0, -0x90($v1)
    ctx->r2 = MEM_HU(ctx->r3, -0X90);
    // 0x8005045C: beql        $v0, $a1, L_800504B8
    if (ctx->r2 == ctx->r5) {
        // 0x80050460: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800504B8;
    }
    goto skip_0;
    // 0x80050460: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    skip_0:
    // 0x80050464: j           L_80050498
    // 0x80050468: nop

        goto L_80050498;
    // 0x80050468: nop

L_8005046C:
    // 0x8005046C: beq         $a2, $zero, L_8005048C
    if (ctx->r6 == 0) {
        // 0x80050470: nop
    
            goto L_8005048C;
    }
    // 0x80050470: nop

    // 0x80050474: lhu         $v0, 0x8($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X8);
    // 0x80050478: andi        $v0, $v0, 0x2000
    ctx->r2 = ctx->r2 & 0X2000;
    // 0x8005047C: beql        $v0, $zero, L_800504B8
    if (ctx->r2 == 0) {
        // 0x80050480: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800504B8;
    }
    goto skip_1;
    // 0x80050480: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    skip_1:
    // 0x80050484: j           L_800504B0
    // 0x80050488: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
        goto L_800504B0;
    // 0x80050488: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
L_8005048C:
    // 0x8005048C: lhu         $v0, -0x90($v1)
    ctx->r2 = MEM_HU(ctx->r3, -0X90);
    // 0x80050490: bnel        $v0, $a1, L_800504B8
    if (ctx->r2 != ctx->r5) {
        // 0x80050494: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800504B8;
    }
    goto skip_2;
    // 0x80050494: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    skip_2:
L_80050498:
    // 0x80050498: beql        $t0, $zero, L_800504B0
    if (ctx->r8 == 0) {
        // 0x8005049C: sw          $a0, -0x4($v1)
        MEM_W(-0X4, ctx->r3) = ctx->r4;
            goto L_800504B0;
    }
    goto skip_3;
    // 0x8005049C: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
    skip_3:
    // 0x800504A0: lhu         $v0, 0x12($v1)
    ctx->r2 = MEM_HU(ctx->r3, 0X12);
    // 0x800504A4: bnel        $v0, $t1, L_800504B8
    if (ctx->r2 != ctx->r9) {
        // 0x800504A8: addiu       $a3, $a3, 0x1
        ctx->r7 = ADD32(ctx->r7, 0X1);
            goto L_800504B8;
    }
    goto skip_4;
    // 0x800504A8: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
    skip_4:
    // 0x800504AC: sw          $a0, -0x4($v1)
    MEM_W(-0X4, ctx->r3) = ctx->r4;
L_800504B0:
    // 0x800504B0: sw          $a0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r4;
    // 0x800504B4: addiu       $a3, $a3, 0x1
    ctx->r7 = ADD32(ctx->r7, 0X1);
L_800504B8:
    // 0x800504B8: slti        $v0, $a3, 0xE
    ctx->r2 = SIGNED(ctx->r7) < 0XE ? 1 : 0;
    // 0x800504BC: bne         $v0, $zero, L_80050450
    if (ctx->r2 != 0) {
        // 0x800504C0: addiu       $v1, $v1, 0x100
        ctx->r3 = ADD32(ctx->r3, 0X100);
            goto L_80050450;
    }
    // 0x800504C0: addiu       $v1, $v1, 0x100
    ctx->r3 = ADD32(ctx->r3, 0X100);
    // 0x800504C4: jr          $ra
    // 0x800504C8: nop

    return;
    // 0x800504C8: nop

;}
