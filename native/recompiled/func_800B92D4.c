#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B92D4(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B92D4: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B92D8: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B92DC: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800B92E0: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B92E4: addiu       $v0, $zero, 0xD
    ctx->r2 = ADD32(0, 0XD);
    // 0x800B92E8: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B92EC: jal         0x800A035C
    // 0x800B92F0: sw          $v0, -0x36BC($v1)
    MEM_W(-0X36BC, ctx->r3) = ctx->r2;
    func_800A035C(rdram, ctx);
        goto after_0;
    // 0x800B92F0: sw          $v0, -0x36BC($v1)
    MEM_W(-0X36BC, ctx->r3) = ctx->r2;
    after_0:
    // 0x800B92F4: addiu       $a0, $zero, 0x2B
    ctx->r4 = ADD32(0, 0X2B);
    // 0x800B92F8: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B92FC: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x800B9300: sw          $zero, 0x124($v0)
    MEM_W(0X124, ctx->r2) = 0;
    // 0x800B9304: addiu       $v0, $zero, 0x1
    ctx->r2 = ADD32(0, 0X1);
    // 0x800B9308: jal         0x800B8E04
    // 0x800B930C: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    func_800B8E04(rdram, ctx);
        goto after_1;
    // 0x800B930C: sw          $v0, 0x118($v1)
    MEM_W(0X118, ctx->r3) = ctx->r2;
    after_1:
    // 0x800B9310: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x800B9314: jal         0x800B8DD8
    // 0x800B9318: sw          $a0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r4;
    func_800B8DD8(rdram, ctx);
        goto after_2;
    // 0x800B9318: sw          $a0, 0x10($s0)
    MEM_W(0X10, ctx->r16) = ctx->r4;
    after_2:
    // 0x800B931C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B9320: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9324: addiu       $v0, $zero, 0xB
    ctx->r2 = ADD32(0, 0XB);
    // 0x800B9328: jr          $ra
    // 0x800B932C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B932C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
