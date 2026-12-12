#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B88A4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B88A4: lw          $v0, 0x2C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X2C);
    // 0x800B88A8: beq         $v0, $zero, L_800B88B8
    if (ctx->r2 == 0) {
        // 0x800B88AC: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B88B8;
    }
    // 0x800B88AC: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B88B0: j           L_800B88E0
    // 0x800B88B4: sw          $zero, -0x2498($v0)
    MEM_W(-0X2498, ctx->r2) = 0;
        goto L_800B88E0;
    // 0x800B88B4: sw          $zero, -0x2498($v0)
    MEM_W(-0X2498, ctx->r2) = 0;
L_800B88B8:
    // 0x800B88B8: lw          $v0, 0x164($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X164);
    // 0x800B88BC: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B88C0: beq         $v0, $zero, L_800B88D4
    if (ctx->r2 == 0) {
        // 0x800B88C4: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B88D4;
    }
    // 0x800B88C4: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B88C8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B88CC: j           L_800B88DC
    // 0x800B88D0: addiu       $v0, $v0, -0x2518
    ctx->r2 = ADD32(ctx->r2, -0X2518);
        goto L_800B88DC;
    // 0x800B88D0: addiu       $v0, $v0, -0x2518
    ctx->r2 = ADD32(ctx->r2, -0X2518);
L_800B88D4:
    // 0x800B88D4: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B88D8: addiu       $v0, $v0, -0x24C4
    ctx->r2 = ADD32(ctx->r2, -0X24C4);
L_800B88DC:
    // 0x800B88DC: sw          $v0, -0x2498($v1)
    MEM_W(-0X2498, ctx->r3) = ctx->r2;
L_800B88E0:
    // 0x800B88E0: jr          $ra
    // 0x800B88E4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
    return;
    // 0x800B88E4: addiu       $v0, $zero, 0x20
    ctx->r2 = ADD32(0, 0X20);
;}
