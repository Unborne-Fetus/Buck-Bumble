#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800AA528(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800AA528: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800AA52C: andi        $a0, $a0, 0xFF
    ctx->r4 = ctx->r4 & 0XFF;
    // 0x800AA530: sltiu       $v0, $a0, 0x21
    ctx->r2 = ctx->r4 < 0X21 ? 1 : 0;
    // 0x800AA534: beq         $v0, $zero, L_800AA544
    if (ctx->r2 == 0) {
        // 0x800AA538: sw          $ra, 0x10($sp)
        MEM_W(0X10, ctx->r29) = ctx->r31;
            goto L_800AA544;
    }
    // 0x800AA538: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800AA53C: j           L_800AA558
    // 0x800AA540: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
        goto L_800AA558;
    // 0x800AA540: addiu       $v0, $zero, 0x5
    ctx->r2 = ADD32(0, 0X5);
L_800AA544:
    // 0x800AA544: addiu       $a0, $a0, -0x21
    ctx->r4 = ADD32(ctx->r4, -0X21);
    // 0x800AA548: andi        $a1, $a1, 0xFFFF
    ctx->r5 = ctx->r5 & 0XFFFF;
    // 0x800AA54C: andi        $a2, $a2, 0xFFFF
    ctx->r6 = ctx->r6 & 0XFFFF;
    // 0x800AA550: jal         0x800A8AA4
    // 0x800AA554: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    func_800A8AA4(rdram, ctx);
        goto after_0;
    // 0x800AA554: addu        $a3, $zero, $zero
    ctx->r7 = ADD32(0, 0);
    after_0:
L_800AA558:
    // 0x800AA558: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800AA55C: jr          $ra
    // 0x800AA560: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800AA560: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
