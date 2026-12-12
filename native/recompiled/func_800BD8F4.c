#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BD8F4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BD8F4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BD8F8: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x800BD8FC: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x800BD900: addiu       $a1, $a1, 0x56C0
    ctx->r5 = ADD32(ctx->r5, 0X56C0);
    // 0x800BD904: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x800BD908: lui         $a3, 0x3F00
    ctx->r7 = S32(0X3F00 << 16);
    // 0x800BD90C: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x800BD910: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BD914: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800BD918: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x800BD91C: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x800BD920: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800BD924: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x800BD928: lui         $v0, 0x402
    ctx->r2 = S32(0X402 << 16);
    // 0x800BD92C: addiu       $v0, $v0, 0x55E8
    ctx->r2 = ADD32(ctx->r2, 0X55E8);
    // 0x800BD930: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x800BD934: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BD938: jal         0x80055C50
    // 0x800BD93C: addiu       $a0, $a0, 0x2D8
    ctx->r4 = ADD32(ctx->r4, 0X2D8);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x800BD93C: addiu       $a0, $a0, 0x2D8
    ctx->r4 = ADD32(ctx->r4, 0X2D8);
    after_0:
    // 0x800BD940: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BD944: jr          $ra
    // 0x800BD948: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BD948: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
