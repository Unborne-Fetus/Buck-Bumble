#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007DF10(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007DF10: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007DF14: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007DF18: lw          $v0, 0x98($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X98);
    // 0x8007DF1C: bne         $v0, $zero, L_8007DF28
    if (ctx->r2 != 0) {
        // 0x8007DF20: addiu       $v0, $zero, 0x256
        ctx->r2 = ADD32(0, 0X256);
            goto L_8007DF28;
    }
    // 0x8007DF20: addiu       $v0, $zero, 0x256
    ctx->r2 = ADD32(0, 0X256);
    // 0x8007DF24: sh          $v0, 0x92($a0)
    MEM_H(0X92, ctx->r4) = ctx->r2;
L_8007DF28:
    // 0x8007DF28: lw          $v1, 0xA0($a0)
    ctx->r3 = MEM_W(ctx->r4, 0XA0);
    // 0x8007DF2C: addiu       $v0, $zero, 0xBB8
    ctx->r2 = ADD32(0, 0XBB8);
    // 0x8007DF30: beq         $v1, $zero, L_8007DF44
    if (ctx->r3 == 0) {
        // 0x8007DF34: sw          $v0, 0x98($a0)
        MEM_W(0X98, ctx->r4) = ctx->r2;
            goto L_8007DF44;
    }
    // 0x8007DF34: sw          $v0, 0x98($a0)
    MEM_W(0X98, ctx->r4) = ctx->r2;
    // 0x8007DF38: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007DF3C: j           L_8007DF4C
    // 0x8007DF40: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_8007DF4C;
    // 0x8007DF40: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_8007DF44:
    // 0x8007DF44: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007DF48: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_8007DF4C:
    // 0x8007DF4C: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x8007DF50: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x8007DF54: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8007DF58: jal         0x80055C50
    // 0x8007DF5C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8007DF5C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x8007DF60: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007DF64: jr          $ra
    // 0x8007DF68: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007DF68: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
