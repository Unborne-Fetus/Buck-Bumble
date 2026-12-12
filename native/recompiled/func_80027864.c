#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80027864(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80027864: mtc1        $a1, $f12
    ctx->f12.u32l = ctx->r5;
    // 0x80027868: mtc1        $a2, $f14
    ctx->f14.u32l = ctx->r6;
    // 0x8002786C: mtc1        $a3, $f16
    ctx->f16.u32l = ctx->r7;
    // 0x80027870: addiu       $sp, $sp, -0x58
    ctx->r29 = ADD32(ctx->r29, -0X58);
    // 0x80027874: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80027878: sw          $a0, 0x58($sp)
    MEM_W(0X58, ctx->r29) = ctx->r4;
    // 0x8002787C: mfc1        $a1, $f12
    ctx->r5 = (int32_t)ctx->f12.u32l;
    // 0x80027880: mfc1        $a2, $f14
    ctx->r6 = (int32_t)ctx->f14.u32l;
    // 0x80027884: mfc1        $a3, $f16
    ctx->r7 = (int32_t)ctx->f16.u32l;
    // 0x80027888: jal         0x80027810
    // 0x8002788C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    func_80027810(rdram, ctx);
        goto after_0;
    // 0x8002788C: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    after_0:
    // 0x80027890: addiu       $a0, $sp, 0x18
    ctx->r4 = ADD32(ctx->r29, 0X18);
    // 0x80027894: jal         0x8001DAA0
    // 0x80027898: lw          $a1, 0x58($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X58);
    func_8001DAA0(rdram, ctx);
        goto after_1;
    // 0x80027898: lw          $a1, 0x58($sp)
    ctx->r5 = MEM_W(ctx->r29, 0X58);
    after_1:
    // 0x8002789C: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800278A0: addiu       $sp, $sp, 0x58
    ctx->r29 = ADD32(ctx->r29, 0X58);
    // 0x800278A4: jr          $ra
    // 0x800278A8: nop

    return;
    // 0x800278A8: nop

;}
