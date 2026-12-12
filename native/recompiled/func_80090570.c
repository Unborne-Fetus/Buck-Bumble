#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80090570(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80090570: lw          $v0, 0x94($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X94);
    // 0x80090574: beq         $v0, $zero, L_8009059C
    if (ctx->r2 == 0) {
        // 0x80090578: lui         $v0, 0x8040
        ctx->r2 = S32(0X8040 << 16);
            goto L_8009059C;
    }
    // 0x80090578: lui         $v0, 0x8040
    ctx->r2 = S32(0X8040 << 16);
    // 0x8009057C: lw          $a1, 0x8C($a0)
    ctx->r5 = MEM_W(ctx->r4, 0X8C);
    // 0x80090580: lbu         $v0, -0x372F($v0)
    ctx->r2 = MEM_BU(ctx->r2, -0X372F);
    // 0x80090584: sra         $v1, $a1, 2
    ctx->r3 = S32(SIGNED(ctx->r5) >> 2);
    // 0x80090588: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x8009058C: slt         $v1, $v1, $v0
    ctx->r3 = SIGNED(ctx->r3) < SIGNED(ctx->r2) ? 1 : 0;
    // 0x80090590: beq         $v1, $zero, L_8009059C
    if (ctx->r3 == 0) {
        // 0x80090594: addiu       $v0, $a1, 0x1
        ctx->r2 = ADD32(ctx->r5, 0X1);
            goto L_8009059C;
    }
    // 0x80090594: addiu       $v0, $a1, 0x1
    ctx->r2 = ADD32(ctx->r5, 0X1);
    // 0x80090598: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_8009059C:
    // 0x8009059C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x800905A0: jr          $ra
    // 0x800905A4: sw          $zero, -0x6DFC($v0)
    MEM_W(-0X6DFC, ctx->r2) = 0;
    return;
    // 0x800905A4: sw          $zero, -0x6DFC($v0)
    MEM_W(-0X6DFC, ctx->r2) = 0;
;}
