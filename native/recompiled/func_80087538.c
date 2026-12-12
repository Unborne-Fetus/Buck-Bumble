#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80087538(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80087538: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x8008753C: lui         $v0, 0x800F
    ctx->r2 = S32(0X800F << 16);
    // 0x80087540: addiu       $v1, $v0, -0x5B30
    ctx->r3 = ADD32(ctx->r2, -0X5B30);
L_80087544:
    // 0x80087544: sw          $zero, 0x0($v1)
    MEM_W(0X0, ctx->r3) = 0;
    // 0x80087548: sw          $zero, 0x4($v1)
    MEM_W(0X4, ctx->r3) = 0;
    // 0x8008754C: addiu       $a0, $a0, 0x1
    ctx->r4 = ADD32(ctx->r4, 0X1);
    // 0x80087550: slti        $v0, $a0, 0x63B
    ctx->r2 = SIGNED(ctx->r4) < 0X63B ? 1 : 0;
    // 0x80087554: bne         $v0, $zero, L_80087544
    if (ctx->r2 != 0) {
        // 0x80087558: addiu       $v1, $v1, 0x1C
        ctx->r3 = ADD32(ctx->r3, 0X1C);
            goto L_80087544;
    }
    // 0x80087558: addiu       $v1, $v1, 0x1C
    ctx->r3 = ADD32(ctx->r3, 0X1C);
    // 0x8008755C: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x80087560: lui         $v0, 0x8011
    ctx->r2 = S32(0X8011 << 16);
    // 0x80087564: addiu       $v0, $v0, -0x3250
    ctx->r2 = ADD32(ctx->r2, -0X3250);
    // 0x80087568: jr          $ra
    // 0x8008756C: sw          $v0, 0x523C($v1)
    MEM_W(0X523C, ctx->r3) = ctx->r2;
    return;
    // 0x8008756C: sw          $v0, 0x523C($v1)
    MEM_W(0X523C, ctx->r3) = ctx->r2;
;}
