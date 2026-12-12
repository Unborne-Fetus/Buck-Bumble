#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80056E94(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80056E94: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80056E98: lui         $v1, 0x8003
    ctx->r3 = S32(0X8003 << 16);
    // 0x80056E9C: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x80056EA0: addiu       $a1, $a1, -0x5360
    ctx->r5 = ADD32(ctx->r5, -0X5360);
    // 0x80056EA4: lw          $v0, 0x5F30($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X5F30);
    // 0x80056EA8: lui         $a3, 0x3F80
    ctx->r7 = S32(0X3F80 << 16);
    // 0x80056EAC: addu        $a2, $zero, $zero
    ctx->r6 = ADD32(0, 0);
    // 0x80056EB0: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80056EB4: addu        $a0, $v0, $zero
    ctx->r4 = ADD32(ctx->r2, 0);
    // 0x80056EB8: addiu       $v0, $v0, 0x8
    ctx->r2 = ADD32(ctx->r2, 0X8);
    // 0x80056EBC: sw          $v0, 0x5F30($v1)
    MEM_W(0X5F30, ctx->r3) = ctx->r2;
    // 0x80056EC0: lui         $v0, 0xDE00
    ctx->r2 = S32(0XDE00 << 16);
    // 0x80056EC4: sw          $v0, 0x0($a0)
    MEM_W(0X0, ctx->r4) = ctx->r2;
    // 0x80056EC8: lui         $v0, 0x403
    ctx->r2 = S32(0X403 << 16);
    // 0x80056ECC: addiu       $v0, $v0, -0x6870
    ctx->r2 = ADD32(ctx->r2, -0X6870);
    // 0x80056ED0: sw          $v0, 0x4($a0)
    MEM_W(0X4, ctx->r4) = ctx->r2;
    // 0x80056ED4: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80056ED8: jal         0x80055C50
    // 0x80056EDC: addiu       $a0, $a0, -0x2E50
    ctx->r4 = ADD32(ctx->r4, -0X2E50);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80056EDC: addiu       $a0, $a0, -0x2E50
    ctx->r4 = ADD32(ctx->r4, -0X2E50);
    after_0:
    // 0x80056EE0: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80056EE4: jr          $ra
    // 0x80056EE8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80056EE8: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
