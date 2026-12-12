#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800CA81C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800CA81C: lw          $v1, 0x8C($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X8C);
    // 0x800CA820: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800CA824: beq         $v1, $v0, L_800CA864
    if (ctx->r3 == ctx->r2) {
        // 0x800CA828: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800CA864;
    }
    // 0x800CA828: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA82C: slti        $v0, $v1, 0x2
    ctx->r2 = SIGNED(ctx->r3) < 0X2 ? 1 : 0;
    // 0x800CA830: beql        $v0, $zero, L_800CA848
    if (ctx->r2 == 0) {
        // 0x800CA834: addiu       $v0, $zero, 0x2
        ctx->r2 = ADD32(0, 0X2);
            goto L_800CA848;
    }
    goto skip_0;
    // 0x800CA834: addiu       $v0, $zero, 0x2
    ctx->r2 = ADD32(0, 0X2);
    skip_0:
    // 0x800CA838: beql        $v1, $zero, L_800CA86C
    if (ctx->r3 == 0) {
        // 0x800CA83C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800CA86C;
    }
    goto skip_1;
    // 0x800CA83C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    skip_1:
    // 0x800CA840: jr          $ra
    // 0x800CA844: nop

    return;
    // 0x800CA844: nop

L_800CA848:
    // 0x800CA848: beq         $v1, $v0, L_800CA87C
    if (ctx->r3 == ctx->r2) {
        // 0x800CA84C: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800CA87C;
    }
    // 0x800CA84C: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    // 0x800CA850: addiu       $v0, $zero, 0x3
    ctx->r2 = ADD32(0, 0X3);
    // 0x800CA854: beql        $v1, $v0, L_800CA874
    if (ctx->r3 == ctx->r2) {
        // 0x800CA858: lui         $v0, 0x8005
        ctx->r2 = S32(0X8005 << 16);
            goto L_800CA874;
    }
    goto skip_2;
    // 0x800CA858: lui         $v0, 0x8005
    ctx->r2 = S32(0X8005 << 16);
    skip_2:
    // 0x800CA85C: jr          $ra
    // 0x800CA860: nop

    return;
    // 0x800CA860: nop

L_800CA864:
    // 0x800CA864: jr          $ra
    // 0x800CA868: addiu       $v0, $v0, -0x4014
    ctx->r2 = ADD32(ctx->r2, -0X4014);
    return;
    // 0x800CA868: addiu       $v0, $v0, -0x4014
    ctx->r2 = ADD32(ctx->r2, -0X4014);
L_800CA86C:
    // 0x800CA86C: jr          $ra
    // 0x800CA870: addiu       $v0, $v0, -0x3FFC
    ctx->r2 = ADD32(ctx->r2, -0X3FFC);
    return;
    // 0x800CA870: addiu       $v0, $v0, -0x3FFC
    ctx->r2 = ADD32(ctx->r2, -0X3FFC);
L_800CA874:
    // 0x800CA874: jr          $ra
    // 0x800CA878: addiu       $v0, $v0, -0x3FE4
    ctx->r2 = ADD32(ctx->r2, -0X3FE4);
    return;
    // 0x800CA878: addiu       $v0, $v0, -0x3FE4
    ctx->r2 = ADD32(ctx->r2, -0X3FE4);
L_800CA87C:
    // 0x800CA87C: jr          $ra
    // 0x800CA880: addiu       $v0, $v0, -0x3FCC
    ctx->r2 = ADD32(ctx->r2, -0X3FCC);
    return;
    // 0x800CA880: addiu       $v0, $v0, -0x3FCC
    ctx->r2 = ADD32(ctx->r2, -0X3FCC);
;}
