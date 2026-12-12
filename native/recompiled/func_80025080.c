#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_80025080(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x80025080: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x80025084: sw          $ra, 0x14($sp)
    MEM_W(0X14, ctx->r29) = ctx->r31;
    // 0x80025088: jal         0x80026CE0
    // 0x8002508C: nop

    func_80026CE0(rdram, ctx);
        goto after_0;
    // 0x8002508C: nop

    after_0:
    // 0x80025090: jal         0x80026DDC
    // 0x80025094: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    func_80026DDC(rdram, ctx);
        goto after_1;
    // 0x80025094: or          $a0, $zero, $zero
    ctx->r4 = 0 | 0;
    after_1:
    // 0x80025098: jal         0x800250B0
    // 0x8002509C: nop

    func_800250B0(rdram, ctx);
        goto after_2;
    // 0x8002509C: nop

    after_2:
    // 0x800250A0: lw          $ra, 0x14($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X14);
    // 0x800250A4: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    // 0x800250A8: jr          $ra
    // 0x800250AC: nop

    return;
    // 0x800250AC: nop

;}
