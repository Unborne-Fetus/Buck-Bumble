#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800A045C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800A045C: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A0460: beql        $v0, $zero, L_800A0480
    if (ctx->r2 == 0) {
        // 0x800A0464: sb          $zero, 0x0($a0)
        MEM_B(0X0, ctx->r4) = 0;
            goto L_800A0480;
    }
    goto skip_0;
    // 0x800A0464: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
    skip_0:
L_800A0468:
    // 0x800A0468: addiu       $a1, $a1, 0x1
    ctx->r5 = ADD32(ctx->r5, 0X1);
    // 0x800A046C: sb          $v0, 0x0($a0)
    MEM_B(0X0, ctx->r4) = ctx->r2;
    // 0x800A0470: lbu         $v0, 0x0($a1)
    ctx->r2 = MEM_BU(ctx->r5, 0X0);
    // 0x800A0474: bne         $v0, $zero, L_800A0468
    if (ctx->r2 != 0) {
        // 0x800A0478: addiu       $a0, $a0, 0x1
        ctx->r4 = ADD32(ctx->r4, 0X1);
            goto L_800A0468;
    }
    // 0x800A0478: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x800A047C: sb          $zero, 0x0($a0)
    MEM_B(0X0, ctx->r4) = 0;
L_800A0480:
    // 0x800A0480: jr          $ra
    // 0x800A0484: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800A0484: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
