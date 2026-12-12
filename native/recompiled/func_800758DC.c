#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800758DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800758DC: addiu       $sp, $sp, -0x20
    ctx->r29 = ADD32(ctx->r29, -0X20);
    // 0x800758E0: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800758E4: addu        $s0, $a0, $zero
    ctx->r16 = ADD32(ctx->r4, 0);
    // 0x800758E8: sw          $s1, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r17;
    // 0x800758EC: addu        $s1, $a1, $zero
    ctx->r17 = ADD32(ctx->r5, 0);
    // 0x800758F0: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x800758F4: addiu       $a0, $a0, -0x4308
    ctx->r4 = ADD32(ctx->r4, -0X4308);
    // 0x800758F8: addu        $a1, $s0, $zero
    ctx->r5 = ADD32(ctx->r16, 0);
    // 0x800758FC: lui         $v0, 0x8004
    ctx->r2 = S32(0X8004 << 16);
    // 0x80075900: addiu       $v0, $v0, 0x6860
    ctx->r2 = ADD32(ctx->r2, 0X6860);
    // 0x80075904: addiu       $a2, $zero, 0x8
    ctx->r6 = ADD32(0, 0X8);
    // 0x80075908: sw          $ra, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r31;
    // 0x8007590C: jal         0x80050420
    // 0x80075910: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    func_80050420(rdram, ctx);
        goto after_0;
    // 0x80075910: sw          $v0, 0x88($s0)
    MEM_W(0X88, ctx->r16) = ctx->r2;
    after_0:
    // 0x80075914: addu        $a0, $s0, $zero
    ctx->r4 = ADD32(ctx->r16, 0);
    // 0x80075918: lui         $v1, 0x800D
    ctx->r3 = S32(0X800D << 16);
    // 0x8007591C: lw          $v0, 0x6E54($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X6E54);
    // 0x80075920: addu        $a1, $s1, $zero
    ctx->r5 = ADD32(ctx->r17, 0);
    // 0x80075924: addiu       $v0, $v0, -0x1
    ctx->r2 = ADD32(ctx->r2, -0X1);
    // 0x80075928: jal         0x80054174
    // 0x8007592C: sw          $v0, 0x6E54($v1)
    MEM_W(0X6E54, ctx->r3) = ctx->r2;
    func_80054174(rdram, ctx);
        goto after_1;
    // 0x8007592C: sw          $v0, 0x6E54($v1)
    MEM_W(0X6E54, ctx->r3) = ctx->r2;
    after_1:
    // 0x80075930: lw          $ra, 0x18($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X18);
    // 0x80075934: lw          $s1, 0x14($sp)
    ctx->r17 = MEM_W(ctx->r29, 0X14);
    // 0x80075938: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x8007593C: jr          $ra
    // 0x80075940: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
    return;
    // 0x80075940: addiu       $sp, $sp, 0x20
    ctx->r29 = ADD32(ctx->r29, 0X20);
;}
