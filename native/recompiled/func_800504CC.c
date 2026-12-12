#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800504CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800504CC: addu        $v1, $zero, $zero
    ctx->r3 = ADD32(0, 0);
    // 0x800504D0: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800504D4: sllv        $v0, $a0, $v1
    ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
L_800504D8:
    // 0x800504D8: and         $v0, $v0, $a1
    ctx->r2 = ctx->r2 & ctx->r5;
    // 0x800504DC: beql        $v0, $zero, L_800504EC
    if (ctx->r2 == 0) {
        // 0x800504E0: addiu       $v1, $v1, 0x1
        ctx->r3 = ADD32(ctx->r3, 0X1);
            goto L_800504EC;
    }
    goto skip_0;
    // 0x800504E0: addiu       $v1, $v1, 0x1
    ctx->r3 = ADD32(ctx->r3, 0X1);
    skip_0:
    // 0x800504E4: jr          $ra
    // 0x800504E8: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
    return;
    // 0x800504E8: addu        $v0, $v1, $zero
    ctx->r2 = ADD32(ctx->r3, 0);
L_800504EC:
    // 0x800504EC: slti        $v0, $v1, 0x20
    ctx->r2 = SIGNED(ctx->r3) < 0X20 ? 1 : 0;
    // 0x800504F0: bne         $v0, $zero, L_800504D8
    if (ctx->r2 != 0) {
        // 0x800504F4: sllv        $v0, $a0, $v1
        ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
            goto L_800504D8;
    }
    // 0x800504F4: sllv        $v0, $a0, $v1
    ctx->r2 = S32(ctx->r4 << (ctx->r3 & 31));
    // 0x800504F8: jr          $ra
    // 0x800504FC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
    return;
    // 0x800504FC: addu        $v0, $zero, $zero
    ctx->r2 = ADD32(0, 0);
;}
