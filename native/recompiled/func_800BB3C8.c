#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_800BB3C8(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x800BB3C8: addiu       $sp, $sp, -0x18
    ctx->r29 = ADD32(ctx->r29, -0X18);
    // 0x800BB3CC: lui         $a0, 0x8010
    ctx->r4 = S32(0X8010 << 16);
    // 0x800BB3D0: lui         $a1, 0x8010
    ctx->r5 = S32(0X8010 << 16);
    // 0x800BB3D4: addiu       $a0, $a0, 0x7C20
    ctx->r4 = ADD32(ctx->r4, 0X7C20);
    // 0x800BB3D8: addiu       $a1, $a1, 0x7C38
    ctx->r5 = ADD32(ctx->r5, 0X7C38);
    // 0x800BB3DC: sw          $ra, 0x10($sp)
    MEM_W(0X10, ctx->r29) = ctx->r31;
    // 0x800BB3E0: jal         0x80017920
    // 0x800BB3E4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    osCreateMesgQueue_recomp(rdram, ctx);
        goto after_0;
    // 0x800BB3E4: addiu       $a2, $zero, 0x1
    ctx->r6 = ADD32(0, 0X1);
    after_0:
    // 0x800BB3E8: lw          $ra, 0x10($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X10);
    // 0x800BB3EC: jr          $ra
    // 0x800BB3F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
    return;
    // 0x800BB3F0: addiu       $sp, $sp, 0x18
    ctx->r29 = ADD32(ctx->r29, 0X18);
;}
