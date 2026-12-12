#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80024FE8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80024FE8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80024FEC: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80024FF0: jal         0x8002475C
    // 0x80024FF4: nop

    func_8002475C(rdram, ctx);
        goto after_0;
    // 0x80024FF4: nop

    after_0:
    // 0x80024FF8: jal         0x80026DDC
    // 0x80024FFC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80026DDC(rdram, ctx);
        goto after_1;
    // 0x80024FFC: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_1:
    // 0x80025000: jal         0x800250B0
    // 0x80025004: nop

    func_800250B0(rdram, ctx);
        goto after_2;
    // 0x80025004: nop

    after_2:
    // 0x80025008: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x8002500C: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x80025010: jr          $ra
    // 0x80025014: nop

    return;
    // 0x80025014: nop

;}
