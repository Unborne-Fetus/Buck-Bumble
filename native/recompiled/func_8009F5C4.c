#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009F5C4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009F5C4: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x8009F5C8: addiu       $v0, $v0, 0x7460
    ctx->r2 = ADD32(ctx->r2, 0X7460);
    // 0x8009F5CC: lui         $v1, 0x1
    ctx->r3 = S32(0X1 << 16);
    // 0x8009F5D0: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x8009F5D4: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x8009F5D8: beq         $v0, $zero, L_8009F60C
    if (ctx->r2 == 0) {
        // 0x8009F5DC: nop
    
            goto L_8009F60C;
    }
    // 0x8009F5DC: nop

    // 0x8009F5E0: lw          $v0, 0x8C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X8C);
    // 0x8009F5E4: bne         $v0, $zero, L_8009F60C
    if (ctx->r2 != 0) {
        // 0x8009F5E8: addiu       $a1, $zero, 0x2
        ctx->r5 = ADD32(0, 0X2);
            goto L_8009F60C;
    }
    // 0x8009F5E8: addiu       $a1, $zero, 0x2
    ctx->r5 = ADD32(0, 0X2);
    // 0x8009F5EC: lw          $v1, 0x98($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X98);
    // 0x8009F5F0: bne         $v1, $a1, L_8009F604
    if (ctx->r3 != ctx->r5) {
        // 0x8009F5F4: addiu       $v0, $zero, 0x3
        ctx->r2 = ADD32(0, 0X3);
            goto L_8009F604;
    }
    // 0x8009F5F4: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x8009F5F8: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x8009F5FC: jr          $ra
    // 0x8009F600: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
    return;
    // 0x8009F600: sw          $v0, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r2;
L_8009F604:
    // 0x8009F604: beql        $v1, $v0, L_8009F60C
    if (ctx->r3 == ctx->r2) {
        // 0x8009F608: sw          $a1, 0x8C($a0)
        MEM_W(0X8C, ctx->r4) = ctx->r5;
            goto L_8009F60C;
    }
    goto skip_0;
    // 0x8009F608: sw          $a1, 0x8C($a0)
    MEM_W(0X8C, ctx->r4) = ctx->r5;
    skip_0:
L_8009F60C:
    // 0x8009F60C: jr          $ra
    // 0x8009F610: nop

    return;
    // 0x8009F610: nop

;}
