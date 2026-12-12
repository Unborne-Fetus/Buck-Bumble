#include "recomp.h"
#include "funcs.h"

RECOMP_FUNC void func_8002A6C0(uint8_t* rdram, recomp_context* ctx) {
    uint64_t hi = 0, lo = 0, result = 0;
    int c1cs = 0;
    // 0x8002A6C0: addiu       $sp, $sp, -0x28
    ctx->r29 = ADD32(ctx->r29, -0X28);
    // 0x8002A6C4: sw          $ra, 0x1C($sp)
    MEM_W(0X1C, ctx->r29) = ctx->r31;
    // 0x8002A6C8: jal         0x8001A580
    // 0x8002A6CC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    __osDisableInt_recomp(rdram, ctx);
        goto after_0;
    // 0x8002A6CC: sw          $s0, 0x18($sp)
    MEM_W(0X18, ctx->r29) = ctx->r16;
    after_0:
    // 0x8002A6D0: lui         $t6, 0x8003
    ctx->r14 = S32(0X8003 << 16);
    // 0x8002A6D4: lw          $t6, -0x1540($t6)
    ctx->r14 = MEM_W(ctx->r14, -0X1540);
    // 0x8002A6D8: or          $s0, $v0, $zero
    ctx->r16 = ctx->r2 | 0;
    // 0x8002A6DC: or          $a0, $s0, $zero
    ctx->r4 = ctx->r16 | 0;
    // 0x8002A6E0: lw          $t7, 0x4($t6)
    ctx->r15 = MEM_W(ctx->r14, 0X4);
    // 0x8002A6E4: jal         0x8001A5A0
    // 0x8002A6E8: sw          $t7, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r15;
    __osRestoreInt_recomp(rdram, ctx);
        goto after_1;
    // 0x8002A6E8: sw          $t7, 0x20($sp)
    MEM_W(0X20, ctx->r29) = ctx->r15;
    after_1:
    // 0x8002A6EC: lw          $ra, 0x1C($sp)
    ctx->r31 = MEM_W(ctx->r29, 0X1C);
    // 0x8002A6F0: lw          $v0, 0x20($sp)
    ctx->r2 = MEM_W(ctx->r29, 0X20);
    // 0x8002A6F4: lw          $s0, 0x18($sp)
    ctx->r16 = MEM_W(ctx->r29, 0X18);
    // 0x8002A6F8: jr          $ra
    // 0x8002A6FC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
    return;
    // 0x8002A6FC: addiu       $sp, $sp, 0x28
    ctx->r29 = ADD32(ctx->r29, 0X28);
;}
