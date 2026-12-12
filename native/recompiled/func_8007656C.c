#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8007656C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8007656C: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x80076570: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80076574: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x80076578: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x8007657C: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x80076580: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80076584: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x80076588: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x8007658C: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80076590: addiu       $v0, $v0, 0x6DA0
    ctx->r2 = ADD32(ctx->r2, 0X6DA0);
    // 0x80076594: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x80076598: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007659C: jal         0x80050420
    // 0x800765A0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    func_80050420(rdram, ctx);
        goto after_0;
    // 0x800765A0: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    after_0:
    // 0x800765A4: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x800765A8: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x800765AC: lw          $v0, 0x6E3C($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E3C);
    // 0x800765B0: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x800765B4: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x800765B8: jal         0x80054174
    // 0x800765BC: sw          $v0, 0x6E3C($v1)
    MEM_W(0X6E3C, ctx->r3) = ctx->r2;
    func_80054174(rdram, ctx);
        goto after_1;
    // 0x800765BC: sw          $v0, 0x6E3C($v1)
    MEM_W(0X6E3C, ctx->r3) = ctx->r2;
    after_1:
    // 0x800765C0: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x800765C4: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x800765C8: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800765CC: jr          $ra
    // 0x800765D0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x800765D0: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
