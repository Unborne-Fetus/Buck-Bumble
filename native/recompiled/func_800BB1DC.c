#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB1DC(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB1DC: addiu       $sp, $sp, -0xD8
    ctx->r29 = ADD32(ctx->r29, -0XD8);
    // 0x800BB1E0: addiu       $a0, $sp, 0x10
    ctx->r4 = ADD32(ctx->r29, 0X10);
    // 0x800BB1E4: lui         $a1, 0x800F
    ctx->r5 = S32(0X800F << 16);
    // 0x800BB1E8: sw          $ra, 0xD0($sp)
    MEM_W(0XD0, ctx->r29) = ctx->r31;
    // 0x800BB1EC: jal         0x800BA640
    // 0x800BB1F0: addiu       $a1, $a1, -0x6934
    ctx->r5 = ADD32(ctx->r5, -0X6934);
    func_800BA640(rdram, ctx);
        goto after_0;
    // 0x800BB1F0: addiu       $a1, $a1, -0x6934
    ctx->r5 = ADD32(ctx->r5, -0X6934);
    after_0:
    // 0x800BB1F4: addu        $a0, $zero, $zero
    ctx->r4 = ADD32(0, 0);
    // 0x800BB1F8: addiu       $a1, $zero, 0xC0
    ctx->r5 = ADD32(0, 0XC0);
    // 0x800BB1FC: jal         0x800BAF94
    // 0x800BB200: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    func_800BAF94(rdram, ctx);
        goto after_1;
    // 0x800BB200: addiu       $a2, $sp, 0x10
    ctx->r6 = ADD32(ctx->r29, 0X10);
    after_1:
    // 0x800BB204: lw          $ra, 0xD0($sp)
    ctx->r31 = MEM_W(ctx->r29, 0XD0);
    // 0x800BB208: jr          $ra
    // 0x800BB20C: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
    return;
    // 0x800BB20C: addiu       $sp, $sp, 0xD8
    ctx->r29 = ADD32(ctx->r29, 0XD8);
;}
