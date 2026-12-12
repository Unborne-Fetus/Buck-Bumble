#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB3F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB3F4: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800BB3F8: addiu       $a2, $v0, -0x6934
    ctx->r6 = ADD32(ctx->r2, -0X6934);
    // 0x800BB3FC: addu        $t2, $a2, $zero
    ctx->r10 = ADD32(ctx->r6, 0);
    // 0x800BB400: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800BB404: addu        $t1, $zero, $zero
    ctx->r9 = ADD32(0, 0);
    // 0x800BB408: addu        $t0, $t1, $zero
    ctx->r8 = ADD32(ctx->r9, 0);
    // 0x800BB40C: addiu       $t3, $a2, 0xA0
    ctx->r11 = ADD32(ctx->r6, 0XA0);
L_800BB410:
    // 0x800BB410: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    // 0x800BB414: addu        $v1, $a1, $t0
    ctx->r3 = ADD32(ctx->r5, ctx->r8);
L_800BB418:
    // 0x800BB418: addu        $v0, $a1, $t1
    ctx->r2 = ADD32(ctx->r5, ctx->r9);
    // 0x800BB41C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800BB420: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800BB424: lbu         $v0, 0x4($v0)
    ctx->r2 = MEM_BU(ctx->r2, 0X4);
    // 0x800BB428: addu        $v1, $v1, $t2
    ctx->r3 = ADD32(ctx->r3, ctx->r10);
    // 0x800BB42C: sb          $v0, 0x8($v1)
    MEM_B(0X8, ctx->r3) = ctx->r2;
    // 0x800BB430: sltiu       $v0, $a1, 0x9
    ctx->r2 = ctx->r5 < 0X9 ? 1 : 0;
    // 0x800BB434: bnel        $v0, $zero, L_800BB418
    if (ctx->r2 != 0) {
        // 0x800BB438: addu        $v1, $a1, $t0
        ctx->r3 = ADD32(ctx->r5, ctx->r8);
            goto L_800BB418;
    }
    goto skip_0;
    // 0x800BB438: addu        $v1, $a1, $t0
    ctx->r3 = ADD32(ctx->r5, ctx->r8);
    skip_0:
    // 0x800BB43C: addiu       $t1, $t1, 0x10
    ctx->r9 = ADD32(ctx->r9, 0X10);
    // 0x800BB440: lw          $v0, 0x0($a3)
    ctx->r2 = MEM_W(ctx->r7, 0X0);
    // 0x800BB444: addiu       $t0, $t0, 0x14
    ctx->r8 = ADD32(ctx->r8, 0X14);
    // 0x800BB448: sw          $v0, 0x0($a2)
    MEM_W(0X0, ctx->r6) = ctx->r2;
    // 0x800BB44C: lbu         $v0, 0xD($a3)
    ctx->r2 = MEM_BU(ctx->r7, 0XD);
    // 0x800BB450: sw          $v0, 0x4($a2)
    MEM_W(0X4, ctx->r6) = ctx->r2;
    // 0x800BB454: addiu       $a2, $a2, 0x14
    ctx->r6 = ADD32(ctx->r6, 0X14);
    // 0x800BB458: sltu        $v0, $a2, $t3
    ctx->r2 = ctx->r6 < ctx->r11 ? 1 : 0;
    // 0x800BB45C: bne         $v0, $zero, L_800BB410
    if (ctx->r2 != 0) {
        // 0x800BB460: addiu       $a3, $a3, 0x10
        ctx->r7 = ADD32(ctx->r7, 0X10);
            goto L_800BB410;
    }
    // 0x800BB460: addiu       $a3, $a3, 0x10
    ctx->r7 = ADD32(ctx->r7, 0X10);
    // 0x800BB464: jr          $ra
    // 0x800BB468: nop

    return;
    // 0x800BB468: nop

    // 0x800BB46C: nop

;}
