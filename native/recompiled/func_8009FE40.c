#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8009FE40(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8009FE40: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x8009FE44: andi        $a1, $a1, 0x1
    ctx->r5 = ctx->r5 & 0X1;
    // 0x8009FE48: beq         $a1, $zero, L_8009FE58
    if (ctx->r5 == 0) {
        // 0x8009FE4C: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_8009FE58;
    }
    // 0x8009FE4C: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8009FE50: jal         0x800A0F68
    // 0x8009FE54: nop

    func_800A0F68(rdram, ctx);
        goto after_0;
    // 0x8009FE54: nop

    after_0:
L_8009FE58:
    // 0x8009FE58: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x8009FE5C: jr          $ra
    // 0x8009FE60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8009FE60: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
