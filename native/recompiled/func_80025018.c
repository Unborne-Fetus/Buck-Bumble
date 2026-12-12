#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80025018(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80025018: addiu       $sp, $sp, -0x70
    ctx->r29 = ADD32(ctx->r29, -0X70);
    // 0x8002501C: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x80025020: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    // 0x80025024: jal         0x800255E8
    // 0x80025028: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    func_800255E8(rdram, ctx);
        goto after_0;
    // 0x80025028: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    after_0:
    // 0x8002502C: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x80025030: addiu       $a1, $s0, -0x4
    ctx->r5 = ADD32(ctx->r16, -0X4);
    // 0x80025034: jal         0x800255A0
    // 0x80025038: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    func_800255A0(rdram, ctx);
        goto after_1;
    // 0x80025038: lui         $a0, 0x408
    ctx->r4 = S32(0X408 << 16);
    after_1:
    // 0x8002503C: addiu       $a0, $zero, 0x1
    ctx->r4 = ADD32(0, 0X1);
    // 0x80025040: addiu       $a1, $zero, 0x3E8
    ctx->r5 = ADD32(0, 0X3E8);
    // 0x80025044: jal         0x80027018
    // 0x80025048: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    func_80027018(rdram, ctx);
        goto after_2;
    // 0x80025048: addiu       $a2, $sp, 0x24
    ctx->r6 = ADD32(ctx->r29, 0X24);
    after_2:
    // 0x8002504C: jal         0x80024EEC
    // 0x80025050: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    func_80024EEC(rdram, ctx);
        goto after_3;
    // 0x80025050: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    after_3:
    // 0x80025054: addiu       $a0, $sp, 0x24
    ctx->r4 = ADD32(ctx->r29, 0X24);
    // 0x80025058: addiu       $a1, $zero, 0x4C
    ctx->r5 = ADD32(0, 0X4C);
    // 0x8002505C: jal         0x80025238
    // 0x80025060: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    func_80025238(rdram, ctx);
        goto after_4;
    // 0x80025060: addiu       $a2, $zero, 0x2
    ctx->r6 = ADD32(0, 0X2);
    after_4:
    // 0x80025064: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x80025068: addiu       $t6, $zero, 0x1
    ctx->r14 = ADD32(0, 0X1);
    // 0x8002506C: lui         $at, 0x8004
    ctx->r1 = S32(0X8004 << 16);
    // 0x80025070: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x80025074: sb          $t6, -0x21F8($at)
    MEM_B(-0X21F8, ctx->r1) = ctx->r14;
    // 0x80025078: jr          $ra
    // 0x8002507C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
    return;
    // 0x8002507C: addiu       $sp, $sp, 0x70
    ctx->r29 = ADD32(ctx->r29, 0X70);
;}
