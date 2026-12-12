#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80076360(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80076360: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x80076364: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80076368: addiu       $a0, $v0, -0x18C0
    ctx->r4 = ADD32(ctx->r2, -0X18C0);
L_8007636C:
    // 0x8007636C: lw          $v0, 0x0($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X0);
    // 0x80076370: bnel        $v0, $zero, L_80076380
    if (ctx->r2 != 0) {
        // 0x80076374: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_80076380;
    }
    goto skip_0;
    // 0x80076374: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    skip_0:
    // 0x80076378: jr          $ra
    // 0x8007637C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x8007637C: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_80076380:
    // 0x80076380: slti        $v0, $v1, 0x14
    ctx->r2 = SIGNED(ctx->r3) < 0X14 ? 1 : 0;
    // 0x80076384: bne         $v0, $zero, L_8007636C
    if (ctx->r2 != 0) {
        // 0x80076388: addiu       $a0, $a0, 0x4
        ctx->r4 = ADD32(ctx->r4, 0X4);
            goto L_8007636C;
    }
    // 0x80076388: addiu       $a0, $a0, 0x4
    ctx->r4 = ADD32(ctx->r4, 0X4);
    // 0x8007638C: jr          $ra
    // 0x80076390: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
    return;
    // 0x80076390: addiu       $v0, $zero, -0x1
    ctx->r2 = ADD32(0, -0X1);
;}
