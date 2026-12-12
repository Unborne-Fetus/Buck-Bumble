#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B82F8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B82F8: lw          $v0, 0x2C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X2C);
    // 0x800B82FC: beq         $v0, $zero, L_800B8310
    if (ctx->r2 == 0) {
        // 0x800B8300: lui         $v0, 0x8010
        ctx->r2 = S32(0X8010 << 16);
            goto L_800B8310;
    }
    // 0x800B8300: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8304: sw          $zero, -0x1AE8($v0)
    MEM_W(-0X1AE8, ctx->r2) = 0;
    // 0x800B8308: jr          $ra
    // 0x800B830C: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
    return;
    // 0x800B830C: addiu       $v0, $zero, 0x18
    ctx->r2 = ADD32(0, 0X18);
L_800B8310:
    // 0x800B8310: lw          $v0, 0x164($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X164);
    // 0x800B8314: andi        $v0, $v0, 0x1
    ctx->r2 = ctx->r2 & 0X1;
    // 0x800B8318: beq         $v0, $zero, L_800B832C
    if (ctx->r2 == 0) {
        // 0x800B831C: lui         $v1, 0x8010
        ctx->r3 = S32(0X8010 << 16);
            goto L_800B832C;
    }
    // 0x800B831C: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B8320: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8324: j           L_800B8334
    // 0x800B8328: addiu       $v0, $v0, -0x1B6C
    ctx->r2 = ADD32(ctx->r2, -0X1B6C);
        goto L_800B8334;
    // 0x800B8328: addiu       $v0, $v0, -0x1B6C
    ctx->r2 = ADD32(ctx->r2, -0X1B6C);
L_800B832C:
    // 0x800B832C: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B8330: addiu       $v0, $v0, -0x1B18
    ctx->r2 = ADD32(ctx->r2, -0X1B18);
L_800B8334:
    // 0x800B8334: sw          $v0, -0x1AE8($v1)
    MEM_W(-0X1AE8, ctx->r3) = ctx->r2;
    // 0x800B8338: jr          $ra
    // 0x800B833C: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
    return;
    // 0x800B833C: addiu       $v0, $zero, 0x2B
    ctx->r2 = ADD32(0, 0X2B);
;}
