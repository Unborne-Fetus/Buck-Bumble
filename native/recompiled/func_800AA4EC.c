#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA4EC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA4EC: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AA4F0: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x800AA4F4: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800AA4F8: beq         $v0, $zero, L_800AA508
    if (ctx->r2 == 0) {
        // 0x800AA4FC: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800AA508;
    }
    // 0x800AA4FC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800AA500: j           L_800AA51C
    // 0x800AA504: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800AA51C;
    // 0x800AA504: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800AA508:
    // 0x800AA508: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800AA50C: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x800AA510: andi        $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 & 0XFFFF;
    // 0x800AA514: jal         0x800A8AA4
    // 0x800AA518: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    func_800A8AA4(rdram, ctx);
        goto after_0;
    // 0x800AA518: addiu       $a3, $zero, 0x1
    ctx->r7 = ADD32(0, 0X1);
    after_0:
L_800AA51C:
    // 0x800AA51C: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800AA520: jr          $ra
    // 0x800AA524: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AA524: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
