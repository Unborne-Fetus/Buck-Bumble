#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CB154(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CB154: addu        $t0, $a0, $zero
    ctx->r8 = ADD32(ctx->r4, 0);
    // 0x800CB158: lw          $v1, 0x8C($t0)
    ctx->r3 = MEM_W(ctx->r8, 0X8C);
    // 0x800CB15C: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800CB160: beq         $v1, $v0, L_800CB1E0
    if (ctx->r3 == ctx->r2) {
        // 0x800CB164: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800CB1E0;
    }
    // 0x800CB164: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800CB168: lw          $v0, 0x124($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X124);
    // 0x800CB16C: bne         $v0, $zero, L_800CB180
    if (ctx->r2 != 0) {
        // 0x800CB170: nop
    
            goto L_800CB180;
    }
    // 0x800CB170: nop

    // 0x800CB174: lw          $v0, 0x90($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X90);
    // 0x800CB178: addiu       $v0, $v0, 0x1
    ctx->r2 = ADD32(ctx->r2, 0X1);
    // 0x800CB17C: sw          $v0, 0x90($t0)
    MEM_W(0X90, ctx->r8) = ctx->r2;
L_800CB180:
    // 0x800CB180: lw          $v0, 0x90($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X90);
    // 0x800CB184: slti        $v0, $v0, 0x3
    ctx->r2 = SIGNED(ctx->r2) < 0X3 ? 1 : 0;
    // 0x800CB188: beql        $v0, $zero, L_800CB190
    if (ctx->r2 == 0) {
        // 0x800CB18C: sw          $zero, 0x90($t0)
        MEM_W(0X90, ctx->r8) = 0;
            goto L_800CB190;
    }
    goto skip_0;
    // 0x800CB18C: sw          $zero, 0x90($t0)
    MEM_W(0X90, ctx->r8) = 0;
    skip_0:
L_800CB190:
    // 0x800CB190: lui         $a1, 0x8003
    ctx->r5 = S32(0X8003 << 16);
    // 0x800CB194: lui         $a2, 0xDE00
    ctx->r6 = S32(0XDE00 << 16);
    // 0x800CB198: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800CB19C: lw          $a0, 0x5F30($a1)
    ctx->r4 = MEM_W(ctx->r5, 0X5F30);
    // 0x800CB1A0: addiu       $v1, $v1, 0x7A8
    ctx->r3 = ADD32(ctx->r3, 0X7A8);
    // 0x800CB1A4: addu        $a3, $a0, $zero
    ctx->r7 = ADD32(ctx->r4, 0);
    // 0x800CB1A8: sw          $a2, 0x0($a3)
    MEM_W(0X0, ctx->r7) = ctx->r6;
    // 0x800CB1AC: lw          $v0, 0x90($t0)
    ctx->r2 = MEM_W(ctx->r8, 0X90);
    // 0x800CB1B0: addiu       $a0, $a0, 0x8
    ctx->r4 = ADD32(ctx->r4, 0X8);
    // 0x800CB1B4: sw          $a0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r4;
    // 0x800CB1B8: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x800CB1BC: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x800CB1C0: lw          $v1, 0x0($v0)
    ctx->r3 = MEM_W(ctx->r2, 0X0);
    // 0x800CB1C4: addiu       $v0, $a0, 0x8
    ctx->r2 = ADD32(ctx->r4, 0X8);
    // 0x800CB1C8: sw          $v0, 0x5F30($a1)
    MEM_W(0X5F30, ctx->r5) = ctx->r2;
    // 0x800CB1CC: lui         $v0, 0x404
    ctx->r2 = S32(0X404 << 16);
    // 0x800CB1D0: addiu       $v0, $v0, 0x5CD0
    ctx->r2 = ADD32(ctx->r2, 0X5CD0);
    // 0x800CB1D4: sw          $v1, 0x4($a3)
    MEM_W(0X4, ctx->r7) = ctx->r3;
    // 0x800CB1D8: sw          $a2, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r6;
    // 0x800CB1DC: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
L_800CB1E0:
    // 0x800CB1E0: jr          $ra
    // 0x800CB1E4: nop

    return;
    // 0x800CB1E4: nop

;}
