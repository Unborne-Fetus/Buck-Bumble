#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80051C68(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80051C68: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80051C6C: lbu         $v0, 0x2950($v1)
    ctx->r2 = MEM_BU(ctx->r3, 0X2950);
    // 0x80051C70: bne         $v0, $zero, L_80051C90
    if (ctx->r2 != 0) {
        // 0x80051C74: addiu       $a1, $v1, 0x2950
        ctx->r5 = ADD32(ctx->r3, 0X2950);
            goto L_80051C90;
    }
    // 0x80051C74: addiu       $a1, $v1, 0x2950
    ctx->r5 = ADD32(ctx->r3, 0X2950);
    // 0x80051C78: sw          $zero, 0x4($a1)
    MEM_W(0X4, ctx->r5) = 0;
    // 0x80051C7C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051C80: lw          $v0, 0x295C($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X295C);
    // 0x80051C84: sw          $v0, 0x8($a1)
    MEM_W(0X8, ctx->r5) = ctx->r2;
    // 0x80051C88: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80051C8C: sb          $v0, 0x2950($v1)
    MEM_B(0X2950, ctx->r3) = ctx->r2;
L_80051C90:
    // 0x80051C90: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x80051C94: addiu       $v0, $v0, 0x2950
    ctx->r2 = ADD32(ctx->r2, 0X2950);
    // 0x80051C98: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80051C9C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x80051CA0: jr          $ra
    // 0x80051CA4: addiu       $v0, $v0, 0x1ACC
    ctx->r2 = ADD32(ctx->r2, 0X1ACC);
    return;
    // 0x80051CA4: addiu       $v0, $v0, 0x1ACC
    ctx->r2 = ADD32(ctx->r2, 0X1ACC);
;}
