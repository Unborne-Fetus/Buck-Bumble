#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A01F0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A01F0: andi        $v0, $a0, 0x1
    ctx->r2 = ctx->r4 & 0X1;
    // 0x800A01F4: beq         $v0, $zero, L_800A0210
    if (ctx->r2 == 0) {
        // 0x800A01F8: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A0210;
    }
    // 0x800A01F8: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A01FC: sw          $zero, -0x69B4($v0)
    MEM_W(-0X69B4, ctx->r2) = 0;
    // 0x800A0200: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0204: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A0208: sw          $zero, 0xC($v0)
    MEM_W(0XC, ctx->r2) = 0;
    // 0x800A020C: sw          $zero, 0x14($v0)
    MEM_W(0X14, ctx->r2) = 0;
L_800A0210:
    // 0x800A0210: andi        $v0, $a0, 0x2
    ctx->r2 = ctx->r4 & 0X2;
    // 0x800A0214: beq         $v0, $zero, L_800A0220
    if (ctx->r2 == 0) {
        // 0x800A0218: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A0220;
    }
    // 0x800A0218: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A021C: sw          $zero, -0x69BC($v0)
    MEM_W(-0X69BC, ctx->r2) = 0;
L_800A0220:
    // 0x800A0220: andi        $v0, $a0, 0x4
    ctx->r2 = ctx->r4 & 0X4;
    // 0x800A0224: beq         $v0, $zero, L_800A0234
    if (ctx->r2 == 0) {
        // 0x800A0228: lui         $v1, 0x800F
        ctx->r3 = S32(0X800F << 16);
            goto L_800A0234;
    }
    // 0x800A0228: lui         $v1, 0x800F
    ctx->r3 = S32(0X800F << 16);
    // 0x800A022C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800A0230: sw          $v0, -0x69B0($v1)
    MEM_W(-0X69B0, ctx->r3) = ctx->r2;
L_800A0234:
    // 0x800A0234: andi        $v0, $a0, 0x8
    ctx->r2 = ctx->r4 & 0X8;
    // 0x800A0238: beq         $v0, $zero, L_800A024C
    if (ctx->r2 == 0) {
        // 0x800A023C: lui         $v0, 0x800F
        ctx->r2 = S32(0X800F << 16);
            goto L_800A024C;
    }
    // 0x800A023C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A0240: lui         $at, 0x8005
    ctx->r1 = S32(0X8005 << 16);
    // 0x800A0244: lwc1        $f0, -0x60A4($at)
    ctx->f0.u32l = MEM_W(ctx->r1, -0X60A4);
    // 0x800A0248: swc1        $f0, -0x6D28($v0)
    MEM_W(-0X6D28, ctx->r2) = ctx->f0.u32l;
L_800A024C:
    // 0x800A024C: andi        $v0, $a0, 0x10
    ctx->r2 = ctx->r4 & 0X10;
    // 0x800A0250: beq         $v0, $zero, L_800A02A0
    if (ctx->r2 == 0) {
        // 0x800A0254: addiu       $a1, $zero, 0x1
        ctx->r5 = ADD32(0, 0X1);
            goto L_800A02A0;
    }
    // 0x800A0254: addiu       $a1, $zero, 0x1
    ctx->r5 = ADD32(0, 0X1);
    // 0x800A0258: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A025C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A0260: addiu       $a0, $v0, 0x4
    ctx->r4 = ADD32(ctx->r2, 0X4);
    // 0x800A0264: addiu       $v1, $zero, 0x63
    ctx->r3 = ADD32(0, 0X63);
    // 0x800A0268: sw          $v1, 0x24($v0)
    MEM_W(0X24, ctx->r2) = ctx->r3;
    // 0x800A026C: sw          $v1, 0x78($v0)
    MEM_W(0X78, ctx->r2) = ctx->r3;
L_800A0270:
    // 0x800A0270: sw          $zero, 0x24($a0)
    MEM_W(0X24, ctx->r4) = 0;
    // 0x800A0274: sw          $zero, 0x78($a0)
    MEM_W(0X78, ctx->r4) = 0;
    // 0x800A0278: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A027C: slti        $v0, $a1, 0xB
    ctx->r2 = SIGNED(ctx->r5) < 0XB ? 1 : 0;
    // 0x800A0280: bne         $v0, $zero, L_800A0270
    if (ctx->r2 != 0) {
        // 0x800A0284: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_800A0270;
    }
    // 0x800A0284: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x800A0288: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800A028C: addiu       $v0, $v0, -0x6D40
    ctx->r2 = ADD32(ctx->r2, -0X6D40);
    // 0x800A0290: sw          $zero, 0x5C($v0)
    MEM_W(0X5C, ctx->r2) = 0;
    // 0x800A0294: sw          $zero, 0x58($v0)
    MEM_W(0X58, ctx->r2) = 0;
    // 0x800A0298: sw          $zero, 0xB0($v0)
    MEM_W(0XB0, ctx->r2) = 0;
    // 0x800A029C: sw          $zero, 0xAC($v0)
    MEM_W(0XAC, ctx->r2) = 0;
L_800A02A0:
    // 0x800A02A0: jr          $ra
    // 0x800A02A4: nop

    return;
    // 0x800A02A4: nop

;}
