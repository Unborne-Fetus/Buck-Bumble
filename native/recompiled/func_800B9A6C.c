#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B9A6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B9A6C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B9A70: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x800B9A74: lui         $v0, 0x8010
    ctx->r2 = S32(0X8010 << 16);
    // 0x800B9A78: sw          $zero, 0x11C($v0)
    MEM_W(0X11C, ctx->r2) = 0;
    // 0x800B9A7C: addiu       $v0, $v0, 0x11C
    ctx->r2 = ADD32(ctx->r2, 0X11C);
    // 0x800B9A80: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x800B9A84: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x800B9A88: lhu         $a1, 0x2($v0)
    ctx->r5 = MEM_HU(ctx->r2, 0X2);
    // 0x800B9A8C: lui         $s0, 0x8010
    ctx->r16 = S32(0X8010 << 16);
    // 0x800B9A90: sw          $zero, 0x120($s0)
    MEM_W(0X120, ctx->r16) = 0;
    // 0x800B9A94: jal         0x8004E94C
    // 0x800B9A98: addiu       $s0, $s0, 0x120
    ctx->r16 = ADD32(ctx->r16, 0X120);
    func_8004E94C(rdram, ctx);
        goto after_0;
    // 0x800B9A98: addiu       $s0, $s0, 0x120
    ctx->r16 = ADD32(ctx->r16, 0X120);
    after_0:
    // 0x800B9A9C: lhu         $a1, 0x2($s0)
    ctx->r5 = MEM_HU(ctx->r16, 0X2);
    // 0x800B9AA0: jal         0x8004E94C
    // 0x800B9AA4: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    func_8004E94C(rdram, ctx);
        goto after_1;
    // 0x800B9AA4: addiu       $a0, $zero, 0x2
    ctx->r4 = ADD32(0, 0X2);
    after_1:
    // 0x800B9AA8: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800B9AAC: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800B9AB0: jr          $ra
    // 0x800B9AB4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B9AB4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
