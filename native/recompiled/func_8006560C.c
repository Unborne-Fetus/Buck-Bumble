#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8006560C(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8006560C: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80065610: lui         $a0, 0x800D
    ctx->r4 = S32(0X800D << 16);
    // 0x80065614: lui         $a1, 0x403
    ctx->r5 = S32(0X403 << 16);
    // 0x80065618: addiu       $a0, $a0, -0x2948
    ctx->r4 = ADD32(ctx->r4, -0X2948);
    // 0x8006561C: addiu       $a1, $a1, -0x5648
    ctx->r5 = ADD32(ctx->r5, -0X5648);
    // 0x80065620: lui         $a3, 0x3E4C
    ctx->r7 = S32(0X3E4C << 16);
    // 0x80065624: ori         $a3, $a3, 0xCCCD
    ctx->r7 = ctx->r7 | 0XCCCD;
    // 0x80065628: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x8006562C: jal         0x80055C50
    // 0x80065630: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    func_80055C50(rdram, ctx);
        goto after_0;
    // 0x80065630: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x80065634: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x80065638: jr          $ra
    // 0x8006563C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x8006563C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
