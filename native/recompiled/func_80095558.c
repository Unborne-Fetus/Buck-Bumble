#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80095558(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80095558: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009555C: sw          $s0, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r16;
    // 0x80095560: lui         $s0, 0x800D
    ctx->r16 = S32(0X800D << 16);
    // 0x80095564: lw          $v0, 0x735C($s0)
    ctx->r2 = MEM_W(ctx->r16, 0X735C);
    // 0x80095568: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x8009556C: lw          $v0, 0x0($v0)
    ctx->r2 = MEM_W(ctx->r2, 0X0);
    // 0x80095570: lui         $v1, 0x8010
    ctx->r3 = S32(0X8010 << 16);
    // 0x80095574: lw          $v0, 0xC($v0)
    ctx->r2 = MEM_W(ctx->r2, 0XC);
    // 0x80095578: lw          $v1, 0x13C($v1)
    ctx->r3 = MEM_W(ctx->r3, 0X13C);
    // 0x8009557C: sll         $v0, $v0, 2
    ctx->r2 = S32(ctx->r2 << 2);
    // 0x80095580: addu        $v0, $v0, $v1
    ctx->r2 = ADD32(ctx->r2, ctx->r3);
    // 0x80095584: lw          $a0, 0x0($v0)
    ctx->r4 = MEM_W(ctx->r2, 0X0);
    // 0x80095588: jal         0x800A9214
    // 0x8009558C: nop

    func_800A9214(rdram, ctx);
        goto after_0;
    // 0x8009558C: nop

    after_0:
    // 0x80095590: lw          $v1, 0x735C($s0)
    ctx->r3 = MEM_W(ctx->r16, 0X735C);
    // 0x80095594: lw          $v0, 0x0($v1)
    ctx->r2 = MEM_W(ctx->r3, 0X0);
    // 0x80095598: addiu       $v0, $v0, 0x10
    ctx->r2 = ADD32(ctx->r2, 0X10);
    // 0x8009559C: sw          $v0, 0x0($v1)
    MEM_W(0X0, ctx->r3) = ctx->r2;
    // 0x800955A0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800955A4: lw          $s0, 0x10($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X10);
    // 0x800955A8: jr          $ra
    // 0x800955AC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800955AC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
