#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006508C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006508C: lw          $v1, 0x4($a1)
    ctx->r3 = MEM_W(ctx->r5, 0X4);
    // 0x80065090: addiu       $v0, $zero, 0x100
    ctx->r2 = ADD32(0, 0X100);
    // 0x80065094: bne         $v1, $v0, L_800650BC
    if (ctx->r3 != ctx->r2) {
        // 0x80065098: lui         $v1, 0x800
        ctx->r3 = S32(0X800 << 16);
            goto L_800650BC;
    }
    // 0x80065098: lui         $v1, 0x800
    ctx->r3 = S32(0X800 << 16);
    // 0x8006509C: lw          $v0, 0x8($a1)
    ctx->r2 = MEM_W(ctx->r5, 0X8);
    // 0x800650A0: and         $v0, $v0, $v1
    ctx->r2 = ctx->r2 & ctx->r3;
    // 0x800650A4: bne         $v0, $zero, L_800650BC
    if (ctx->r2 != 0) {
        // 0x800650A8: nop
    
            goto L_800650BC;
    }
    // 0x800650A8: nop

    // 0x800650AC: lw          $v0, 0x9C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X9C);
    // 0x800650B0: bne         $v0, $zero, L_800650BC
    if (ctx->r2 != 0) {
        // 0x800650B4: addiu       $v0, $zero, 0x1
        ctx->r2 = ADD32(0, 0X1);
            goto L_800650BC;
    }
    // 0x800650B4: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800650B8: sw          $v0, 0x9C($a0)
    MEM_W(0X9C, ctx->r4) = ctx->r2;
L_800650BC:
    // 0x800650BC: jr          $ra
    // 0x800650C0: nop

    return;
    // 0x800650C0: nop

;}
