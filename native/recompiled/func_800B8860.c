#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B8860(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B8860: lw          $v0, 0x2C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X2C);
    // 0x800B8864: beq         $v0, $zero, L_800B8874
    if (ctx->r2 == 0) {
        // 0x800B8868: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B8874;
    }
    // 0x800B8868: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B886C: jr          $ra
    // 0x800B8870: sw          $zero, -0x2498($v0)
    MEM_W(-0X2498, ctx->r2) = 0;
    return;
    // 0x800B8870: sw          $zero, -0x2498($v0)
    MEM_W(-0X2498, ctx->r2) = 0;
L_800B8874:
    // 0x800B8874: lw          $v0, 0x164($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X164);
    // 0x800B8878: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B887C: beq         $v0, $zero, L_800B8894
    if (ctx->r2 == 0) {
        // 0x800B8880: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B8894;
    }
    // 0x800B8880: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8884: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8888: addiu       $v0, $v0, -0x2518
    ctx->r2 = ADD32(ctx->r2, -0X2518);
    // 0x800B888C: jr          $ra
    // 0x800B8890: sw          $v0, -0x2498($v1)
    MEM_W(-0X2498, ctx->r3) = ctx->r2;
    return;
    // 0x800B8890: sw          $v0, -0x2498($v1)
    MEM_W(-0X2498, ctx->r3) = ctx->r2;
L_800B8894:
    // 0x800B8894: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8898: addiu       $v0, $v0, -0x24C4
    ctx->r2 = ADD32(ctx->r2, -0X24C4);
    // 0x800B889C: jr          $ra
    // 0x800B88A0: sw          $v0, -0x2498($v1)
    MEM_W(-0X2498, ctx->r3) = ctx->r2;
    return;
    // 0x800B88A0: sw          $v0, -0x2498($v1)
    MEM_W(-0X2498, ctx->r3) = ctx->r2;
;}
