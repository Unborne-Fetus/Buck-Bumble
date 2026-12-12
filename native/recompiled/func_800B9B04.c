#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9B04(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9B04: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9B08: lw          $v0, -0x54($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X54);
    // 0x800B9B0C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B9B10: beq         $v0, $zero, L_800B9B28
    if (ctx->r2 == 0) {
        // 0x800B9B14: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800B9B28;
    }
    // 0x800B9B14: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B9B18: jal         0x800BA934
    // 0x800B9B1C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BA934(rdram, ctx);
        goto after_0;
    // 0x800B9B1C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_0:
    // 0x800B9B20: j           L_800B9B34
    // 0x800B9B24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
        goto L_800B9B34;
    // 0x800B9B24: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B9B28:
    // 0x800B9B28: jal         0x800BAD24
    // 0x800B9B2C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    func_800BAD24(rdram, ctx);
        goto after_1;
    // 0x800B9B2C: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    after_1:
    // 0x800B9B30: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
L_800B9B34:
    // 0x800B9B34: lw          $v0, -0x50($v0)
    ctx->r2 = MEM_W(ctx->r2, -0X50);
    // 0x800B9B38: beq         $v0, $zero, L_800B9B50
    if (ctx->r2 == 0) {
        // 0x800B9B3C: nop
    
            goto L_800B9B50;
    }
    // 0x800B9B3C: nop

    // 0x800B9B40: jal         0x800BA934
    // 0x800B9B44: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BA934(rdram, ctx);
        goto after_2;
    // 0x800B9B44: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_2:
    // 0x800B9B48: j           L_800B9B58
    // 0x800B9B4C: nop

        goto L_800B9B58;
    // 0x800B9B4C: nop

L_800B9B50:
    // 0x800B9B50: jal         0x800BAD24
    // 0x800B9B54: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    func_800BAD24(rdram, ctx);
        goto after_3;
    // 0x800B9B54: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    after_3:
L_800B9B58:
    // 0x800B9B58: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B9B5C: jr          $ra
    // 0x800B9B60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9B60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
