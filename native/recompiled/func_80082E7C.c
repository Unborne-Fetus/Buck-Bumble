#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80082E7C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80082E7C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80082E80: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80082E84: addiu       $a0, $a0, 0x2F18
    ctx->r4 = ADD32(ctx->r4, 0X2F18);
    // 0x80082E88: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80082E8C: lui         $s0, 0x403
    ctx->r16 = S32(0X403 << 16);
    // 0x80082E90: addiu       $s0, $s0, -0x5648
    ctx->r16 = ADD32(ctx->r16, -0X5648);
    // 0x80082E94: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80082E98: lui         $a3, 0x3F00
    ctx->r7 = S32(0X3F00 << 16);
    // 0x80082E9C: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80082EA0: jal         0x80055C50
    // 0x80082EA4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80082EA4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x80082EA8: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80082EAC: addiu       $a0, $a0, 0x2FA0
    ctx->r4 = ADD32(ctx->r4, 0X2FA0);
    // 0x80082EB0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x80082EB4: lui         $a3, 0x3ECC
    ctx->r7 = S32(0X3ECC << 16);
    // 0x80082EB8: ori         $a3, $a3, 0xCCCD
    ctx->r7 = ctx->r7 | 0XCCCD;
    // 0x80082EBC: jal         0x80055C50
    // 0x80082EC0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80055C50(rdram, ctx);
        goto after_1;
    // 0x80082EC0: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_1:
    // 0x80082EC4: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x80082EC8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x80082ECC: jr          $ra
    // 0x80082ED0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80082ED0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
