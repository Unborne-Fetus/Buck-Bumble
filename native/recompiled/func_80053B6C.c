#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80053B6C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80053B6C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80053B70: lui         $v0, 0x800D
    ctx->r2 = S32(0X800D << 16);
    // 0x80053B74: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x80053B78: addiu       $t0, $v0, 0x733C
    ctx->r8 = ADD32(ctx->r2, 0X733C);
    // 0x80053B7C: lw          $v1, 0x40($a0)
    ctx->r3 = MEM_W(ctx->r4, 0X40);
    // 0x80053B80: lw          $a2, 0x44($a0)
    ctx->r6 = MEM_W(ctx->r4, 0X44);
    // 0x80053B84: lw          $a3, 0x48($a0)
    ctx->r7 = MEM_W(ctx->r4, 0X48);
    // 0x80053B88: sw          $v1, 0x0($t0)
    MEM_W(0X0, ctx->r8) = ctx->r3;
    // 0x80053B8C: sw          $a2, 0x4($t0)
    MEM_W(0X4, ctx->r8) = ctx->r6;
    // 0x80053B90: sw          $a3, 0x8($t0)
    MEM_W(0X8, ctx->r8) = ctx->r7;
    // 0x80053B94: jal         0x800969C4
    // 0x80053B98: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    func_800969C4(rdram, ctx);
        goto after_0;
    // 0x80053B98: addu        $a0, $a1, $zero
    ctx->r4 = ADD32(ctx->r5, 0);
    after_0:
    // 0x80053B9C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80053BA0: jr          $ra
    // 0x80053BA4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x80053BA4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
