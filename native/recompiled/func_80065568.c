#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80065568(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80065568: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x8006556C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80065570: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80065574: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x80065578: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x8006557C: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x80065580: lw          $v1, 0x9C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X9C);
    // 0x80065584: addiu       $v0, $v0, 0x4DB8
    ctx->r2 = ADD32(ctx->r2, 0X4DB8);
    // 0x80065588: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    // 0x8006558C: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x80065590: bne         $v1, $v0, L_800655E0
    if (ctx->r3 != ctx->r2) {
        // 0x80065594: addu        $s1, $a1, $zero
        ctx->r17 = ADD32(ctx->r5, 0);
            goto L_800655E0;
    }
    // 0x80065594: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80065598: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x8006559C: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800655A0: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800655A4: jal         0x80050420
    // 0x800655A8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    func_80050420(rdram, ctx);
        goto after_0;
    // 0x800655A8: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    after_0:
    // 0x800655AC: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800655B0: lw          $v0, -0x28D0($v1)
    ctx->r2 = MEM_W(ctx->r3, -0X28D0);
    // 0x800655B4: bne         $v0, $s0, L_800655E4
    if (ctx->r2 != ctx->r16) {
        // 0x800655B8: addu        $a0, $s0, $zero
        ctx->r4 = ADD32(ctx->r16, 0);
            goto L_800655E4;
    }
    // 0x800655B8: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800655BC: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x800655C0: addiu       $a0, $v0, 0x7460
    ctx->r4 = ADD32(ctx->r2, 0X7460);
    // 0x800655C4: lui         $v0, 0x1
    ctx->r2 = S32(0X1 << 16);
    // 0x800655C8: addu        $v0, $a0, $v0
    ctx->r2 = ADD32(ctx->r4, ctx->r2);
    // 0x800655CC: lw          $v0, 0x1D80($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X1D80);
    // 0x800655D0: beq         $v0, $zero, L_800655E0
    if (ctx->r2 == 0) {
        // 0x800655D4: sw          $zero, -0x28D0($v1)
        MEM_W(-0X28D0, ctx->r3) = 0;
            goto L_800655E0;
    }
    // 0x800655D4: sw          $zero, -0x28D0($v1)
    MEM_W(-0X28D0, ctx->r3) = 0;
    // 0x800655D8: jal         0x8009C9E4
    // 0x800655DC: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    func_8009C9E4(rdram, ctx);
        goto after_1;
    // 0x800655DC: addiu       $a1, $zero, -0x1
    ctx->r5 = ADD32(0, -0X1);
    after_1:
L_800655E0:
    // 0x800655E0: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
L_800655E4:
    // 0x800655E4: jal         0x80054174
    // 0x800655E8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    func_80054174(rdram, ctx);
        goto after_2;
    // 0x800655E8: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    after_2:
    // 0x800655EC: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800655F0: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800655F4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800655F8: jr          $ra
    // 0x800655FC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800655FC: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
