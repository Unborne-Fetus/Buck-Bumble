#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A9214(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A9214: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9218: lw          $v0, 0x75EC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X75EC);
    // 0x800A921C: beq         $v0, $zero, L_800A92A4
    if (ctx->r2 == 0) {
        // 0x800A9220: addu        $a2, $a0, $zero
        ctx->r6 = ADD32(ctx->r4, 0);
            goto L_800A92A4;
    }
    // 0x800A9220: addu        $a2, $a0, $zero
    ctx->r6 = ADD32(ctx->r4, 0);
    // 0x800A9224: lbu         $v0, 0x0($a2)
    ctx->r2 = MEM_BU(ctx->r6, 0X0);
    // 0x800A9228: beq         $v0, $zero, L_800A92A4
    if (ctx->r2 == 0) {
        // 0x800A922C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800A92A4;
    }
    // 0x800A922C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A9230: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800A9234: lw          $a0, 0x7618($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X7618);
    // 0x800A9238: addiu       $v1, $v1, 0x7620
    ctx->r3 = ADD32(ctx->r3, 0X7620);
    // 0x800A923C: sll         $v0, $a0, 2
    ctx->r2 = S32(ctx->r4 << 2);
    // 0x800A9240: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800A9244: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A9248: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800A924C: sw          $a2, 0x0($v0)
    MEM_W(0X0, ctx->r2) = ctx->r6;
    // 0x800A9250: lw          $v0, 0x7A20($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X7A20);
    // 0x800A9254: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x800A9258: bne         $v0, $zero, L_800A928C
    if (ctx->r2 != 0) {
        // 0x800A925C: sw          $a0, 0x7618($a1)
        MEM_W(0X7618, ctx->r5) = ctx->r4;
            goto L_800A928C;
    }
    // 0x800A925C: sw          $a0, 0x7618($a1)
    MEM_W(0X7618, ctx->r5) = ctx->r4;
    // 0x800A9260: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9264: sw          $a2, 0x7A24($v0)
    MEM_W(0X7A24, ctx->r2) = ctx->r6;
    // 0x800A9268: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A926C: sw          $a2, 0x7A20($v1)
    MEM_W(0X7A20, ctx->r3) = ctx->r6;
    // 0x800A9270: lw          $v1, 0x7614($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7614);
    // 0x800A9274: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9278: sw          $v1, 0x7A28($v0)
    MEM_W(0X7A28, ctx->r2) = ctx->r3;
    // 0x800A927C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9280: lw          $v1, 0x7608($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X7608);
    // 0x800A9284: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9288: sw          $v1, 0x760C($v0)
    MEM_W(0X760C, ctx->r2) = ctx->r3;
L_800A928C:
    // 0x800A928C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800A9290: lw          $v1, 0x761C($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X761C);
    // 0x800A9294: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800A9298: sw          $zero, 0x7A2C($a0)
    MEM_W(0X7A2C, ctx->r4) = 0;
    // 0x800A929C: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    // 0x800A92A0: sw          $v1, 0x761C($v0)
    MEM_W(0X761C, ctx->r2) = ctx->r3;
L_800A92A4:
    // 0x800A92A4: jr          $ra
    // 0x800A92A8: nop

    return;
    // 0x800A92A8: nop

;}
