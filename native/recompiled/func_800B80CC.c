#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800B80CC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800B80CC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800B80D0: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800B80D4: addiu       $a0, $a0, -0x80
    ctx->r4 = ADD32(ctx->r4, -0X80);
    // 0x800B80D8: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800B80DC: jal         0x800B8014
    // 0x800B80E0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    func_800B8014(rdram, ctx);
        goto after_0;
    // 0x800B80E0: addu        $a1, $zero, $zero
    ctx->r5 = ADD32(0, 0);
    after_0:
    // 0x800B80E4: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800B80E8: jr          $ra
    // 0x800B80EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800B80EC: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
