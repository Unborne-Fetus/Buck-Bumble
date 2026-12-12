#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA158(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA158: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AA15C: andi        $a1, $a1, 0x1
    ctx->r5 = ctx->r5 & 0X1;
    // 0x800AA160: beq         $a1, $zero, L_800AA170
    if (ctx->r5 == 0) {
        // 0x800AA164: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800AA170;
    }
    // 0x800AA164: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800AA168: jal         0x800A0F68
    // 0x800AA16C: nop

    func_800A0F68(rdram, ctx);
        goto after_0;
    // 0x800AA16C: nop

    after_0:
L_800AA170:
    // 0x800AA170: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800AA174: jr          $ra
    // 0x800AA178: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AA178: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
