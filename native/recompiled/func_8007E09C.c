#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007E09C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007E09C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8007E0A0: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x8007E0A4: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x8007E0A8: addiu       $a1, $a1, -0x5360
    ctx->r5 = ADD32(ctx->r5, -0X5360);
    // 0x8007E0AC: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x8007E0B0: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x8007E0B4: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x8007E0B8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8007E0BC: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x8007E0C0: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x8007E0C4: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x8007E0C8: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x8007E0CC: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x8007E0D0: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x8007E0D4: addiu       $v0, $v0, -0x5620
    ctx->r2 = ADD32(ctx->r2, -0X5620);
    // 0x8007E0D8: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x8007E0DC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8007E0E0: jal         0x80055C50
    // 0x8007E0E4: addiu       $a0, $a0, 0x2A30
    ctx->r4 = ADD32(ctx->r4, 0X2A30);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x8007E0E4: addiu       $a0, $a0, 0x2A30
    ctx->r4 = ADD32(ctx->r4, 0X2A30);
    after_0:
    // 0x8007E0E8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8007E0EC: jr          $ra
    // 0x8007E0F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8007E0F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
