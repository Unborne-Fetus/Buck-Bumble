#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800673B8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800673B8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800673BC: lui         $a2, 0x8003
    ctx->r6 = S32(0X8003 << 16);
    // 0x800673C0: lw          $v1, 0x5F30($a2)
    ctx->r3 = MEM_W(ctx->r6, 0X5F30);
    // 0x800673C4: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x800673C8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800673CC: addu        $a1, $v1, $zero
    ctx->r5 = ADD32(ctx->r3, 0);
    // 0x800673D0: sw          $v0, 0x0($a1)
    MEM_W(0X0, ctx->r5) = ctx->r2;
    // 0x800673D4: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x800673D8: addiu       $v0, $v0, -0x62F0
    ctx->r2 = ADD32(ctx->r2, -0X62F0);
    // 0x800673DC: sw          $v0, 0x4($a1)
    MEM_W(0X4, ctx->r5) = ctx->r2;
    // 0x800673E0: lw          $v0, 0x9C($a0)
    ctx->r2 = MEM_W(ctx->r4, 0X9C);
    // 0x800673E4: addiu       $v1, $v1, 0x8
    ctx->r3 = ADD32(ctx->r3, 0X8);
    // 0x800673E8: beq         $v0, $zero, L_800673FC
    if (ctx->r2 == 0) {
        // 0x800673EC: sw          $v1, 0x5F30($a2)
        MEM_W(0X5F30, ctx->r6) = ctx->r3;
            goto L_800673FC;
    }
    // 0x800673EC: sw          $v1, 0x5F30($a2)
    MEM_W(0X5F30, ctx->r6) = ctx->r3;
    // 0x800673F0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800673F4: j           L_80067404
    // 0x800673F8: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
        goto L_80067404;
    // 0x800673F8: addiu       $a0, $a0, 0x2CA8
    ctx->r4 = ADD32(ctx->r4, 0X2CA8);
L_800673FC:
    // 0x800673FC: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80067400: addiu       $a0, $a0, 0x2C40
    ctx->r4 = ADD32(ctx->r4, 0X2C40);
L_80067404:
    // 0x80067404: lui         $a1, 0x402
    ctx->r5 = S32(0X402 << 16);
    // 0x80067408: addiu       $a1, $a1, 0x46F8
    ctx->r5 = ADD32(ctx->r5, 0X46F8);
    // 0x8006740C: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80067410: jal         0x80055C50
    // 0x80067414: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80067414: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    after_0:
    // 0x80067418: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8006741C: jr          $ra
    // 0x80067420: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80067420: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
