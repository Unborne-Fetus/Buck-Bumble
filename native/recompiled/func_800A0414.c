#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A0414(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A0414: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800A0418: beq         $v0, $zero, L_800A0430
    if (ctx->r2 == 0) {
        // 0x800A041C: nop
    
            goto L_800A0430;
    }
    // 0x800A041C: nop

    // 0x800A0420: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
L_800A0424:
    // 0x800A0424: lbu         $v0, 0x0($a0)
    ctx->r2 = MEM_BU(ctx->r4, 0X0);
    // 0x800A0428: bnel        $v0, $zero, L_800A0424
    if (ctx->r2 != 0) {
        // 0x800A042C: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800A0424;
    }
    goto skip_0;
    // 0x800A042C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    skip_0:
L_800A0430:
    // 0x800A0430: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A0434: beql        $v0, $zero, L_800A0454
    if (ctx->r2 == 0) {
        // 0x800A0438: sb          $zero, 0x0($a0)
        MEM_B(0X0, ctx->r4) = 0;
            goto L_800A0454;
    }
    goto skip_1;
    // 0x800A0438: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    skip_1:
L_800A043C:
    // 0x800A043C: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A0440: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
    // 0x800A0444: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A0448: bne         $v0, $zero, L_800A043C
    if (ctx->r2 != 0) {
        // 0x800A044C: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800A043C;
    }
    // 0x800A044C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A0450: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
L_800A0454:
    // 0x800A0454: jr          $ra
    // 0x800A0458: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800A0458: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
